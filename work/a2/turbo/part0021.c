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
u32 a2_f45b070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4567152u:goto L45b070;
case 4567201u:goto L45b0a1;
case 4567236u:goto L45b0c4;
case 4567254u:goto L45b0d6;
case 4567277u:goto L45b0ed;
case 4567293u:goto L45b0fd;
case 4567310u:goto L45b10e;
case 4567326u:goto L45b11e;
case 4567333u:goto L45b125;
case 4567342u:goto L45b12e;
case 4567346u:goto L45b132;
case 4567357u:goto L45b13d;
case 4567360u:goto L45b140;
case 4567378u:goto L45b152;
case 4567387u:goto L45b15b;
case 4567396u:goto L45b164;
case 4567421u:goto L45b17d;
case 4567426u:goto L45b182;
case 4567434u:goto L45b18a;
case 4567462u:goto L45b1a6;
case 4567464u:goto L45b1a8;
case 4567472u:goto L45b1b0;
case 4567494u:goto L45b1c6;
case 4567498u:goto L45b1ca;
case 4567506u:goto L45b1d2;
case 4567544u:goto L45b1f8;
case 4567547u:goto L45b1fb;
case 4567561u:goto L45b209;
case 4567566u:goto L45b20e;
case 4567573u:goto L45b215;
case 4567577u:goto L45b219;
case 4567580u:goto L45b21c;
case 4567585u:goto L45b221;
case 4567601u:goto L45b231;
default:goto out_flags;}
L45b070:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4567152u);r4=p;}
{u32 x=7104360u,p=r4-4;ST(u32,4,p,x,4567154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4567159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567165u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4567169u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4567170u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4567171u);r4=p;}
r0=LD(u32,4,(7721152u),4567172u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567179u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4567184u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4567192u),y=(153391688u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45b0ed;
L45b0a1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4567201u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,4567205u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4567214u);
ST(u32,4,(48u+r4),r6,4567222u);
ST(u8,1,(32u+r4),0u,4567226u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4567236u,4567231u);r4=p;pc=t;goto out;}
L45b0c4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567240u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4567245u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4567254u,4567249u);r4=p;pc=t;goto out;}
L45b0d6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4567254u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4567263u);r4=p;}
ST(u32,4,(56u+r4),7231132u,4567264u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4567277u,4567272u);r4=p;pc=t;goto out;}
L45b0ed:steps+=7;
r2=LD(u32,4,(116u+r4),4567277u);
r0=LD(u32,4,(4u+r7),4567281u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4567284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567285u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4567286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567287u);r4=p;}
{u32 t=4577168u,p=r4-4;ST(u32,4,p,4567293u,4567288u);r4=p;pc=t;goto out;}
L45b0fd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4567295u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4567303u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4567303u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b11e;
L45b10e:steps+=6;
ST(u32,4,(4u+r0),r5,4567310u);
r0=LD(u32,4,(4u+r7),4567313u);
ST(u32,4,(0u+r0),r5,4567316u);
r1=LD(u32,4,(4u+r7),4567318u);
ST(u32,4,(8u+r1),r5,4567321u);
goto L45b140;
L45b11e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4567326u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b132;
L45b125:steps+=4;
ST(u32,4,(0u+r6),r5,4567333u);
r0=LD(u32,4,(4u+r7),4567335u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4567338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b140;
L45b12e:steps+=2;
ST(u32,4,(0u+r0),r5,4567342u);
goto L45b140;
L45b132:steps+=4;
ST(u32,4,(8u+r6),r5,4567346u);
r0=LD(u32,4,(4u+r7),4567349u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4567352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b140;
L45b13d:steps+=1;
ST(u32,4,(8u+r0),r5,4567357u);
L45b140:steps+=5;
r2=LD(u32,4,(4u+r5),4567360u);
{u32 x=LD(u8,1,(40u+r2),4567363u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L45b231;
L45b152:steps+=4;
r1=LD(u32,4,(0u+r0),4567378u);
r2=LD(u32,4,(4u+r1),4567380u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4567383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b1a8;
L45b15b:steps+=3;
r2=LD(u32,4,(8u+r2),4567387u);
{u32 x=LD(u8,1,(40u+r2),4567390u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b17d;
L45b164:steps+=8;
ST(u8,1,(40u+r1),((r3>>0)&255u),4567396u);
ST(u8,1,(40u+r2),((r3>>0)&255u),4567399u);
r2=LD(u32,4,(0u+r0),4567402u);
r1=LD(u32,4,(4u+r2),4567404u);
ST(u8,1,(40u+r1),0u,4567407u);
r2=LD(u32,4,(0u+r0),4567411u);
r6=LD(u32,4,(4u+r2),4567413u);
goto L45b221;
L45b17d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4567421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b18a;
L45b182:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4567426u);r4=p;}
r6=r1;
{u32 t=4577088u,p=r4-4;ST(u32,4,p,4567434u,4567429u);r4=p;pc=t;goto out;}
L45b18a:steps+=9;
r0=LD(u32,4,(4u+r6),4567434u);
ST(u8,1,(40u+r0),((r3>>0)&255u),4567437u);
r1=LD(u32,4,(4u+r6),4567440u);
r2=LD(u32,4,(4u+r1),4567443u);
ST(u8,1,(40u+r2),0u,4567446u);
r0=LD(u32,4,(4u+r6),4567450u);
r1=LD(u32,4,(4u+r0),4567453u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4567456u);r4=p;}
{u32 t=5519424u,p=r4-4;ST(u32,4,p,4567462u,4567457u);r4=p;pc=t;goto out;}
L45b1a6:steps+=1;
goto L45b221;
L45b1a8:steps+=3;
r2=LD(u32,4,(0u+r2),4567464u);
{u32 x=LD(u8,1,(40u+r2),4567466u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b1c6;
L45b1b0:steps+=8;
ST(u8,1,(40u+r1),((r3>>0)&255u),4567472u);
ST(u8,1,(40u+r2),((r3>>0)&255u),4567475u);
r2=LD(u32,4,(0u+r0),4567478u);
r1=LD(u32,4,(4u+r2),4567480u);
ST(u8,1,(40u+r1),0u,4567483u);
r2=LD(u32,4,(0u+r0),4567487u);
r6=LD(u32,4,(4u+r2),4567489u);
goto L45b221;
L45b1c6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4567494u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b1d2;
L45b1ca:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4567498u);r4=p;}
r6=r1;
{u32 t=5519424u,p=r4-4;ST(u32,4,p,4567506u,4567501u);r4=p;pc=t;goto out;}
L45b1d2:steps+=13;
r0=LD(u32,4,(4u+r6),4567506u);
ST(u8,1,(40u+r0),((r3>>0)&255u),4567509u);
r1=LD(u32,4,(4u+r6),4567512u);
r2=LD(u32,4,(4u+r1),4567515u);
ST(u8,1,(40u+r2),0u,4567518u);
r0=LD(u32,4,(4u+r6),4567522u);
r0=LD(u32,4,(4u+r0),4567525u);
r1=LD(u32,4,(8u+r0),4567528u);
r2=LD(u32,4,(0u+r1),4567531u);
ST(u32,4,(8u+r0),r2,4567533u);
r2=LD(u32,4,(0u+r1),4567536u);
{u32 x=LD(u8,1,(41u+r2),4567538u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b1fb;
L45b1f8:steps+=1;
ST(u32,4,(4u+r2),r0,4567544u);
L45b1fb:steps+=5;
r2=LD(u32,4,(4u+r0),4567547u);
ST(u32,4,(4u+r1),r2,4567550u);
r2=LD(u32,4,(4u+r7),4567553u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4567556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b20e;
L45b209:steps+=2;
ST(u32,4,(4u+r2),r1,4567561u);
goto L45b21c;
L45b20e:steps+=3;
r2=LD(u32,4,(4u+r0),4567566u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),4567569u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b219;
L45b215:steps+=2;
ST(u32,4,(0u+r2),r1,4567573u);
goto L45b21c;
L45b219:steps+=1;
ST(u32,4,(8u+r2),r1,4567577u);
L45b21c:steps+=2;
ST(u32,4,(0u+r1),r0,4567580u);
ST(u32,4,(4u+r0),r1,4567582u);
L45b221:steps+=4;
r1=LD(u32,4,(4u+r6),4567585u);
{u32 x=LD(u8,1,(40u+r1),4567588u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4567378u;goto out_flags;}goto L45b152;}
L45b231:steps+=14;
r2=LD(u32,4,(4u+r7),4567601u);
r0=LD(u32,4,(4u+r2),4567604u);
ST(u8,1,(40u+r0),((r3>>0)&255u),4567607u);
r0=LD(u32,4,(108u+r4),4567610u);
ST(u32,4,(4u+r0),r5,4567614u);
ST(u32,4,(0u+r0),r7,4567617u);
r1=LD(u32,4,(92u+r4),4567619u);
ST(u32,4,(0u+X->fs),r1,4567623u);
{u32 x=LD(u32,4,r4,4567630u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4567631u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4567632u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4567633u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4567637u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45b260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4567648u:goto L45b260;
case 4567666u:goto L45b272;
case 4567678u:goto L45b27e;
case 4567682u:goto L45b282;
case 4567686u:goto L45b286;
case 4567691u:goto L45b28b;
case 4567695u:goto L45b28f;
case 4567699u:goto L45b293;
case 4567704u:goto L45b298;
case 4567713u:goto L45b2a1;
case 4567730u:goto L45b2b2;
case 4567738u:goto L45b2ba;
case 4567743u:goto L45b2bf;
case 4567757u:goto L45b2cd;
case 4567762u:goto L45b2d2;
case 4567767u:goto L45b2d7;
default:goto out_flags;}
L45b260:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4567648u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4567649u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4567650u);r4=p;}
r5=LD(u32,4,(24u+r4),4567651u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4567655u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),4567658u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4567663u);r4=p;}
if(zf)goto L45b27e;
L45b272:steps+=5;
r0=LD(u32,4,(8u+r6),4567666u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L45b282;
L45b27e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L45b2a1;
L45b282:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45b28b;
L45b286:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4567691u,4567686u);r4=p;pc=t;goto out;}
L45b28b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b293;
L45b28f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b298;
L45b293:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4567704u,4567699u);r4=p;pc=t;goto out;}
L45b298:steps+=3;
r7=LD(u32,4,(36u+r4),4567704u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L45b2a1:steps+=6;
r2=LD(u32,4,(36u+r4),4567713u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4567717u);r4=p;}
r2=LD(u32,4,(32u+r4),4567718u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4567722u);r4=p;}
r1=r6;
{u32 t=4577344u,p=r4-4;ST(u32,4,p,4567730u,4567725u);r4=p;pc=t;goto out;}
L45b2b2:steps+=3;
r3=LD(u32,4,(4u+r6),4567730u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4567733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45b2bf;
L45b2ba:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4567743u,4567738u);r4=p;pc=t;goto out;}
L45b2bf:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4567748u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4567751u);
if(!(cf|zf))goto L45b2d2;
L45b2cd:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4567757u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b2d7;
L45b2d2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4567767u,4567762u);r4=p;pc=t;goto out;}
L45b2d7:steps+=9;
r0=LD(u32,4,(24u+r4),4567767u);
ST(u32,4,(4u+r0),r7,4567771u);
{u32 x=LD(u32,4,r4,4567774u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4567775u);
{u32 x=LD(u32,4,r4,4567777u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4567778u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4567779u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4567780u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4567781u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45b2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4567792u:goto L45b2f0;
case 4567818u:goto L45b30a;
default:goto out_flags;}
L45b2f0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4567792u);r4=p;}
r1=LD(u32,4,(8u+r4),4567793u);
ST(u8,1,(0u+r4),0u,4567797u);
r0=LD(u32,4,(0u+r4),4567801u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567804u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4567805u);r4=p;}
r1=LD(u32,4,(16u+r4),4567806u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4567810u);r4=p;}
r2=r6;
{u32 t=4589616u,p=r4-4;ST(u32,4,p,4567818u,4567813u);r4=p;pc=t;goto out;}
L45b30a:steps+=5;
r0=r6;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4567828u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45b320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4567840u:goto L45b320;
case 4567847u:goto L45b327;
case 4567848u:goto L45b328;
default:goto out_flags;}
L45b320:steps+=3;
r0=LD(u32,4,(4u+r1),4567840u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b328;
L45b327:steps+=1;
{pc=LD(u32,4,r4,4567847u);r4+=4;goto out;}
L45b328:steps+=9;
r1=LD(u32,4,(8u+r1),4567848u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4567858u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4567858u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4567870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45b340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4567872u:goto L45b340;
case 4567890u:goto L45b352;
case 4567916u:goto L45b36c;
case 4567924u:goto L45b374;
case 4567928u:goto L45b378;
case 4567933u:goto L45b37d;
case 4567941u:goto L45b385;
case 4567945u:goto L45b389;
case 4567950u:goto L45b38e;
case 4567971u:goto L45b3a3;
case 4567984u:goto L45b3b0;
case 4567992u:goto L45b3b8;
case 4567997u:goto L45b3bd;
case 4568012u:goto L45b3cc;
case 4568017u:goto L45b3d1;
case 4568022u:goto L45b3d6;
default:goto out_flags;}
L45b340:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4567872u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4567873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4567874u);r4=p;}
r5=LD(u32,4,(28u+r4),4567875u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4567879u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4567882u);r4=p;}
r7=LD(u32,4,(4u+r6),4567883u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b36c;
L45b352:steps+=10;
r3=LD(u32,4,(8u+r6),4567890u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4567902u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4567902u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L45b374;
L45b36c:steps+=3;
r3=LD(u32,4,(32u+r4),4567916u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L45b3a3;
L45b374:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45b37d;
L45b378:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4567933u,4567928u);r4=p;pc=t;goto out;}
L45b37d:steps+=3;
r3=LD(u32,4,(32u+r4),4567933u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b389;
L45b385:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b38e;
L45b389:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4567950u,4567945u);r4=p;pc=t;goto out;}
L45b38e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4567959u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4567959u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L45b3a3:steps+=5;
r2=LD(u32,4,(28u+r4),4567971u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4567975u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4567976u);r4=p;}
r1=r6;
{u32 t=4578176u,p=r4-4;ST(u32,4,p,4567984u,4567979u);r4=p;pc=t;goto out;}
L45b3b0:steps+=3;
r3=LD(u32,4,(4u+r6),4567984u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4567987u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45b3bd;
L45b3b8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4567997u,4567992u);r4=p;pc=t;goto out;}
L45b3bd:steps+=5;
r1=(0u+r7+(r7<<3));
r7=(0u+r3+(r1<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4568003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4568006u);
if(!(cf|zf))goto L45b3d1;
L45b3cc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4568012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b3d6;
L45b3d1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4568022u,4568017u);r4=p;pc=t;goto out;}
L45b3d6:steps+=9;
r0=LD(u32,4,(24u+r4),4568022u);
ST(u32,4,(4u+r0),r7,4568026u);
{u32 x=LD(u32,4,r4,4568029u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4568030u);
{u32 x=LD(u32,4,r4,4568032u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4568033u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4568034u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4568035u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4568036u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45b3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4568048u:goto L45b3f0;
case 4568074u:goto L45b40a;
default:goto out_flags;}
L45b3f0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568048u);r4=p;}
r1=LD(u32,4,(8u+r4),4568049u);
ST(u8,1,(0u+r4),0u,4568053u);
r0=LD(u32,4,(0u+r4),4568057u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568060u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568061u);r4=p;}
r1=LD(u32,4,(16u+r4),4568062u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4568066u);r4=p;}
r2=r6;
{u32 t=4589776u,p=r4-4;ST(u32,4,p,4568074u,4568069u);r4=p;pc=t;goto out;}
L45b40a:steps+=4;
r2=(0u+r6+(r6<<3));
r0=(0u+r7+(r2<<2));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4568083u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45b420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4568096u:goto L45b420;
case 4568114u:goto L45b432;
case 4568140u:goto L45b44c;
case 4568148u:goto L45b454;
case 4568152u:goto L45b458;
case 4568157u:goto L45b45d;
case 4568165u:goto L45b465;
case 4568169u:goto L45b469;
case 4568174u:goto L45b46e;
case 4568195u:goto L45b483;
case 4568208u:goto L45b490;
case 4568216u:goto L45b498;
case 4568221u:goto L45b49d;
case 4568236u:goto L45b4ac;
case 4568241u:goto L45b4b1;
case 4568246u:goto L45b4b6;
default:goto out_flags;}
L45b420:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568096u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4568097u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4568098u);r4=p;}
r5=LD(u32,4,(28u+r4),4568099u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4568103u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4568106u);r4=p;}
r7=LD(u32,4,(4u+r6),4568107u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b44c;
L45b432:steps+=10;
r3=LD(u32,4,(8u+r6),4568114u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4568126u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4568126u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L45b454;
L45b44c:steps+=3;
r3=LD(u32,4,(32u+r4),4568140u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L45b483;
L45b454:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45b45d;
L45b458:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4568157u,4568152u);r4=p;pc=t;goto out;}
L45b45d:steps+=3;
r3=LD(u32,4,(32u+r4),4568157u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b469;
L45b465:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b46e;
L45b469:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4568174u,4568169u);r4=p;pc=t;goto out;}
L45b46e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4568183u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4568183u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L45b483:steps+=5;
r2=LD(u32,4,(28u+r4),4568195u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4568199u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4568200u);r4=p;}
r1=r6;
{u32 t=4579136u,p=r4-4;ST(u32,4,p,4568208u,4568203u);r4=p;pc=t;goto out;}
L45b490:steps+=3;
r3=LD(u32,4,(4u+r6),4568208u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4568211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45b49d;
L45b498:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4568221u,4568216u);r4=p;pc=t;goto out;}
L45b49d:steps+=5;
r1=(0u+r7+(r7<<2));
r7=(0u+r3+(r1<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4568227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4568230u);
if(!(cf|zf))goto L45b4b1;
L45b4ac:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4568236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b4b6;
L45b4b1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4568246u,4568241u);r4=p;pc=t;goto out;}
L45b4b6:steps+=9;
r0=LD(u32,4,(24u+r4),4568246u);
ST(u32,4,(4u+r0),r7,4568250u);
{u32 x=LD(u32,4,r4,4568253u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4568254u);
{u32 x=LD(u32,4,r4,4568256u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4568257u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4568258u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4568259u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4568260u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45b4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4568272u:goto L45b4d0;
case 4568298u:goto L45b4ea;
default:goto out_flags;}
L45b4d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568272u);r4=p;}
r1=LD(u32,4,(8u+r4),4568273u);
ST(u8,1,(0u+r4),0u,4568277u);
r0=LD(u32,4,(0u+r4),4568281u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568284u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568285u);r4=p;}
r1=LD(u32,4,(16u+r4),4568286u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4568290u);r4=p;}
r2=r6;
{u32 t=4589920u,p=r4-4;ST(u32,4,p,4568298u,4568293u);r4=p;pc=t;goto out;}
L45b4ea:steps+=4;
r2=(0u+r6+(r6<<2));
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4568307u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45b500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4568320u:goto L45b500;
case 4568338u:goto L45b512;
case 4568364u:goto L45b52c;
case 4568372u:goto L45b534;
case 4568376u:goto L45b538;
case 4568381u:goto L45b53d;
case 4568389u:goto L45b545;
case 4568393u:goto L45b549;
case 4568398u:goto L45b54e;
case 4568419u:goto L45b563;
case 4568432u:goto L45b570;
case 4568440u:goto L45b578;
case 4568445u:goto L45b57d;
case 4568460u:goto L45b58c;
case 4568465u:goto L45b591;
case 4568470u:goto L45b596;
default:goto out_flags;}
L45b500:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568320u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4568321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4568322u);r4=p;}
r5=LD(u32,4,(28u+r4),4568323u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4568327u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4568330u);r4=p;}
r7=LD(u32,4,(4u+r6),4568331u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b52c;
L45b512:steps+=10;
r3=LD(u32,4,(8u+r6),4568338u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4568350u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4568350u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L45b534;
L45b52c:steps+=3;
r3=LD(u32,4,(32u+r4),4568364u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L45b563;
L45b534:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45b53d;
L45b538:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4568381u,4568376u);r4=p;pc=t;goto out;}
L45b53d:steps+=3;
r3=LD(u32,4,(32u+r4),4568381u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b549;
L45b545:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b54e;
L45b549:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4568398u,4568393u);r4=p;pc=t;goto out;}
L45b54e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4568407u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4568407u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L45b563:steps+=5;
r2=LD(u32,4,(28u+r4),4568419u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4568423u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4568424u);r4=p;}
r1=r6;
{u32 t=4580096u,p=r4-4;ST(u32,4,p,4568432u,4568427u);r4=p;pc=t;goto out;}
L45b570:steps+=3;
r3=LD(u32,4,(4u+r6),4568432u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4568435u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45b57d;
L45b578:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4568445u,4568440u);r4=p;pc=t;goto out;}
L45b57d:steps+=5;
r1=(0u+r7+(r7<<2));
r7=(0u+r3+(r1<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4568451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4568454u);
if(!(cf|zf))goto L45b591;
L45b58c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4568460u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b596;
L45b591:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4568470u,4568465u);r4=p;pc=t;goto out;}
L45b596:steps+=9;
r0=LD(u32,4,(24u+r4),4568470u);
ST(u32,4,(4u+r0),r7,4568474u);
{u32 x=LD(u32,4,r4,4568477u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4568478u);
{u32 x=LD(u32,4,r4,4568480u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4568481u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4568482u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4568483u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4568484u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45b5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4568496u:goto L45b5b0;
case 4568522u:goto L45b5ca;
default:goto out_flags;}
L45b5b0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568496u);r4=p;}
r1=LD(u32,4,(8u+r4),4568497u);
ST(u8,1,(0u+r4),0u,4568501u);
r0=LD(u32,4,(0u+r4),4568505u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568508u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568509u);r4=p;}
r1=LD(u32,4,(16u+r4),4568510u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4568514u);r4=p;}
r2=r6;
{u32 t=4590064u,p=r4-4;ST(u32,4,p,4568522u,4568517u);r4=p;pc=t;goto out;}
L45b5ca:steps+=4;
r2=(0u+r6+(r6<<2));
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4568531u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45b5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4568544u:goto L45b5e0;
case 4568562u:goto L45b5f2;
case 4568588u:goto L45b60c;
case 4568596u:goto L45b614;
case 4568600u:goto L45b618;
case 4568605u:goto L45b61d;
case 4568613u:goto L45b625;
case 4568617u:goto L45b629;
case 4568622u:goto L45b62e;
case 4568643u:goto L45b643;
case 4568656u:goto L45b650;
case 4568664u:goto L45b658;
case 4568669u:goto L45b65d;
case 4568684u:goto L45b66c;
case 4568689u:goto L45b671;
case 4568694u:goto L45b676;
default:goto out_flags;}
L45b5e0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568544u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4568545u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4568546u);r4=p;}
r5=LD(u32,4,(28u+r4),4568547u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4568551u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4568554u);r4=p;}
r7=LD(u32,4,(4u+r6),4568555u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b60c;
L45b5f2:steps+=10;
r3=LD(u32,4,(8u+r6),4568562u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4568574u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4568574u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L45b614;
L45b60c:steps+=3;
r3=LD(u32,4,(32u+r4),4568588u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L45b643;
L45b614:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45b61d;
L45b618:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4568605u,4568600u);r4=p;pc=t;goto out;}
L45b61d:steps+=3;
r3=LD(u32,4,(32u+r4),4568605u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b629;
L45b625:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b62e;
L45b629:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4568622u,4568617u);r4=p;pc=t;goto out;}
L45b62e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4568631u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4568631u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L45b643:steps+=5;
r2=LD(u32,4,(28u+r4),4568643u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4568647u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4568648u);r4=p;}
r1=r6;
{u32 t=4581056u,p=r4-4;ST(u32,4,p,4568656u,4568651u);r4=p;pc=t;goto out;}
L45b650:steps+=3;
r3=LD(u32,4,(4u+r6),4568656u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4568659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45b65d;
L45b658:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4568669u,4568664u);r4=p;pc=t;goto out;}
L45b65d:steps+=5;
r1=(0u+r7+(r7<<2));
r7=(0u+r3+(r1<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4568675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4568678u);
if(!(cf|zf))goto L45b671;
L45b66c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4568684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b676;
L45b671:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4568694u,4568689u);r4=p;pc=t;goto out;}
L45b676:steps+=9;
r0=LD(u32,4,(24u+r4),4568694u);
ST(u32,4,(4u+r0),r7,4568698u);
{u32 x=LD(u32,4,r4,4568701u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4568702u);
{u32 x=LD(u32,4,r4,4568704u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4568705u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4568706u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4568707u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4568708u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45b690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4568720u:goto L45b690;
case 4568746u:goto L45b6aa;
default:goto out_flags;}
L45b690:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568720u);r4=p;}
r1=LD(u32,4,(8u+r4),4568721u);
ST(u8,1,(0u+r4),0u,4568725u);
r0=LD(u32,4,(0u+r4),4568729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568732u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568733u);r4=p;}
r1=LD(u32,4,(16u+r4),4568734u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4568738u);r4=p;}
r2=r6;
{u32 t=4590208u,p=r4-4;ST(u32,4,p,4568746u,4568741u);r4=p;pc=t;goto out;}
L45b6aa:steps+=4;
r2=(0u+r6+(r6<<2));
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4568755u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45b6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4568768u:goto L45b6c0;
case 4568783u:goto L45b6cf;
default:goto out_flags;}
L45b6c0:steps+=5;
r0=LD(u32,4,(4u+r4),4568768u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568772u);r4=p;}
r0=LD(u32,4,(8u+r4),4568773u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568777u);r4=p;}
{u32 t=4590352u,p=r4-4;ST(u32,4,p,4568783u,4568778u);r4=p;pc=t;goto out;}
L45b6cf:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4568786u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45b6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4568800u:goto L45b6e0;
case 4568862u:goto L45b71e;
case 4568874u:goto L45b72a;
case 4568898u:goto L45b742;
case 4568902u:goto L45b746;
case 4568906u:goto L45b74a;
case 4568930u:goto L45b762;
case 4568942u:goto L45b76e;
case 4568947u:goto L45b773;
case 4568951u:goto L45b777;
case 4568955u:goto L45b77b;
case 4568979u:goto L45b793;
case 4568990u:goto L45b79e;
case 4569005u:goto L45b7ad;
case 4569009u:goto L45b7b1;
case 4569011u:goto L45b7b3;
case 4569015u:goto L45b7b7;
case 4569019u:goto L45b7bb;
case 4569043u:goto L45b7d3;
case 4569050u:goto L45b7da;
case 4569057u:goto L45b7e1;
case 4569062u:goto L45b7e6;
case 4569066u:goto L45b7ea;
case 4569073u:goto L45b7f1;
case 4569081u:goto L45b7f9;
case 4569088u:goto L45b800;
case 4569091u:goto L45b803;
case 4569123u:goto L45b823;
case 4569157u:goto L45b845;
case 4569191u:goto L45b867;
case 4569201u:goto L45b871;
case 4569205u:goto L45b875;
case 4569229u:goto L45b88d;
case 4569239u:goto L45b897;
case 4569254u:goto L45b8a6;
case 4569263u:goto L45b8af;
case 4569269u:goto L45b8b5;
case 4569306u:goto L45b8da;
case 4569318u:goto L45b8e6;
case 4569324u:goto L45b8ec;
case 4569336u:goto L45b8f8;
case 4569371u:goto L45b91b;
case 4569380u:goto L45b924;
case 4569426u:goto L45b952;
case 4569455u:goto L45b96f;
case 4569460u:goto L45b974;
case 4569481u:goto L45b989;
case 4569490u:goto L45b992;
case 4569504u:goto L45b9a0;
case 4569533u:goto L45b9bd;
case 4569547u:goto L45b9cb;
case 4569550u:goto L45b9ce;
case 4569560u:goto L45b9d8;
case 4569569u:goto L45b9e1;
case 4569572u:goto L45b9e4;
case 4569595u:goto L45b9fb;
case 4569604u:goto L45ba04;
case 4569607u:goto L45ba07;
case 4569631u:goto L45ba1f;
default:goto out_flags;}
L45b6e0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4568800u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4568803u);r4=p;}
{u32 x=7104312u,p=r4-4;ST(u32,4,p,x,4568805u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4568810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568816u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4568820u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4568827u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4568830u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4568831u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4568832u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568833u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4568837u);
ST(u32,4,(4294967280u+r5),r4,4568843u);
r0=(4294967216u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568853u);r4=p;}
ST(u32,4,(4294967212u+r5),r3,4568854u);
{u32 t=4582016u,p=r4-4;ST(u32,4,p,4568862u,4568857u);r4=p;pc=t;goto out;}
L45b71e:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,4568864u);
r1=LD(u32,4,(4u+r3),4568867u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b742;
L45b72a:steps+=9;
r6=LD(u32,4,(12u+r3),4568874u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4568884u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4568884u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L45b742:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b74a;
L45b746:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45b762;
L45b74a:steps+=9;
r6=LD(u32,4,(8u+r3),4568906u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4568916u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4568916u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45b762:steps+=4;
r2=71582788u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b773;
L45b76e:steps+=1;
{u32 t=4569648u,p=r4-4;ST(u32,4,p,4568947u,4568942u);r4=p;pc=t;goto out;}
L45b773:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b77b;
L45b777:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45b793;
L45b77b:steps+=9;
r6=LD(u32,4,(8u+r3),4568955u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4568965u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4568965u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45b793:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b8f8;
L45b79e:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=71582788u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b7b1;
L45b7ad:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L45b7b3;
L45b7b1:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L45b7b3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b7bb;
L45b7b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45b7d3;
L45b7bb:steps+=9;
r6=LD(u32,4,(8u+r3),4569019u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4569029u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4569029u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45b7d3:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b7e6;
L45b7da:steps+=2;
r1=r3;
{u32 t=4561520u,p=r4-4;ST(u32,4,p,4569057u,4569052u);r4=p;pc=t;goto out;}
L45b7e1:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L45b7e6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45b7f9;
L45b7ea:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4569066u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4569073u,4569068u);r4=p;pc=t;goto out;}
L45b7f1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967204u+r5),r0,4569076u);
goto L45b803;
L45b7f9:steps+=2;
r1=r7;
{u32 t=4584960u,p=r4-4;ST(u32,4,p,4569088u,4569083u);r4=p;pc=t;goto out;}
L45b800:steps+=1;
ST(u32,4,(4294967204u+r5),r0,4569088u);
L45b803:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4569091u);
r1=LD(u32,4,(4u+r3),4569095u);
ST(u8,1,(4294967212u+r5),0u,4569098u);
r2=LD(u32,4,(4294967212u+r5),4569102u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4569105u);r4=p;}
r2=LD(u32,4,(4294967212u+r5),4569106u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4569109u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569110u);r4=p;}
ST(u32,4,(4294967208u+r5),r0,4569111u);
r0=LD(u32,4,(12u+r5),4569114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569117u);r4=p;}
{u32 t=4605216u,p=r4-4;ST(u32,4,p,4569123u,4569118u);r4=p;pc=t;goto out;}
L45b823:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967212u+r5),0u,4569126u);
r1=LD(u32,4,(4294967212u+r5),4569130u);
r2=LD(u32,4,(4294967212u+r5),4569133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4569136u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4569139u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4569140u);r4=p;}
r1=(4294967216u+r5);
r2=1u;
ST(u32,4,(4294967208u+r5),r6,4569149u);
{u32 t=4588368u,p=r4-4;ST(u32,4,p,4569157u,4569152u);r4=p;pc=t;goto out;}
L45b845:steps+=13;
r0=LD(u32,4,(8u+r3),4569157u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967212u+r5),0u,4569163u);
r1=LD(u32,4,(4294967212u+r5),4569167u);
r2=LD(u32,4,(4294967212u+r5),4569170u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4569173u);r4=p;}
r1=LD(u32,4,(12u+r5),4569174u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4569177u);r4=p;}
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4569181u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569182u);r4=p;}
ST(u32,4,(4294967208u+r5),r6,4569183u);
{u32 t=4605216u,p=r4-4;ST(u32,4,p,4569191u,4569186u);r4=p;pc=t;goto out;}
L45b867:steps+=4;
r6=LD(u32,4,(4u+r3),4569191u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b875;
L45b871:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45b88d;
L45b875:steps+=9;
r1=LD(u32,4,(8u+r3),4569205u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4569215u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4569215u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45b88d:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967212u+r5),r0,4569234u);
if(zf)goto L45b8b5;
L45b897:steps+=6;
r0=LD(u32,4,(4294967212u+r5),4569239u);
r1=LD(u32,4,(8u+r3),4569242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569245u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4569246u);r4=p;}
r0=r6;
{u32 t=4590352u,p=r4-4;ST(u32,4,p,4569254u,4569249u);r4=p;pc=t;goto out;}
L45b8a6:steps+=3;
r2=LD(u32,4,(4u+r3),4569254u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4569257u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4569263u,4569258u);r4=p;pc=t;goto out;}
L45b8af:steps+=2;
r0=LD(u32,4,(4294967212u+r5),4569263u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45b8b5:steps+=13;
r1=LD(u32,4,(4294967204u+r5),4569269u);
r2=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(0u+r1+(r2<<2));
ST(u32,4,(12u+r3),r2,4569282u);
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r1+(r2<<2));
ST(u32,4,(8u+r3),r0,4569295u);
ST(u32,4,(4u+r3),r1,4569298u);
goto L45b9ce;
L45b8da:steps+=4;
r6=LD(u32,4,(4294967204u+r5),4569306u);
r1=LD(u32,4,(4294967208u+r5),4569309u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4569312u);r4=p;}
{u32 t=4568768u,p=r4-4;ST(u32,4,p,4569318u,4569313u);r4=p;pc=t;goto out;}
L45b8e6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4569318u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4569324u,4569319u);r4=p;pc=t;goto out;}
L45b8ec:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4569327u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4569329u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4569336u,4569331u);r4=p;pc=t;goto out;}
L45b8f8:steps+=14;
r7=LD(u32,4,(8u+r3),4569336u);
r6=LD(u32,4,(12u+r5),4569339u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4569351u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4569351u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4569368u);r4=p;}
if(!cf)goto L45b992;
L45b91b:steps+=3;
r2=(60u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4569374u);r4=p;}
{u32 t=4584912u,p=r4-4;ST(u32,4,p,4569380u,4569375u);r4=p;pc=t;goto out;}
L45b924:steps+=16;
ST(u8,1,(4294967292u+r5),3u,4569380u);
r7=LD(u32,4,(8u+r3),4569384u);
r2=(4294967216u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4569390u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4569400u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4569400u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4564736u,p=r4-4;ST(u32,4,p,4569426u,4569421u);r4=p;pc=t;goto out;}
L45b952:steps+=8;
r0=LD(u32,4,(12u+r5),4569426u);
ST(u32,4,(4294967292u+r5),0u,4569429u);
{u32 x=LD(u32,4,(8u+r3),4569436u),y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4569436u);}
r3=LD(u32,4,(8u+r3),4569440u);
{u32 x=r3,y=(4294967236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4569446u);r4=p;}
r7=(4294967216u+r5);
{u32 t=4590448u,p=r4-4;ST(u32,4,p,4569455u,4569450u);r4=p;pc=t;goto out;}
L45b96f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L45b9ce;
L45b974:steps+=7;
r1=LD(u32,4,(4294967212u+r5),4569460u);
r2=LD(u32,4,(12u+r5),4569463u);
r1=LD(u32,4,(8u+r1),4569466u);
{u32 x=r2,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4569475u);r4=p;}
{u32 t=4568768u,p=r4-4;ST(u32,4,p,4569481u,4569476u);r4=p;pc=t;goto out;}
L45b989:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4569481u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4569483u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4569490u,4569485u);r4=p;pc=t;goto out;}
L45b992:steps+=5;
r0=(4294967236u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569493u);r4=p;}
r2=r7;
ST(u32,4,(4294967208u+r5),r0,4569496u);
{u32 t=4584912u,p=r4-4;ST(u32,4,p,4569504u,4569499u);r4=p;pc=t;goto out;}
L45b9a0:steps+=11;
ST(u32,4,(8u+r3),r0,4569504u);
ST(u8,1,(4294967212u+r5),0u,4569507u);
r0=LD(u32,4,(4294967212u+r5),4569511u);
r1=LD(u32,4,(4294967212u+r5),4569514u);
r2=LD(u32,4,(4294967212u+r5),4569517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569520u);r4=p;}
r0=LD(u32,4,(4294967208u+r5),4569521u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4569524u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4569525u);r4=p;}
r1=r6;
{u32 t=4595760u,p=r4-4;ST(u32,4,p,4569533u,4569528u);r4=p;pc=t;goto out;}
L45b9bd:steps+=5;
r0=(60u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569536u);r4=p;}
r7=(4294967216u+r5);
r0=r6;
{u32 t=4590448u,p=r4-4;ST(u32,4,p,4569547u,4569542u);r4=p;pc=t;goto out;}
L45b9cb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45b9ce:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(4294967268u+r5),4569555u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45b9e4;
L45b9d8:steps+=3;
r1=LD(u32,4,(4294967248u+r5),4569560u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4569563u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4569569u,4569564u);r4=p;pc=t;goto out;}
L45b9e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45b9e4:steps+=5;
{u32 x=LD(u32,4,(4294967240u+r5),4569572u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),15u,4569575u);
ST(u32,4,(4294967264u+r5),0u,4569582u);
ST(u8,1,(4294967248u+r5),0u,4569589u);
if(cf)goto L45ba07;
L45b9fb:steps+=3;
r2=LD(u32,4,(4294967220u+r5),4569595u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4569598u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4569604u,4569599u);r4=p;pc=t;goto out;}
L45ba04:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ba07:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4569607u);
ST(u32,4,(0u+X->fs),r1,4569610u);
{u32 x=LD(u32,4,r4,4569617u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4569618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4569619u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4569620u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4569621u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4569631u,4569626u);r4=p;pc=t;goto out;}
L45ba1f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4569633u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4569634u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ba30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4569648u:goto L45ba30;
case 4569726u:goto L45ba7e;
case 4569748u:goto L45ba94;
case 4569771u:goto L45baab;
default:goto out_flags;}
L45ba30:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4569648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4569654u);r4=p;}
{u32 x=7104264u,p=r4-4;ST(u32,4,p,x,4569656u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4569661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569667u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4569671u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569678u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4569683u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4569689u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4569691u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4569700u);
ST(u32,4,(36u+r4),0u,4569708u);
ST(u8,1,(20u+r4),0u,4569716u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4569726u,4569721u);r4=p;pc=t;goto out;}
L45ba7e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569730u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4569735u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4569748u,4569743u);r4=p;pc=t;goto out;}
L45ba94:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4569748u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4569757u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4569758u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4569771u,4569766u);r4=p;pc=t;goto out;}
L45baab:steps+=1;
X->fpc=4569771u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45bab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4569776u:goto L45bab0;
case 4569857u:goto L45bb01;
case 4569879u:goto L45bb17;
case 4569883u:goto L45bb1b;
case 4569907u:goto L45bb33;
case 4569911u:goto L45bb37;
case 4569915u:goto L45bb3b;
case 4569937u:goto L45bb51;
case 4569949u:goto L45bb5d;
case 4569954u:goto L45bb62;
case 4569958u:goto L45bb66;
case 4569962u:goto L45bb6a;
case 4569984u:goto L45bb80;
case 4569995u:goto L45bb8b;
case 4570010u:goto L45bb9a;
case 4570017u:goto L45bba1;
case 4570022u:goto L45bba6;
case 4570026u:goto L45bbaa;
case 4570030u:goto L45bbae;
case 4570052u:goto L45bbc4;
case 4570059u:goto L45bbcb;
case 4570066u:goto L45bbd2;
case 4570074u:goto L45bbda;
case 4570078u:goto L45bbde;
case 4570084u:goto L45bbe4;
case 4570094u:goto L45bbee;
case 4570101u:goto L45bbf5;
case 4570106u:goto L45bbfa;
case 4570137u:goto L45bc19;
case 4570171u:goto L45bc3b;
case 4570204u:goto L45bc5c;
case 4570214u:goto L45bc66;
case 4570218u:goto L45bc6a;
case 4570240u:goto L45bc80;
case 4570244u:goto L45bc84;
case 4570258u:goto L45bc92;
case 4570267u:goto L45bc9b;
case 4570273u:goto L45bca1;
case 4570303u:goto L45bcbf;
case 4570320u:goto L45bcd0;
case 4570326u:goto L45bcd6;
case 4570338u:goto L45bce2;
case 4570371u:goto L45bd03;
case 4570380u:goto L45bd0c;
case 4570424u:goto L45bd38;
case 4570446u:goto L45bd4e;
case 4570470u:goto L45bd66;
case 4570482u:goto L45bd72;
case 4570496u:goto L45bd80;
case 4570525u:goto L45bd9d;
case 4570533u:goto L45bda5;
case 4570541u:goto L45bdad;
case 4570547u:goto L45bdb3;
case 4570556u:goto L45bdbc;
case 4570559u:goto L45bdbf;
case 4570583u:goto L45bdd7;
default:goto out_flags;}
L45bab0:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4569776u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4569779u);r4=p;}
{u32 x=7104216u,p=r4-4;ST(u32,4,p,x,4569781u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4569786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569792u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4569796u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4569803u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4569806u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4569807u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4569808u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569809u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4569813u);
ST(u32,4,(4294967280u+r5),r4,4569819u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4569822u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4569830u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4569831u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967236u+r5),r3,4569835u);
ST(u32,4,(4294967264u+r5),15u,4569838u);
ST(u32,4,(4294967260u+r5),r7,4569845u);
ST(u8,1,(4294967244u+r5),0u,4569848u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4569857u,4569852u);r4=p;pc=t;goto out;}
L45bb01:steps+=8;
r0=LD(u32,4,(28u+r6),4569857u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4569860u)))<<0)&255u);
ST(u32,4,(4294967268u+r5),r0,4569863u);
ST(u8,1,(4294967272u+r5),((r1>>0)&255u),4569866u);
ST(u32,4,(4294967292u+r5),r7,4569869u);
r1=LD(u32,4,(4u+r3),4569872u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bb1b;
L45bb17:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45bb33;
L45bb1b:steps+=9;
r2=LD(u32,4,(12u+r3),4569883u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4569893u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4569893u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L45bb33:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bb3b;
L45bb37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45bb51;
L45bb3b:steps+=8;
r2=LD(u32,4,(8u+r3),4569915u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4569925u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4569925u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45bb51:steps+=4;
r2=119304647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bb62;
L45bb5d:steps+=1;
{u32 t=4570592u,p=r4-4;ST(u32,4,p,4569954u,4569949u);r4=p;pc=t;goto out;}
L45bb62:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bb6a;
L45bb66:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45bb80;
L45bb6a:steps+=8;
r2=LD(u32,4,(8u+r3),4569962u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4569972u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4569972u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45bb80:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bce2;
L45bb8b:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=119304647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bba1;
L45bb9a:steps+=3;
ST(u32,4,(4294967232u+r5),r7,4570010u);
r6=r7;
goto L45bba6;
L45bba1:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967232u+r5),r6,4570019u);
L45bba6:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bbae;
L45bbaa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45bbc4;
L45bbae:steps+=8;
r2=LD(u32,4,(8u+r3),4570030u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4570040u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4570040u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45bbc4:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bbda;
L45bbcb:steps+=2;
r1=r3;
{u32 t=4567840u,p=r4-4;ST(u32,4,p,4570066u,4570061u);r4=p;pc=t;goto out;}
L45bbd2:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967232u+r5),r0,4570069u);
r6=r0;
L45bbda:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45bbee;
L45bbde:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4570078u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4570084u,4570079u);r4=p;pc=t;goto out;}
L45bbe4:steps+=4;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967224u+r5),r7,4570089u);
goto L45bbfa;
L45bbee:steps+=2;
r1=r6;
{u32 t=4223680u,p=r4-4;ST(u32,4,p,4570101u,4570096u);r4=p;pc=t;goto out;}
L45bbf5:steps+=2;
ST(u32,4,(4294967224u+r5),r0,4570101u);
r7=r0;
L45bbfa:steps+=11;
ST(u8,1,(4294967292u+r5),1u,4570106u);
r2=LD(u32,4,(4u+r3),4570110u);
ST(u8,1,(4294967236u+r5),0u,4570113u);
r0=LD(u32,4,(4294967236u+r5),4570117u);
r1=LD(u32,4,(4294967236u+r5),4570120u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570123u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4570124u);r4=p;}
r1=LD(u32,4,(12u+r5),4570125u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4570128u);r4=p;}
ST(u32,4,(4294967228u+r5),r7,4570129u);
{u32 t=4605376u,p=r4-4;ST(u32,4,p,4570137u,4570132u);r4=p;pc=t;goto out;}
L45bc19:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967236u+r5),0u,4570142u);
r2=LD(u32,4,(4294967236u+r5),4570146u);
r0=LD(u32,4,(4294967236u+r5),4570149u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4570152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4570154u);r4=p;}
r1=(4294967240u+r5);
r2=1u;
ST(u32,4,(4294967228u+r5),r6,4570163u);
{u32 t=4588528u,p=r4-4;ST(u32,4,p,4570171u,4570166u);r4=p;pc=t;goto out;}
L45bc3b:steps+=12;
r1=LD(u32,4,(8u+r3),4570171u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967236u+r5),0u,4570177u);
r2=LD(u32,4,(4294967236u+r5),4570181u);
r0=LD(u32,4,(4294967236u+r5),4570184u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4570187u);r4=p;}
r2=LD(u32,4,(12u+r5),4570188u);
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570194u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4570195u);r4=p;}
ST(u32,4,(4294967228u+r5),r6,4570196u);
{u32 t=4605376u,p=r4-4;ST(u32,4,p,4570204u,4570199u);r4=p;pc=t;goto out;}
L45bc5c:steps+=4;
r1=LD(u32,4,(4u+r3),4570204u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bc6a;
L45bc66:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45bc80;
L45bc6a:steps+=8;
r2=LD(u32,4,(8u+r3),4570218u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4570228u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4570228u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45bc80:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bca1;
L45bc84:steps+=5;
r2=LD(u32,4,(4294967236u+r5),4570244u);
r7=LD(u32,4,(8u+r3),4570247u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4570250u);r4=p;}
r0=r1;
{u32 t=4590512u,p=r4-4;ST(u32,4,p,4570258u,4570253u);r4=p;pc=t;goto out;}
L45bc92:steps+=3;
r0=LD(u32,4,(4u+r3),4570258u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570261u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4570267u,4570262u);r4=p;pc=t;goto out;}
L45bc9b:steps+=2;
r7=LD(u32,4,(4294967224u+r5),4570267u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45bca1:steps+=9;
r0=LD(u32,4,(4294967232u+r5),4570273u);
r1=(0u+r0+(r0<<3));
r2=(0u+r7+(r1<<2));
r0=(9u+r6+(r6<<3));
r1=(0u+r7+(r0<<2));
ST(u32,4,(12u+r3),r2,4570289u);
ST(u32,4,(8u+r3),r1,4570292u);
ST(u32,4,(4u+r3),r7,4570295u);
goto L45bdad;
L45bcbf:steps+=6;
r2=LD(u32,4,(4294967236u+r5),4570303u);
r6=LD(u32,4,(4294967224u+r5),4570306u);
r7=LD(u32,4,(4294967228u+r5),4570309u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4570312u);r4=p;}
r0=r6;
{u32 t=4590512u,p=r4-4;ST(u32,4,p,4570320u,4570315u);r4=p;pc=t;goto out;}
L45bcd0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4570320u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4570326u,4570321u);r4=p;pc=t;goto out;}
L45bcd6:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4570329u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4570331u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4570338u,4570333u);r4=p;pc=t;goto out;}
L45bce2:steps+=13;
r7=LD(u32,4,(8u+r3),4570338u);
r6=LD(u32,4,(12u+r5),4570341u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4570353u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4570353u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4570368u);r4=p;}
if(!cf)goto L45bd72;
L45bd03:steps+=3;
r2=(36u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4570374u);r4=p;}
{u32 t=4585056u,p=r4-4;ST(u32,4,p,4570380u,4570375u);r4=p;pc=t;goto out;}
L45bd0c:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4570380u);
r7=LD(u32,4,(8u+r3),4570384u);
r1=(4294967240u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4570390u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4570400u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4570400u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4565056u,p=r4-4;ST(u32,4,p,4570424u,4570419u);r4=p;pc=t;goto out;}
L45bd38:steps+=6;
r0=LD(u32,4,(12u+r5),4570424u);
ST(u32,4,(4294967292u+r5),0u,4570427u);
{u32 x=LD(u32,4,(8u+r3),4570434u),y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4570434u);}
r3=LD(u32,4,(8u+r3),4570438u);
{u32 x=r3,y=(4294967260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L45bda5;
L45bd4e:steps+=8;
r2=LD(u32,4,(4294967236u+r5),4570446u);
r1=LD(u32,4,(4294967236u+r5),4570449u);
r7=LD(u32,4,(8u+r2),4570452u);
r0=LD(u32,4,(12u+r5),4570455u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4570458u);r4=p;}
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4590512u,p=r4-4;ST(u32,4,p,4570470u,4570465u);r4=p;pc=t;goto out;}
L45bd66:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4570473u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4570475u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4570482u,4570477u);r4=p;pc=t;goto out;}
L45bd72:steps+=5;
r0=(4294967260u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570485u);r4=p;}
r2=r7;
ST(u32,4,(4294967228u+r5),r0,4570488u);
{u32 t=4585056u,p=r4-4;ST(u32,4,p,4570496u,4570491u);r4=p;pc=t;goto out;}
L45bd80:steps+=11;
ST(u32,4,(8u+r3),r0,4570496u);
ST(u8,1,(4294967236u+r5),0u,4570499u);
r0=LD(u32,4,(4294967236u+r5),4570503u);
r1=LD(u32,4,(4294967236u+r5),4570506u);
r2=LD(u32,4,(4294967236u+r5),4570509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570512u);r4=p;}
r0=LD(u32,4,(4294967228u+r5),4570513u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4570516u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4570517u);r4=p;}
r1=r6;
{u32 t=4596416u,p=r4-4;ST(u32,4,p,4570525u,4570520u);r4=p;pc=t;goto out;}
L45bd9d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(36u+r6);
r0=r6;
L45bda5:steps+=2;
r7=(4294967240u+r5);
{u32 t=4585104u,p=r4-4;ST(u32,4,p,4570541u,4570536u);r4=p;pc=t;goto out;}
L45bdad:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),4570541u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45bdbf;
L45bdb3:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4570547u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570550u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4570556u,4570551u);r4=p;pc=t;goto out;}
L45bdbc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45bdbf:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4570559u);
ST(u32,4,(0u+X->fs),r1,4570562u);
{u32 x=LD(u32,4,r4,4570569u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4570570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4570571u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4570572u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4570573u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4570583u,4570578u);r4=p;pc=t;goto out;}
L45bdd7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4570585u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4570586u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45bde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4570592u:goto L45bde0;
case 4570670u:goto L45be2e;
case 4570692u:goto L45be44;
case 4570715u:goto L45be5b;
default:goto out_flags;}
L45bde0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4570592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4570598u);r4=p;}
{u32 x=7104168u,p=r4-4;ST(u32,4,p,x,4570600u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4570605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570611u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4570615u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570622u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4570627u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4570633u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4570635u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4570644u);
ST(u32,4,(36u+r4),0u,4570652u);
ST(u8,1,(20u+r4),0u,4570660u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4570670u,4570665u);r4=p;pc=t;goto out;}
L45be2e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570674u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4570679u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4570692u,4570687u);r4=p;pc=t;goto out;}
L45be44:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4570692u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4570701u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4570702u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4570715u,4570710u);r4=p;pc=t;goto out;}
L45be5b:steps+=1;
X->fpc=4570715u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45be60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4570720u:goto L45be60;
case 4570801u:goto L45beb1;
case 4570835u:goto L45bed3;
case 4570839u:goto L45bed7;
case 4570861u:goto L45beed;
case 4570865u:goto L45bef1;
case 4570869u:goto L45bef5;
case 4570891u:goto L45bf0b;
case 4570903u:goto L45bf17;
case 4570908u:goto L45bf1c;
case 4570912u:goto L45bf20;
case 4570916u:goto L45bf24;
case 4570938u:goto L45bf3a;
case 4570949u:goto L45bf45;
case 4570964u:goto L45bf54;
case 4570968u:goto L45bf58;
case 4570970u:goto L45bf5a;
case 4570974u:goto L45bf5e;
case 4570978u:goto L45bf62;
case 4571000u:goto L45bf78;
case 4571007u:goto L45bf7f;
case 4571014u:goto L45bf86;
case 4571019u:goto L45bf8b;
case 4571023u:goto L45bf8f;
case 4571029u:goto L45bf95;
case 4571037u:goto L45bf9d;
case 4571044u:goto L45bfa4;
case 4571047u:goto L45bfa7;
case 4571078u:goto L45bfc6;
case 4571112u:goto L45bfe8;
case 4571145u:goto L45c009;
case 4571155u:goto L45c013;
case 4571159u:goto L45c017;
case 4571181u:goto L45c02d;
case 4571191u:goto L45c037;
case 4571205u:goto L45c045;
case 4571214u:goto L45c04e;
case 4571220u:goto L45c054;
case 4571247u:goto L45c06f;
case 4571264u:goto L45c080;
case 4571270u:goto L45c086;
case 4571282u:goto L45c092;
case 4571315u:goto L45c0b3;
case 4571324u:goto L45c0bc;
case 4571368u:goto L45c0e8;
case 4571390u:goto L45c0fe;
case 4571414u:goto L45c116;
case 4571426u:goto L45c122;
case 4571440u:goto L45c130;
case 4571453u:goto L45c13d;
case 4571458u:goto L45c142;
case 4571466u:goto L45c14a;
case 4571472u:goto L45c150;
case 4571481u:goto L45c159;
case 4571484u:goto L45c15c;
case 4571508u:goto L45c174;
default:goto out_flags;}
L45be60:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4570720u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4570723u);r4=p;}
{u32 x=7104120u,p=r4-4;ST(u32,4,p,x,4570725u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4570730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570736u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4570740u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4570747u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4570750u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4570751u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4570752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570753u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4570757u);
ST(u32,4,(4294967280u+r5),r4,4570763u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4570766u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4570774u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4570775u);r4=p;}
r1=(4294967232u+r5);
ST(u32,4,(4294967228u+r5),r3,4570779u);
ST(u32,4,(4294967256u+r5),15u,4570782u);
ST(u32,4,(4294967252u+r5),r7,4570789u);
ST(u8,1,(4294967236u+r5),0u,4570792u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4570801u,4570796u);r4=p;pc=t;goto out;}
L45beb1:steps+=12;
r0=LD(u32,4,(28u+r6),4570801u);
r1=LD(u32,4,(32u+r6),4570804u);
r2=LD(u32,4,(36u+r6),4570807u);
ST(u32,4,(4294967260u+r5),r0,4570810u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r6),4570813u)))<<0)&255u);
ST(u32,4,(4294967264u+r5),r1,4570816u);
ST(u32,4,(4294967268u+r5),r2,4570819u);
ST(u8,1,(4294967272u+r5),((r0>>0)&255u),4570822u);
ST(u32,4,(4294967292u+r5),r7,4570825u);
r1=LD(u32,4,(4u+r3),4570828u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bed7;
L45bed3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45beed;
L45bed7:steps+=8;
r2=LD(u32,4,(12u+r3),4570839u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4570849u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4570849u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45beed:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bef5;
L45bef1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45bf0b;
L45bef5:steps+=8;
r2=LD(u32,4,(8u+r3),4570869u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4570879u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4570879u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45bf0b:steps+=4;
r2=97612893u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bf1c;
L45bf17:steps+=1;
{u32 t=4571520u,p=r4-4;ST(u32,4,p,4570908u,4570903u);r4=p;pc=t;goto out;}
L45bf1c:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bf24;
L45bf20:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45bf3a;
L45bf24:steps+=8;
r2=LD(u32,4,(8u+r3),4570916u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4570926u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4570926u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45bf3a:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c092;
L45bf45:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=97612893u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bf58;
L45bf54:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45bf5a;
L45bf58:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45bf5a:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bf62;
L45bf5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45bf78;
L45bf62:steps+=8;
r2=LD(u32,4,(8u+r3),4570978u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4570988u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4570988u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45bf78:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bf8b;
L45bf7f:steps+=2;
r1=r3;
{u32 t=5333392u,p=r4-4;ST(u32,4,p,4571014u,4571009u);r4=p;pc=t;goto out;}
L45bf86:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45bf8b:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45bf9d;
L45bf8f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4571023u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4571029u,4571024u);r4=p;pc=t;goto out;}
L45bf95:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967224u+r5),r0,4571032u);
goto L45bfa7;
L45bf9d:steps+=2;
r1=r6;
{u32 t=4585280u,p=r4-4;ST(u32,4,p,4571044u,4571039u);r4=p;pc=t;goto out;}
L45bfa4:steps+=1;
ST(u32,4,(4294967224u+r5),r0,4571044u);
L45bfa7:steps+=11;
ST(u8,1,(4294967292u+r5),1u,4571047u);
r2=LD(u32,4,(4u+r3),4571051u);
ST(u8,1,(4294967228u+r5),0u,4571054u);
r1=LD(u32,4,(4294967228u+r5),4571058u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4571061u);r4=p;}
r1=LD(u32,4,(4294967228u+r5),4571062u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4571065u);r4=p;}
r1=LD(u32,4,(12u+r5),4571066u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571069u);r4=p;}
ST(u32,4,(4294967220u+r5),r0,4571070u);
{u32 t=4605520u,p=r4-4;ST(u32,4,p,4571078u,4571073u);r4=p;pc=t;goto out;}
L45bfc6:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
ST(u8,1,(4294967228u+r5),0u,4571083u);
r2=LD(u32,4,(4294967228u+r5),4571087u);
r0=LD(u32,4,(4294967228u+r5),4571090u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4571093u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571094u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4571095u);r4=p;}
r1=(4294967232u+r5);
r2=1u;
ST(u32,4,(4294967220u+r5),r7,4571104u);
{u32 t=4588672u,p=r4-4;ST(u32,4,p,4571112u,4571107u);r4=p;pc=t;goto out;}
L45bfe8:steps+=12;
r1=LD(u32,4,(8u+r3),4571112u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967228u+r5),0u,4571118u);
r2=LD(u32,4,(4294967228u+r5),4571122u);
r0=LD(u32,4,(4294967228u+r5),4571125u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4571128u);r4=p;}
r2=LD(u32,4,(12u+r5),4571129u);
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571135u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4571136u);r4=p;}
ST(u32,4,(4294967220u+r5),r7,4571137u);
{u32 t=4605520u,p=r4-4;ST(u32,4,p,4571145u,4571140u);r4=p;pc=t;goto out;}
L45c009:steps+=4;
r1=LD(u32,4,(4u+r3),4571145u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c017;
L45c013:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45c02d;
L45c017:steps+=8;
r2=LD(u32,4,(8u+r3),4571159u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4571169u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4571169u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45c02d:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967228u+r5),r0,4571186u);
if(zf)goto L45c054;
L45c037:steps+=5;
r2=LD(u32,4,(4294967228u+r5),4571191u);
r7=LD(u32,4,(8u+r3),4571194u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4571197u);r4=p;}
r0=r1;
{u32 t=4590576u,p=r4-4;ST(u32,4,p,4571205u,4571200u);r4=p;pc=t;goto out;}
L45c045:steps+=3;
r0=LD(u32,4,(4u+r3),4571205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571208u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4571214u,4571209u);r4=p;pc=t;goto out;}
L45c04e:steps+=2;
r0=LD(u32,4,(4294967228u+r5),4571214u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45c054:steps+=9;
r1=LD(u32,4,(4294967224u+r5),4571220u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),r6,4571233u);
ST(u32,4,(8u+r3),r0,4571236u);
ST(u32,4,(4u+r3),r1,4571239u);
goto L45c14a;
L45c06f:steps+=6;
r1=LD(u32,4,(4294967228u+r5),4571247u);
r6=LD(u32,4,(4294967224u+r5),4571250u);
r7=LD(u32,4,(4294967220u+r5),4571253u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4571256u);r4=p;}
r0=r6;
{u32 t=4590576u,p=r4-4;ST(u32,4,p,4571264u,4571259u);r4=p;pc=t;goto out;}
L45c080:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4571264u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4571270u,4571265u);r4=p;pc=t;goto out;}
L45c086:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4571273u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4571275u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4571282u,4571277u);r4=p;pc=t;goto out;}
L45c092:steps+=13;
r7=LD(u32,4,(8u+r3),4571282u);
r6=LD(u32,4,(12u+r5),4571285u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4571297u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4571297u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4571312u);r4=p;}
if(!cf)goto L45c122;
L45c0b3:steps+=3;
r2=(44u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4571318u);r4=p;}
{u32 t=4585152u,p=r4-4;ST(u32,4,p,4571324u,4571319u);r4=p;pc=t;goto out;}
L45c0bc:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4571324u);
r7=LD(u32,4,(8u+r3),4571328u);
r1=(4294967232u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4571334u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4571344u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4571344u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4565376u,p=r4-4;ST(u32,4,p,4571368u,4571363u);r4=p;pc=t;goto out;}
L45c0e8:steps+=6;
r0=LD(u32,4,(12u+r5),4571368u);
ST(u32,4,(4294967292u+r5),0u,4571371u);
{u32 x=LD(u32,4,(8u+r3),4571378u),y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4571378u);}
r3=LD(u32,4,(8u+r3),4571382u);
{u32 x=r3,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L45c142;
L45c0fe:steps+=8;
r2=LD(u32,4,(4294967228u+r5),4571390u);
r1=LD(u32,4,(4294967228u+r5),4571393u);
r7=LD(u32,4,(8u+r2),4571396u);
r0=LD(u32,4,(12u+r5),4571399u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4571402u);r4=p;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4590576u,p=r4-4;ST(u32,4,p,4571414u,4571409u);r4=p;pc=t;goto out;}
L45c116:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4571417u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4571419u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4571426u,4571421u);r4=p;pc=t;goto out;}
L45c122:steps+=5;
r0=(4294967252u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571429u);r4=p;}
r2=r7;
ST(u32,4,(4294967228u+r5),r0,4571432u);
{u32 t=4585152u,p=r4-4;ST(u32,4,p,4571440u,4571435u);r4=p;pc=t;goto out;}
L45c130:steps+=4;
ST(u32,4,(8u+r3),r0,4571440u);
r0=LD(u32,4,(4294967228u+r5),4571443u);
r1=r6;
{u32 t=4585200u,p=r4-4;ST(u32,4,p,4571453u,4571448u);r4=p;pc=t;goto out;}
L45c13d:steps+=2;
r3=(44u+r6);
r0=r6;
L45c142:steps+=2;
r7=(4294967232u+r5);
{u32 t=4590640u,p=r4-4;ST(u32,4,p,4571466u,4571461u);r4=p;pc=t;goto out;}
L45c14a:steps+=2;
{u32 x=LD(u32,4,(4294967256u+r5),4571466u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45c15c;
L45c150:steps+=3;
r0=LD(u32,4,(4294967236u+r5),4571472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571475u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4571481u,4571476u);r4=p;pc=t;goto out;}
L45c159:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45c15c:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4571484u);
ST(u32,4,(0u+X->fs),r1,4571487u);
{u32 x=LD(u32,4,r4,4571494u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4571495u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4571496u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4571497u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4571498u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4571508u,4571503u);r4=p;pc=t;goto out;}
L45c174:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4571510u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4571511u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45c180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4571520u:goto L45c180;
case 4571598u:goto L45c1ce;
case 4571620u:goto L45c1e4;
case 4571643u:goto L45c1fb;
default:goto out_flags;}
L45c180:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4571520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4571526u);r4=p;}
{u32 x=7104072u,p=r4-4;ST(u32,4,p,x,4571528u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4571533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571539u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4571543u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571550u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4571555u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4571561u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4571563u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4571572u);
ST(u32,4,(36u+r4),0u,4571580u);
ST(u8,1,(20u+r4),0u,4571588u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4571598u,4571593u);r4=p;pc=t;goto out;}
L45c1ce:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571602u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4571607u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4571620u,4571615u);r4=p;pc=t;goto out;}
L45c1e4:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4571620u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4571629u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4571630u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4571643u,4571638u);r4=p;pc=t;goto out;}
L45c1fb:steps+=1;
X->fpc=4571643u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45c200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4571648u:goto L45c200;
case 4571655u:goto L45c207;
case 4571660u:goto L45c20c;
case 4571667u:goto L45c213;
default:goto out_flags;}
L45c200:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4571648u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c213;
L45c207:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4571660u,4571655u);r4=p;pc=t;goto out;}
L45c20c:steps+=3;
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4571655u;goto out_flags;}goto L45c207;}
L45c213:steps+=2;
{u32 x=LD(u32,4,r4,4571667u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4571668u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45c220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4571680u:goto L45c220;
case 4571742u:goto L45c25e;
case 4571754u:goto L45c26a;
case 4571758u:goto L45c26e;
case 4571782u:goto L45c286;
case 4571786u:goto L45c28a;
case 4571790u:goto L45c28e;
case 4571812u:goto L45c2a4;
case 4571824u:goto L45c2b0;
case 4571829u:goto L45c2b5;
case 4571833u:goto L45c2b9;
case 4571837u:goto L45c2bd;
case 4571859u:goto L45c2d3;
case 4571870u:goto L45c2de;
case 4571885u:goto L45c2ed;
case 4571892u:goto L45c2f4;
case 4571897u:goto L45c2f9;
case 4571901u:goto L45c2fd;
case 4571905u:goto L45c301;
case 4571927u:goto L45c317;
case 4571934u:goto L45c31e;
case 4571941u:goto L45c325;
case 4571949u:goto L45c32d;
case 4571953u:goto L45c331;
case 4571959u:goto L45c337;
case 4571970u:goto L45c342;
case 4571977u:goto L45c349;
case 4571983u:goto L45c34f;
case 4572018u:goto L45c372;
case 4572055u:goto L45c397;
case 4572091u:goto L45c3bb;
case 4572101u:goto L45c3c5;
case 4572105u:goto L45c3c9;
case 4572127u:goto L45c3df;
case 4572131u:goto L45c3e3;
case 4572141u:goto L45c3ed;
case 4572150u:goto L45c3f6;
case 4572153u:goto L45c3f9;
case 4572193u:goto L45c421;
case 4572212u:goto L45c434;
case 4572218u:goto L45c43a;
case 4572230u:goto L45c446;
case 4572263u:goto L45c467;
case 4572272u:goto L45c470;
case 4572316u:goto L45c49c;
case 4572345u:goto L45c4b9;
case 4572350u:goto L45c4be;
case 4572370u:goto L45c4d2;
case 4572379u:goto L45c4db;
case 4572396u:goto L45c4ec;
case 4572428u:goto L45c50c;
case 4572442u:goto L45c51a;
case 4572445u:goto L45c51d;
case 4572453u:goto L45c525;
case 4572477u:goto L45c53d;
default:goto out_flags;}
L45c220:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4571680u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4571683u);r4=p;}
{u32 x=7104024u,p=r4-4;ST(u32,4,p,x,4571685u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4571690u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571696u);r4=p;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4571700u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4571707u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4571710u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4571711u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4571712u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571713u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4571717u);
ST(u32,4,(4294967280u+r5),r4,4571723u);
r0=(4294967176u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571733u);r4=p;}
ST(u32,4,(4294967172u+r5),r3,4571734u);
{u32 t=4582144u,p=r4-4;ST(u32,4,p,4571742u,4571737u);r4=p;pc=t;goto out;}
L45c25e:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,4571744u);
r1=LD(u32,4,(4u+r3),4571747u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c26e;
L45c26a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c286;
L45c26e:steps+=9;
r2=LD(u32,4,(12u+r3),4571758u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4571768u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4571768u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L45c286:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c28e;
L45c28a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45c2a4;
L45c28e:steps+=8;
r2=LD(u32,4,(8u+r3),4571790u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4571800u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4571800u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45c2a4:steps+=4;
r2=44739242u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c2b5;
L45c2b0:steps+=1;
{u32 t=4572496u,p=r4-4;ST(u32,4,p,4571829u,4571824u);r4=p;pc=t;goto out;}
L45c2b5:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c2bd;
L45c2b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45c2d3;
L45c2bd:steps+=8;
r2=LD(u32,4,(8u+r3),4571837u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4571847u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4571847u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45c2d3:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c446;
L45c2de:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=44739242u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c2f4;
L45c2ed:steps+=3;
ST(u32,4,(4294967168u+r5),r7,4571885u);
r6=r7;
goto L45c2f9;
L45c2f4:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967168u+r5),r6,4571894u);
L45c2f9:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c301;
L45c2fd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45c317;
L45c301:steps+=8;
r2=LD(u32,4,(8u+r3),4571905u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4571915u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4571915u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45c317:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c32d;
L45c31e:steps+=2;
r1=r3;
{u32 t=4562272u,p=r4-4;ST(u32,4,p,4571941u,4571936u);r4=p;pc=t;goto out;}
L45c325:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967168u+r5),r0,4571944u);
r6=r0;
L45c32d:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45c342;
L45c331:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4571953u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4571959u,4571954u);r4=p;pc=t;goto out;}
L45c337:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967160u+r5),r0,4571962u);
goto L45c34f;
L45c342:steps+=2;
r1=r6;
{u32 t=4585408u,p=r4-4;ST(u32,4,p,4571977u,4571972u);r4=p;pc=t;goto out;}
L45c349:steps+=1;
ST(u32,4,(4294967160u+r5),r0,4571977u);
L45c34f:steps+=12;
r7=LD(u32,4,(12u+r5),4571983u);
ST(u8,1,(4294967292u+r5),1u,4571986u);
r1=LD(u32,4,(4u+r3),4571990u);
ST(u8,1,(4294967172u+r5),0u,4571993u);
r2=LD(u32,4,(4294967172u+r5),4571997u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4572000u);r4=p;}
r2=LD(u32,4,(4294967172u+r5),4572001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4572004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4572006u);r4=p;}
ST(u32,4,(4294967164u+r5),r0,4572007u);
{u32 t=4605664u,p=r4-4;ST(u32,4,p,4572018u,4572013u);r4=p;pc=t;goto out;}
L45c372:steps+=12;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967172u+r5),0u,4572023u);
r0=LD(u32,4,(4294967172u+r5),4572027u);
r1=LD(u32,4,(4294967172u+r5),4572030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572033u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4572034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4572035u);r4=p;}
r1=(4294967176u+r5);
r2=1u;
ST(u32,4,(4294967164u+r5),r6,4572044u);
{u32 t=4588816u,p=r4-4;ST(u32,4,p,4572055u,4572050u);r4=p;pc=t;goto out;}
L45c397:steps+=13;
r0=LD(u32,4,(8u+r3),4572055u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967172u+r5),0u,4572061u);
r2=LD(u32,4,(4294967172u+r5),4572065u);
r1=LD(u32,4,(4294967172u+r5),4572068u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4572071u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4572072u);r4=p;}
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4572076u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572077u);r4=p;}
r1=r7;
ST(u32,4,(4294967164u+r5),r6,4572080u);
{u32 t=4605664u,p=r4-4;ST(u32,4,p,4572091u,4572086u);r4=p;pc=t;goto out;}
L45c3bb:steps+=4;
r1=LD(u32,4,(4u+r3),4572091u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c3c9;
L45c3c5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c3df;
L45c3c9:steps+=8;
r2=LD(u32,4,(8u+r3),4572105u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4572115u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4572115u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45c3df:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c3f9;
L45c3e3:steps+=3;
r7=LD(u32,4,(8u+r3),4572131u);
r0=r1;
{u32 t=4571648u,p=r4-4;ST(u32,4,p,4572141u,4572136u);r4=p;pc=t;goto out;}
L45c3ed:steps+=3;
r2=LD(u32,4,(4u+r3),4572141u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4572144u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4572150u,4572145u);r4=p;pc=t;goto out;}
L45c3f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45c3f9:steps+=12;
r0=LD(u32,4,(4294967168u+r5),4572153u);
r1=(0u+r0+(r0<<1));
r0=LD(u32,4,(4294967160u+r5),4572159u);
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(3u+r6+(r6<<1));
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r3),r1,4572179u);
ST(u32,4,(8u+r3),r2,4572182u);
ST(u32,4,(4u+r3),r0,4572185u);
goto L45c51d;
L45c421:steps+=4;
r6=LD(u32,4,(4294967160u+r5),4572193u);
r7=LD(u32,4,(4294967164u+r5),4572199u);
r0=r6;
{u32 t=4571648u,p=r4-4;ST(u32,4,p,4572212u,4572207u);r4=p;pc=t;goto out;}
L45c434:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4572212u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4572218u,4572213u);r4=p;pc=t;goto out;}
L45c43a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4572221u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4572223u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4572230u,4572225u);r4=p;pc=t;goto out;}
L45c446:steps+=13;
r7=LD(u32,4,(8u+r3),4572230u);
r6=LD(u32,4,(12u+r5),4572233u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4572245u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4572245u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4572260u);r4=p;}
if(!cf)goto L45c4db;
L45c467:steps+=3;
r2=(96u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4572266u);r4=p;}
{u32 t=4585360u,p=r4-4;ST(u32,4,p,4572272u,4572267u);r4=p;pc=t;goto out;}
L45c470:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4572272u);
r7=LD(u32,4,(8u+r3),4572276u);
r1=(4294967176u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4572282u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4572292u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4572292u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4565776u,p=r4-4;ST(u32,4,p,4572316u,4572311u);r4=p;pc=t;goto out;}
L45c49c:steps+=8;
r0=LD(u32,4,(12u+r5),4572316u);
ST(u32,4,(4294967292u+r5),0u,4572319u);
{u32 x=LD(u32,4,(8u+r3),4572326u),y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4572326u);}
r3=LD(u32,4,(8u+r3),4572330u);
{u32 x=r3,y=(4294967200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4572336u);r4=p;}
r7=(4294967176u+r5);
{u32 t=4590704u,p=r4-4;ST(u32,4,p,4572345u,4572340u);r4=p;pc=t;goto out;}
L45c4b9:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L45c51d;
L45c4be:steps+=6;
r1=LD(u32,4,(4294967172u+r5),4572350u);
r7=LD(u32,4,(8u+r1),4572353u);
r0=LD(u32,4,(12u+r5),4572356u);
{u32 x=r7,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4571648u,p=r4-4;ST(u32,4,p,4572370u,4572365u);r4=p;pc=t;goto out;}
L45c4d2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4572370u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4572372u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4572379u,4572374u);r4=p;pc=t;goto out;}
L45c4db:steps+=5;
r0=(4294967200u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572382u);r4=p;}
r2=r7;
ST(u32,4,(4294967164u+r5),r0,4572385u);
{u32 t=4585360u,p=r4-4;ST(u32,4,p,4572396u,4572391u);r4=p;pc=t;goto out;}
L45c4ec:steps+=11;
ST(u8,1,(4294967172u+r5),0u,4572396u);
r2=LD(u32,4,(4294967172u+r5),4572400u);
r1=LD(u32,4,(4294967172u+r5),4572403u);
ST(u32,4,(8u+r3),r0,4572406u);
r0=LD(u32,4,(4294967172u+r5),4572409u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4572412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572413u);r4=p;}
r0=LD(u32,4,(4294967164u+r5),4572414u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4572420u);r4=p;}
r1=r6;
{u32 t=4595856u,p=r4-4;ST(u32,4,p,4572428u,4572423u);r4=p;pc=t;goto out;}
L45c50c:steps+=5;
r2=(96u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4572431u);r4=p;}
r7=(4294967176u+r5);
r0=r6;
{u32 t=4590704u,p=r4-4;ST(u32,4,p,4572442u,4572437u);r4=p;pc=t;goto out;}
L45c51a:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45c51d:steps+=2;
r6=(4294967176u+r5);
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4572453u,4572448u);r4=p;pc=t;goto out;}
L45c525:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4572453u);
ST(u32,4,(0u+X->fs),r1,4572456u);
{u32 x=LD(u32,4,r4,4572463u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4572464u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4572465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4572466u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4572467u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4572477u,4572472u);r4=p;pc=t;goto out;}
L45c53d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4572479u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4572480u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45c550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4572496u:goto L45c550;
case 4572574u:goto L45c59e;
case 4572596u:goto L45c5b4;
case 4572619u:goto L45c5cb;
default:goto out_flags;}
L45c550:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4572496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4572502u);r4=p;}
{u32 x=7103976u,p=r4-4;ST(u32,4,p,x,4572504u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4572509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572515u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4572519u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572526u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4572531u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4572537u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4572539u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4572548u);
ST(u32,4,(36u+r4),0u,4572556u);
ST(u8,1,(20u+r4),0u,4572564u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4572574u,4572569u);r4=p;pc=t;goto out;}
L45c59e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572578u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4572583u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4572596u,4572591u);r4=p;pc=t;goto out;}
L45c5b4:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4572596u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4572605u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4572606u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4572619u,4572614u);r4=p;pc=t;goto out;}
L45c5cb:steps+=1;
X->fpc=4572619u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45c5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4572624u:goto L45c5d0;
case 4572631u:goto L45c5d7;
case 4572636u:goto L45c5dc;
case 4572643u:goto L45c5e3;
default:goto out_flags;}
L45c5d0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4572624u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c5e3;
L45c5d7:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4572636u,4572631u);r4=p;pc=t;goto out;}
L45c5dc:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4572631u;goto out_flags;}goto L45c5d7;}
L45c5e3:steps+=2;
{u32 x=LD(u32,4,r4,4572643u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4572644u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45c5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4572656u:goto L45c5f0;
case 4572718u:goto L45c62e;
case 4572732u:goto L45c63c;
case 4572736u:goto L45c640;
case 4572758u:goto L45c656;
case 4572762u:goto L45c65a;
case 4572766u:goto L45c65e;
case 4572788u:goto L45c674;
case 4572800u:goto L45c680;
case 4572805u:goto L45c685;
case 4572809u:goto L45c689;
case 4572813u:goto L45c68d;
case 4572835u:goto L45c6a3;
case 4572846u:goto L45c6ae;
case 4572861u:goto L45c6bd;
case 4572865u:goto L45c6c1;
case 4572867u:goto L45c6c3;
case 4572871u:goto L45c6c7;
case 4572875u:goto L45c6cb;
case 4572897u:goto L45c6e1;
case 4572904u:goto L45c6e8;
case 4572911u:goto L45c6ef;
case 4572916u:goto L45c6f4;
case 4572920u:goto L45c6f8;
case 4572927u:goto L45c6ff;
case 4572935u:goto L45c707;
case 4572942u:goto L45c70e;
case 4572945u:goto L45c711;
case 4572977u:goto L45c731;
case 4573011u:goto L45c753;
case 4573045u:goto L45c775;
case 4573055u:goto L45c77f;
case 4573059u:goto L45c783;
case 4573081u:goto L45c799;
case 4573091u:goto L45c7a3;
case 4573101u:goto L45c7ad;
case 4573110u:goto L45c7b6;
case 4573116u:goto L45c7bc;
case 4573143u:goto L45c7d7;
case 4573156u:goto L45c7e4;
case 4573162u:goto L45c7ea;
case 4573174u:goto L45c7f6;
case 4573207u:goto L45c817;
case 4573216u:goto L45c820;
case 4573260u:goto L45c84c;
case 4573283u:goto L45c863;
case 4573303u:goto L45c877;
case 4573312u:goto L45c880;
case 4573326u:goto L45c88e;
case 4573339u:goto L45c89b;
case 4573345u:goto L45c8a1;
case 4573353u:goto L45c8a9;
case 4573356u:goto L45c8ac;
case 4573364u:goto L45c8b4;
case 4573388u:goto L45c8cc;
default:goto out_flags;}
L45c5f0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4572656u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4572659u);r4=p;}
{u32 x=7103928u,p=r4-4;ST(u32,4,p,x,4572661u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4572666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572672u);r4=p;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4572676u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4572683u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4572686u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4572687u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4572688u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572689u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4572693u);
ST(u32,4,(4294967280u+r5),r4,4572699u);
r0=(4294967184u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572709u);r4=p;}
ST(u32,4,(4294967180u+r5),r3,4572710u);
{u32 t=4582320u,p=r4-4;ST(u32,4,p,4572718u,4572713u);r4=p;pc=t;goto out;}
L45c62e:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4572718u);
r1=LD(u32,4,(4u+r3),4572725u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c640;
L45c63c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c656;
L45c640:steps+=8;
r2=LD(u32,4,(12u+r3),4572736u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4572746u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4572746u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45c656:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c65e;
L45c65a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45c674;
L45c65e:steps+=8;
r2=LD(u32,4,(8u+r3),4572766u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4572776u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4572776u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45c674:steps+=4;
r2=48806446u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c685;
L45c680:steps+=1;
{u32 t=4573408u,p=r4-4;ST(u32,4,p,4572805u,4572800u);r4=p;pc=t;goto out;}
L45c685:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c68d;
L45c689:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45c6a3;
L45c68d:steps+=8;
r2=LD(u32,4,(8u+r3),4572813u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4572823u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4572823u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45c6a3:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c7f6;
L45c6ae:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=48806446u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c6c1;
L45c6bd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c6c3;
L45c6c1:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45c6c3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c6cb;
L45c6c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45c6e1;
L45c6cb:steps+=8;
r2=LD(u32,4,(8u+r3),4572875u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4572885u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4572885u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45c6e1:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c6f4;
L45c6e8:steps+=2;
r1=r3;
{u32 t=4562960u,p=r4-4;ST(u32,4,p,4572911u,4572906u);r4=p;pc=t;goto out;}
L45c6ef:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45c6f4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45c707;
L45c6f8:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4572920u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4572927u,4572922u);r4=p;pc=t;goto out;}
L45c6ff:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967176u+r5),r0,4572930u);
goto L45c711;
L45c707:steps+=2;
r1=r6;
{u32 t=4585824u,p=r4-4;ST(u32,4,p,4572942u,4572937u);r4=p;pc=t;goto out;}
L45c70e:steps+=1;
ST(u32,4,(4294967176u+r5),r0,4572942u);
L45c711:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4572945u);
r1=LD(u32,4,(4u+r3),4572949u);
ST(u8,1,(4294967180u+r5),0u,4572952u);
r2=LD(u32,4,(4294967180u+r5),4572956u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4572959u);r4=p;}
r2=LD(u32,4,(4294967180u+r5),4572960u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4572963u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572964u);r4=p;}
ST(u32,4,(4294967172u+r5),r0,4572965u);
r0=LD(u32,4,(12u+r5),4572968u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572971u);r4=p;}
{u32 t=4605824u,p=r4-4;ST(u32,4,p,4572977u,4572972u);r4=p;pc=t;goto out;}
L45c731:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967180u+r5),0u,4572980u);
r1=LD(u32,4,(4294967180u+r5),4572984u);
r2=LD(u32,4,(4294967180u+r5),4572987u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4572990u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4572993u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4572994u);r4=p;}
r1=(4294967184u+r5);
r2=1u;
ST(u32,4,(4294967172u+r5),r7,4573003u);
{u32 t=4588976u,p=r4-4;ST(u32,4,p,4573011u,4573006u);r4=p;pc=t;goto out;}
L45c753:steps+=13;
r0=LD(u32,4,(8u+r3),4573011u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967180u+r5),0u,4573017u);
r1=LD(u32,4,(4294967180u+r5),4573021u);
r2=LD(u32,4,(4294967180u+r5),4573024u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4573027u);r4=p;}
r1=LD(u32,4,(12u+r5),4573028u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4573031u);r4=p;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4573035u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573036u);r4=p;}
ST(u32,4,(4294967172u+r5),r7,4573037u);
{u32 t=4605824u,p=r4-4;ST(u32,4,p,4573045u,4573040u);r4=p;pc=t;goto out;}
L45c775:steps+=4;
r1=LD(u32,4,(4u+r3),4573045u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c783;
L45c77f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45c799;
L45c783:steps+=8;
r2=LD(u32,4,(8u+r3),4573059u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4573069u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4573069u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45c799:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967180u+r5),r0,4573086u);
if(zf)goto L45c7bc;
L45c7a3:steps+=3;
r7=LD(u32,4,(8u+r3),4573091u);
r0=r1;
{u32 t=4572624u,p=r4-4;ST(u32,4,p,4573101u,4573096u);r4=p;pc=t;goto out;}
L45c7ad:steps+=3;
r0=LD(u32,4,(4u+r3),4573101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573104u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4573110u,4573105u);r4=p;pc=t;goto out;}
L45c7b6:steps+=2;
r0=LD(u32,4,(4294967180u+r5),4573110u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45c7bc:steps+=9;
r1=LD(u32,4,(4294967176u+r5),4573116u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),r6,4573129u);
ST(u32,4,(8u+r3),r0,4573132u);
ST(u32,4,(4u+r3),r1,4573135u);
goto L45c8ac;
L45c7d7:steps+=4;
r6=LD(u32,4,(4294967176u+r5),4573143u);
r7=LD(u32,4,(4294967172u+r5),4573146u);
r0=r6;
{u32 t=4572624u,p=r4-4;ST(u32,4,p,4573156u,4573151u);r4=p;pc=t;goto out;}
L45c7e4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4573156u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4573162u,4573157u);r4=p;pc=t;goto out;}
L45c7ea:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4573165u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4573167u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4573174u,4573169u);r4=p;pc=t;goto out;}
L45c7f6:steps+=13;
r7=LD(u32,4,(8u+r3),4573174u);
r6=LD(u32,4,(12u+r5),4573177u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4573189u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4573189u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4573204u);r4=p;}
if(!cf)goto L45c880;
L45c817:steps+=3;
r2=(88u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4573210u);r4=p;}
{u32 t=4585488u,p=r4-4;ST(u32,4,p,4573216u,4573211u);r4=p;pc=t;goto out;}
L45c820:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4573216u);
r7=LD(u32,4,(8u+r3),4573220u);
r2=(4294967184u+r5);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4573230u);r4=p;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4573236u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4573236u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4566112u,p=r4-4;ST(u32,4,p,4573260u,4573255u);r4=p;pc=t;goto out;}
L45c84c:steps+=7;
r0=LD(u32,4,(12u+r5),4573260u);
ST(u32,4,(4294967292u+r5),0u,4573263u);
{u32 x=LD(u32,4,(8u+r3),4573270u),y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4573270u);}
r3=LD(u32,4,(8u+r3),4573274u);
{u32 x=r3,y=(4294967208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4573280u);r4=p;}
goto L45c8a1;
L45c863:steps+=6;
r1=LD(u32,4,(4294967180u+r5),4573283u);
r7=LD(u32,4,(8u+r1),4573286u);
r0=LD(u32,4,(12u+r5),4573289u);
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4572624u,p=r4-4;ST(u32,4,p,4573303u,4573298u);r4=p;pc=t;goto out;}
L45c877:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4573303u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4573305u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4573312u,4573307u);r4=p;pc=t;goto out;}
L45c880:steps+=5;
r0=(4294967208u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573315u);r4=p;}
r2=r7;
ST(u32,4,(4294967180u+r5),r0,4573318u);
{u32 t=4585488u,p=r4-4;ST(u32,4,p,4573326u,4573321u);r4=p;pc=t;goto out;}
L45c88e:steps+=4;
ST(u32,4,(8u+r3),r0,4573326u);
r0=LD(u32,4,(4294967180u+r5),4573329u);
r1=r6;
{u32 t=4585744u,p=r4-4;ST(u32,4,p,4573339u,4573334u);r4=p;pc=t;goto out;}
L45c89b:steps+=3;
r2=(88u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4573342u);r4=p;}
r0=r6;
L45c8a1:steps+=2;
r7=(4294967184u+r5);
{u32 t=4590800u,p=r4-4;ST(u32,4,p,4573353u,4573348u);r4=p;pc=t;goto out;}
L45c8a9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45c8ac:steps+=2;
r6=(4294967184u+r5);
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4573364u,4573359u);r4=p;pc=t;goto out;}
L45c8b4:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4573364u);
ST(u32,4,(0u+X->fs),r1,4573367u);
{u32 x=LD(u32,4,r4,4573374u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4573375u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4573376u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4573377u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4573378u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4573388u,4573383u);r4=p;pc=t;goto out;}
L45c8cc:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4573390u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4573391u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45c8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4573408u:goto L45c8e0;
case 4573486u:goto L45c92e;
case 4573508u:goto L45c944;
case 4573531u:goto L45c95b;
default:goto out_flags;}
L45c8e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4573408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4573414u);r4=p;}
{u32 x=7103880u,p=r4-4;ST(u32,4,p,x,4573416u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4573421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573427u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4573431u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573438u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4573443u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4573449u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4573451u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4573460u);
ST(u32,4,(36u+r4),0u,4573468u);
ST(u8,1,(20u+r4),0u,4573476u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4573486u,4573481u);r4=p;pc=t;goto out;}
L45c92e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573490u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4573495u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4573508u,4573503u);r4=p;pc=t;goto out;}
L45c944:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4573508u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4573517u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4573518u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4573531u,4573526u);r4=p;pc=t;goto out;}
L45c95b:steps+=1;
X->fpc=4573531u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45c960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4573536u:goto L45c960;
case 4573591u:goto L45c997;
case 4573605u:goto L45c9a5;
case 4573609u:goto L45c9a9;
case 4573617u:goto L45c9b1;
case 4573621u:goto L45c9b5;
case 4573625u:goto L45c9b9;
case 4573633u:goto L45c9c1;
case 4573645u:goto L45c9cd;
case 4573650u:goto L45c9d2;
case 4573654u:goto L45c9d6;
case 4573658u:goto L45c9da;
case 4573666u:goto L45c9e2;
case 4573677u:goto L45c9ed;
case 4573692u:goto L45c9fc;
case 4573696u:goto L45ca00;
case 4573698u:goto L45ca02;
case 4573702u:goto L45ca06;
case 4573706u:goto L45ca0a;
case 4573714u:goto L45ca12;
case 4573721u:goto L45ca19;
case 4573725u:goto L45ca1d;
case 4573729u:goto L45ca21;
case 4573737u:goto L45ca29;
case 4573740u:goto L45ca2c;
case 4573744u:goto L45ca30;
case 4573751u:goto L45ca37;
case 4573759u:goto L45ca3f;
case 4573766u:goto L45ca46;
case 4573769u:goto L45ca49;
case 4573801u:goto L45ca69;
case 4573836u:goto L45ca8c;
case 4573870u:goto L45caae;
case 4573880u:goto L45cab8;
case 4573884u:goto L45cabc;
case 4573892u:goto L45cac4;
case 4573899u:goto L45cacb;
case 4573913u:goto L45cad9;
case 4573925u:goto L45cae5;
case 4573928u:goto L45cae8;
case 4573955u:goto L45cb03;
case 4573972u:goto L45cb14;
case 4573981u:goto L45cb1d;
case 4573993u:goto L45cb29;
case 4574012u:goto L45cb3c;
case 4574021u:goto L45cb45;
case 4574050u:goto L45cb62;
case 4574074u:goto L45cb7a;
case 4574080u:goto L45cb80;
case 4574090u:goto L45cb8a;
case 4574097u:goto L45cb91;
case 4574099u:goto L45cb93;
case 4574125u:goto L45cbad;
case 4574137u:goto L45cbb9;
case 4574151u:goto L45cbc7;
case 4574166u:goto L45cbd6;
case 4574173u:goto L45cbdd;
case 4574176u:goto L45cbe0;
case 4574186u:goto L45cbea;
case 4574193u:goto L45cbf1;
case 4574201u:goto L45cbf9;
default:goto out_flags;}
L45c960:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4573536u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4573539u);r4=p;}
{u32 x=7136392u,p=r4-4;ST(u32,4,p,x,4573541u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4573546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573552u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4573556u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4573557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4573558u);r4=p;}
r0=LD(u32,4,(7721152u),4573559u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573566u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4573570u);
ST(u32,4,(4294967280u+r5),r4,4573576u);
r3=LD(u32,4,(8u+r5),4573579u);
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573585u);r4=p;}
{u32 t=4582928u,p=r4-4;ST(u32,4,p,4573591u,4573586u);r4=p;pc=t;goto out;}
L45c997:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4573591u);
r0=LD(u32,4,(4u+r3),4573598u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c9a9;
L45c9a5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c9b1;
L45c9a9:steps+=3;
r6=LD(u32,4,(12u+r3),4573609u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L45c9b1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c9b9;
L45c9b5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45c9c1;
L45c9b9:steps+=3;
r1=LD(u32,4,(8u+r3),4573625u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L45c9c1:steps+=4;
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c9d2;
L45c9cd:steps+=1;
{u32 t=4574224u,p=r4-4;ST(u32,4,p,4573650u,4573645u);r4=p;pc=t;goto out;}
L45c9d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c9da;
L45c9d6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45c9e2;
L45c9da:steps+=3;
r1=LD(u32,4,(8u+r3),4573658u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L45c9e2:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45cb29;
L45c9ed:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45ca00;
L45c9fc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45ca02;
L45ca00:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45ca02:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45ca0a;
L45ca06:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45ca12;
L45ca0a:steps+=3;
r1=LD(u32,4,(8u+r3),4573706u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L45ca12:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45ca2c;
L45ca19:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45ca21;
L45ca1d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45ca29;
L45ca21:steps+=3;
r6=LD(u32,4,(8u+r3),4573729u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L45ca29:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45ca2c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45ca3f;
L45ca30:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4573744u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4573751u,4573746u);r4=p;pc=t;goto out;}
L45ca37:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r0,4573754u);
goto L45ca49;
L45ca3f:steps+=2;
r1=r6;
{u32 t=4970352u,p=r4-4;ST(u32,4,p,4573766u,4573761u);r4=p;pc=t;goto out;}
L45ca46:steps+=1;
ST(u32,4,(8u+r5),r0,4573766u);
L45ca49:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4573769u);
r1=LD(u32,4,(4u+r3),4573773u);
ST(u8,1,(4294967268u+r5),0u,4573776u);
r2=LD(u32,4,(4294967268u+r5),4573780u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4573783u);r4=p;}
r2=LD(u32,4,(8u+r5),4573784u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4573787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573788u);r4=p;}
ST(u32,4,(4294967272u+r5),r0,4573789u);
r0=LD(u32,4,(16u+r5),4573792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573795u);r4=p;}
{u32 t=4595952u,p=r4-4;ST(u32,4,p,4573801u,4573796u);r4=p;pc=t;goto out;}
L45ca69:steps+=13;
r2=LD(u32,4,(8u+r5),4573801u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,4573807u);
r1=LD(u32,4,(4294967268u+r5),4573811u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4573814u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4573817u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573821u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4573822u);r4=p;}
r1=1u;
ST(u32,4,(4294967272u+r5),r7,4573828u);
{u32 t=4589136u,p=r4-4;ST(u32,4,p,4573836u,4573831u);r4=p;pc=t;goto out;}
L45ca8c:steps+=13;
r2=LD(u32,4,(8u+r5),4573836u);
r0=LD(u32,4,(8u+r3),4573839u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,4573845u);
r1=LD(u32,4,(4294967268u+r5),4573849u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4573852u);r4=p;}
r1=LD(u32,4,(16u+r5),4573853u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4573856u);r4=p;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4573860u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573861u);r4=p;}
ST(u32,4,(4294967272u+r5),r7,4573862u);
{u32 t=4595952u,p=r4-4;ST(u32,4,p,4573870u,4573865u);r4=p;pc=t;goto out;}
L45caae:steps+=4;
r1=LD(u32,4,(4u+r3),4573870u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cabc;
L45cab8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45cac4;
L45cabc:steps+=3;
r0=LD(u32,4,(8u+r3),4573884u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L45cac4:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(1u+r0);
if(zf)goto L45cae8;
L45cacb:steps+=6;
r0=LD(u32,4,(8u+r5),4573899u);
r2=LD(u32,4,(8u+r3),4573902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573905u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4573906u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4573907u);r4=p;}
{u32 t=4590880u,p=r4-4;ST(u32,4,p,4573913u,4573908u);r4=p;pc=t;goto out;}
L45cad9:steps+=4;
r0=LD(u32,4,(4u+r3),4573913u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573919u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4573925u,4573920u);r4=p;pc=t;goto out;}
L45cae5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45cae8:steps+=9;
r0=LD(u32,4,(8u+r5),4573928u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,4573941u);
ST(u32,4,(8u+r3),r7,4573944u);
ST(u32,4,(4u+r3),r0,4573947u);
goto L45cbf1;
L45cb03:steps+=7;
r1=LD(u32,4,(8u+r5),4573955u);
r2=LD(u32,4,(4294967272u+r5),4573958u);
r6=LD(u32,4,(8u+r5),4573961u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4573964u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4573965u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4573966u);r4=p;}
{u32 t=4590880u,p=r4-4;ST(u32,4,p,4573972u,4573967u);r4=p;pc=t;goto out;}
L45cb14:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4573975u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4573981u,4573976u);r4=p;pc=t;goto out;}
L45cb1d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4573984u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4573986u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4573993u,4573988u);r4=p;pc=t;goto out;}
L45cb29:steps+=8;
r7=LD(u32,4,(8u+r3),4573993u);
r6=LD(u32,4,(16u+r5),4573996u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4574009u);r4=p;}
if(!cf)goto L45cbb9;
L45cb3c:steps+=3;
r2=(16u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574015u);r4=p;}
{u32 t=4585536u,p=r4-4;ST(u32,4,p,4574021u,4574016u);r4=p;pc=t;goto out;}
L45cb45:steps+=9;
ST(u8,1,(4294967292u+r5),3u,4574021u);
r7=LD(u32,4,(8u+r3),4574025u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967252u+r5);
{u32 t=4566400u,p=r4-4;ST(u32,4,p,4574050u,4574045u);r4=p;pc=t;goto out;}
L45cb62:steps+=7;
r6=LD(u32,4,(16u+r5),4574050u);
ST(u32,4,(4294967292u+r5),0u,4574053u);
{u32 x=LD(u32,4,(8u+r3),4574060u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4574060u);}
r3=LD(u32,4,(8u+r3),4574064u);
r7=(4294967280u+r3);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cbf1;
L45cb7a:steps+=1;
r3=(0u+r3);
L45cb80:steps+=4;
r2=(4294967252u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4574083u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574084u);r4=p;}
{u32 t=4591200u,p=r4-4;ST(u32,4,p,4574090u,4574085u);r4=p;pc=t;goto out;}
L45cb8a:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4574080u;goto out_flags;}goto L45cb80;}
L45cb91:steps+=1;
goto L45cbf1;
L45cb93:steps+=10;
r1=LD(u32,4,(8u+r5),4574099u);
r0=LD(u32,4,(8u+r5),4574102u);
r2=LD(u32,4,(8u+r1),4574105u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574108u);r4=p;}
r0=LD(u32,4,(16u+r5),4574109u);
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4574115u);r4=p;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574119u);r4=p;}
{u32 t=4590880u,p=r4-4;ST(u32,4,p,4574125u,4574120u);r4=p;pc=t;goto out;}
L45cbad:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4574128u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4574130u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4574137u,4574132u);r4=p;pc=t;goto out;}
L45cbb9:steps+=5;
r0=(4294967280u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574140u);r4=p;}
r2=r7;
ST(u32,4,(8u+r5),r0,4574143u);
{u32 t=4585536u,p=r4-4;ST(u32,4,p,4574151u,4574146u);r4=p;pc=t;goto out;}
L45cbc7:steps+=5;
ST(u32,4,(8u+r3),r0,4574151u);
r0=LD(u32,4,(8u+r5),4574154u);
r3=r7;
r1=r6;
{u32 t=4585584u,p=r4-4;ST(u32,4,p,4574166u,4574161u);r4=p;pc=t;goto out;}
L45cbd6:steps+=3;
r7=(16u+r6);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cbf1;
L45cbdd:steps+=1;
r1=(0u+r1);
L45cbe0:steps+=4;
r1=(4294967252u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4574179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574180u);r4=p;}
{u32 t=4591200u,p=r4-4;ST(u32,4,p,4574186u,4574181u);r4=p;pc=t;goto out;}
L45cbea:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4574176u;goto out_flags;}goto L45cbe0;}
L45cbf1:steps+=2;
r3=(4294967252u+r5);
{u32 t=4567040u,p=r4-4;ST(u32,4,p,4574201u,4574196u);r4=p;pc=t;goto out;}
L45cbf9:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4574201u);
ST(u32,4,(0u+X->fs),r1,4574204u);
{u32 x=LD(u32,4,r4,4574211u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4574212u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4574213u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4574214u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4574217u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4574218u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45cc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4574224u:goto L45cc10;
case 4574302u:goto L45cc5e;
case 4574324u:goto L45cc74;
case 4574347u:goto L45cc8b;
default:goto out_flags;}
L45cc10:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4574224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4574230u);r4=p;}
{u32 x=7103832u,p=r4-4;ST(u32,4,p,x,4574232u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4574237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574243u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4574247u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574254u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4574259u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4574265u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4574267u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4574276u);
ST(u32,4,(36u+r4),0u,4574284u);
ST(u8,1,(20u+r4),0u,4574292u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4574302u,4574297u);r4=p;pc=t;goto out;}
L45cc5e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574306u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4574311u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4574324u,4574319u);r4=p;pc=t;goto out;}
L45cc74:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4574324u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4574333u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4574334u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4574347u,4574342u);r4=p;pc=t;goto out;}
L45cc8b:steps+=1;
X->fpc=4574347u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45cc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4574352u:goto L45cc90;
case 4574414u:goto L45ccce;
case 4574428u:goto L45ccdc;
case 4574432u:goto L45cce0;
case 4574440u:goto L45cce8;
case 4574444u:goto L45ccec;
case 4574448u:goto L45ccf0;
case 4574456u:goto L45ccf8;
case 4574468u:goto L45cd04;
case 4574473u:goto L45cd09;
case 4574477u:goto L45cd0d;
case 4574481u:goto L45cd11;
case 4574489u:goto L45cd19;
case 4574500u:goto L45cd24;
case 4574515u:goto L45cd33;
case 4574519u:goto L45cd37;
case 4574521u:goto L45cd39;
case 4574525u:goto L45cd3d;
case 4574529u:goto L45cd41;
case 4574537u:goto L45cd49;
case 4574544u:goto L45cd50;
case 4574548u:goto L45cd54;
case 4574552u:goto L45cd58;
case 4574560u:goto L45cd60;
case 4574563u:goto L45cd63;
case 4574567u:goto L45cd67;
case 4574574u:goto L45cd6e;
case 4574582u:goto L45cd76;
case 4574589u:goto L45cd7d;
case 4574592u:goto L45cd80;
case 4574624u:goto L45cda0;
case 4574658u:goto L45cdc2;
case 4574692u:goto L45cde4;
case 4574702u:goto L45cdee;
case 4574706u:goto L45cdf2;
case 4574714u:goto L45cdfa;
case 4574721u:goto L45ce01;
case 4574734u:goto L45ce0e;
case 4574743u:goto L45ce17;
case 4574746u:goto L45ce1a;
case 4574773u:goto L45ce35;
case 4574785u:goto L45ce41;
case 4574791u:goto L45ce47;
case 4574803u:goto L45ce53;
case 4574822u:goto L45ce66;
case 4574831u:goto L45ce6f;
case 4574861u:goto L45ce8d;
case 4574884u:goto L45cea4;
case 4574905u:goto L45ceb9;
case 4574914u:goto L45cec2;
case 4574928u:goto L45ced0;
case 4574941u:goto L45cedd;
case 4574947u:goto L45cee3;
case 4574955u:goto L45ceeb;
case 4574958u:goto L45ceee;
case 4574968u:goto L45cef8;
case 4574977u:goto L45cf01;
case 4574980u:goto L45cf04;
case 4575003u:goto L45cf1b;
case 4575012u:goto L45cf24;
case 4575015u:goto L45cf27;
case 4575039u:goto L45cf3f;
default:goto out_flags;}
L45cc90:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4574352u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4574355u);r4=p;}
{u32 x=7103784u,p=r4-4;ST(u32,4,p,x,4574357u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4574362u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574368u);r4=p;}
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4574372u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4574379u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4574382u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574383u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4574384u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574385u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4574389u);
ST(u32,4,(4294967280u+r5),r4,4574395u);
r0=(4294967208u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574405u);r4=p;}
ST(u32,4,(4294967204u+r5),r3,4574406u);
{u32 t=4582480u,p=r4-4;ST(u32,4,p,4574414u,4574409u);r4=p;pc=t;goto out;}
L45ccce:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4574414u);
r0=LD(u32,4,(4u+r3),4574421u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cce0;
L45ccdc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45cce8;
L45cce0:steps+=3;
r6=LD(u32,4,(12u+r3),4574432u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L45cce8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45ccf0;
L45ccec:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45ccf8;
L45ccf0:steps+=3;
r1=LD(u32,4,(8u+r3),4574448u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L45ccf8:steps+=4;
r2=67108863u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45cd09;
L45cd04:steps+=1;
{u32 t=4575056u,p=r4-4;ST(u32,4,p,4574473u,4574468u);r4=p;pc=t;goto out;}
L45cd09:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cd11;
L45cd0d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45cd19;
L45cd11:steps+=3;
r1=LD(u32,4,(8u+r3),4574481u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L45cd19:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45ce53;
L45cd24:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=67108863u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45cd37;
L45cd33:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45cd39;
L45cd37:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45cd39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cd41;
L45cd3d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45cd49;
L45cd41:steps+=3;
r1=LD(u32,4,(8u+r3),4574529u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L45cd49:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45cd63;
L45cd50:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cd58;
L45cd54:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45cd60;
L45cd58:steps+=3;
r1=LD(u32,4,(8u+r3),4574552u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L45cd60:steps+=1;
r6=(1u+r1);
L45cd63:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45cd76;
L45cd67:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4574567u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4574574u,4574569u);r4=p;pc=t;goto out;}
L45cd6e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967200u+r5),r0,4574577u);
goto L45cd80;
L45cd76:steps+=2;
r1=r6;
{u32 t=4586016u,p=r4-4;ST(u32,4,p,4574589u,4574584u);r4=p;pc=t;goto out;}
L45cd7d:steps+=1;
ST(u32,4,(4294967200u+r5),r0,4574589u);
L45cd80:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4574592u);
r1=LD(u32,4,(4u+r3),4574596u);
ST(u8,1,(4294967204u+r5),0u,4574599u);
r2=LD(u32,4,(4294967204u+r5),4574603u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4574606u);r4=p;}
r2=LD(u32,4,(4294967204u+r5),4574607u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4574610u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574611u);r4=p;}
ST(u32,4,(4294967196u+r5),r0,4574612u);
r0=LD(u32,4,(12u+r5),4574615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574618u);r4=p;}
{u32 t=4605984u,p=r4-4;ST(u32,4,p,4574624u,4574619u);r4=p;pc=t;goto out;}
L45cda0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967204u+r5),0u,4574627u);
r1=LD(u32,4,(4294967204u+r5),4574631u);
r2=LD(u32,4,(4294967204u+r5),4574634u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4574637u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4574640u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4574641u);r4=p;}
r1=(4294967208u+r5);
r2=1u;
ST(u32,4,(4294967196u+r5),r7,4574650u);
{u32 t=4589296u,p=r4-4;ST(u32,4,p,4574658u,4574653u);r4=p;pc=t;goto out;}
L45cdc2:steps+=13;
r0=LD(u32,4,(8u+r3),4574658u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967204u+r5),0u,4574664u);
r1=LD(u32,4,(4294967204u+r5),4574668u);
r2=LD(u32,4,(4294967204u+r5),4574671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4574674u);r4=p;}
r1=LD(u32,4,(12u+r5),4574675u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4574678u);r4=p;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4574682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574683u);r4=p;}
ST(u32,4,(4294967196u+r5),r7,4574684u);
{u32 t=4605984u,p=r4-4;ST(u32,4,p,4574692u,4574687u);r4=p;pc=t;goto out;}
L45cde4:steps+=4;
r0=LD(u32,4,(4u+r3),4574692u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cdf2;
L45cdee:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L45cdfa;
L45cdf2:steps+=3;
r7=LD(u32,4,(8u+r3),4574706u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L45cdfa:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ce1a;
L45ce01:steps+=5;
r1=LD(u32,4,(4294967204u+r5),4574721u);
r2=LD(u32,4,(8u+r3),4574724u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4574727u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4574728u);r4=p;}
{u32 t=4512688u,p=r4-4;ST(u32,4,p,4574734u,4574729u);r4=p;pc=t;goto out;}
L45ce0e:steps+=3;
r0=LD(u32,4,(4u+r3),4574734u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574737u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4574743u,4574738u);r4=p;pc=t;goto out;}
L45ce17:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ce1a:steps+=9;
r0=LD(u32,4,(4294967200u+r5),4574746u);
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,4574759u);
ST(u32,4,(8u+r3),r7,4574762u);
ST(u32,4,(4u+r3),r0,4574765u);
goto L45ceee;
L45ce35:steps+=4;
r6=LD(u32,4,(4294967200u+r5),4574773u);
r1=LD(u32,4,(4294967196u+r5),4574776u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574779u);r4=p;}
{u32 t=4493856u,p=r4-4;ST(u32,4,p,4574785u,4574780u);r4=p;pc=t;goto out;}
L45ce41:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574785u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4574791u,4574786u);r4=p;pc=t;goto out;}
L45ce47:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4574794u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4574796u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4574803u,4574798u);r4=p;pc=t;goto out;}
L45ce53:steps+=8;
r7=LD(u32,4,(8u+r3),4574803u);
r6=LD(u32,4,(12u+r5),4574806u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4574819u);r4=p;}
if(!cf)goto L45cec2;
L45ce66:steps+=3;
r2=(64u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574825u);r4=p;}
{u32 t=4585648u,p=r4-4;ST(u32,4,p,4574831u,4574826u);r4=p;pc=t;goto out;}
L45ce6f:steps+=10;
ST(u8,1,(4294967292u+r5),3u,4574831u);
r7=LD(u32,4,(8u+r3),4574835u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967208u+r5);
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=1u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4574853u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4566592u,p=r4-4;ST(u32,4,p,4574861u,4574856u);r4=p;pc=t;goto out;}
L45ce8d:steps+=7;
r0=LD(u32,4,(12u+r5),4574861u);
ST(u32,4,(4294967292u+r5),0u,4574864u);
{u32 x=LD(u32,4,(8u+r3),4574871u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4574871u);}
r3=LD(u32,4,(8u+r3),4574875u);
{u32 x=r3,y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4574881u);r4=p;}
goto L45cee3;
L45cea4:steps+=7;
r1=LD(u32,4,(4294967204u+r5),4574884u);
r2=LD(u32,4,(12u+r5),4574887u);
r1=LD(u32,4,(8u+r1),4574890u);
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4574899u);r4=p;}
{u32 t=4493856u,p=r4-4;ST(u32,4,p,4574905u,4574900u);r4=p;pc=t;goto out;}
L45ceb9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4574905u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4574907u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4574914u,4574909u);r4=p;pc=t;goto out;}
L45cec2:steps+=5;
r0=(4294967232u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574917u);r4=p;}
r2=r7;
ST(u32,4,(4294967204u+r5),r0,4574920u);
{u32 t=4585648u,p=r4-4;ST(u32,4,p,4574928u,4574923u);r4=p;pc=t;goto out;}
L45ced0:steps+=4;
ST(u32,4,(8u+r3),r0,4574928u);
r0=LD(u32,4,(4294967204u+r5),4574931u);
r1=r6;
{u32 t=4585952u,p=r4-4;ST(u32,4,p,4574941u,4574936u);r4=p;pc=t;goto out;}
L45cedd:steps+=3;
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574944u);r4=p;}
r0=r6;
L45cee3:steps+=2;
r7=(4294967208u+r5);
{u32 t=4591072u,p=r4-4;ST(u32,4,p,4574955u,4574950u);r4=p;pc=t;goto out;}
L45ceeb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ceee:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(4294967260u+r5),4574963u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45cf04;
L45cef8:steps+=3;
r1=LD(u32,4,(4294967240u+r5),4574968u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4574971u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4574977u,4574972u);r4=p;pc=t;goto out;}
L45cf01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45cf04:steps+=5;
{u32 x=LD(u32,4,(4294967232u+r5),4574980u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),15u,4574983u);
ST(u32,4,(4294967256u+r5),0u,4574990u);
ST(u8,1,(4294967240u+r5),0u,4574997u);
if(cf)goto L45cf27;
L45cf1b:steps+=3;
r2=LD(u32,4,(4294967212u+r5),4575003u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4575006u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4575012u,4575007u);r4=p;pc=t;goto out;}
L45cf24:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45cf27:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4575015u);
ST(u32,4,(0u+X->fs),r1,4575018u);
{u32 x=LD(u32,4,r4,4575025u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4575026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4575027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4575028u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4575029u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4575039u,4575034u);r4=p;pc=t;goto out;}
L45cf3f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4575041u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4575042u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45cf50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4575056u:goto L45cf50;
case 4575134u:goto L45cf9e;
case 4575156u:goto L45cfb4;
case 4575179u:goto L45cfcb;
default:goto out_flags;}
L45cf50:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4575056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4575062u);r4=p;}
{u32 x=7103736u,p=r4-4;ST(u32,4,p,x,4575064u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4575069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575075u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4575079u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575086u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4575091u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4575097u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4575099u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4575108u);
ST(u32,4,(36u+r4),0u,4575116u);
ST(u8,1,(20u+r4),0u,4575124u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4575134u,4575129u);r4=p;pc=t;goto out;}
L45cf9e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575138u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4575143u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4575156u,4575151u);r4=p;pc=t;goto out;}
L45cfb4:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4575156u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575165u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4575166u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4575179u,4575174u);r4=p;pc=t;goto out;}
L45cfcb:steps+=1;
X->fpc=4575179u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45cfd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4575184u:goto L45cfd0;
case 4575206u:goto L45cfe6;
case 4575210u:goto L45cfea;
case 4575220u:goto L45cff4;
case 4575224u:goto L45cff8;
case 4575228u:goto L45cffc;
case 4575236u:goto L45d004;
case 4575248u:goto L45d010;
case 4575253u:goto L45d015;
case 4575257u:goto L45d019;
case 4575261u:goto L45d01d;
case 4575269u:goto L45d025;
case 4575280u:goto L45d030;
case 4575295u:goto L45d03f;
case 4575309u:goto L45d04d;
case 4575315u:goto L45d053;
case 4575319u:goto L45d057;
case 4575323u:goto L45d05b;
case 4575331u:goto L45d063;
case 4575338u:goto L45d06a;
case 4575342u:goto L45d06e;
case 4575346u:goto L45d072;
case 4575354u:goto L45d07a;
case 4575363u:goto L45d083;
case 4575367u:goto L45d087;
case 4575374u:goto L45d08e;
case 4575385u:goto L45d099;
case 4575392u:goto L45d0a0;
case 4575398u:goto L45d0a6;
case 4575424u:goto L45d0c0;
case 4575433u:goto L45d0c9;
case 4575436u:goto L45d0cc;
case 4575450u:goto L45d0da;
case 4575460u:goto L45d0e4;
case 4575473u:goto L45d0f1;
case 4575476u:goto L45d0f4;
case 4575483u:goto L45d0fb;
case 4575487u:goto L45d0ff;
case 4575495u:goto L45d107;
case 4575499u:goto L45d10b;
case 4575505u:goto L45d111;
case 4575508u:goto L45d114;
case 4575542u:goto L45d136;
case 4575563u:goto L45d14b;
case 4575573u:goto L45d155;
case 4575599u:goto L45d16f;
case 4575615u:goto L45d17f;
case 4575616u:goto L45d180;
case 4575629u:goto L45d18d;
case 4575639u:goto L45d197;
case 4575651u:goto L45d1a3;
case 4575663u:goto L45d1af;
case 4575681u:goto L45d1c1;
case 4575684u:goto L45d1c4;
case 4575691u:goto L45d1cb;
case 4575696u:goto L45d1d0;
case 4575710u:goto L45d1de;
default:goto out_flags;}
L45cfd0:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4575187u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4575190u);
r0=LD(u32,4,(4u+r3),4575192u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4575197u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4575198u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4575199u);r4=p;}
ST(u32,4,(20u+r4),r1,4575200u);
if(!zf)goto L45cfea;
L45cfe6:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L45cff4;
L45cfea:steps+=4;
r1=LD(u32,4,(12u+r3),4575210u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L45cff4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cffc;
L45cff8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45d004;
L45cffc:steps+=3;
r1=LD(u32,4,(8u+r3),4575228u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L45d004:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d015;
L45d010:steps+=1;
{u32 t=4575728u,p=r4-4;ST(u32,4,p,4575253u,4575248u);r4=p;pc=t;goto out;}
L45d015:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d01d;
L45d019:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45d025;
L45d01d:steps+=3;
r1=LD(u32,4,(8u+r3),4575261u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L45d025:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d136;
L45d030:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d04d;
L45d03f:steps+=3;
ST(u32,4,(16u+r4),0u,4575295u);
r2=LD(u32,4,(16u+r4),4575303u);
goto L45d053;
L45d04d:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4575311u);
L45d053:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d05b;
L45d057:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45d063;
L45d05b:steps+=3;
r1=LD(u32,4,(8u+r3),4575323u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L45d063:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d083;
L45d06a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d072;
L45d06e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45d07a;
L45d072:steps+=3;
r1=LD(u32,4,(8u+r3),4575346u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L45d07a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4575357u);
r2=r1;
L45d083:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45d099;
L45d087:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4575367u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4575374u,4575369u);r4=p;pc=t;goto out;}
L45d08e:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,4575379u);
goto L45d0a6;
L45d099:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4575392u,4575387u);r4=p;pc=t;goto out;}
L45d0a0:steps+=2;
ST(u32,4,(24u+r4),r0,4575392u);
r2=r0;
L45d0a6:steps+=8;
r5=LD(u32,4,(36u+r4),4575398u);
r1=LD(u32,4,(4u+r3),4575402u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L45d0cc;
L45d0c0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575424u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575425u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575426u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4575427u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4575433u,4575428u);r4=p;pc=t;goto out;}
L45d0c9:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45d0cc:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4575450u,4575445u);r4=p;pc=t;goto out;}
L45d0da:steps+=4;
r1=LD(u32,4,(8u+r3),4575450u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L45d0f4;
L45d0e4:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575464u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4575465u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575466u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575467u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4575473u,4575468u);r4=p;pc=t;goto out;}
L45d0f1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45d0f4:steps+=3;
r0=LD(u32,4,(4u+r3),4575476u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d0ff;
L45d0fb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45d107;
L45d0ff:steps+=3;
r6=LD(u32,4,(8u+r3),4575487u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L45d107:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d114;
L45d10b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575499u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4575505u,4575500u);r4=p;pc=t;goto out;}
L45d111:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45d114:steps+=13;
r0=LD(u32,4,(24u+r4),4575508u);
r2=LD(u32,4,(16u+r4),4575512u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,4575523u);
ST(u32,4,(8u+r3),r2,4575526u);
ST(u32,4,(4u+r3),r0,4575529u);
{u32 x=LD(u32,4,r4,4575532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4575533u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4575534u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4575535u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4575539u);r4+=12;goto out;}
L45d136:steps+=8;
r6=LD(u32,4,(8u+r3),4575542u);
r5=LD(u32,4,(36u+r4),4575545u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L45d197;
L45d14b:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4575573u,4575568u);r4=p;pc=t;goto out;}
L45d155:steps+=8;
r7=LD(u32,4,(8u+r3),4575573u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4575599u,4575594u);r4=p;pc=t;goto out;}
L45d16f:steps+=6;
{u32 x=LD(u32,4,(8u+r3),4575599u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4575599u);}
r3=LD(u32,4,(8u+r3),4575603u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L45d1de;
L45d17f:steps+=1;

L45d180:steps+=5;
r2=LD(u32,4,(20u+r4),4575616u);
ST(u32,4,(0u+r0),r2,4575620u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4575616u;goto out_flags;}goto L45d180;}
L45d18d:steps+=6;
{u32 x=LD(u32,4,r4,4575629u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4575630u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4575631u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4575632u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4575636u);r4+=12;goto out;}
L45d197:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4575651u,4575646u);r4=p;pc=t;goto out;}
L45d1a3:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4575658u);
if(((sf^of)|zf))goto L45d1c4;
L45d1af:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575670u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4575671u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575672u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4575675u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4575681u,4575676u);r4=p;pc=t;goto out;}
L45d1c1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45d1c4:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d1de;
L45d1cb:steps+=1;
goto L45d1d0;
L45d1d0:steps+=5;
r1=LD(u32,4,(20u+r4),4575696u);
ST(u32,4,(0u+r5),r1,4575700u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4575696u;goto out_flags;}goto L45d1d0;}
L45d1de:steps+=6;
{u32 x=LD(u32,4,r4,4575710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4575711u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4575712u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4575713u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4575717u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45d1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4575728u:goto L45d1f0;
case 4575806u:goto L45d23e;
case 4575828u:goto L45d254;
case 4575851u:goto L45d26b;
default:goto out_flags;}
L45d1f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4575728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4575734u);r4=p;}
{u32 x=7103688u,p=r4-4;ST(u32,4,p,x,4575736u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4575741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575747u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4575751u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575758u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4575763u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4575769u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4575771u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4575780u);
ST(u32,4,(36u+r4),0u,4575788u);
ST(u8,1,(20u+r4),0u,4575796u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4575806u,4575801u);r4=p;pc=t;goto out;}
L45d23e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575810u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4575815u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4575828u,4575823u);r4=p;pc=t;goto out;}
L45d254:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4575828u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575837u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4575838u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4575851u,4575846u);r4=p;pc=t;goto out;}
L45d26b:steps+=1;
X->fpc=4575851u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45d270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4575856u:goto L45d270;
case 4575918u:goto L45d2ae;
case 4575932u:goto L45d2bc;
case 4575936u:goto L45d2c0;
case 4575958u:goto L45d2d6;
case 4575962u:goto L45d2da;
case 4575966u:goto L45d2de;
case 4575988u:goto L45d2f4;
case 4576000u:goto L45d300;
case 4576005u:goto L45d305;
case 4576009u:goto L45d309;
case 4576013u:goto L45d30d;
case 4576035u:goto L45d323;
case 4576046u:goto L45d32e;
case 4576061u:goto L45d33d;
case 4576065u:goto L45d341;
case 4576067u:goto L45d343;
case 4576071u:goto L45d347;
case 4576075u:goto L45d34b;
case 4576097u:goto L45d361;
case 4576104u:goto L45d368;
case 4576111u:goto L45d36f;
case 4576116u:goto L45d374;
case 4576120u:goto L45d378;
case 4576127u:goto L45d37f;
case 4576135u:goto L45d387;
case 4576142u:goto L45d38e;
case 4576145u:goto L45d391;
case 4576177u:goto L45d3b1;
case 4576211u:goto L45d3d3;
case 4576245u:goto L45d3f5;
case 4576255u:goto L45d3ff;
case 4576259u:goto L45d403;
case 4576281u:goto L45d419;
case 4576291u:goto L45d423;
case 4576301u:goto L45d42d;
case 4576310u:goto L45d436;
case 4576316u:goto L45d43c;
case 4576343u:goto L45d457;
case 4576356u:goto L45d464;
case 4576362u:goto L45d46a;
case 4576374u:goto L45d476;
case 4576407u:goto L45d497;
case 4576416u:goto L45d4a0;
case 4576460u:goto L45d4cc;
case 4576483u:goto L45d4e3;
case 4576503u:goto L45d4f7;
case 4576512u:goto L45d500;
case 4576526u:goto L45d50e;
case 4576539u:goto L45d51b;
case 4576545u:goto L45d521;
case 4576553u:goto L45d529;
case 4576556u:goto L45d52c;
case 4576564u:goto L45d534;
case 4576588u:goto L45d54c;
default:goto out_flags;}
L45d270:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4575856u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4575859u);r4=p;}
{u32 x=7103640u,p=r4-4;ST(u32,4,p,x,4575861u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4575866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575872u);r4=p;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4575876u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4575883u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4575886u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4575887u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4575888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575889u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4575893u);
ST(u32,4,(4294967280u+r5),r4,4575899u);
r0=(4294967184u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575909u);r4=p;}
ST(u32,4,(4294967180u+r5),r3,4575910u);
{u32 t=4582624u,p=r4-4;ST(u32,4,p,4575918u,4575913u);r4=p;pc=t;goto out;}
L45d2ae:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4575918u);
r1=LD(u32,4,(4u+r3),4575925u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d2c0;
L45d2bc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45d2d6;
L45d2c0:steps+=8;
r2=LD(u32,4,(12u+r3),4575936u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4575946u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4575946u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45d2d6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d2de;
L45d2da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45d2f4;
L45d2de:steps+=8;
r2=LD(u32,4,(8u+r3),4575966u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4575976u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4575976u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45d2f4:steps+=4;
r2=48806446u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d305;
L45d300:steps+=1;
{u32 t=4576608u,p=r4-4;ST(u32,4,p,4576005u,4576000u);r4=p;pc=t;goto out;}
L45d305:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d30d;
L45d309:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45d323;
L45d30d:steps+=8;
r2=LD(u32,4,(8u+r3),4576013u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4576023u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4576023u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45d323:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d476;
L45d32e:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=48806446u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d341;
L45d33d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45d343;
L45d341:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45d343:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d34b;
L45d347:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45d361;
L45d34b:steps+=8;
r2=LD(u32,4,(8u+r3),4576075u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4576085u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4576085u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45d361:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d374;
L45d368:steps+=2;
r1=r3;
{u32 t=4562960u,p=r4-4;ST(u32,4,p,4576111u,4576106u);r4=p;pc=t;goto out;}
L45d36f:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45d374:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45d387;
L45d378:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4576120u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4576127u,4576122u);r4=p;pc=t;goto out;}
L45d37f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967176u+r5),r0,4576130u);
goto L45d391;
L45d387:steps+=2;
r1=r6;
{u32 t=4585824u,p=r4-4;ST(u32,4,p,4576142u,4576137u);r4=p;pc=t;goto out;}
L45d38e:steps+=1;
ST(u32,4,(4294967176u+r5),r0,4576142u);
L45d391:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4576145u);
r1=LD(u32,4,(4u+r3),4576149u);
ST(u8,1,(4294967180u+r5),0u,4576152u);
r2=LD(u32,4,(4294967180u+r5),4576156u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4576159u);r4=p;}
r2=LD(u32,4,(4294967180u+r5),4576160u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4576163u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576164u);r4=p;}
ST(u32,4,(4294967172u+r5),r0,4576165u);
r0=LD(u32,4,(12u+r5),4576168u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576171u);r4=p;}
{u32 t=4606144u,p=r4-4;ST(u32,4,p,4576177u,4576172u);r4=p;pc=t;goto out;}
L45d3b1:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967180u+r5),0u,4576180u);
r1=LD(u32,4,(4294967180u+r5),4576184u);
r2=LD(u32,4,(4294967180u+r5),4576187u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4576190u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4576193u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4576194u);r4=p;}
r1=(4294967184u+r5);
r2=1u;
ST(u32,4,(4294967172u+r5),r7,4576203u);
{u32 t=4589456u,p=r4-4;ST(u32,4,p,4576211u,4576206u);r4=p;pc=t;goto out;}
L45d3d3:steps+=13;
r0=LD(u32,4,(8u+r3),4576211u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967180u+r5),0u,4576217u);
r1=LD(u32,4,(4294967180u+r5),4576221u);
r2=LD(u32,4,(4294967180u+r5),4576224u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4576227u);r4=p;}
r1=LD(u32,4,(12u+r5),4576228u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4576231u);r4=p;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4576235u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576236u);r4=p;}
ST(u32,4,(4294967172u+r5),r7,4576237u);
{u32 t=4606144u,p=r4-4;ST(u32,4,p,4576245u,4576240u);r4=p;pc=t;goto out;}
L45d3f5:steps+=4;
r1=LD(u32,4,(4u+r3),4576245u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d403;
L45d3ff:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45d419;
L45d403:steps+=8;
r2=LD(u32,4,(8u+r3),4576259u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4576269u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4576269u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45d419:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967180u+r5),r0,4576286u);
if(zf)goto L45d43c;
L45d423:steps+=3;
r7=LD(u32,4,(8u+r3),4576291u);
r0=r1;
{u32 t=4572624u,p=r4-4;ST(u32,4,p,4576301u,4576296u);r4=p;pc=t;goto out;}
L45d42d:steps+=3;
r0=LD(u32,4,(4u+r3),4576301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576304u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4576310u,4576305u);r4=p;pc=t;goto out;}
L45d436:steps+=2;
r0=LD(u32,4,(4294967180u+r5),4576310u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45d43c:steps+=9;
r1=LD(u32,4,(4294967176u+r5),4576316u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),r6,4576329u);
ST(u32,4,(8u+r3),r0,4576332u);
ST(u32,4,(4u+r3),r1,4576335u);
goto L45d52c;
L45d457:steps+=4;
r6=LD(u32,4,(4294967176u+r5),4576343u);
r7=LD(u32,4,(4294967172u+r5),4576346u);
r0=r6;
{u32 t=4572624u,p=r4-4;ST(u32,4,p,4576356u,4576351u);r4=p;pc=t;goto out;}
L45d464:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4576356u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4576362u,4576357u);r4=p;pc=t;goto out;}
L45d46a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4576365u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4576367u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4576374u,4576369u);r4=p;pc=t;goto out;}
L45d476:steps+=13;
r7=LD(u32,4,(8u+r3),4576374u);
r6=LD(u32,4,(12u+r5),4576377u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4576389u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4576389u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4576404u);r4=p;}
if(!cf)goto L45d500;
L45d497:steps+=3;
r2=(88u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4576410u);r4=p;}
{u32 t=4585696u,p=r4-4;ST(u32,4,p,4576416u,4576411u);r4=p;pc=t;goto out;}
L45d4a0:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4576416u);
r7=LD(u32,4,(8u+r3),4576420u);
r2=(4294967184u+r5);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4576430u);r4=p;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4576436u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4576436u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4567104u,p=r4-4;ST(u32,4,p,4576460u,4576455u);r4=p;pc=t;goto out;}
L45d4cc:steps+=7;
r0=LD(u32,4,(12u+r5),4576460u);
ST(u32,4,(4294967292u+r5),0u,4576463u);
{u32 x=LD(u32,4,(8u+r3),4576470u),y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4576470u);}
r3=LD(u32,4,(8u+r3),4576474u);
{u32 x=r3,y=(4294967208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4576480u);r4=p;}
goto L45d521;
L45d4e3:steps+=6;
r1=LD(u32,4,(4294967180u+r5),4576483u);
r7=LD(u32,4,(8u+r1),4576486u);
r0=LD(u32,4,(12u+r5),4576489u);
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4572624u,p=r4-4;ST(u32,4,p,4576503u,4576498u);r4=p;pc=t;goto out;}
L45d4f7:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4576503u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4576505u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4576512u,4576507u);r4=p;pc=t;goto out;}
L45d500:steps+=5;
r0=(4294967208u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576515u);r4=p;}
r2=r7;
ST(u32,4,(4294967180u+r5),r0,4576518u);
{u32 t=4585696u,p=r4-4;ST(u32,4,p,4576526u,4576521u);r4=p;pc=t;goto out;}
L45d50e:steps+=4;
ST(u32,4,(8u+r3),r0,4576526u);
r0=LD(u32,4,(4294967180u+r5),4576529u);
r1=r6;
{u32 t=4585744u,p=r4-4;ST(u32,4,p,4576539u,4576534u);r4=p;pc=t;goto out;}
L45d51b:steps+=3;
r2=(88u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4576542u);r4=p;}
r0=r6;
L45d521:steps+=2;
r7=(4294967184u+r5);
{u32 t=4590800u,p=r4-4;ST(u32,4,p,4576553u,4576548u);r4=p;pc=t;goto out;}
L45d529:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45d52c:steps+=2;
r6=(4294967184u+r5);
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4576564u,4576559u);r4=p;pc=t;goto out;}
L45d534:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4576564u);
ST(u32,4,(0u+X->fs),r1,4576567u);
{u32 x=LD(u32,4,r4,4576574u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4576575u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4576576u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4576577u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4576578u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4576588u,4576583u);r4=p;pc=t;goto out;}
L45d54c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4576590u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4576591u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45d560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4576608u:goto L45d560;
case 4576680u:goto L45d5a8;
case 4576702u:goto L45d5be;
case 4576725u:goto L45d5d5;
default:goto out_flags;}
L45d560:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4576608u);r4=p;}
{u32 x=7103592u,p=r4-4;ST(u32,4,p,x,4576610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4576615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576621u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4576625u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576632u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4576637u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4576643u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4576645u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4576654u);
ST(u32,4,(32u+r4),0u,4576662u);
ST(u8,1,(16u+r4),0u,4576670u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4576680u,4576675u);r4=p;pc=t;goto out;}
L45d5a8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576684u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4576689u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4576702u,4576697u);r4=p;pc=t;goto out;}
L45d5be:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4576702u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4576711u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4576712u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4576725u,4576720u);r4=p;pc=t;goto out;}
L45d5d5:steps+=1;
X->fpc=4576725u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45d5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4576736u:goto L45d5e0;
case 4576755u:goto L45d5f3;
case 4576759u:goto L45d5f7;
case 4576764u:goto L45d5fc;
case 4576772u:goto L45d604;
case 4576783u:goto L45d60f;
case 4576787u:goto L45d613;
case 4576792u:goto L45d618;
case 4576798u:goto L45d61e;
case 4576812u:goto L45d62c;
case 4576864u:goto L45d660;
case 4576868u:goto L45d664;
case 4576874u:goto L45d66a;
case 4576879u:goto L45d66f;
case 4576885u:goto L45d675;
case 4576894u:goto L45d67e;
case 4576907u:goto L45d68b;
case 4576917u:goto L45d695;
default:goto out_flags;}
L45d5e0:steps+=9;
r0=LD(u32,4,(4u+r7),4576736u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4576742u);r4=p;}
r3=LD(u32,4,(24u+r4),4576743u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4576749u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4576750u);r4=p;}
r6=LD(u32,4,(0u+r0),4576751u);
if(zf)goto L45d5f7;
L45d5f3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d5fc;
L45d5f7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4576764u,4576759u);r4=p;pc=t;goto out;}
L45d5fc:steps+=3;
r5=LD(u32,4,(36u+r4),4576764u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d660;
L45d604:steps+=4;
r0=LD(u32,4,(40u+r4),4576772u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4576778u);
if(zf)goto L45d613;
L45d60f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d618;
L45d613:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4576792u,4576787u);r4=p;pc=t;goto out;}
L45d618:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4576792u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d660;
L45d61e:steps+=5;
r1=LD(u32,4,(4u+r7),4576798u);
r2=LD(u32,4,(4u+r1),4576801u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4576804u);r4=p;}
r1=r7;
{u32 t=5526048u,p=r4-4;ST(u32,4,p,4576812u,4576807u);r4=p;pc=t;goto out;}
L45d62c:steps+=17;
r0=LD(u32,4,(4u+r7),4576812u);
ST(u32,4,(4u+r0),r0,4576815u);
r0=LD(u32,4,(4u+r7),4576818u);
ST(u32,4,(8u+r7),0u,4576821u);
ST(u32,4,(0u+r0),r0,4576828u);
r0=LD(u32,4,(4u+r7),4576830u);
ST(u32,4,(8u+r0),r0,4576833u);
r0=LD(u32,4,(4u+r7),4576836u);
r1=LD(u32,4,(0u+r0),4576839u);
r0=LD(u32,4,(28u+r4),4576841u);
ST(u32,4,(4u+r0),r1,4576845u);
ST(u32,4,(0u+r0),r7,4576848u);
{u32 x=LD(u32,4,r4,4576850u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4576851u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4576852u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4576856u);r4+=24;goto out;}
L45d660:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d66a;
L45d664:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4576868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d66f;
L45d66a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4576879u,4576874u);r4=p;pc=t;goto out;}
L45d66f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4576879u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d695;
L45d675:steps+=2;
r6=(32u+r4);
{u32 t=5530128u,p=r4-4;ST(u32,4,p,4576894u,4576889u);r4=p;pc=t;goto out;}
L45d67e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4576894u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4576895u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4576900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4576901u);r4=p;}
{u32 t=4583184u,p=r4-4;ST(u32,4,p,4576907u,4576902u);r4=p;pc=t;goto out;}
L45d68b:steps+=3;
r5=LD(u32,4,(36u+r4),4576907u);
r3=LD(u32,4,(32u+r4),4576911u);
{if(steps>=X->end){pc=4576864u;goto out_flags;}goto L45d660;}
L45d695:steps+=8;
r0=LD(u32,4,(28u+r4),4576917u);
{u32 x=LD(u32,4,r4,4576921u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4576922u);
{u32 x=LD(u32,4,r4,4576925u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4576926u);
{u32 x=LD(u32,4,r4,4576928u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4576932u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45d6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4576944u:goto L45d6b0;
case 4576964u:goto L45d6c4;
case 4576980u:goto L45d6d4;
case 4576987u:goto L45d6db;
case 4576992u:goto L45d6e0;
case 4576994u:goto L45d6e2;
case 4577003u:goto L45d6eb;
case 4577009u:goto L45d6f1;
case 4577011u:goto L45d6f3;
case 4577017u:goto L45d6f9;
case 4577022u:goto L45d6fe;
case 4577025u:goto L45d701;
case 4577033u:goto L45d709;
case 4577040u:goto L45d710;
case 4577044u:goto L45d714;
case 4577051u:goto L45d71b;
case 4577053u:goto L45d71d;
case 4577058u:goto L45d722;
case 4577064u:goto L45d728;
case 4577070u:goto L45d72e;
case 4577077u:goto L45d735;
default:goto out_flags;}
L45d6b0:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r0),4576947u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4576950u);r4=p;}
r6=LD(u32,4,(4u+r0),4576951u);
{u32 x=LD(u8,1,(41u+r6),4576954u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,4576958u);
if(!zf)goto L45d735;
L45d6c4:steps+=7;
r2=LD(u32,4,(24u+r1),4576964u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4576967u);r4=p;}
r3=LD(u32,4,(20u+r1),4576968u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4576971u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4576972u);r4=p;}
ST(u32,4,(20u+r4),r2,4576973u);
r5=(4u+r1);
L45d6d4:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4576980u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45d6e0;
L45d6db:steps+=2;
r2=LD(u32,4,(0u+r5),4576987u);
goto L45d6e2;
L45d6e0:steps+=1;
r2=r5;
L45d6e2:steps+=4;
r7=LD(u32,4,(32u+r6),4576994u);
r0=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d6eb;
L45d6eb:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L45d6f3;
L45d6f1:steps+=1;
r1=r3;
L45d6f3:steps+=2;
{u32 x=LD(u32,4,(36u+r6),4577011u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45d6fe;
L45d6f9:steps+=2;
r0=LD(u32,4,(16u+r6),4577017u);
goto L45d701;
L45d6fe:steps+=1;
r0=(16u+r6);
L45d701:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4577025u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4577026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577027u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4577033u,4577028u);r4=p;pc=t;goto out;}
L45d709:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d71b;
L45d710:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45d71d;
L45d714:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L45d71b:steps+=1;
if(!(sf^of))goto L45d722;
L45d71d:steps+=2;
r6=LD(u32,4,(8u+r6),4577053u);
goto L45d728;
L45d722:steps+=2;
ST(u32,4,(16u+r4),r6,4577058u);
r6=LD(u32,4,(0u+r6),4577062u);
L45d728:steps+=2;
{u32 x=LD(u8,1,(41u+r6),4577064u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4576980u;goto out_flags;}goto L45d6d4;}
L45d72e:steps+=4;
r0=LD(u32,4,(16u+r4),4577070u);
{u32 x=LD(u32,4,r4,4577074u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4577075u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4577076u);r4+=4;r3=x;}
L45d735:steps+=3;
{u32 x=LD(u32,4,r4,4577077u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4577081u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45d740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4577088u:goto L45d740;
case 4577104u:goto L45d750;
case 4577107u:goto L45d753;
case 4577125u:goto L45d765;
case 4577136u:goto L45d770;
case 4577143u:goto L45d777;
case 4577153u:goto L45d781;
default:goto out_flags;}
L45d740:steps+=6;
r0=LD(u32,4,(8u+r1),4577088u);
r2=LD(u32,4,(0u+r0),4577091u);
ST(u32,4,(8u+r1),r2,4577093u);
r2=LD(u32,4,(0u+r0),4577096u);
{u32 x=LD(u8,1,(41u+r2),4577098u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d753;
L45d750:steps+=1;
ST(u32,4,(4u+r2),r1,4577104u);
L45d753:steps+=6;
r2=LD(u32,4,(4u+r1),4577107u);
ST(u32,4,(4u+r0),r2,4577110u);
r2=LD(u32,4,(4u+r4),4577113u);
r2=LD(u32,4,(4u+r2),4577117u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4577120u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d770;
L45d765:steps+=4;
ST(u32,4,(4u+r2),r0,4577125u);
ST(u32,4,(0u+r0),r1,4577128u);
ST(u32,4,(4u+r1),r0,4577130u);
{pc=LD(u32,4,r4,4577133u);r4+=8;goto out;}
L45d770:steps+=3;
r2=LD(u32,4,(4u+r1),4577136u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4577139u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d781;
L45d777:steps+=4;
ST(u32,4,(0u+r2),r0,4577143u);
ST(u32,4,(0u+r0),r1,4577145u);
ST(u32,4,(4u+r1),r0,4577147u);
{pc=LD(u32,4,r4,4577150u);r4+=8;goto out;}
L45d781:steps+=4;
ST(u32,4,(8u+r2),r0,4577153u);
ST(u32,4,(0u+r0),r1,4577156u);
ST(u32,4,(4u+r1),r0,4577158u);
{pc=LD(u32,4,r4,4577161u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45d790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4577168u:goto L45d790;
case 4577221u:goto L45d7c5;
case 4577245u:goto L45d7dd;
case 4577290u:goto L45d80a;
case 4577296u:goto L45d810;
case 4577318u:goto L45d826;
case 4577327u:goto L45d82f;
case 4577339u:goto L45d83b;
default:goto out_flags;}
L45d790:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4577168u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4577171u);r4=p;}
{u32 x=7069681u,p=r4-4;ST(u32,4,p,x,4577173u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4577178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577184u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4577188u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4577189u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4577190u);r4=p;}
r0=LD(u32,4,(7721152u),4577191u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577198u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4577202u);
ST(u32,4,(4294967280u+r5),r4,4577208u);
r1=1u;
{u32 t=4585280u,p=r4-4;ST(u32,4,p,4577221u,4577216u);r4=p;pc=t;goto out;}
L45d7c5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4577225u);
ST(u32,4,(4294967276u+r5),r6,4577228u);
ST(u32,4,(4294967272u+r5),r6,4577231u);
ST(u32,4,(4294967268u+r5),r6,4577234u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4577239u);
if(zf)goto L45d810;
L45d7dd:steps+=15;
r0=LD(u32,4,(8u+r5),4577245u);
r1=LD(u32,4,(12u+r5),4577248u);
r2=LD(u32,4,(16u+r5),4577251u);
ST(u32,4,(0u+r6),r0,4577254u);
r0=LD(u32,4,(20u+r5),4577256u);
ST(u32,4,(4u+r6),r1,4577259u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4577262u);r4=p;}
r1=(12u+r6);
ST(u32,4,(8u+r6),r2,4577267u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4577270u);r4=p;}
ST(u32,4,(24u+r1),15u,4577271u);
ST(u32,4,(20u+r1),r3,4577278u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577281u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4577282u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4577290u,4577285u);r4=p;pc=t;goto out;}
L45d80a:steps+=2;
ST(u8,1,(40u+r6),((r3>>0)&255u),4577290u);
ST(u8,1,(41u+r6),((r3>>0)&255u),4577293u);
L45d810:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4577298u);
ST(u32,4,(0u+X->fs),r1,4577301u);
{u32 x=LD(u32,4,r4,4577308u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4577309u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4577310u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4577311u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4577314u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4577315u);r4+=20;goto out;}
L45d826:steps+=3;
r1=LD(u32,4,(4294967276u+r5),4577318u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4577321u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4577327u,4577322u);r4=p;pc=t;goto out;}
L45d82f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4577332u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4577333u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4577339u,4577334u);r4=p;pc=t;goto out;}
L45d83b:steps+=1;
X->fpc=4577339u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45d840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4577344u:goto L45d840;
case 4577406u:goto L45d87e;
case 4577420u:goto L45d88c;
case 4577424u:goto L45d890;
case 4577432u:goto L45d898;
case 4577436u:goto L45d89c;
case 4577440u:goto L45d8a0;
case 4577448u:goto L45d8a8;
case 4577460u:goto L45d8b4;
case 4577465u:goto L45d8b9;
case 4577469u:goto L45d8bd;
case 4577473u:goto L45d8c1;
case 4577481u:goto L45d8c9;
case 4577492u:goto L45d8d4;
case 4577507u:goto L45d8e3;
case 4577511u:goto L45d8e7;
case 4577513u:goto L45d8e9;
case 4577517u:goto L45d8ed;
case 4577521u:goto L45d8f1;
case 4577529u:goto L45d8f9;
case 4577536u:goto L45d900;
case 4577540u:goto L45d904;
case 4577544u:goto L45d908;
case 4577552u:goto L45d910;
case 4577555u:goto L45d913;
case 4577559u:goto L45d917;
case 4577566u:goto L45d91e;
case 4577574u:goto L45d926;
case 4577581u:goto L45d92d;
case 4577584u:goto L45d930;
case 4577616u:goto L45d950;
case 4577650u:goto L45d972;
case 4577684u:goto L45d994;
case 4577694u:goto L45d99e;
case 4577698u:goto L45d9a2;
case 4577706u:goto L45d9aa;
case 4577713u:goto L45d9b1;
case 4577726u:goto L45d9be;
case 4577735u:goto L45d9c7;
case 4577738u:goto L45d9ca;
case 4577765u:goto L45d9e5;
case 4577777u:goto L45d9f1;
case 4577783u:goto L45d9f7;
case 4577795u:goto L45da03;
case 4577814u:goto L45da16;
case 4577823u:goto L45da1f;
case 4577853u:goto L45da3d;
case 4577876u:goto L45da54;
case 4577897u:goto L45da69;
case 4577906u:goto L45da72;
case 4577920u:goto L45da80;
case 4577933u:goto L45da8d;
case 4577939u:goto L45da93;
case 4577947u:goto L45da9b;
case 4577950u:goto L45da9e;
case 4577960u:goto L45daa8;
case 4577969u:goto L45dab1;
case 4577972u:goto L45dab4;
case 4577995u:goto L45dacb;
case 4578004u:goto L45dad4;
case 4578007u:goto L45dad7;
case 4578031u:goto L45daef;
default:goto out_flags;}
L45d840:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4577344u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4577347u);r4=p;}
{u32 x=7103544u,p=r4-4;ST(u32,4,p,x,4577349u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4577354u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577360u);r4=p;}
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4577364u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4577371u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4577374u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4577375u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4577376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577377u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4577381u);
ST(u32,4,(4294967280u+r5),r4,4577387u);
r0=(4294967208u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577397u);r4=p;}
ST(u32,4,(4294967204u+r5),r3,4577398u);
{u32 t=4582784u,p=r4-4;ST(u32,4,p,4577406u,4577401u);r4=p;pc=t;goto out;}
L45d87e:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4577406u);
r0=LD(u32,4,(4u+r3),4577413u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d890;
L45d88c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45d898;
L45d890:steps+=3;
r6=LD(u32,4,(12u+r3),4577424u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L45d898:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d8a0;
L45d89c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45d8a8;
L45d8a0:steps+=3;
r1=LD(u32,4,(8u+r3),4577440u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L45d8a8:steps+=4;
r2=67108863u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d8b9;
L45d8b4:steps+=1;
{u32 t=4578048u,p=r4-4;ST(u32,4,p,4577465u,4577460u);r4=p;pc=t;goto out;}
L45d8b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d8c1;
L45d8bd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45d8c9;
L45d8c1:steps+=3;
r1=LD(u32,4,(8u+r3),4577473u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L45d8c9:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45da03;
L45d8d4:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=67108863u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d8e7;
L45d8e3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45d8e9;
L45d8e7:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45d8e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d8f1;
L45d8ed:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45d8f9;
L45d8f1:steps+=3;
r1=LD(u32,4,(8u+r3),4577521u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L45d8f9:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d913;
L45d900:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d908;
L45d904:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45d910;
L45d908:steps+=3;
r1=LD(u32,4,(8u+r3),4577544u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L45d910:steps+=1;
r6=(1u+r1);
L45d913:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45d926;
L45d917:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4577559u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4577566u,4577561u);r4=p;pc=t;goto out;}
L45d91e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967200u+r5),r0,4577569u);
goto L45d930;
L45d926:steps+=2;
r1=r6;
{u32 t=4586016u,p=r4-4;ST(u32,4,p,4577581u,4577576u);r4=p;pc=t;goto out;}
L45d92d:steps+=1;
ST(u32,4,(4294967200u+r5),r0,4577581u);
L45d930:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4577584u);
r1=LD(u32,4,(4u+r3),4577588u);
ST(u8,1,(4294967204u+r5),0u,4577591u);
r2=LD(u32,4,(4294967204u+r5),4577595u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4577598u);r4=p;}
r2=LD(u32,4,(4294967204u+r5),4577599u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4577602u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577603u);r4=p;}
ST(u32,4,(4294967196u+r5),r0,4577604u);
r0=LD(u32,4,(12u+r5),4577607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577610u);r4=p;}
{u32 t=4606304u,p=r4-4;ST(u32,4,p,4577616u,4577611u);r4=p;pc=t;goto out;}
L45d950:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967204u+r5),0u,4577619u);
r1=LD(u32,4,(4294967204u+r5),4577623u);
r2=LD(u32,4,(4294967204u+r5),4577626u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4577629u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4577632u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4577633u);r4=p;}
r1=(4294967208u+r5);
r2=1u;
ST(u32,4,(4294967196u+r5),r7,4577642u);
{u32 t=4589616u,p=r4-4;ST(u32,4,p,4577650u,4577645u);r4=p;pc=t;goto out;}
L45d972:steps+=13;
r0=LD(u32,4,(8u+r3),4577650u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967204u+r5),0u,4577656u);
r1=LD(u32,4,(4294967204u+r5),4577660u);
r2=LD(u32,4,(4294967204u+r5),4577663u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4577666u);r4=p;}
r1=LD(u32,4,(12u+r5),4577667u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4577670u);r4=p;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4577674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577675u);r4=p;}
ST(u32,4,(4294967196u+r5),r7,4577676u);
{u32 t=4606304u,p=r4-4;ST(u32,4,p,4577684u,4577679u);r4=p;pc=t;goto out;}
L45d994:steps+=4;
r0=LD(u32,4,(4u+r3),4577684u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d9a2;
L45d99e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L45d9aa;
L45d9a2:steps+=3;
r7=LD(u32,4,(8u+r3),4577698u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L45d9aa:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d9ca;
L45d9b1:steps+=5;
r1=LD(u32,4,(4294967204u+r5),4577713u);
r2=LD(u32,4,(8u+r3),4577716u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4577719u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4577720u);r4=p;}
{u32 t=4512688u,p=r4-4;ST(u32,4,p,4577726u,4577721u);r4=p;pc=t;goto out;}
L45d9be:steps+=3;
r0=LD(u32,4,(4u+r3),4577726u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577729u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4577735u,4577730u);r4=p;pc=t;goto out;}
L45d9c7:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45d9ca:steps+=9;
r0=LD(u32,4,(4294967200u+r5),4577738u);
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,4577751u);
ST(u32,4,(8u+r3),r7,4577754u);
ST(u32,4,(4u+r3),r0,4577757u);
goto L45da9e;
L45d9e5:steps+=4;
r6=LD(u32,4,(4294967200u+r5),4577765u);
r1=LD(u32,4,(4294967196u+r5),4577768u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4577771u);r4=p;}
{u32 t=4493856u,p=r4-4;ST(u32,4,p,4577777u,4577772u);r4=p;pc=t;goto out;}
L45d9f1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4577777u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4577783u,4577778u);r4=p;pc=t;goto out;}
L45d9f7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4577786u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4577788u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4577795u,4577790u);r4=p;pc=t;goto out;}
L45da03:steps+=8;
r7=LD(u32,4,(8u+r3),4577795u);
r6=LD(u32,4,(12u+r5),4577798u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4577811u);r4=p;}
if(!cf)goto L45da72;
L45da16:steps+=3;
r2=(64u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4577817u);r4=p;}
{u32 t=4585904u,p=r4-4;ST(u32,4,p,4577823u,4577818u);r4=p;pc=t;goto out;}
L45da1f:steps+=10;
ST(u8,1,(4294967292u+r5),3u,4577823u);
r7=LD(u32,4,(8u+r3),4577827u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967208u+r5);
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=1u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4577845u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4567792u,p=r4-4;ST(u32,4,p,4577853u,4577848u);r4=p;pc=t;goto out;}
L45da3d:steps+=7;
r0=LD(u32,4,(12u+r5),4577853u);
ST(u32,4,(4294967292u+r5),0u,4577856u);
{u32 x=LD(u32,4,(8u+r3),4577863u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4577863u);}
r3=LD(u32,4,(8u+r3),4577867u);
{u32 x=r3,y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4577873u);r4=p;}
goto L45da93;
L45da54:steps+=7;
r1=LD(u32,4,(4294967204u+r5),4577876u);
r2=LD(u32,4,(12u+r5),4577879u);
r1=LD(u32,4,(8u+r1),4577882u);
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4577891u);r4=p;}
{u32 t=4493856u,p=r4-4;ST(u32,4,p,4577897u,4577892u);r4=p;pc=t;goto out;}
L45da69:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4577897u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4577899u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4577906u,4577901u);r4=p;pc=t;goto out;}
L45da72:steps+=5;
r0=(4294967232u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577909u);r4=p;}
r2=r7;
ST(u32,4,(4294967204u+r5),r0,4577912u);
{u32 t=4585904u,p=r4-4;ST(u32,4,p,4577920u,4577915u);r4=p;pc=t;goto out;}
L45da80:steps+=4;
ST(u32,4,(8u+r3),r0,4577920u);
r0=LD(u32,4,(4294967204u+r5),4577923u);
r1=r6;
{u32 t=4585952u,p=r4-4;ST(u32,4,p,4577933u,4577928u);r4=p;pc=t;goto out;}
L45da8d:steps+=3;
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577936u);r4=p;}
r0=r6;
L45da93:steps+=2;
r7=(4294967208u+r5);
{u32 t=4591072u,p=r4-4;ST(u32,4,p,4577947u,4577942u);r4=p;pc=t;goto out;}
L45da9b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45da9e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(4294967260u+r5),4577955u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45dab4;
L45daa8:steps+=3;
r1=LD(u32,4,(4294967240u+r5),4577960u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4577963u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4577969u,4577964u);r4=p;pc=t;goto out;}
L45dab1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45dab4:steps+=5;
{u32 x=LD(u32,4,(4294967232u+r5),4577972u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),15u,4577975u);
ST(u32,4,(4294967256u+r5),0u,4577982u);
ST(u8,1,(4294967240u+r5),0u,4577989u);
if(cf)goto L45dad7;
L45dacb:steps+=3;
r2=LD(u32,4,(4294967212u+r5),4577995u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4577998u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4578004u,4577999u);r4=p;pc=t;goto out;}
L45dad4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45dad7:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4578007u);
ST(u32,4,(0u+X->fs),r1,4578010u);
{u32 x=LD(u32,4,r4,4578017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4578018u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4578019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4578020u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4578021u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4578031u,4578026u);r4=p;pc=t;goto out;}
L45daef:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4578033u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4578034u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45db00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4578048u:goto L45db00;
case 4578120u:goto L45db48;
case 4578142u:goto L45db5e;
case 4578165u:goto L45db75;
default:goto out_flags;}
L45db00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4578048u);r4=p;}
{u32 x=7103496u,p=r4-4;ST(u32,4,p,x,4578050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4578055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578061u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4578065u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578072u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4578077u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4578083u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4578085u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4578094u);
ST(u32,4,(32u+r4),0u,4578102u);
ST(u8,1,(16u+r4),0u,4578110u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4578120u,4578115u);r4=p;pc=t;goto out;}
L45db48:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578124u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4578129u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4578142u,4578137u);r4=p;pc=t;goto out;}
L45db5e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4578142u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4578151u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4578152u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4578165u,4578160u);r4=p;pc=t;goto out;}
L45db75:steps+=1;
X->fpc=4578165u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45db80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4578176u:goto L45db80;
case 4578257u:goto L45dbd1;
case 4578279u:goto L45dbe7;
case 4578283u:goto L45dbeb;
case 4578307u:goto L45dc03;
case 4578311u:goto L45dc07;
case 4578315u:goto L45dc0b;
case 4578337u:goto L45dc21;
case 4578349u:goto L45dc2d;
case 4578354u:goto L45dc32;
case 4578358u:goto L45dc36;
case 4578362u:goto L45dc3a;
case 4578384u:goto L45dc50;
case 4578395u:goto L45dc5b;
case 4578410u:goto L45dc6a;
case 4578417u:goto L45dc71;
case 4578422u:goto L45dc76;
case 4578426u:goto L45dc7a;
case 4578430u:goto L45dc7e;
case 4578452u:goto L45dc94;
case 4578459u:goto L45dc9b;
case 4578466u:goto L45dca2;
case 4578474u:goto L45dcaa;
case 4578478u:goto L45dcae;
case 4578484u:goto L45dcb4;
case 4578494u:goto L45dcbe;
case 4578501u:goto L45dcc5;
case 4578506u:goto L45dcca;
case 4578537u:goto L45dce9;
case 4578571u:goto L45dd0b;
case 4578604u:goto L45dd2c;
case 4578614u:goto L45dd36;
case 4578618u:goto L45dd3a;
case 4578640u:goto L45dd50;
case 4578644u:goto L45dd54;
case 4578658u:goto L45dd62;
case 4578670u:goto L45dd6e;
case 4578676u:goto L45dd74;
case 4578706u:goto L45dd92;
case 4578723u:goto L45dda3;
case 4578732u:goto L45ddac;
case 4578744u:goto L45ddb8;
case 4578777u:goto L45ddd9;
case 4578786u:goto L45dde2;
case 4578830u:goto L45de0e;
case 4578852u:goto L45de24;
case 4578876u:goto L45de3c;
case 4578888u:goto L45de48;
case 4578902u:goto L45de56;
case 4578931u:goto L45de73;
case 4578939u:goto L45de7b;
case 4578947u:goto L45de83;
case 4578953u:goto L45de89;
case 4578962u:goto L45de92;
case 4578965u:goto L45de95;
case 4578989u:goto L45dead;
default:goto out_flags;}
L45db80:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4578176u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4578179u);r4=p;}
{u32 x=7103448u,p=r4-4;ST(u32,4,p,x,4578181u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4578186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578192u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4578196u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4578203u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4578206u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4578207u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4578208u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578209u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4578213u);
ST(u32,4,(4294967280u+r5),r4,4578219u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4578222u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4578230u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4578231u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967236u+r5),r3,4578235u);
ST(u32,4,(4294967264u+r5),15u,4578238u);
ST(u32,4,(4294967260u+r5),r7,4578245u);
ST(u8,1,(4294967244u+r5),0u,4578248u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4578257u,4578252u);r4=p;pc=t;goto out;}
L45dbd1:steps+=8;
r0=LD(u32,4,(28u+r6),4578257u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4578260u)))<<0)&255u);
ST(u32,4,(4294967268u+r5),r0,4578263u);
ST(u8,1,(4294967272u+r5),((r1>>0)&255u),4578266u);
ST(u32,4,(4294967292u+r5),r7,4578269u);
r1=LD(u32,4,(4u+r3),4578272u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45dbeb;
L45dbe7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45dc03;
L45dbeb:steps+=9;
r2=LD(u32,4,(12u+r3),4578283u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4578293u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4578293u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L45dc03:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45dc0b;
L45dc07:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45dc21;
L45dc0b:steps+=8;
r2=LD(u32,4,(8u+r3),4578315u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4578325u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4578325u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45dc21:steps+=4;
r2=119304647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45dc32;
L45dc2d:steps+=1;
{u32 t=4579008u,p=r4-4;ST(u32,4,p,4578354u,4578349u);r4=p;pc=t;goto out;}
L45dc32:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45dc3a;
L45dc36:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45dc50;
L45dc3a:steps+=8;
r2=LD(u32,4,(8u+r3),4578362u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4578372u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4578372u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45dc50:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45ddb8;
L45dc5b:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=119304647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45dc71;
L45dc6a:steps+=3;
ST(u32,4,(4294967232u+r5),r7,4578410u);
r6=r7;
goto L45dc76;
L45dc71:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967232u+r5),r6,4578419u);
L45dc76:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45dc7e;
L45dc7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45dc94;
L45dc7e:steps+=8;
r2=LD(u32,4,(8u+r3),4578430u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4578440u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4578440u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45dc94:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45dcaa;
L45dc9b:steps+=2;
r1=r3;
{u32 t=4567840u,p=r4-4;ST(u32,4,p,4578466u,4578461u);r4=p;pc=t;goto out;}
L45dca2:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967232u+r5),r0,4578469u);
r6=r0;
L45dcaa:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45dcbe;
L45dcae:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4578478u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4578484u,4578479u);r4=p;pc=t;goto out;}
L45dcb4:steps+=4;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967224u+r5),r7,4578489u);
goto L45dcca;
L45dcbe:steps+=2;
r1=r6;
{u32 t=4223680u,p=r4-4;ST(u32,4,p,4578501u,4578496u);r4=p;pc=t;goto out;}
L45dcc5:steps+=2;
ST(u32,4,(4294967224u+r5),r0,4578501u);
r7=r0;
L45dcca:steps+=11;
ST(u8,1,(4294967292u+r5),1u,4578506u);
r2=LD(u32,4,(4u+r3),4578510u);
ST(u8,1,(4294967236u+r5),0u,4578513u);
r0=LD(u32,4,(4294967236u+r5),4578517u);
r1=LD(u32,4,(4294967236u+r5),4578520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578523u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4578524u);r4=p;}
r1=LD(u32,4,(12u+r5),4578525u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4578528u);r4=p;}
ST(u32,4,(4294967228u+r5),r7,4578529u);
{u32 t=4606464u,p=r4-4;ST(u32,4,p,4578537u,4578532u);r4=p;pc=t;goto out;}
L45dce9:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967236u+r5),0u,4578542u);
r2=LD(u32,4,(4294967236u+r5),4578546u);
r0=LD(u32,4,(4294967236u+r5),4578549u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4578552u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578553u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4578554u);r4=p;}
r1=(4294967240u+r5);
r2=1u;
ST(u32,4,(4294967228u+r5),r6,4578563u);
{u32 t=4589776u,p=r4-4;ST(u32,4,p,4578571u,4578566u);r4=p;pc=t;goto out;}
L45dd0b:steps+=12;
r1=LD(u32,4,(8u+r3),4578571u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967236u+r5),0u,4578577u);
r2=LD(u32,4,(4294967236u+r5),4578581u);
r0=LD(u32,4,(4294967236u+r5),4578584u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4578587u);r4=p;}
r2=LD(u32,4,(12u+r5),4578588u);
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4578595u);r4=p;}
ST(u32,4,(4294967228u+r5),r6,4578596u);
{u32 t=4606464u,p=r4-4;ST(u32,4,p,4578604u,4578599u);r4=p;pc=t;goto out;}
L45dd2c:steps+=4;
r1=LD(u32,4,(4u+r3),4578604u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45dd3a;
L45dd36:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45dd50;
L45dd3a:steps+=8;
r2=LD(u32,4,(8u+r3),4578618u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4578628u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4578628u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45dd50:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45dd74;
L45dd54:steps+=5;
r2=LD(u32,4,(4294967236u+r5),4578644u);
r7=LD(u32,4,(8u+r3),4578647u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4578650u);r4=p;}
r0=r1;
{u32 t=4590512u,p=r4-4;ST(u32,4,p,4578658u,4578653u);r4=p;pc=t;goto out;}
L45dd62:steps+=4;
r0=LD(u32,4,(4u+r3),4578658u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578664u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4578670u,4578665u);r4=p;pc=t;goto out;}
L45dd6e:steps+=2;
r7=LD(u32,4,(4294967224u+r5),4578670u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45dd74:steps+=9;
r0=LD(u32,4,(4294967232u+r5),4578676u);
r1=(0u+r0+(r0<<3));
r2=(0u+r7+(r1<<2));
r0=(9u+r6+(r6<<3));
r1=(0u+r7+(r0<<2));
ST(u32,4,(12u+r3),r2,4578692u);
ST(u32,4,(8u+r3),r1,4578695u);
ST(u32,4,(4u+r3),r7,4578698u);
goto L45de83;
L45dd92:steps+=6;
r2=LD(u32,4,(4294967236u+r5),4578706u);
r6=LD(u32,4,(4294967224u+r5),4578709u);
r7=LD(u32,4,(4294967228u+r5),4578712u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4578715u);r4=p;}
r0=r6;
{u32 t=4590512u,p=r4-4;ST(u32,4,p,4578723u,4578718u);r4=p;pc=t;goto out;}
L45dda3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4578726u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4578732u,4578727u);r4=p;pc=t;goto out;}
L45ddac:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4578735u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4578737u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4578744u,4578739u);r4=p;pc=t;goto out;}
L45ddb8:steps+=13;
r7=LD(u32,4,(8u+r3),4578744u);
r6=LD(u32,4,(12u+r5),4578747u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4578759u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4578759u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4578774u);r4=p;}
if(!cf)goto L45de48;
L45ddd9:steps+=3;
r2=(36u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4578780u);r4=p;}
{u32 t=4586096u,p=r4-4;ST(u32,4,p,4578786u,4578781u);r4=p;pc=t;goto out;}
L45dde2:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4578786u);
r7=LD(u32,4,(8u+r3),4578790u);
r1=(4294967240u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4578796u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4578806u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4578806u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4568048u,p=r4-4;ST(u32,4,p,4578830u,4578825u);r4=p;pc=t;goto out;}
L45de0e:steps+=6;
r0=LD(u32,4,(12u+r5),4578830u);
ST(u32,4,(4294967292u+r5),0u,4578833u);
{u32 x=LD(u32,4,(8u+r3),4578840u),y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4578840u);}
r3=LD(u32,4,(8u+r3),4578844u);
{u32 x=r3,y=(4294967260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L45de7b;
L45de24:steps+=8;
r2=LD(u32,4,(4294967236u+r5),4578852u);
r1=LD(u32,4,(4294967236u+r5),4578855u);
r7=LD(u32,4,(8u+r2),4578858u);
r0=LD(u32,4,(12u+r5),4578861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4578864u);r4=p;}
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4590512u,p=r4-4;ST(u32,4,p,4578876u,4578871u);r4=p;pc=t;goto out;}
L45de3c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4578879u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4578881u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4578888u,4578883u);r4=p;pc=t;goto out;}
L45de48:steps+=5;
r0=(4294967260u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578891u);r4=p;}
r2=r7;
ST(u32,4,(4294967228u+r5),r0,4578894u);
{u32 t=4586096u,p=r4-4;ST(u32,4,p,4578902u,4578897u);r4=p;pc=t;goto out;}
L45de56:steps+=11;
ST(u32,4,(8u+r3),r0,4578902u);
ST(u8,1,(4294967236u+r5),0u,4578905u);
r0=LD(u32,4,(4294967236u+r5),4578909u);
r1=LD(u32,4,(4294967236u+r5),4578912u);
r2=LD(u32,4,(4294967236u+r5),4578915u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578918u);r4=p;}
r0=LD(u32,4,(4294967228u+r5),4578919u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4578922u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4578923u);r4=p;}
r1=r6;
{u32 t=4596416u,p=r4-4;ST(u32,4,p,4578931u,4578926u);r4=p;pc=t;goto out;}
L45de73:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(36u+r6);
r0=r6;
L45de7b:steps+=2;
r7=(4294967240u+r5);
{u32 t=4585104u,p=r4-4;ST(u32,4,p,4578947u,4578942u);r4=p;pc=t;goto out;}
L45de83:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),4578947u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45de95;
L45de89:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4578953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578956u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4578962u,4578957u);r4=p;pc=t;goto out;}
L45de92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45de95:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4578965u);
ST(u32,4,(0u+X->fs),r1,4578968u);
{u32 x=LD(u32,4,r4,4578975u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4578976u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4578977u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4578978u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4578979u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4578989u,4578984u);r4=p;pc=t;goto out;}
L45dead:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4578991u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4578992u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45dec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4579008u:goto L45dec0;
case 4579080u:goto L45df08;
case 4579102u:goto L45df1e;
case 4579125u:goto L45df35;
default:goto out_flags;}
L45dec0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579008u);r4=p;}
{u32 x=7103400u,p=r4-4;ST(u32,4,p,x,4579010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4579015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579021u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4579025u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579032u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4579037u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4579043u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4579045u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4579054u);
ST(u32,4,(32u+r4),0u,4579062u);
ST(u8,1,(16u+r4),0u,4579070u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4579080u,4579075u);r4=p;pc=t;goto out;}
L45df08:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579084u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4579089u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4579102u,4579097u);r4=p;pc=t;goto out;}
L45df1e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4579102u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4579111u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4579112u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4579125u,4579120u);r4=p;pc=t;goto out;}
L45df35:steps+=1;
X->fpc=4579125u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45df40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4579136u:goto L45df40;
case 4579217u:goto L45df91;
case 4579245u:goto L45dfad;
case 4579249u:goto L45dfb1;
case 4579273u:goto L45dfc9;
case 4579277u:goto L45dfcd;
case 4579281u:goto L45dfd1;
case 4579303u:goto L45dfe7;
case 4579315u:goto L45dff3;
case 4579320u:goto L45dff8;
case 4579324u:goto L45dffc;
case 4579328u:goto L45e000;
case 4579350u:goto L45e016;
case 4579361u:goto L45e021;
case 4579376u:goto L45e030;
case 4579383u:goto L45e037;
case 4579388u:goto L45e03c;
case 4579392u:goto L45e040;
case 4579396u:goto L45e044;
case 4579418u:goto L45e05a;
case 4579425u:goto L45e061;
case 4579432u:goto L45e068;
case 4579440u:goto L45e070;
case 4579444u:goto L45e074;
case 4579450u:goto L45e07a;
case 4579460u:goto L45e084;
case 4579467u:goto L45e08b;
case 4579472u:goto L45e090;
case 4579503u:goto L45e0af;
case 4579537u:goto L45e0d1;
case 4579570u:goto L45e0f2;
case 4579580u:goto L45e0fc;
case 4579584u:goto L45e100;
case 4579606u:goto L45e116;
case 4579610u:goto L45e11a;
case 4579624u:goto L45e128;
case 4579636u:goto L45e134;
case 4579642u:goto L45e13a;
case 4579672u:goto L45e158;
case 4579689u:goto L45e169;
case 4579698u:goto L45e172;
case 4579710u:goto L45e17e;
case 4579743u:goto L45e19f;
case 4579752u:goto L45e1a8;
case 4579796u:goto L45e1d4;
case 4579818u:goto L45e1ea;
case 4579842u:goto L45e202;
case 4579854u:goto L45e20e;
case 4579868u:goto L45e21c;
case 4579897u:goto L45e239;
case 4579905u:goto L45e241;
case 4579913u:goto L45e249;
case 4579919u:goto L45e24f;
case 4579928u:goto L45e258;
case 4579931u:goto L45e25b;
case 4579955u:goto L45e273;
default:goto out_flags;}
L45df40:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4579136u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579139u);r4=p;}
{u32 x=7103352u,p=r4-4;ST(u32,4,p,x,4579141u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4579146u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579152u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4579156u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4579163u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4579166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4579167u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4579168u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579169u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4579173u);
ST(u32,4,(4294967280u+r5),r4,4579179u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579182u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4579190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4579191u);r4=p;}
r1=(4294967236u+r5);
ST(u32,4,(4294967232u+r5),r3,4579195u);
ST(u32,4,(4294967260u+r5),15u,4579198u);
ST(u32,4,(4294967256u+r5),r7,4579205u);
ST(u8,1,(4294967240u+r5),0u,4579208u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4579217u,4579212u);r4=p;pc=t;goto out;}
L45df91:steps+=10;
r0=LD(u32,4,(28u+r6),4579217u);
r1=LD(u32,4,(32u+r6),4579220u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4579223u)))<<0)&255u);
ST(u32,4,(4294967264u+r5),r0,4579226u);
ST(u32,4,(4294967268u+r5),r1,4579229u);
ST(u8,1,(4294967272u+r5),((r2>>0)&255u),4579232u);
ST(u32,4,(4294967292u+r5),r7,4579235u);
r1=LD(u32,4,(4u+r3),4579238u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45dfb1;
L45dfad:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45dfc9;
L45dfb1:steps+=9;
r2=LD(u32,4,(12u+r3),4579249u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4579259u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4579259u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L45dfc9:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45dfd1;
L45dfcd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45dfe7;
L45dfd1:steps+=8;
r2=LD(u32,4,(8u+r3),4579281u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4579291u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4579291u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45dfe7:steps+=4;
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45dff8;
L45dff3:steps+=1;
{u32 t=4579968u,p=r4-4;ST(u32,4,p,4579320u,4579315u);r4=p;pc=t;goto out;}
L45dff8:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45e000;
L45dffc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45e016;
L45e000:steps+=8;
r2=LD(u32,4,(8u+r3),4579328u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4579338u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4579338u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45e016:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45e17e;
L45e021:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45e037;
L45e030:steps+=3;
ST(u32,4,(4294967228u+r5),r7,4579376u);
r6=r7;
goto L45e03c;
L45e037:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967228u+r5),r6,4579385u);
L45e03c:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45e044;
L45e040:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45e05a;
L45e044:steps+=8;
r2=LD(u32,4,(8u+r3),4579396u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4579406u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4579406u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45e05a:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45e070;
L45e061:steps+=2;
r1=r3;
{u32 t=4709888u,p=r4-4;ST(u32,4,p,4579432u,4579427u);r4=p;pc=t;goto out;}
L45e068:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967228u+r5),r0,4579435u);
r6=r0;
L45e070:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45e084;
L45e074:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4579444u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4579450u,4579445u);r4=p;pc=t;goto out;}
L45e07a:steps+=4;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967220u+r5),r7,4579455u);
goto L45e090;
L45e084:steps+=2;
r1=r6;
{u32 t=4586352u,p=r4-4;ST(u32,4,p,4579467u,4579462u);r4=p;pc=t;goto out;}
L45e08b:steps+=2;
ST(u32,4,(4294967220u+r5),r0,4579467u);
r7=r0;
L45e090:steps+=11;
ST(u8,1,(4294967292u+r5),1u,4579472u);
r2=LD(u32,4,(4u+r3),4579476u);
ST(u8,1,(4294967232u+r5),0u,4579479u);
r0=LD(u32,4,(4294967232u+r5),4579483u);
r1=LD(u32,4,(4294967232u+r5),4579486u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579489u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4579490u);r4=p;}
r1=LD(u32,4,(12u+r5),4579491u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4579494u);r4=p;}
ST(u32,4,(4294967224u+r5),r7,4579495u);
{u32 t=4606608u,p=r4-4;ST(u32,4,p,4579503u,4579498u);r4=p;pc=t;goto out;}
L45e0af:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967232u+r5),0u,4579508u);
r2=LD(u32,4,(4294967232u+r5),4579512u);
r0=LD(u32,4,(4294967232u+r5),4579515u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4579518u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579519u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4579520u);r4=p;}
r1=(4294967236u+r5);
r2=1u;
ST(u32,4,(4294967224u+r5),r6,4579529u);
{u32 t=4589920u,p=r4-4;ST(u32,4,p,4579537u,4579532u);r4=p;pc=t;goto out;}
L45e0d1:steps+=12;
r1=LD(u32,4,(8u+r3),4579537u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967232u+r5),0u,4579543u);
r2=LD(u32,4,(4294967232u+r5),4579547u);
r0=LD(u32,4,(4294967232u+r5),4579550u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4579553u);r4=p;}
r2=LD(u32,4,(12u+r5),4579554u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579560u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4579561u);r4=p;}
ST(u32,4,(4294967224u+r5),r6,4579562u);
{u32 t=4606608u,p=r4-4;ST(u32,4,p,4579570u,4579565u);r4=p;pc=t;goto out;}
L45e0f2:steps+=4;
r1=LD(u32,4,(4u+r3),4579570u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45e100;
L45e0fc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45e116;
L45e100:steps+=8;
r2=LD(u32,4,(8u+r3),4579584u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4579594u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4579594u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45e116:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45e13a;
L45e11a:steps+=5;
r2=LD(u32,4,(4294967232u+r5),4579610u);
r7=LD(u32,4,(8u+r3),4579613u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4579616u);r4=p;}
r0=r1;
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4579624u,4579619u);r4=p;pc=t;goto out;}
L45e128:steps+=4;
r0=LD(u32,4,(4u+r3),4579624u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579630u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4579636u,4579631u);r4=p;pc=t;goto out;}
L45e134:steps+=2;
r7=LD(u32,4,(4294967220u+r5),4579636u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e13a:steps+=9;
r0=LD(u32,4,(4294967228u+r5),4579642u);
r1=(0u+r0+(r0<<2));
r2=(0u+r7+(r1<<3));
r0=(5u+r6+(r6<<2));
r1=(0u+r7+(r0<<3));
ST(u32,4,(12u+r3),r2,4579658u);
ST(u32,4,(8u+r3),r1,4579661u);
ST(u32,4,(4u+r3),r7,4579664u);
goto L45e249;
L45e158:steps+=6;
r2=LD(u32,4,(4294967232u+r5),4579672u);
r6=LD(u32,4,(4294967220u+r5),4579675u);
r7=LD(u32,4,(4294967224u+r5),4579678u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4579681u);r4=p;}
r0=r6;
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4579689u,4579684u);r4=p;pc=t;goto out;}
L45e169:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4579692u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4579698u,4579693u);r4=p;pc=t;goto out;}
L45e172:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4579701u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4579703u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4579710u,4579705u);r4=p;pc=t;goto out;}
L45e17e:steps+=13;
r7=LD(u32,4,(8u+r3),4579710u);
r6=LD(u32,4,(12u+r5),4579713u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4579725u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4579725u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4579740u);r4=p;}
if(!cf)goto L45e20e;
L45e19f:steps+=3;
r2=(40u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4579746u);r4=p;}
{u32 t=4586144u,p=r4-4;ST(u32,4,p,4579752u,4579747u);r4=p;pc=t;goto out;}
L45e1a8:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4579752u);
r7=LD(u32,4,(8u+r3),4579756u);
r1=(4294967236u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4579762u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4579772u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4579772u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4568272u,p=r4-4;ST(u32,4,p,4579796u,4579791u);r4=p;pc=t;goto out;}
L45e1d4:steps+=6;
r0=LD(u32,4,(12u+r5),4579796u);
ST(u32,4,(4294967292u+r5),0u,4579799u);
{u32 x=LD(u32,4,(8u+r3),4579806u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4579806u);}
r3=LD(u32,4,(8u+r3),4579810u);
{u32 x=r3,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L45e241;
L45e1ea:steps+=8;
r2=LD(u32,4,(4294967232u+r5),4579818u);
r1=LD(u32,4,(4294967232u+r5),4579821u);
r7=LD(u32,4,(8u+r2),4579824u);
r0=LD(u32,4,(12u+r5),4579827u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4579830u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4579842u,4579837u);r4=p;pc=t;goto out;}
L45e202:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4579845u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4579847u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4579854u,4579849u);r4=p;pc=t;goto out;}
L45e20e:steps+=5;
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579857u);r4=p;}
r2=r7;
ST(u32,4,(4294967224u+r5),r0,4579860u);
{u32 t=4586144u,p=r4-4;ST(u32,4,p,4579868u,4579863u);r4=p;pc=t;goto out;}
L45e21c:steps+=11;
ST(u32,4,(8u+r3),r0,4579868u);
ST(u8,1,(4294967232u+r5),0u,4579871u);
r0=LD(u32,4,(4294967232u+r5),4579875u);
r1=LD(u32,4,(4294967232u+r5),4579878u);
r2=LD(u32,4,(4294967232u+r5),4579881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579884u);r4=p;}
r0=LD(u32,4,(4294967224u+r5),4579885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4579888u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4579889u);r4=p;}
r1=r6;
{u32 t=4596512u,p=r4-4;ST(u32,4,p,4579897u,4579892u);r4=p;pc=t;goto out;}
L45e239:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(40u+r6);
r0=r6;
L45e241:steps+=2;
r7=(4294967236u+r5);
{u32 t=4586288u,p=r4-4;ST(u32,4,p,4579913u,4579908u);r4=p;pc=t;goto out;}
L45e249:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),4579913u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45e25b;
L45e24f:steps+=3;
r0=LD(u32,4,(4294967240u+r5),4579919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579922u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4579928u,4579923u);r4=p;pc=t;goto out;}
L45e258:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e25b:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4579931u);
ST(u32,4,(0u+X->fs),r1,4579934u);
{u32 x=LD(u32,4,r4,4579941u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4579942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4579943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4579944u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4579945u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4579955u,4579950u);r4=p;pc=t;goto out;}
L45e273:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4579957u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4579958u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45e280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4579968u:goto L45e280;
case 4580040u:goto L45e2c8;
case 4580062u:goto L45e2de;
case 4580085u:goto L45e2f5;
default:goto out_flags;}
L45e280:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579968u);r4=p;}
{u32 x=7103304u,p=r4-4;ST(u32,4,p,x,4579970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4579975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579981u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4579985u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579992u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4579997u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4580003u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4580005u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4580014u);
ST(u32,4,(32u+r4),0u,4580022u);
ST(u8,1,(16u+r4),0u,4580030u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4580040u,4580035u);r4=p;pc=t;goto out;}
L45e2c8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580044u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4580049u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4580062u,4580057u);r4=p;pc=t;goto out;}
L45e2de:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4580062u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4580071u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4580072u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4580085u,4580080u);r4=p;pc=t;goto out;}
L45e2f5:steps+=1;
X->fpc=4580085u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45e300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4580096u:goto L45e300;
case 4580177u:goto L45e351;
case 4580205u:goto L45e36d;
case 4580209u:goto L45e371;
case 4580233u:goto L45e389;
case 4580237u:goto L45e38d;
case 4580241u:goto L45e391;
case 4580263u:goto L45e3a7;
case 4580275u:goto L45e3b3;
case 4580280u:goto L45e3b8;
case 4580284u:goto L45e3bc;
case 4580288u:goto L45e3c0;
case 4580310u:goto L45e3d6;
case 4580321u:goto L45e3e1;
case 4580336u:goto L45e3f0;
case 4580343u:goto L45e3f7;
case 4580348u:goto L45e3fc;
case 4580352u:goto L45e400;
case 4580356u:goto L45e404;
case 4580378u:goto L45e41a;
case 4580385u:goto L45e421;
case 4580392u:goto L45e428;
case 4580400u:goto L45e430;
case 4580404u:goto L45e434;
case 4580410u:goto L45e43a;
case 4580420u:goto L45e444;
case 4580427u:goto L45e44b;
case 4580432u:goto L45e450;
case 4580463u:goto L45e46f;
case 4580497u:goto L45e491;
case 4580530u:goto L45e4b2;
case 4580540u:goto L45e4bc;
case 4580544u:goto L45e4c0;
case 4580566u:goto L45e4d6;
case 4580570u:goto L45e4da;
case 4580584u:goto L45e4e8;
case 4580596u:goto L45e4f4;
case 4580602u:goto L45e4fa;
case 4580632u:goto L45e518;
case 4580649u:goto L45e529;
case 4580658u:goto L45e532;
case 4580670u:goto L45e53e;
case 4580703u:goto L45e55f;
case 4580712u:goto L45e568;
case 4580756u:goto L45e594;
case 4580778u:goto L45e5aa;
case 4580802u:goto L45e5c2;
case 4580814u:goto L45e5ce;
case 4580828u:goto L45e5dc;
case 4580857u:goto L45e5f9;
case 4580865u:goto L45e601;
case 4580873u:goto L45e609;
case 4580879u:goto L45e60f;
case 4580888u:goto L45e618;
case 4580891u:goto L45e61b;
case 4580915u:goto L45e633;
default:goto out_flags;}
L45e300:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4580096u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4580099u);r4=p;}
{u32 x=7103256u,p=r4-4;ST(u32,4,p,x,4580101u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4580106u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580112u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4580116u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4580123u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4580126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4580127u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4580128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580129u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4580133u);
ST(u32,4,(4294967280u+r5),r4,4580139u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4580142u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4580150u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4580151u);r4=p;}
r1=(4294967236u+r5);
ST(u32,4,(4294967232u+r5),r3,4580155u);
ST(u32,4,(4294967260u+r5),15u,4580158u);
ST(u32,4,(4294967256u+r5),r7,4580165u);
ST(u8,1,(4294967240u+r5),0u,4580168u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4580177u,4580172u);r4=p;pc=t;goto out;}
L45e351:steps+=10;
r0=LD(u32,4,(28u+r6),4580177u);
r1=LD(u32,4,(32u+r6),4580180u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4580183u)))<<0)&255u);
ST(u32,4,(4294967264u+r5),r0,4580186u);
ST(u32,4,(4294967268u+r5),r1,4580189u);
ST(u8,1,(4294967272u+r5),((r2>>0)&255u),4580192u);
ST(u32,4,(4294967292u+r5),r7,4580195u);
r1=LD(u32,4,(4u+r3),4580198u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45e371;
L45e36d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45e389;
L45e371:steps+=9;
r2=LD(u32,4,(12u+r3),4580209u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4580219u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4580219u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L45e389:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45e391;
L45e38d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45e3a7;
L45e391:steps+=8;
r2=LD(u32,4,(8u+r3),4580241u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4580251u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4580251u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45e3a7:steps+=4;
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45e3b8;
L45e3b3:steps+=1;
{u32 t=4580928u,p=r4-4;ST(u32,4,p,4580280u,4580275u);r4=p;pc=t;goto out;}
L45e3b8:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45e3c0;
L45e3bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45e3d6;
L45e3c0:steps+=8;
r2=LD(u32,4,(8u+r3),4580288u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4580298u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4580298u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45e3d6:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45e53e;
L45e3e1:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45e3f7;
L45e3f0:steps+=3;
ST(u32,4,(4294967228u+r5),r7,4580336u);
r6=r7;
goto L45e3fc;
L45e3f7:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967228u+r5),r6,4580345u);
L45e3fc:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45e404;
L45e400:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45e41a;
L45e404:steps+=8;
r2=LD(u32,4,(8u+r3),4580356u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4580366u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4580366u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45e41a:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45e430;
L45e421:steps+=2;
r1=r3;
{u32 t=4709888u,p=r4-4;ST(u32,4,p,4580392u,4580387u);r4=p;pc=t;goto out;}
L45e428:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967228u+r5),r0,4580395u);
r6=r0;
L45e430:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45e444;
L45e434:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4580404u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4580410u,4580405u);r4=p;pc=t;goto out;}
L45e43a:steps+=4;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967220u+r5),r7,4580415u);
goto L45e450;
L45e444:steps+=2;
r1=r6;
{u32 t=4586352u,p=r4-4;ST(u32,4,p,4580427u,4580422u);r4=p;pc=t;goto out;}
L45e44b:steps+=2;
ST(u32,4,(4294967220u+r5),r0,4580427u);
r7=r0;
L45e450:steps+=11;
ST(u8,1,(4294967292u+r5),1u,4580432u);
r2=LD(u32,4,(4u+r3),4580436u);
ST(u8,1,(4294967232u+r5),0u,4580439u);
r0=LD(u32,4,(4294967232u+r5),4580443u);
r1=LD(u32,4,(4294967232u+r5),4580446u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580449u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4580450u);r4=p;}
r1=LD(u32,4,(12u+r5),4580451u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4580454u);r4=p;}
ST(u32,4,(4294967224u+r5),r7,4580455u);
{u32 t=4606752u,p=r4-4;ST(u32,4,p,4580463u,4580458u);r4=p;pc=t;goto out;}
L45e46f:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967232u+r5),0u,4580468u);
r2=LD(u32,4,(4294967232u+r5),4580472u);
r0=LD(u32,4,(4294967232u+r5),4580475u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4580478u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580479u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4580480u);r4=p;}
r1=(4294967236u+r5);
r2=1u;
ST(u32,4,(4294967224u+r5),r6,4580489u);
{u32 t=4590064u,p=r4-4;ST(u32,4,p,4580497u,4580492u);r4=p;pc=t;goto out;}
L45e491:steps+=12;
r1=LD(u32,4,(8u+r3),4580497u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967232u+r5),0u,4580503u);
r2=LD(u32,4,(4294967232u+r5),4580507u);
r0=LD(u32,4,(4294967232u+r5),4580510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4580513u);r4=p;}
r2=LD(u32,4,(12u+r5),4580514u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580520u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4580521u);r4=p;}
ST(u32,4,(4294967224u+r5),r6,4580522u);
{u32 t=4606752u,p=r4-4;ST(u32,4,p,4580530u,4580525u);r4=p;pc=t;goto out;}
L45e4b2:steps+=4;
r1=LD(u32,4,(4u+r3),4580530u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45e4c0;
L45e4bc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45e4d6;
L45e4c0:steps+=8;
r2=LD(u32,4,(8u+r3),4580544u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4580554u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4580554u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45e4d6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45e4fa;
L45e4da:steps+=5;
r2=LD(u32,4,(4294967232u+r5),4580570u);
r7=LD(u32,4,(8u+r3),4580573u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4580576u);r4=p;}
r0=r1;
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4580584u,4580579u);r4=p;pc=t;goto out;}
L45e4e8:steps+=4;
r0=LD(u32,4,(4u+r3),4580584u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580590u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4580596u,4580591u);r4=p;pc=t;goto out;}
L45e4f4:steps+=2;
r7=LD(u32,4,(4294967220u+r5),4580596u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e4fa:steps+=9;
r0=LD(u32,4,(4294967228u+r5),4580602u);
r1=(0u+r0+(r0<<2));
r2=(0u+r7+(r1<<3));
r0=(5u+r6+(r6<<2));
r1=(0u+r7+(r0<<3));
ST(u32,4,(12u+r3),r2,4580618u);
ST(u32,4,(8u+r3),r1,4580621u);
ST(u32,4,(4u+r3),r7,4580624u);
goto L45e609;
L45e518:steps+=6;
r2=LD(u32,4,(4294967232u+r5),4580632u);
r6=LD(u32,4,(4294967220u+r5),4580635u);
r7=LD(u32,4,(4294967224u+r5),4580638u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4580641u);r4=p;}
r0=r6;
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4580649u,4580644u);r4=p;pc=t;goto out;}
L45e529:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4580652u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4580658u,4580653u);r4=p;pc=t;goto out;}
L45e532:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4580661u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4580663u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4580670u,4580665u);r4=p;pc=t;goto out;}
L45e53e:steps+=13;
r7=LD(u32,4,(8u+r3),4580670u);
r6=LD(u32,4,(12u+r5),4580673u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4580685u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4580685u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4580700u);r4=p;}
if(!cf)goto L45e5ce;
L45e55f:steps+=3;
r2=(40u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4580706u);r4=p;}
{u32 t=4586192u,p=r4-4;ST(u32,4,p,4580712u,4580707u);r4=p;pc=t;goto out;}
L45e568:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4580712u);
r7=LD(u32,4,(8u+r3),4580716u);
r1=(4294967236u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4580722u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4580732u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4580732u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4568496u,p=r4-4;ST(u32,4,p,4580756u,4580751u);r4=p;pc=t;goto out;}
L45e594:steps+=6;
r0=LD(u32,4,(12u+r5),4580756u);
ST(u32,4,(4294967292u+r5),0u,4580759u);
{u32 x=LD(u32,4,(8u+r3),4580766u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4580766u);}
r3=LD(u32,4,(8u+r3),4580770u);
{u32 x=r3,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L45e601;
L45e5aa:steps+=8;
r2=LD(u32,4,(4294967232u+r5),4580778u);
r1=LD(u32,4,(4294967232u+r5),4580781u);
r7=LD(u32,4,(8u+r2),4580784u);
r0=LD(u32,4,(12u+r5),4580787u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4580790u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4580802u,4580797u);r4=p;pc=t;goto out;}
L45e5c2:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4580805u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4580807u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4580814u,4580809u);r4=p;pc=t;goto out;}
L45e5ce:steps+=5;
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580817u);r4=p;}
r2=r7;
ST(u32,4,(4294967224u+r5),r0,4580820u);
{u32 t=4586192u,p=r4-4;ST(u32,4,p,4580828u,4580823u);r4=p;pc=t;goto out;}
L45e5dc:steps+=11;
ST(u32,4,(8u+r3),r0,4580828u);
ST(u8,1,(4294967232u+r5),0u,4580831u);
r0=LD(u32,4,(4294967232u+r5),4580835u);
r1=LD(u32,4,(4294967232u+r5),4580838u);
r2=LD(u32,4,(4294967232u+r5),4580841u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580844u);r4=p;}
r0=LD(u32,4,(4294967224u+r5),4580845u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4580848u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4580849u);r4=p;}
r1=r6;
{u32 t=4596512u,p=r4-4;ST(u32,4,p,4580857u,4580852u);r4=p;pc=t;goto out;}
L45e5f9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(40u+r6);
r0=r6;
L45e601:steps+=2;
r7=(4294967236u+r5);
{u32 t=4586288u,p=r4-4;ST(u32,4,p,4580873u,4580868u);r4=p;pc=t;goto out;}
L45e609:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),4580873u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45e61b;
L45e60f:steps+=3;
r0=LD(u32,4,(4294967240u+r5),4580879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580882u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4580888u,4580883u);r4=p;pc=t;goto out;}
L45e618:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e61b:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4580891u);
ST(u32,4,(0u+X->fs),r1,4580894u);
{u32 x=LD(u32,4,r4,4580901u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4580902u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4580903u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4580904u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4580905u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4580915u,4580910u);r4=p;pc=t;goto out;}
L45e633:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4580917u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4580918u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45e640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4580928u:goto L45e640;
case 4581000u:goto L45e688;
case 4581022u:goto L45e69e;
case 4581045u:goto L45e6b5;
default:goto out_flags;}
L45e640:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4580928u);r4=p;}
{u32 x=7103208u,p=r4-4;ST(u32,4,p,x,4580930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4580935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580941u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4580945u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580952u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4580957u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4580963u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4580965u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4580974u);
ST(u32,4,(32u+r4),0u,4580982u);
ST(u8,1,(16u+r4),0u,4580990u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4581000u,4580995u);r4=p;pc=t;goto out;}
L45e688:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581004u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4581009u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4581022u,4581017u);r4=p;pc=t;goto out;}
L45e69e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4581022u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4581031u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4581032u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4581045u,4581040u);r4=p;pc=t;goto out;}
L45e6b5:steps+=1;
X->fpc=4581045u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45e6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4581056u:goto L45e6c0;
case 4581137u:goto L45e711;
case 4581165u:goto L45e72d;
case 4581169u:goto L45e731;
case 4581193u:goto L45e749;
case 4581197u:goto L45e74d;
case 4581201u:goto L45e751;
case 4581223u:goto L45e767;
case 4581235u:goto L45e773;
case 4581240u:goto L45e778;
case 4581244u:goto L45e77c;
case 4581248u:goto L45e780;
case 4581270u:goto L45e796;
case 4581281u:goto L45e7a1;
case 4581296u:goto L45e7b0;
case 4581303u:goto L45e7b7;
case 4581308u:goto L45e7bc;
case 4581312u:goto L45e7c0;
case 4581316u:goto L45e7c4;
case 4581338u:goto L45e7da;
case 4581345u:goto L45e7e1;
case 4581352u:goto L45e7e8;
case 4581360u:goto L45e7f0;
case 4581364u:goto L45e7f4;
case 4581370u:goto L45e7fa;
case 4581380u:goto L45e804;
case 4581387u:goto L45e80b;
case 4581392u:goto L45e810;
case 4581423u:goto L45e82f;
case 4581457u:goto L45e851;
case 4581490u:goto L45e872;
case 4581500u:goto L45e87c;
case 4581504u:goto L45e880;
case 4581526u:goto L45e896;
case 4581530u:goto L45e89a;
case 4581544u:goto L45e8a8;
case 4581556u:goto L45e8b4;
case 4581562u:goto L45e8ba;
case 4581592u:goto L45e8d8;
case 4581609u:goto L45e8e9;
case 4581618u:goto L45e8f2;
case 4581630u:goto L45e8fe;
case 4581663u:goto L45e91f;
case 4581672u:goto L45e928;
case 4581716u:goto L45e954;
case 4581738u:goto L45e96a;
case 4581762u:goto L45e982;
case 4581774u:goto L45e98e;
case 4581788u:goto L45e99c;
case 4581817u:goto L45e9b9;
case 4581825u:goto L45e9c1;
case 4581833u:goto L45e9c9;
case 4581839u:goto L45e9cf;
case 4581848u:goto L45e9d8;
case 4581851u:goto L45e9db;
case 4581875u:goto L45e9f3;
default:goto out_flags;}
L45e6c0:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4581056u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4581059u);r4=p;}
{u32 x=7103160u,p=r4-4;ST(u32,4,p,x,4581061u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4581066u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581072u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4581076u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4581083u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4581086u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4581087u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4581088u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581089u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4581093u);
ST(u32,4,(4294967280u+r5),r4,4581099u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4581102u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4581110u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4581111u);r4=p;}
r1=(4294967236u+r5);
ST(u32,4,(4294967232u+r5),r3,4581115u);
ST(u32,4,(4294967260u+r5),15u,4581118u);
ST(u32,4,(4294967256u+r5),r7,4581125u);
ST(u8,1,(4294967240u+r5),0u,4581128u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4581137u,4581132u);r4=p;pc=t;goto out;}
L45e711:steps+=10;
r0=LD(u32,4,(28u+r6),4581137u);
r1=LD(u32,4,(32u+r6),4581140u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4581143u)))<<0)&255u);
ST(u32,4,(4294967264u+r5),r0,4581146u);
ST(u32,4,(4294967268u+r5),r1,4581149u);
ST(u8,1,(4294967272u+r5),((r2>>0)&255u),4581152u);
ST(u32,4,(4294967292u+r5),r7,4581155u);
r1=LD(u32,4,(4u+r3),4581158u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45e731;
L45e72d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45e749;
L45e731:steps+=9;
r2=LD(u32,4,(12u+r3),4581169u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4581179u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4581179u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L45e749:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45e751;
L45e74d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45e767;
L45e751:steps+=8;
r2=LD(u32,4,(8u+r3),4581201u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4581211u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4581211u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45e767:steps+=4;
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45e778;
L45e773:steps+=1;
{u32 t=4581888u,p=r4-4;ST(u32,4,p,4581240u,4581235u);r4=p;pc=t;goto out;}
L45e778:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45e780;
L45e77c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45e796;
L45e780:steps+=8;
r2=LD(u32,4,(8u+r3),4581248u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4581258u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4581258u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45e796:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45e8fe;
L45e7a1:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45e7b7;
L45e7b0:steps+=3;
ST(u32,4,(4294967228u+r5),r7,4581296u);
r6=r7;
goto L45e7bc;
L45e7b7:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967228u+r5),r6,4581305u);
L45e7bc:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45e7c4;
L45e7c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45e7da;
L45e7c4:steps+=8;
r2=LD(u32,4,(8u+r3),4581316u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4581326u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4581326u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45e7da:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45e7f0;
L45e7e1:steps+=2;
r1=r3;
{u32 t=4709888u,p=r4-4;ST(u32,4,p,4581352u,4581347u);r4=p;pc=t;goto out;}
L45e7e8:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967228u+r5),r0,4581355u);
r6=r0;
L45e7f0:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45e804;
L45e7f4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4581364u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4581370u,4581365u);r4=p;pc=t;goto out;}
L45e7fa:steps+=4;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967220u+r5),r7,4581375u);
goto L45e810;
L45e804:steps+=2;
r1=r6;
{u32 t=4586352u,p=r4-4;ST(u32,4,p,4581387u,4581382u);r4=p;pc=t;goto out;}
L45e80b:steps+=2;
ST(u32,4,(4294967220u+r5),r0,4581387u);
r7=r0;
L45e810:steps+=11;
ST(u8,1,(4294967292u+r5),1u,4581392u);
r2=LD(u32,4,(4u+r3),4581396u);
ST(u8,1,(4294967232u+r5),0u,4581399u);
r0=LD(u32,4,(4294967232u+r5),4581403u);
r1=LD(u32,4,(4294967232u+r5),4581406u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581409u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4581410u);r4=p;}
r1=LD(u32,4,(12u+r5),4581411u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4581414u);r4=p;}
ST(u32,4,(4294967224u+r5),r7,4581415u);
{u32 t=4606896u,p=r4-4;ST(u32,4,p,4581423u,4581418u);r4=p;pc=t;goto out;}
L45e82f:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967232u+r5),0u,4581428u);
r2=LD(u32,4,(4294967232u+r5),4581432u);
r0=LD(u32,4,(4294967232u+r5),4581435u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4581438u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4581440u);r4=p;}
r1=(4294967236u+r5);
r2=1u;
ST(u32,4,(4294967224u+r5),r6,4581449u);
{u32 t=4590208u,p=r4-4;ST(u32,4,p,4581457u,4581452u);r4=p;pc=t;goto out;}
L45e851:steps+=12;
r1=LD(u32,4,(8u+r3),4581457u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967232u+r5),0u,4581463u);
r2=LD(u32,4,(4294967232u+r5),4581467u);
r0=LD(u32,4,(4294967232u+r5),4581470u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4581473u);r4=p;}
r2=LD(u32,4,(12u+r5),4581474u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581480u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4581481u);r4=p;}
ST(u32,4,(4294967224u+r5),r6,4581482u);
{u32 t=4606896u,p=r4-4;ST(u32,4,p,4581490u,4581485u);r4=p;pc=t;goto out;}
L45e872:steps+=4;
r1=LD(u32,4,(4u+r3),4581490u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45e880;
L45e87c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45e896;
L45e880:steps+=8;
r2=LD(u32,4,(8u+r3),4581504u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4581514u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4581514u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45e896:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45e8ba;
L45e89a:steps+=5;
r2=LD(u32,4,(4294967232u+r5),4581530u);
r7=LD(u32,4,(8u+r3),4581533u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4581536u);r4=p;}
r0=r1;
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4581544u,4581539u);r4=p;pc=t;goto out;}
L45e8a8:steps+=4;
r0=LD(u32,4,(4u+r3),4581544u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581550u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4581556u,4581551u);r4=p;pc=t;goto out;}
L45e8b4:steps+=2;
r7=LD(u32,4,(4294967220u+r5),4581556u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e8ba:steps+=9;
r0=LD(u32,4,(4294967228u+r5),4581562u);
r1=(0u+r0+(r0<<2));
r2=(0u+r7+(r1<<3));
r0=(5u+r6+(r6<<2));
r1=(0u+r7+(r0<<3));
ST(u32,4,(12u+r3),r2,4581578u);
ST(u32,4,(8u+r3),r1,4581581u);
ST(u32,4,(4u+r3),r7,4581584u);
goto L45e9c9;
L45e8d8:steps+=6;
r2=LD(u32,4,(4294967232u+r5),4581592u);
r6=LD(u32,4,(4294967220u+r5),4581595u);
r7=LD(u32,4,(4294967224u+r5),4581598u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4581601u);r4=p;}
r0=r6;
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4581609u,4581604u);r4=p;pc=t;goto out;}
L45e8e9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4581612u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4581618u,4581613u);r4=p;pc=t;goto out;}
L45e8f2:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4581621u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4581623u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4581630u,4581625u);r4=p;pc=t;goto out;}
L45e8fe:steps+=13;
r7=LD(u32,4,(8u+r3),4581630u);
r6=LD(u32,4,(12u+r5),4581633u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4581645u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4581645u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4581660u);r4=p;}
if(!cf)goto L45e98e;
L45e91f:steps+=3;
r2=(40u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4581666u);r4=p;}
{u32 t=4586240u,p=r4-4;ST(u32,4,p,4581672u,4581667u);r4=p;pc=t;goto out;}
L45e928:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4581672u);
r7=LD(u32,4,(8u+r3),4581676u);
r1=(4294967236u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4581682u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4581692u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4581692u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4568720u,p=r4-4;ST(u32,4,p,4581716u,4581711u);r4=p;pc=t;goto out;}
L45e954:steps+=6;
r0=LD(u32,4,(12u+r5),4581716u);
ST(u32,4,(4294967292u+r5),0u,4581719u);
{u32 x=LD(u32,4,(8u+r3),4581726u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4581726u);}
r3=LD(u32,4,(8u+r3),4581730u);
{u32 x=r3,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L45e9c1;
L45e96a:steps+=8;
r2=LD(u32,4,(4294967232u+r5),4581738u);
r1=LD(u32,4,(4294967232u+r5),4581741u);
r7=LD(u32,4,(8u+r2),4581744u);
r0=LD(u32,4,(12u+r5),4581747u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4581750u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4581762u,4581757u);r4=p;pc=t;goto out;}
L45e982:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4581765u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4581767u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4581774u,4581769u);r4=p;pc=t;goto out;}
L45e98e:steps+=5;
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581777u);r4=p;}
r2=r7;
ST(u32,4,(4294967224u+r5),r0,4581780u);
{u32 t=4586240u,p=r4-4;ST(u32,4,p,4581788u,4581783u);r4=p;pc=t;goto out;}
L45e99c:steps+=11;
ST(u32,4,(8u+r3),r0,4581788u);
ST(u8,1,(4294967232u+r5),0u,4581791u);
r0=LD(u32,4,(4294967232u+r5),4581795u);
r1=LD(u32,4,(4294967232u+r5),4581798u);
r2=LD(u32,4,(4294967232u+r5),4581801u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581804u);r4=p;}
r0=LD(u32,4,(4294967224u+r5),4581805u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4581808u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4581809u);r4=p;}
r1=r6;
{u32 t=4596512u,p=r4-4;ST(u32,4,p,4581817u,4581812u);r4=p;pc=t;goto out;}
L45e9b9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(40u+r6);
r0=r6;
L45e9c1:steps+=2;
r7=(4294967236u+r5);
{u32 t=4586288u,p=r4-4;ST(u32,4,p,4581833u,4581828u);r4=p;pc=t;goto out;}
L45e9c9:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),4581833u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45e9db;
L45e9cf:steps+=3;
r0=LD(u32,4,(4294967240u+r5),4581839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581842u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4581848u,4581843u);r4=p;pc=t;goto out;}
L45e9d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e9db:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4581851u);
ST(u32,4,(0u+X->fs),r1,4581854u);
{u32 x=LD(u32,4,r4,4581861u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4581862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4581863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4581864u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4581865u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4581875u,4581870u);r4=p;pc=t;goto out;}
L45e9f3:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4581877u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4581878u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
