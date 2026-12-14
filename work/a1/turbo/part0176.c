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
u32 a1_f71daa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7461536u:goto L71daa0;
case 7461544u:goto L71daa8;
case 7461560u:goto L71dab8;
case 7461565u:goto L71dabd;
case 7461579u:goto L71dacb;
case 7461590u:goto L71dad6;
case 7461595u:goto L71dadb;
case 7461611u:goto L71daeb;
case 7461618u:goto L71daf2;
case 7461626u:goto L71dafa;
case 7461648u:goto L71db10;
case 7461653u:goto L71db15;
case 7461654u:goto L71db16;
case 7461659u:goto L71db1b;
case 7461662u:goto L71db1e;
case 7461667u:goto L71db23;
case 7461674u:goto L71db2a;
case 7461686u:goto L71db36;
case 7461690u:goto L71db3a;
case 7461697u:goto L71db41;
case 7461702u:goto L71db46;
case 7461719u:goto L71db57;
case 7461768u:goto L71db88;
default:goto out_flags;}
L71daa0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7461536u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7461537u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7461538u);r4=p;}
r7=8160860u;
L71daa8:steps+=6;
r6=LD(u32,4,(4u+r3),7461544u);
r0=LD(u32,4,(4u+r6),7461547u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7461555u);
if((cf|zf))goto L71dadb;
L71dab8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7461560u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71dacb;
L71dabd:steps+=5;
r1=LD(u32,4,(8u+r6),7461565u);
r0=LD(u8,1,(0u+r1),7461568u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7461574u);
goto L71db1e;
L71dacb:steps+=4;
r0=LD(u32,4,(8u+r6),7461579u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7461582u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7461587u);
L71dad6:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71db1e;
L71dadb:steps+=7;
r0=LD(u32,4,(16u+r6),7461595u);
r1=LD(u32,4,(12u+r6),7461598u);
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7461605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7461606u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7461607u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7461611u,7461609u);r4=p;pc=t;goto out;}
L71daeb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71db1b;
L71daf2:steps+=3;
r1=LD(u32,4,(8u+r4),7461618u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71db1b;
L71dafa:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,7461629u);
ST(u32,4,(4u+r6),r1,7461632u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7461635u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7461640u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7461643u);
if(zf){if(steps>=X->end){pc=7461590u;goto out_flags;}goto L71dad6;}
L71db10:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71db16;
L71db15:steps+=1;

L71db16:steps+=2;
r0=((r1>>0)&255u);
goto L71db1e;
L71db1b:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71db1e:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71db3a;
L71db23:steps+=3;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r7),7461667u));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71db41;
L71db2a:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),7461677u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7461544u;goto out_flags;}goto L71daa8;}
L71db36:steps+=4;
{u32 x=LD(u32,4,r4,7461686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7461687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7461688u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7461689u);r4+=4;goto out;}
L71db3a:steps+=2;
r0=r3;
{pc=7458848u;goto out_flags;}
L71db41:steps+=2;
{u32 x=LD(u8,1,(0u+r7),7461697u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7461686u;goto out_flags;}goto L71db36;}
L71db46:steps+=6;
r0=LD(u32,4,(16u+r3),7461702u);
r1=LD(u32,4,(0u+r3),7461705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7461707u);r4=p;}
{u32 x=8168692u,p=r4-4;ST(u32,4,p,x,7461708u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7461713u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7461719u,7461714u);r4=p;pc=t;goto out;}
L71db57:steps+=1;
X->fpc=7461719u;X->fault=2;goto fault;
L71db88:steps+=3;
{u32 x=LD(u32,4,r4,7461768u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7461769u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7461770u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71db90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7461776u:goto L71db90;
case 7461796u:goto L71dba4;
case 7461801u:goto L71dba9;
case 7461805u:goto L71dbad;
case 7461814u:goto L71dbb6;
case 7461819u:goto L71dbbb;
case 7461835u:goto L71dbcb;
case 7461839u:goto L71dbcf;
case 7461850u:goto L71dbda;
case 7461855u:goto L71dbdf;
case 7461863u:goto L71dbe7;
case 7461888u:goto L71dc00;
case 7461893u:goto L71dc05;
case 7461901u:goto L71dc0d;
case 7461926u:goto L71dc26;
case 7461931u:goto L71dc2b;
case 7461939u:goto L71dc33;
case 7461964u:goto L71dc4c;
case 7461969u:goto L71dc51;
case 7461977u:goto L71dc59;
case 7462002u:goto L71dc72;
case 7462007u:goto L71dc77;
case 7462015u:goto L71dc7f;
case 7462040u:goto L71dc98;
case 7462045u:goto L71dc9d;
case 7462053u:goto L71dca5;
case 7462078u:goto L71dcbe;
case 7462083u:goto L71dcc3;
case 7462091u:goto L71dccb;
case 7462116u:goto L71dce4;
case 7462121u:goto L71dce9;
case 7462129u:goto L71dcf1;
case 7462154u:goto L71dd0a;
case 7462169u:goto L71dd19;
case 7462181u:goto L71dd25;
case 7462188u:goto L71dd2c;
case 7462205u:goto L71dd3d;
case 7462238u:goto L71dd5e;
case 7462246u:goto L71dd66;
default:goto out_flags;}
L71db90:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7461776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7461785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7461786u);r4=p;}
r7=r0;
r3=r7;
{u32 t=7461536u,p=r4-4;ST(u32,4,p,7461796u,7461791u);r4=p;pc=t;goto out;}
L71dba4:steps+=1;
{u32 t=7458880u,p=r4-4;ST(u32,4,p,7461801u,7461796u);r4=p;pc=t;goto out;}
L71dba9:steps+=2;
{u32 x=((r0>>0)&255u),y=(86u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71dbb6;
L71dbad:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7461808u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7461809u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7461812u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7461813u);r4+=4;goto out;}
L71dbb6:steps+=1;
{u32 t=7458880u,p=r4-4;ST(u32,4,p,7461819u,7461814u);r4=p;pc=t;goto out;}
L71dbbb:steps+=6;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r7),r0,7461827u);
{u32 t=7458880u,p=r4-4;ST(u32,4,p,7461835u,7461830u);r4=p;pc=t;goto out;}
L71dbcb:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71dbda;
L71dbcf:steps+=6;
r0=1u;
{u32 x=LD(u32,4,r4,7461844u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7461845u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7461848u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7461849u);r4+=4;goto out;}
L71dbda:steps+=1;
{u32 t=7458880u,p=r4-4;ST(u32,4,p,7461855u,7461850u);r4=p;pc=t;goto out;}
L71dbdf:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71dc00;
L71dbe7:steps+=9;
r1=LD(u32,4,(0u+r7),7461863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7461865u);r4=p;}
r0=LD(u32,4,(16u+r7),7461866u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7461869u);r4=p;}
{u32 x=8160284u,p=r4-4;ST(u32,4,p,x,7461871u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7461876u);r4=p;}
{u32 x=8168712u,p=r4-4;ST(u32,4,p,x,7461877u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7461882u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7461888u,7461883u);r4=p;pc=t;goto out;}
L71dc00:steps+=1;
{u32 t=7458880u,p=r4-4;ST(u32,4,p,7461893u,7461888u);r4=p;pc=t;goto out;}
L71dc05:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71dc26;
L71dc0d:steps+=9;
r2=LD(u32,4,(16u+r7),7461901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7461904u);r4=p;}
r0=LD(u32,4,(0u+r7),7461905u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7461907u);r4=p;}
{u32 x=8168776u,p=r4-4;ST(u32,4,p,x,7461909u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7461914u);r4=p;}
{u32 x=8168712u,p=r4-4;ST(u32,4,p,x,7461915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7461920u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7461926u,7461921u);r4=p;pc=t;goto out;}
L71dc26:steps+=1;
{u32 t=7458880u,p=r4-4;ST(u32,4,p,7461931u,7461926u);r4=p;pc=t;goto out;}
L71dc2b:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71dc4c;
L71dc33:steps+=9;
r1=LD(u32,4,(16u+r7),7461939u);
r2=LD(u32,4,(0u+r7),7461942u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7461944u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7461945u);r4=p;}
{u32 x=8168784u,p=r4-4;ST(u32,4,p,x,7461947u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7461952u);r4=p;}
{u32 x=8168712u,p=r4-4;ST(u32,4,p,x,7461953u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7461958u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7461964u,7461959u);r4=p;pc=t;goto out;}
L71dc4c:steps+=1;
{u32 t=7458880u,p=r4-4;ST(u32,4,p,7461969u,7461964u);r4=p;pc=t;goto out;}
L71dc51:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71dc72;
L71dc59:steps+=9;
r1=LD(u32,4,(0u+r7),7461977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7461979u);r4=p;}
r0=LD(u32,4,(16u+r7),7461980u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7461983u);r4=p;}
{u32 x=8168796u,p=r4-4;ST(u32,4,p,x,7461985u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7461990u);r4=p;}
{u32 x=8168712u,p=r4-4;ST(u32,4,p,x,7461991u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7461996u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7462002u,7461997u);r4=p;pc=t;goto out;}
L71dc72:steps+=1;
{u32 t=7458880u,p=r4-4;ST(u32,4,p,7462007u,7462002u);r4=p;pc=t;goto out;}
L71dc77:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71dc98;
L71dc7f:steps+=9;
r2=LD(u32,4,(16u+r7),7462015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7462018u);r4=p;}
r0=LD(u32,4,(0u+r7),7462019u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7462021u);r4=p;}
{u32 x=8042812u,p=r4-4;ST(u32,4,p,x,7462023u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7462028u);r4=p;}
{u32 x=8168712u,p=r4-4;ST(u32,4,p,x,7462029u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7462034u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7462040u,7462035u);r4=p;pc=t;goto out;}
L71dc98:steps+=1;
{u32 t=7458880u,p=r4-4;ST(u32,4,p,7462045u,7462040u);r4=p;pc=t;goto out;}
L71dc9d:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71dcbe;
L71dca5:steps+=9;
r1=LD(u32,4,(16u+r7),7462053u);
r2=LD(u32,4,(0u+r7),7462056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7462058u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7462059u);r4=p;}
{u32 x=8168800u,p=r4-4;ST(u32,4,p,x,7462061u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7462066u);r4=p;}
{u32 x=8168712u,p=r4-4;ST(u32,4,p,x,7462067u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7462072u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7462078u,7462073u);r4=p;pc=t;goto out;}
L71dcbe:steps+=1;
{u32 t=7458880u,p=r4-4;ST(u32,4,p,7462083u,7462078u);r4=p;pc=t;goto out;}
L71dcc3:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71dce4;
L71dccb:steps+=9;
r1=LD(u32,4,(0u+r7),7462091u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7462093u);r4=p;}
r0=LD(u32,4,(16u+r7),7462094u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7462097u);r4=p;}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7462099u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7462104u);r4=p;}
{u32 x=8168712u,p=r4-4;ST(u32,4,p,x,7462105u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7462110u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7462116u,7462111u);r4=p;pc=t;goto out;}
L71dce4:steps+=1;
{u32 t=7458880u,p=r4-4;ST(u32,4,p,7462121u,7462116u);r4=p;pc=t;goto out;}
L71dce9:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71dd0a;
L71dcf1:steps+=9;
r2=LD(u32,4,(16u+r7),7462129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7462132u);r4=p;}
r0=LD(u32,4,(0u+r7),7462133u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7462135u);r4=p;}
{u32 x=8160276u,p=r4-4;ST(u32,4,p,x,7462137u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7462142u);r4=p;}
{u32 x=8168712u,p=r4-4;ST(u32,4,p,x,7462143u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7462148u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7462154u,7462149u);r4=p;pc=t;goto out;}
L71dd0a:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7462154u);r4=p;}
r1=8u;
r0=(12u+r4);
{u32 t=7458992u,p=r4-4;ST(u32,4,p,7462169u,7462164u);r4=p;pc=t;goto out;}
L71dd19:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7462169u;if(X->exec(X->cpu,4,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7462169u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7462181u,7462176u);r4=p;pc=t;goto out;}
L71dd25:steps+=2;
{u32 x=r0,y=(31415926u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71dd3d;
L71dd2c:steps+=6;
r1=LD(u32,4,(16u+r7),7462188u);
r2=LD(u32,4,(0u+r7),7462191u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7462193u);r4=p;}
{u32 x=8168804u,p=r4-4;ST(u32,4,p,x,7462194u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7462199u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7462205u,7462200u);r4=p;pc=t;goto out;}
L71dd3d:steps+=6;
{u32 x=LD(u32,4,r4,7462205u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7462208u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7462211u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7462212u);r4+=4;goto out;}
L71dd5e:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7462238u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7462240u);r4=p;}
{u32 t=7461104u,p=r4-4;ST(u32,4,p,7462246u,7462241u);r4=p;pc=t;goto out;}
L71dd66:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7462249u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71dd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7462256u:goto L71dd70;
case 7462268u:goto L71dd7c;
case 7462272u:goto L71dd80;
case 7462276u:goto L71dd84;
case 7462286u:goto L71dd8e;
case 7462289u:goto L71dd91;
case 7462293u:goto L71dd95;
case 7462320u:goto L71ddb0;
case 7462324u:goto L71ddb4;
case 7462330u:goto L71ddba;
case 7462341u:goto L71ddc5;
default:goto out_flags;}
L71dd70:steps+=5;
r1=LD(u32,4,(20u+r2),7462256u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7462259u)))<<0)&255u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71dd8e;
L71dd7c:steps+=2;
{u32 x=((r0>>0)&255u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71dd8e;
L71dd80:steps+=2;
{u32 x=((r0>>0)&255u),y=(27u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71dd91;
L71dd84:steps+=2;
ST(u32,4,(16u+r4),8168832u,7462276u);
goto L71dd95;
L71dd8e:steps+=1;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L71dd91:steps+=1;
ST(u32,4,(16u+r4),r1,7462289u);
L71dd95:steps+=7;
r0=LD(u32,4,(24u+r4),7462293u);
r1=LD(u32,4,(28u+r4),7462297u);
ST(u32,4,(0u+r4),r0,7462301u);
r0=(0u+r4);
ST(u32,4,(4u+r4),r2,7462307u);
ST(u32,4,(8u+r4),r1,7462311u);
{u32 t=7461776u,p=r4-4;ST(u32,4,p,7462320u,7462315u);r4=p;pc=t;goto out;}
L71ddb0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ddba;
L71ddb4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7462329u);r4+=4;goto out;}
L71ddba:steps+=4;
r2=(0u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7462333u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7462335u);r4=p;}
{u32 t=7461104u,p=r4-4;ST(u32,4,p,7462341u,7462336u);r4=p;pc=t;goto out;}
L71ddc5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7462347u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71ddd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7462352u:goto L71ddd0;
default:goto out_flags;}
L71ddd0:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7462357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71dde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7462368u:goto L71dde0;
case 7462386u:goto L71ddf2;
case 7462406u:goto L71de06;
case 7462425u:goto L71de19;
case 7462432u:goto L71de20;
case 7462440u:goto L71de28;
case 7462464u:goto L71de40;
case 7462494u:goto L71de5e;
case 7462497u:goto L71de61;
default:goto out_flags;}
L71dde0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7462368u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7462369u);r4=p;}
r5=LD(u32,4,(12u+r4),7462370u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7462374u);r4=p;}
r6=r0;
r0=LD(u32,4,(24u+r6),7462377u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),7462380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7462383u);r4=p;}
if(((sf^of)|zf))goto L71de40;
L71ddf2:steps+=8;
r2=LD(u32,4,(0u+r6),7462386u);
r2=LD(u32,4,(12u+r2),7462388u);
r7=(4294967292u+r2+(r0<<2));
r2=LD(u32,4,(0u+r7),7462395u);
r0=r2;
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71de40;
L71de06:steps+=7;
r0=r2;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71de40;
L71de19:steps+=3;
r3=(1u+r0);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71de40;
L71de20:steps+=3;
r6=(4294967295u+r1+(r5<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71de61;
L71de28:steps+=11;
r1=(4294967295u+r1+(r5<<0));
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16744448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,7462457u);
{u32 x=LD(u32,4,r4,7462459u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7462460u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7462461u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7462462u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7462463u);r4+=4;goto out;}
L71de40:steps+=11;
r2=LD(u32,4,(12u+r6),7462464u);
r0=LD(u32,4,(8u+r2),7462467u);
r2=(4294967295u+r1+(r5<<0));
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7462482u);r4=p;}
{u32 x=r2,y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7462486u);r4=p;}
r0=r6;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7462494u,7462489u);r4=p;pc=t;goto out;}
L71de5e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71de61:steps+=5;
{u32 x=LD(u32,4,r4,7462497u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7462498u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7462499u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7462500u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7462501u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71de70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7462512u:goto L71de70;
case 7462545u:goto L71de91;
case 7462565u:goto L71dea5;
default:goto out_flags;}
L71de70:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r6),7462515u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7462518u);r4=p;}
r7=LD(u32,4,(32u+r6),7462519u);
ST(u32,4,(32u+r6),4294967295u,7462522u);
r1=LD(u32,4,(8u+r0),7462529u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7462532u);r4=p;}
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,7462533u);r4=p;}
r0=r6;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7462545u,7462540u);r4=p;pc=t;goto out;}
L71de91:steps+=6;
ST(u32,4,(16u+r4),r0,7462545u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
r2=(8u+r4);
r1=r6;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7462565u,7462560u);r4=p;pc=t;goto out;}
L71dea5:steps+=4;
r0=LD(u32,4,(8u+r4),7462565u);
{u32 x=LD(u32,4,r4,7462569u);r4+=4;r7=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7462573u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71deb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7462576u:goto L71deb0;
case 7462614u:goto L71ded6;
case 7462643u:goto L71def3;
case 7462663u:goto L71df07;
default:goto out_flags;}
L71deb0:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7462576u);r4=p;}
r1=LD(u32,4,(12u+r6),7462577u);
r2=LD(u32,4,(8u+r1),7462580u);
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),7462586u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7462590u);r4=p;}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),7462594u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7462598u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),7462602u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7462606u);r4=p;}
r0=r6;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7462614u,7462609u);r4=p;pc=t;goto out;}
L71ded6:steps+=8;
r0=LD(u32,4,(12u+r6),7462614u);
r7=LD(u32,4,(32u+r6),7462617u);
ST(u32,4,(32u+r6),4294967295u,7462620u);
r1=LD(u32,4,(8u+r0),7462627u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7462630u);r4=p;}
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,7462631u);r4=p;}
r0=r6;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7462643u,7462638u);r4=p;pc=t;goto out;}
L71def3:steps+=6;
ST(u32,4,(32u+r4),r0,7462643u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
r2=(16u+r4);
r1=r6;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7462663u,7462658u);r4=p;pc=t;goto out;}
L71df07:steps+=4;
r0=LD(u32,4,(16u+r4),7462663u);
{u32 x=LD(u32,4,r4,7462667u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7462668u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7462669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71df10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7462672u:goto L71df10;
case 7462702u:goto L71df2e;
case 7462715u:goto L71df3b;
default:goto out_flags;}
L71df10:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7462672u);r4=p;}
r2=LD(u32,4,(0u+r3),7462673u);
r2=LD(u32,4,(12u+r2),7462675u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7462683u);r4=p;}
r6=(0u+r2+(r1<<2));
r1=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(131071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7462699u);r4=p;}
if(((sf^of)|zf))goto L71df3b;
L71df2e:steps+=3;
r6=LD(u32,4,(12u+r3),7462702u);
r7=8168848u;
{pc=7451888u;goto out_flags;}
L71df3b:steps+=9;
{u32 x=r1,y=(131071u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(0u+r6),7462724u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7462726u);r4+=4;r7=x;}
{u32 x=r1,y=(16777152u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r6),7462733u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7462733u);}
{u32 x=LD(u32,4,r4,7462735u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7462736u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7462737u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71df60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7462752u:goto L71df60;
case 7462797u:goto L71df8d;
case 7462836u:goto L71dfb4;
default:goto out_flags;}
L71df60:steps+=3;
r0=LD(u32,4,(24u+r1),7462752u);
ST(u32,4,(28u+r1),r0,7462755u);
{pc=LD(u32,4,r4,7462758u);r4+=4;goto out;}
L71df8d:steps+=2;
r0=(1u+r0+(r1<<0));
{pc=LD(u32,4,r4,7462801u);r4+=4;goto out;}
L71dfb4:steps+=1;
{pc=LD(u32,4,r4,7462836u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71dfc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7462848u:goto L71dfc0;
case 7462863u:goto L71dfcf;
case 7462870u:goto L71dfd6;
case 7462878u:goto L71dfde;
case 7462895u:goto L71dfef;
case 7462897u:goto L71dff1;
case 7462909u:goto L71dffd;
case 7462921u:goto L71e009;
case 7462941u:goto L71e01d;
case 7462950u:goto L71e026;
case 7462957u:goto L71e02d;
case 7462993u:goto L71e051;
default:goto out_flags;}
L71dfc0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7462848u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7462849u);r4=p;}
r5=LD(u32,4,(12u+r4),7462850u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7462854u);r4=p;}
r6=r1;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7462860u);r4=p;}
if(zf)goto L71e026;
L71dfcf:steps+=3;
r1=LD(u32,4,(0u+r0),7462863u);
r7=LD(u32,4,(12u+r1),7462865u);
r2=(r2&4294967040u)|((((u32)(128u))<<0)&255u);
L71dfd6:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r7+(r6<<2));
if((sf^of))goto L71dfef;
L71dfde:steps+=5;
r3=LD(u32,4,(4294967292u+r1),7462878u);
r0=(4294967292u+r1);
{u32 x=r3,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(7981752u+r3),7462887u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71dff1;
L71dfef:steps+=1;
r0=r1;
L71dff1:steps+=5;
r0=LD(u32,4,(0u+r0),7462897u);
r3=r0;
{u32 x=r3,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r3>>0)&255u),y=(26u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71e02d;
L71dffd:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71e02d;
L71e009:steps+=6;
r0=LD(u32,4,(0u+r1),7462921u);
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(131071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71e026;
L71e01d:steps+=3;
r6=(1u+r6+(r0<<0));
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7462870u;goto out_flags;}goto L71dfd6;}
L71e026:steps+=6;
{u32 x=LD(u32,4,r4,7462950u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7462951u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7462952u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7462955u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7462956u);r4+=4;goto out;}
L71e02d:steps+=6;
{u32 x=LD(u32,4,r4,7462957u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7462958u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7462959u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7462965u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7462966u);r4+=4;goto out;}
L71e051:steps+=6;
r2=LD(u32,4,(0u+r1),7462993u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,7463006u);
{pc=LD(u32,4,r4,7463008u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7463024u:goto L71e070;
case 7463037u:goto L71e07d;
case 7463073u:goto L71e0a1;
case 7463079u:goto L71e0a7;
case 7463087u:goto L71e0af;
case 7463092u:goto L71e0b4;
case 7463110u:goto L71e0c6;
case 7463112u:goto L71e0c8;
case 7463124u:goto L71e0d4;
case 7463151u:goto L71e0ef;
case 7463177u:goto L71e109;
case 7463184u:goto L71e110;
case 7463196u:goto L71e11c;
case 7463207u:goto L71e127;
case 7463230u:goto L71e13e;
case 7463242u:goto L71e14a;
case 7463253u:goto L71e155;
case 7463274u:goto L71e16a;
case 7463295u:goto L71e17f;
case 7463314u:goto L71e192;
case 7463327u:goto L71e19f;
case 7463332u:goto L71e1a4;
default:goto out_flags;}
L71e070:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7463024u);r4=p;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7463028u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7463029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7463030u);r4=p;}
if(zf)goto L71e19f;
L71e07d:steps+=10;
r0=LD(u32,4,(0u+r3),7463037u);
r1=LD(u32,4,(12u+r0),7463039u);
r7=(0u+(r2<<2));
r0=LD(u32,4,(0u+r1+(r7<<0)),7463049u);
r5=(0u+r1+(r7<<0));
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(131071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71e0a7;
L71e0a1:steps+=2;
ST(u32,4,(12u+r4),r0,7463073u);
goto L71e0af;
L71e0a7:steps+=2;
r0=(1u+r0+(r2<<0));
ST(u32,4,(12u+r4),r0,7463083u);
L71e0af:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71e0c6;
L71e0b4:steps+=5;
r1=LD(u32,4,(4294967292u+r5),7463092u);
r6=(4294967292u+r5);
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(7981752u+r1),7463101u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71e0c8;
L71e0c6:steps+=1;
r6=r5;
L71e0c8:steps+=5;
r0=LD(u32,4,(0u+r6),7463112u);
r1=r0;
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(26u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71e109;
L71e0d4:steps+=9;
r1=LD(u32,4,(36u+r4),7463124u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(131071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71e1a4;
L71e0ef:steps+=6;
{u32 x=r1,y=(131071u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(0u+r5),7463160u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16777152u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r5),7463169u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r5),z,7463169u);}
goto L71e192;
L71e109:steps+=2;
{u32 x=r0,y=(32704u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71e13e;
L71e110:steps+=3;
r1=LD(u32,4,(24u+r4),7463184u);
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71e127;
L71e11c:steps+=3;
r1=r0;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L71e127:steps+=8;
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),7463217u);
ST(u32,4,(0u+r6),r0,7463221u);
r0=LD(u32,4,(0u+r3),7463223u);
r6=LD(u32,4,(12u+r0),7463225u);
goto L71e16a;
L71e13e:steps+=3;
r1=LD(u32,4,(32u+r4),7463230u);
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71e155;
L71e14a:steps+=3;
r1=r0;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L71e155:steps+=7;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,7463263u);
r1=LD(u32,4,(0u+r3),7463265u);
r6=LD(u32,4,(12u+r1),7463267u);
r1=LD(u32,4,(28u+r4),7463270u);
L71e16a:steps+=9;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(131071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71e1a4;
L71e17f:steps+=5;
{u32 x=r1,y=(131071u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(0u+r6),7463304u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16777152u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r6),7463312u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7463312u);}
L71e192:steps+=3;
r2=LD(u32,4,(12u+r4),7463314u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7463037u;goto out_flags;}goto L71e07d;}
L71e19f:steps+=5;
{u32 x=LD(u32,4,r4,7463327u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7463328u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7463329u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7463330u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7463331u);r4+=4;goto out;}
L71e1a4:steps+=3;
r6=LD(u32,4,(12u+r3),7463332u);
r7=8168848u;
{pc=7451888u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7463360u:goto L71e1c0;
case 7463387u:goto L71e1db;
default:goto out_flags;}
L71e1c0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7463360u);r4=p;}
r3=r0;
r0=LD(u32,4,(24u+r3),7463363u);
r2=LD(u32,4,(32u+r3),7463366u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7463369u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7463370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7463375u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7463376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7463381u);r4=p;}
{u32 t=7463024u,p=r4-4;ST(u32,4,p,7463387u,7463382u);r4=p;pc=t;goto out;}
L71e1db:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r3),4294967295u,7463390u);
{u32 x=LD(u32,4,r4,7463397u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7463398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7463408u:goto L71e1f0;
case 7463418u:goto L71e1fa;
case 7463429u:goto L71e205;
case 7463433u:goto L71e209;
case 7463455u:goto L71e21f;
default:goto out_flags;}
L71e1f0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7463408u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7463409u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7463410u);r4=p;}
r6=LD(u32,4,(24u+r1),7463411u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71e209;
L71e1fa:steps+=3;
r2=(32u+r1);
ST(u32,4,(28u+r1),r6,7463421u);
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7463429u,7463424u);r4=p;pc=t;goto out;}
L71e205:steps+=4;
{u32 x=LD(u32,4,r4,7463429u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7463430u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7463431u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7463432u);r4+=4;goto out;}
L71e209:steps+=8;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7463433u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7463434u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7463439u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7463440u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7463445u);r4=p;}
r2=r0;
r3=r1;
{u32 t=7463024u,p=r4-4;ST(u32,4,p,7463455u,7463450u);r4=p;pc=t;goto out;}
L71e21f:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7463458u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7463459u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7463460u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7463461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7463472u:goto L71e230;
default:goto out_flags;}
L71e230:steps+=5;
r0=LD(u32,4,(24u+r1),7463472u);
ST(u32,4,(28u+r1),r0,7463475u);
r0=LD(u32,4,(4u+r4),7463478u);
r2=(32u+r1);
{pc=7463504u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7463504u:goto L71e250;
case 7463514u:goto L71e25a;
case 7463521u:goto L71e261;
case 7463527u:goto L71e267;
case 7463536u:goto L71e270;
case 7463559u:goto L71e287;
case 7463568u:goto L71e290;
case 7463572u:goto L71e294;
case 7463577u:goto L71e299;
default:goto out_flags;}
L71e250:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7463504u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7463508u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7463509u);r4=p;}
r3=r1;
if(zf)goto L71e299;
L71e25a:steps+=3;
r1=LD(u32,4,(0u+r2),7463514u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71e267;
L71e261:steps+=5;
ST(u32,4,(0u+r2),r0,7463521u);
{u32 x=LD(u32,4,r4,7463523u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7463524u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7463525u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7463526u);r4+=4;goto out;}
L71e267:steps+=3;
r2=LD(u32,4,(0u+r3),7463527u);
r6=LD(u32,4,(12u+r2),7463529u);
r4=(0u+r4);
L71e270:steps+=6;
r2=LD(u32,4,(0u+r6+(r1<<2)),7463536u);
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(131071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71e294;
L71e287:steps+=3;
r2=(1u+r2+(r1<<0));
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71e294;
L71e290:steps+=2;
r1=r2;
{if(steps>=X->end){pc=7463536u;goto out_flags;}goto L71e270;}
L71e294:steps+=1;
{u32 t=7462672u,p=r4-4;ST(u32,4,p,7463577u,7463572u);r4=p;pc=t;goto out;}
L71e299:steps+=4;
{u32 x=LD(u32,4,r4,7463577u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7463578u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7463579u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7463580u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7463584u:goto L71e2a0;
case 7463594u:goto L71e2aa;
case 7463607u:goto L71e2b7;
default:goto out_flags;}
L71e2a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7463584u);r4=p;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7463590u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7463591u);r4=p;}
if((sf^of))goto L71e2b7;
L71e2aa:steps+=3;
r6=LD(u32,4,(12u+r1),7463594u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L71e2b7:steps+=6;
r1=LD(u32,4,(0u+r1),7463607u);
{u32 x=LD(u32,4,r4,7463609u);r4+=4;r7=x;}
ST(u8,1,(79u+r1),((r0>>0)&255u),7463610u);
{u32 x=LD(u32,4,r4,7463613u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7463614u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7463615u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7463616u:goto L71e2c0;
case 7463636u:goto L71e2d4;
case 7463643u:goto L71e2db;
case 7463656u:goto L71e2e8;
case 7463659u:goto L71e2eb;
case 7463697u:goto L71e311;
default:goto out_flags;}
L71e2c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7463616u);r4=p;}
r2=LD(u32,4,(0u+r1),7463617u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7463619u);r4=p;}
r6=r0;
r0=LD(u32,4,(36u+r1),7463622u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7463625u);r4=p;}
r7=LD(u8,1,(79u+r2),7463626u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71e2eb;
L71e2d4:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71e2e8;
L71e2db:steps+=3;
r6=LD(u32,4,(12u+r1),7463643u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L71e2e8:steps+=1;
ST(u8,1,(79u+r2),((r0>>0)&255u),7463656u);
L71e2eb:steps+=5;
{u32 x=LD(u32,4,(36u+r1),7463659u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r1),z,7463659u);}
{u32 x=LD(u32,4,r4,7463662u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7463663u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7463664u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7463665u);r4+=4;goto out;}
L71e311:steps+=1;
{pc=LD(u32,4,r4,7463697u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7463712u:goto L71e320;
case 7463717u:goto L71e325;
case 7463725u:goto L71e32d;
case 7463732u:goto L71e334;
case 7463736u:goto L71e338;
default:goto out_flags;}
L71e320:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7463712u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71e338;
L71e325:steps+=3;
r0=LD(u32,4,(4u+r0),7463717u);
{u32 x=r0,y=(LD(u32,4,(52u+r1),7463720u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71e338;
L71e32d:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71e338;
L71e334:steps+=1;
{u32 x=LD(u32,4,(36u+r1),7463732u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r1),z,7463732u);}
L71e338:steps+=1;
{pc=LD(u32,4,r4,7463736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7463744u:goto L71e340;
case 7463770u:goto L71e35a;
case 7463787u:goto L71e36b;
case 7463795u:goto L71e373;
case 7463801u:goto L71e379;
case 7463823u:goto L71e38f;
case 7463852u:goto L71e3ac;
case 7463858u:goto L71e3b2;
case 7463862u:goto L71e3b6;
case 7463872u:goto L71e3c0;
case 7463892u:goto L71e3d4;
case 7463926u:goto L71e3f6;
case 7463935u:goto L71e3ff;
case 7463942u:goto L71e406;
case 7463963u:goto L71e41b;
default:goto out_flags;}
L71e340:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7463744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7463745u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7463746u);r4=p;}
r5=LD(u32,4,(16u+r4),7463747u);
r0=LD(u32,4,(16u+r5),7463751u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7463754u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7463755u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7463756u);r4=p;}
ST(u32,4,(28u+r4),r0,7463757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7463761u);r4=p;}
r0=LD(u32,4,(4u+r5),7463762u);
{u32 t=7356592u,p=r4-4;ST(u32,4,p,7463770u,7463765u);r4=p;pc=t;goto out;}
L71e35a:steps+=6;
r6=LD(u32,4,(0u+r5),7463770u);
r3=LD(u32,4,(44u+r6),7463773u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7463779u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(44u+r6);
if(!zf)goto L71e379;
L71e36b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7463787u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7463787u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7463795u,7463790u);r4=p;pc=t;goto out;}
L71e373:steps+=6;
{u32 x=LD(u32,4,r4,7463795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7463796u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7463797u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7463798u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7463799u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7463800u);r4+=4;goto out;}
L71e379:steps+=7;
ST(u32,4,(0u+r0),3u,7463801u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7463807u;if(X->exec(X->cpu,17,67422396612648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7463807u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7463810u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7463810u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(40u+r5),7463813u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r7),7463819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71e3b2;
L71e38f:steps+=8;
r0=LD(u32,4,(8u+r6),7463823u);
r1=LD(u32,4,(24u+r4),7463826u);
{u32 x=8166736u,p=r4-4;ST(u32,4,p,x,7463830u);r4=p;}
{u32 x=262143u,p=r4-4;ST(u32,4,p,x,7463835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7463840u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7463841u);r4=p;}
r1=16u;
{u32 t=7451440u,p=r4-4;ST(u32,4,p,7463852u,7463847u);r4=p;pc=t;goto out;}
L71e3ac:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,7463855u);
L71e3b2:steps+=2;
{u32 x=r3,y=(LD(u32,4,(0u+r7),7463858u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71e3d4;
L71e3b6:steps+=3;
r0=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L71e3c0;
L71e3c0:steps+=6;
r2=LD(u32,4,(8u+r6),7463872u);
ST(u32,4,(0u+r0+(r2<<0)),0u,7463875u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(LD(u32,4,(0u+r7),7463888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7463872u;goto out_flags;}goto L71e3c0;}
L71e3d4:steps+=12;
r0=LD(u32,4,(40u+r5),7463892u);
r1=LD(u32,4,(28u+r4),7463895u);
r2=LD(u32,4,(0u+r1),7463899u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7463904u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,7463907u);
r2=LD(u32,4,(8u+r1),7463909u);
ST(u32,4,(8u+r0),r2,7463912u);
r2=LD(u32,4,(12u+r1),7463915u);
ST(u32,4,(12u+r0),r2,7463918u);
{u32 x=LD(u32,4,(0u+r1),7463921u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71e41b;
L71e3f6:steps+=3;
r0=LD(u32,4,(8u+r1),7463926u);
{u32 x=LD(u8,1,(5u+r0),7463929u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71e41b;
L71e3ff:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),7463935u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71e41b;
L71e406:steps+=7;
r1=LD(u32,4,(24u+r4),7463942u);
r1=LD(u32,4,(16u+r1),7463946u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r0>>0)&255u),7463951u);
r2=LD(u32,4,(36u+r1),7463954u);
ST(u32,4,(28u+r6),r2,7463957u);
ST(u32,4,(36u+r1),r6,7463960u);
L71e41b:steps+=9;
r0=LD(u32,4,(40u+r5),7463963u);
{u32 x=LD(u32,4,r4,7463966u);r4+=4;r7=x;}
r1=(1u+r0);
{u32 x=LD(u32,4,r4,7463970u);r4+=4;r6=x;}
ST(u32,4,(40u+r5),r1,7463971u);
{u32 x=LD(u32,4,r4,7463974u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7463975u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7463976u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7463977u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7463984u:goto L71e430;
case 7464009u:goto L71e449;
default:goto out_flags;}
L71e430:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7463990u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7463991u);r4=p;}
ST(u32,4,(8u+r4),5u,7463992u);
ST(u32,4,(16u+r4),r0,7464000u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7464009u,7464004u);r4=p;pc=t;goto out;}
L71e449:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7464012u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7464016u:goto L71e450;
case 7464047u:goto L71e46f;
default:goto out_flags;}
L71e450:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7464019u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7464019u;}LOAD_REGS;LOAD_FLAGS;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7464026u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7464027u;if(X->exec(X->cpu,5,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7464027u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7464031u);r4=p;}
r1=r0;
ST(u32,4,(8u+r4),3u,7464034u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7464047u,7464042u);r4=p;pc=t;goto out;}
L71e46f:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7464050u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7464064u:goto L71e480;
case 7464089u:goto L71e499;
default:goto out_flags;}
L71e480:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7464070u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7464071u);r4=p;}
ST(u32,4,(8u+r4),4u,7464072u);
ST(u32,4,(16u+r4),r0,7464080u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7464089u,7464084u);r4=p;pc=t;goto out;}
L71e499:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7464092u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7464096u:goto L71e4a0;
case 7464137u:goto L71e4c9;
case 7464205u:goto L71e50d;
default:goto out_flags;}
L71e4a0:steps+=10;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r0),7464099u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7464106u);r4=p;}
ST(u32,4,(12u+r4),r1,7464107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7464111u);r4=p;}
r1=(8u+r4);
ST(u32,4,(24u+r4),0u,7464116u);
ST(u32,4,(8u+r4),6u,7464124u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7464137u,7464132u);r4=p;pc=t;goto out;}
L71e4c9:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7464140u);r4+=4;goto out;}
L71e50d:steps+=1;
{pc=LD(u32,4,r4,7464205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7464208u:goto L71e510;
case 7464223u:goto L71e51f;
case 7464230u:goto L71e526;
case 7464238u:goto L71e52e;
case 7464260u:goto L71e544;
case 7464274u:goto L71e552;
case 7464296u:goto L71e568;
case 7464310u:goto L71e576;
case 7464332u:goto L71e58c;
case 7464346u:goto L71e59a;
case 7464359u:goto L71e5a7;
case 7464367u:goto L71e5af;
case 7464370u:goto L71e5b2;
case 7464377u:goto L71e5b9;
case 7464385u:goto L71e5c1;
case 7464388u:goto L71e5c4;
case 7464418u:goto L71e5e2;
case 7464432u:goto L71e5f0;
case 7464437u:goto L71e5f5;
case 7464486u:goto L71e626;
default:goto out_flags;}
L71e510:steps+=5;
r2=LD(u32,4,(0u+r6),7464208u);
r1=(4294967291u+r2);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7464216u);r4=p;}
if(!(cf|zf))goto L71e626;
L71e51f:steps+=1;
{pc=LD(u32,4,(7464488u+(r1<<2)),7464223u);if(steps>=X->end)goto out_flags;goto dispatch;}
L71e526:steps+=3;
ST(u32,4,(0u+r6),12u,7464230u);
{u32 x=LD(u32,4,r4,7464236u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7464237u);r4+=4;goto out;}
L71e52e:steps+=8;
r1=LD(u32,4,(4u+r6),7464238u);
r2=LD(u32,4,(12u+r0),7464241u);
r2=LD(u32,4,(8u+r2),7464244u);
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7464250u);r4=p;}
{u32 x=r1,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7464254u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7464260u,7464255u);r4=p;pc=t;goto out;}
L71e544:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),11u,7464263u);
ST(u32,4,(4u+r6),r0,7464269u);
{u32 x=LD(u32,4,r4,7464272u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7464273u);r4+=4;goto out;}
L71e552:steps+=8;
r1=LD(u32,4,(4u+r6),7464274u);
r2=LD(u32,4,(12u+r0),7464277u);
r2=LD(u32,4,(8u+r2),7464280u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7464286u);r4=p;}
{u32 x=r1,y=(42u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7464290u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7464296u,7464291u);r4=p;pc=t;goto out;}
L71e568:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),11u,7464299u);
ST(u32,4,(4u+r6),r0,7464305u);
{u32 x=LD(u32,4,r4,7464308u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7464309u);r4+=4;goto out;}
L71e576:steps+=8;
r1=LD(u32,4,(4u+r6),7464310u);
r2=LD(u32,4,(12u+r0),7464313u);
r2=LD(u32,4,(8u+r2),7464316u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7464322u);r4=p;}
{u32 x=r1,y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7464326u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7464332u,7464327u);r4=p;pc=t;goto out;}
L71e58c:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),11u,7464335u);
ST(u32,4,(4u+r6),r0,7464341u);
{u32 x=LD(u32,4,r4,7464344u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7464345u);r4+=4;goto out;}
L71e59a:steps+=5;
r1=LD(u32,4,(8u+r6),7464346u);
r2=LD(u32,4,(52u+r0),7464349u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71e5b2;
L71e5a7:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71e5b2;
L71e5af:steps+=1;
{u32 x=LD(u32,4,(36u+r0),7464367u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,7464367u);}
L71e5b2:steps+=3;
r1=LD(u32,4,(4u+r6),7464370u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71e5c4;
L71e5b9:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71e5c4;
L71e5c1:steps+=1;
{u32 x=LD(u32,4,(36u+r0),7464385u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,7464385u);}
L71e5c4:steps+=11;
r1=LD(u32,4,(4u+r6),7464388u);
r2=LD(u32,4,(8u+r6),7464391u);
r7=LD(u32,4,(12u+r0),7464394u);
r7=LD(u32,4,(8u+r7),7464397u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(6u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7464411u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7464412u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7464418u,7464413u);r4=p;pc=t;goto out;}
L71e5e2:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),11u,7464421u);
ST(u32,4,(4u+r6),r0,7464427u);
{u32 x=LD(u32,4,r4,7464430u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7464431u);r4+=4;goto out;}
L71e5f0:steps+=2;
{u32 x=r2,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71e626;
L71e5f5:steps+=14;
r1=LD(u32,4,(0u+r0),7464437u);
r1=LD(u32,4,(12u+r1),7464439u);
r2=LD(u32,4,(4u+r6),7464442u);
r1=(0u+r1+(r2<<2));
r2=LD(u32,4,(0u+r1),7464448u);
{u32 x=r2,y=(4294934719u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,7464462u);
r1=LD(u32,4,(4u+r6),7464464u);
ST(u32,4,(0u+r6),12u,7464467u);
r0=LD(u32,4,(0u+r0),7464473u);
r2=LD(u32,4,(12u+r0),7464475u);
r0=LD(u8,1,(3u+r2+(r1<<2)),7464478u);
ST(u32,4,(4u+r6),r0,7464483u);
L71e626:steps+=2;
{u32 x=LD(u32,4,r4,7464486u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7464487u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7464576u:goto L71e680;
case 7464586u:goto L71e68a;
case 7464600u:goto L71e698;
case 7464614u:goto L71e6a6;
case 7464625u:goto L71e6b1;
case 7464639u:goto L71e6bf;
case 7464675u:goto L71e6e3;
case 7464689u:goto L71e6f1;
case 7464718u:goto L71e70e;
case 7464732u:goto L71e71c;
case 7464771u:goto L71e743;
case 7464778u:goto L71e74a;
case 7464792u:goto L71e758;
case 7464795u:goto L71e75b;
case 7464804u:goto L71e764;
default:goto out_flags;}
L71e680:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7464576u);r4=p;}
r6=r0;
r0=r7;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7464586u,7464581u);r4=p;pc=t;goto out;}
L71e68a:steps+=4;
r0=LD(u32,4,(0u+r6),7464586u);
r1=(4294967295u+r0);
{u32 x=r1,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L71e764;
L71e698:steps+=2;
r1=LD(u8,1,(7464832u+r1),7464600u);
{pc=LD(u32,4,(7464808u+(r1<<2)),7464607u);if(steps>=X->end)goto out_flags;goto dispatch;}
L71e6a6:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7464614u);r4=p;}
r1=r3;
r0=r7;
{u32 t=7462368u,p=r4-4;ST(u32,4,p,7464625u,7464620u);r4=p;pc=t;goto out;}
L71e6b1:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r3,7464628u);
ST(u32,4,(0u+r6),12u,7464631u);
{u32 x=LD(u32,4,r4,7464637u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7464638u);r4+=4;goto out;}
L71e6bf:steps+=14;
r2=LD(u32,4,(12u+r7),7464639u);
r1=LD(u32,4,(8u+r2),7464642u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r3;
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7464658u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7464667u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7464675u,7464670u);r4=p;pc=t;goto out;}
L71e6e3:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r3,7464678u);
ST(u32,4,(0u+r6),12u,7464681u);
{u32 x=LD(u32,4,r4,7464687u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7464688u);r4+=4;goto out;}
L71e6f1:steps+=11;
r1=LD(u32,4,(12u+r7),7464689u);
r2=LD(u32,4,(8u+r1),7464692u);
r0=r3;
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7464700u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7464703u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7464710u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7464718u,7464713u);r4=p;pc=t;goto out;}
L71e70e:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r3,7464721u);
ST(u32,4,(0u+r6),12u,7464724u);
{u32 x=LD(u32,4,r4,7464730u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7464731u);r4+=4;goto out;}
L71e71c:steps+=14;
r2=LD(u32,4,(0u+r7),7464732u);
r0=LD(u32,4,(12u+r2),7464734u);
r1=LD(u32,4,(4u+r6),7464737u);
r0=(0u+r0+(r1<<2));
r1=LD(u32,4,(0u+r0),7464743u);
r2=r3;
{u32 x=r1,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,7464758u);
ST(u32,4,(4u+r6),r3,7464760u);
ST(u32,4,(0u+r6),12u,7464763u);
{u32 x=LD(u32,4,r4,7464769u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7464770u);r4+=4;goto out;}
L71e743:steps+=3;
r0=LD(u32,4,(4u+r6),7464771u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71e75b;
L71e74a:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7464778u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7464780u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7464781u);r4=p;}
r1=r3;
r0=r7;
{u32 t=7468896u,p=r4-4;ST(u32,4,p,7464792u,7464787u);r4=p;pc=t;goto out;}
L71e758:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71e75b:steps+=2;
ST(u32,4,(4u+r6),r3,7464795u);
ST(u32,4,(0u+r6),12u,7464798u);
L71e764:steps+=2;
{u32 x=LD(u32,4,r4,7464804u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7464805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7464848u:goto L71e790;
case 7464856u:goto L71e798;
case 7464872u:goto L71e7a8;
case 7464880u:goto L71e7b0;
case 7464893u:goto L71e7bd;
case 7464896u:goto L71e7c0;
case 7464913u:goto L71e7d1;
default:goto out_flags;}
L71e790:steps+=5;
{u32 x=LD(u32,4,(0u+r0),7464848u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7464851u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7464852u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7464853u);r4=p;}
if(zf)goto L71e7d1;
L71e798:steps+=6;
r6=LD(u32,4,(0u+r1),7464856u);
r2=LD(u32,4,(36u+r1),7464858u);
r7=LD(u8,1,(79u+r6),7464861u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71e7c0;
L71e7a8:steps+=2;
{u32 x=r2,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71e7bd;
L71e7b0:steps+=3;
r6=LD(u32,4,(12u+r1),7464880u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L71e7bd:steps+=1;
ST(u8,1,(79u+r6),((r2>>0)&255u),7464893u);
L71e7c0:steps+=5;
{u32 x=LD(u32,4,(36u+r1),7464896u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r1),z,7464896u);}
r2=LD(u32,4,(36u+r1),7464900u);
r3=(4294967295u+r2);
r7=r1;
{u32 t=7464576u,p=r4-4;ST(u32,4,p,7464913u,7464908u);r4=p;pc=t;goto out;}
L71e7d1:steps+=4;
{u32 x=LD(u32,4,r4,7464913u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7464914u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7464915u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7464916u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7464928u:goto L71e7e0;
case 7464952u:goto L71e7f8;
case 7464958u:goto L71e7fe;
case 7464971u:goto L71e80b;
case 7464985u:goto L71e819;
case 7465001u:goto L71e829;
case 7465008u:goto L71e830;
case 7465018u:goto L71e83a;
case 7465025u:goto L71e841;
case 7465034u:goto L71e84a;
case 7465039u:goto L71e84f;
case 7465041u:goto L71e851;
case 7465074u:goto L71e872;
case 7465105u:goto L71e891;
case 7465130u:goto L71e8aa;
case 7465134u:goto L71e8ae;
case 7465163u:goto L71e8cb;
case 7465191u:goto L71e8e7;
case 7465194u:goto L71e8ea;
default:goto out_flags;}
L71e7e0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7464928u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7464929u);r4=p;}
r3=LD(u32,4,(16u+r4),7464930u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7464934u);r4=p;}
r5=LD(u32,4,(16u+r4),7464935u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7464939u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7464942u);r4=p;}
r0=r5;
r7=r6;
{u32 t=7464576u,p=r4-4;ST(u32,4,p,7464952u,7464947u);r4=p;pc=t;goto out;}
L71e7f8:steps+=2;
{u32 x=LD(u32,4,(0u+r5),7464952u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71e80b;
L71e7fe:steps+=4;
r0=LD(u32,4,(4u+r5),7464958u);
r2=(12u+r5);
r1=r6;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7464971u,7464966u);r4=p;pc=t;goto out;}
L71e80b:steps+=4;
r1=LD(u32,4,(12u+r5),7464971u);
r7=LD(u32,4,(16u+r5),7464974u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71e8ea;
L71e819:steps+=5;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7464988u);r4=p;}
r0=r6;
ST(u32,4,(28u+r4),r3,7464992u);
{u32 t=7462848u,p=r4-4;ST(u32,4,p,7465001u,7464996u);r4=p;pc=t;goto out;}
L71e829:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71e841;
L71e830:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7465008u);r4=p;}
r1=r7;
r0=r6;
{u32 t=7462848u,p=r4-4;ST(u32,4,p,7465018u,7465013u);r4=p;pc=t;goto out;}
L71e83a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71e8ae;
L71e841:steps+=3;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r5),7465028u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71e851;
L71e84a:steps+=1;
{u32 t=7462512u,p=r4-4;ST(u32,4,p,7465039u,7465034u);r4=p;pc=t;goto out;}
L71e84f:steps+=1;
r7=r0;
L71e851:steps+=12;
r0=LD(u32,4,(24u+r6),7465041u);
r3=LD(u32,4,(28u+r4),7465044u);
r1=LD(u32,4,(12u+r6),7465048u);
ST(u32,4,(28u+r6),r0,7465051u);
r2=LD(u32,4,(8u+r1),7465054u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
{u32 x=r0,y=(66u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7465065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7465066u);r4=p;}
r0=r6;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7465074u,7465069u);r4=p;pc=t;goto out;}
L71e872:steps+=10;
r1=LD(u32,4,(24u+r6),7465074u);
r2=LD(u32,4,(12u+r6),7465077u);
ST(u32,4,(24u+r4),r0,7465080u);
ST(u32,4,(28u+r6),r1,7465084u);
r0=LD(u32,4,(8u+r2),7465087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7465090u);r4=p;}
{u32 x=r3,y=(32770u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7465097u);r4=p;}
r0=r6;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7465105u,7465100u);r4=p;pc=t;goto out;}
L71e891:steps+=8;
r1=LD(u32,4,(24u+r6),7465105u);
ST(u32,4,(40u+r4),r0,7465108u);
ST(u32,4,(28u+r6),r1,7465112u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(32u+r6);
r0=r7;
r1=r6;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7465130u,7465125u);r4=p;pc=t;goto out;}
L71e8aa:steps+=1;
r3=LD(u32,4,(16u+r4),7465130u);
L71e8ae:steps+=11;
r2=LD(u32,4,(28u+r4),7465134u);
r7=LD(u32,4,(24u+r6),7465138u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7465141u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7465142u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7465143u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7465144u);r4=p;}
ST(u32,4,(28u+r6),r7,7465149u);
r2=LD(u32,4,(16u+r5),7465152u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7465155u);r4=p;}
r3=r6;
{u32 t=7463024u,p=r4-4;ST(u32,4,p,7465163u,7465158u);r4=p;pc=t;goto out;}
L71e8cb:steps+=10;
r0=LD(u32,4,(44u+r4),7465163u);
r2=LD(u32,4,(12u+r5),7465167u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7465173u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7465174u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7465179u);r4=p;}
r0=LD(u32,4,(40u+r4),7465180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7465184u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7465185u);r4=p;}
{u32 t=7463024u,p=r4-4;ST(u32,4,p,7465191u,7465186u);r4=p;pc=t;goto out;}
L71e8e7:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71e8ea:steps+=12;
r1=LD(u32,4,(28u+r4),7465194u);
{u32 x=LD(u32,4,r4,7465198u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7465202u);r4+=4;r6=x;}
ST(u32,4,(12u+r5),r0,7465203u);
ST(u32,4,(16u+r5),r0,7465206u);
ST(u32,4,(4u+r5),r1,7465209u);
ST(u32,4,(0u+r5),12u,7465212u);
{u32 x=LD(u32,4,r4,7465219u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7465220u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7465221u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7465222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7465232u:goto L71e910;
case 7465244u:goto L71e91c;
case 7465249u:goto L71e921;
case 7465257u:goto L71e929;
case 7465264u:goto L71e930;
case 7465268u:goto L71e934;
case 7465284u:goto L71e944;
case 7465291u:goto L71e94b;
case 7465304u:goto L71e958;
case 7465307u:goto L71e95b;
case 7465326u:goto L71e96e;
default:goto out_flags;}
L71e910:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7465232u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7465233u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7465236u);r4=p;}
r0=r3;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7465244u,7465239u);r4=p;pc=t;goto out;}
L71e91c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7465244u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71e934;
L71e921:steps+=3;
r0=LD(u32,4,(4u+r6),7465249u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),7465252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71e934;
L71e929:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71e934;
L71e930:steps+=1;
{u32 x=LD(u32,4,(36u+r3),7465264u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,7465264u);}
L71e934:steps+=6;
r1=LD(u32,4,(0u+r3),7465268u);
r0=LD(u32,4,(36u+r3),7465270u);
r2=LD(u8,1,(79u+r1),7465273u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71e95b;
L71e944:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71e958;
L71e94b:steps+=3;
r6=LD(u32,4,(12u+r3),7465291u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L71e958:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),7465304u);
L71e95b:steps+=7;
{u32 x=LD(u32,4,(36u+r3),7465307u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,7465307u);}
r0=LD(u32,4,(36u+r3),7465311u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7465317u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7465318u);r4=p;}
r0=r3;
{u32 t=7464928u,p=r4-4;ST(u32,4,p,7465326u,7465321u);r4=p;pc=t;goto out;}
L71e96e:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7465329u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7465330u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7465331u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7465332u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7465344u:goto L71e980;
case 7465358u:goto L71e98e;
case 7465363u:goto L71e993;
case 7465374u:goto L71e99e;
case 7465379u:goto L71e9a3;
case 7465388u:goto L71e9ac;
case 7465398u:goto L71e9b6;
case 7465405u:goto L71e9bd;
case 7465408u:goto L71e9c0;
case 7465439u:goto L71e9df;
case 7465448u:goto L71e9e8;
default:goto out_flags;}
L71e980:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7465344u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7465345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7465346u);r4=p;}
r3=r1;
r6=r0;
r0=r3;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7465358u,7465353u);r4=p;pc=t;goto out;}
L71e98e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7465358u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71e9b6;
L71e993:steps+=4;
r0=LD(u32,4,(12u+r6),7465363u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),7465366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),7465369u);
if(zf)goto L71e9c0;
L71e99e:steps+=2;
{u32 x=r0,y=(LD(u32,4,(52u+r3),7465374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71e9b6;
L71e9a3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7465379u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7465380u);r4=p;}
r0=r3;
{u32 t=7464928u,p=r4-4;ST(u32,4,p,7465388u,7465383u);r4=p;pc=t;goto out;}
L71e9ac:steps+=6;
r0=LD(u32,4,(4u+r6),7465388u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7465394u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7465395u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7465396u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7465397u);r4+=4;goto out;}
L71e9b6:steps+=2;
r0=r6;
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7465405u,7465400u);r4=p;pc=t;goto out;}
L71e9bd:steps+=1;
r0=LD(u32,4,(4u+r6),7465405u);
L71e9c0:steps+=4;
{u32 x=LD(u32,4,r4,7465408u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7465409u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7465410u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7465411u);r4+=4;goto out;}
L71e9df:steps+=3;
r6=r0;
r0=r1;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7465448u,7465443u);r4=p;pc=t;goto out;}
L71e9e8:steps+=2;
{u32 x=LD(u32,4,r4,7465448u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7465449u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71e9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7465456u:goto L71e9f0;
case 7465467u:goto L71e9fb;
case 7465476u:goto L71ea04;
case 7465478u:goto L71ea06;
case 7465485u:goto L71ea0d;
case 7465492u:goto L71ea14;
case 7465497u:goto L71ea19;
case 7465512u:goto L71ea28;
case 7465514u:goto L71ea2a;
case 7465531u:goto L71ea3b;
case 7465538u:goto L71ea42;
case 7465554u:goto L71ea52;
default:goto out_flags;}
L71e9f0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7465456u);r4=p;}
r6=r0;
r0=LD(u32,4,(12u+r6),7465459u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),7465462u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ea06;
L71e9fb:steps+=3;
r0=r6;
r1=r7;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7465476u,7465471u);r4=p;pc=t;goto out;}
L71ea04:steps+=1;
goto L71ea0d;
L71ea06:steps+=2;
r0=r7;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7465485u,7465480u);r4=p;pc=t;goto out;}
L71ea0d:steps+=3;
r0=LD(u32,4,(0u+r6),7465485u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L71ea2a;
L71ea14:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L71ea52;
L71ea19:steps+=4;
r0=LD(u32,4,(4u+r6),7465497u);
{u32 x=r0,y=(250u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(511u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71ea52;
L71ea28:steps+=2;
{u32 x=LD(u32,4,r4,7465512u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7465513u);r4+=4;goto out;}
L71ea2a:steps+=4;
r1=LD(u32,4,(40u+r7),7465514u);
{u32 x=r1,y=(250u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(511u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71ea52;
L71ea3b:steps+=2;
r0=r7;
{u32 t=7464096u,p=r4-4;ST(u32,4,p,7465538u,7465533u);r4=p;pc=t;goto out;}
L71ea42:steps+=5;
ST(u32,4,(4u+r6),r0,7465538u);
ST(u32,4,(0u+r6),4u,7465541u);
{u32 x=r0,y=(250u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7465552u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7465553u);r4+=4;goto out;}
L71ea52:steps+=4;
r0=r6;
r1=r7;
{u32 x=LD(u32,4,r4,7465558u);r4+=4;r6=x;}
{pc=7465344u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71ea60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7465568u:goto L71ea60;
case 7465589u:goto L71ea75;
case 7465596u:goto L71ea7c;
case 7465601u:goto L71ea81;
case 7465609u:goto L71ea89;
case 7465616u:goto L71ea90;
case 7465620u:goto L71ea94;
case 7465632u:goto L71eaa0;
case 7465639u:goto L71eaa7;
case 7465646u:goto L71eaae;
case 7465668u:goto L71eac4;
case 7465675u:goto L71eacb;
case 7465697u:goto L71eae1;
case 7465704u:goto L71eae8;
case 7465726u:goto L71eafe;
case 7465733u:goto L71eb05;
case 7465761u:goto L71eb21;
case 7465768u:goto L71eb28;
case 7465771u:goto L71eb2b;
case 7465776u:goto L71eb30;
case 7465784u:goto L71eb38;
case 7465792u:goto L71eb40;
case 7465796u:goto L71eb44;
default:goto out_flags;}
L71ea60:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7465568u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7465569u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r3),7465572u);
{u32 x=r0,y=(4294967291u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7465580u);r4=p;}
r7=r1;
if(!(cf|zf))goto L71eb2b;
L71ea75:steps+=1;
{pc=LD(u32,4,(7465800u+(r0<<2)),7465589u);if(steps>=X->end)goto out_flags;goto dispatch;}
L71ea7c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7465596u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ea94;
L71ea81:steps+=3;
r0=LD(u32,4,(4u+r6),7465601u);
{u32 x=r0,y=(LD(u32,4,(52u+r7),7465604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71ea94;
L71ea89:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71ea94;
L71ea90:steps+=1;
{u32 x=LD(u32,4,(36u+r7),7465616u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,7465616u);}
L71ea94:steps+=5;
r0=LD(u32,4,(4u+r3),7465620u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7465623u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7465624u);r4=p;}
r0=r7;
{u32 t=7464928u,p=r4-4;ST(u32,4,p,7465632u,7465627u);r4=p;pc=t;goto out;}
L71eaa0:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7465635u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7465636u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7465637u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7465638u);r4+=4;goto out;}
L71eaa7:steps+=2;
r0=r6;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7465646u,7465641u);r4=p;pc=t;goto out;}
L71eaae:steps+=9;
r1=LD(u32,4,(12u+r7),7465646u);
r2=LD(u32,4,(8u+r1),7465649u);
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r3),7465655u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7465658u);r4=p;}
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7465665u);r4=p;}
goto L71eb21;
L71eac4:steps+=2;
r0=r6;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7465675u,7465670u);r4=p;pc=t;goto out;}
L71eacb:steps+=9;
r1=LD(u32,4,(12u+r7),7465675u);
r2=LD(u32,4,(8u+r1),7465678u);
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r3),7465684u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7465687u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(41u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7465694u);r4=p;}
goto L71eb21;
L71eae1:steps+=2;
r0=r6;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7465704u,7465699u);r4=p;pc=t;goto out;}
L71eae8:steps+=9;
r1=LD(u32,4,(12u+r7),7465704u);
r2=LD(u32,4,(8u+r1),7465707u);
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r3),7465713u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7465716u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(7u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7465723u);r4=p;}
goto L71eb21;
L71eafe:steps+=2;
r0=r6;
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7465733u,7465728u);r4=p;pc=t;goto out;}
L71eb05:steps+=11;
r1=LD(u32,4,(12u+r7),7465733u);
r2=LD(u32,4,(8u+r1),7465736u);
r1=LD(u32,4,(4u+r3),7465739u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(8u+r3),7465745u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7465748u);r4=p;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(9u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7465760u);r4=p;}
L71eb21:steps+=2;
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7465768u,7465763u);r4=p;pc=t;goto out;}
L71eb28:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71eb2b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7465771u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71eb44;
L71eb30:steps+=3;
r6=LD(u32,4,(4u+r6),7465776u);
{u32 x=r6,y=(LD(u32,4,(52u+r7),7465779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71eb44;
L71eb38:steps+=2;
{u32 x=r6,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71eb44;
L71eb40:steps+=1;
{u32 x=LD(u32,4,(36u+r7),7465792u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,7465792u);}
L71eb44:steps+=4;
{u32 x=LD(u32,4,r4,7465796u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7465797u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7465798u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7465799u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71eb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7465824u:goto L71eb60;
case 7465840u:goto L71eb70;
case 7465845u:goto L71eb75;
case 7465850u:goto L71eb7a;
case 7465857u:goto L71eb81;
case 7465887u:goto L71eb9f;
case 7465900u:goto L71ebac;
case 7465909u:goto L71ebb5;
case 7465930u:goto L71ebca;
case 7465939u:goto L71ebd3;
case 7465959u:goto L71ebe7;
case 7465966u:goto L71ebee;
case 7465969u:goto L71ebf1;
case 7465974u:goto L71ebf6;
case 7465982u:goto L71ebfe;
case 7465990u:goto L71ec06;
case 7465994u:goto L71ec0a;
default:goto out_flags;}
L71eb60:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7465824u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7465825u);r4=p;}
r3=r0;
r6=r1;
r0=LD(u32,4,(0u+r6),7465830u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7465835u);r4=p;}
r7=r2;
if(zf)goto L71ebca;
L71eb70:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L71eb9f;
L71eb75:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L71ebf1;
L71eb7a:steps+=2;
r0=r3;
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7465857u,7465852u);r4=p;pc=t;goto out;}
L71eb81:steps+=12;
r1=LD(u32,4,(12u+r7),7465857u);
r2=LD(u32,4,(8u+r1),7465860u);
r1=LD(u32,4,(4u+r6),7465863u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(8u+r6),7465869u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7465872u);r4=p;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(40u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7465884u);r4=p;}
goto L71ebe7;
L71eb9f:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),4u,7465889u);
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7465900u,7465895u);r4=p;pc=t;goto out;}
L71ebac:steps+=3;
r6=r0;
r0=r3;
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7465909u,7465904u);r4=p;pc=t;goto out;}
L71ebb5:steps+=9;
r2=LD(u32,4,(12u+r7),7465909u);
r1=LD(u32,4,(8u+r2),7465912u);
{u32 k=(9u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7465923u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7465927u);r4=p;}
goto L71ebe7;
L71ebca:steps+=3;
r0=r3;
r1=r7;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7465939u,7465934u);r4=p;pc=t;goto out;}
L71ebd3:steps+=8;
r2=LD(u32,4,(12u+r7),7465939u);
r1=LD(u32,4,(8u+r2),7465942u);
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7465948u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7465951u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(39u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7465958u);r4=p;}
L71ebe7:steps+=2;
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7465966u,7465961u);r4=p;pc=t;goto out;}
L71ebee:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71ebf1:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7465969u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ec0a;
L71ebf6:steps+=3;
r3=LD(u32,4,(4u+r3),7465974u);
{u32 x=r3,y=(LD(u32,4,(52u+r7),7465977u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71ec0a;
L71ebfe:steps+=2;
{u32 x=r3,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71ec0a;
L71ec06:steps+=1;
{u32 x=LD(u32,4,(36u+r7),7465990u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,7465990u);}
L71ec0a:steps+=4;
{u32 x=LD(u32,4,r4,7465994u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7465995u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7465996u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7465997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71ec10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7466000u:goto L71ec10;
case 7466016u:goto L71ec20;
case 7466021u:goto L71ec25;
case 7466026u:goto L71ec2a;
case 7466033u:goto L71ec31;
case 7466063u:goto L71ec4f;
case 7466076u:goto L71ec5c;
case 7466085u:goto L71ec65;
case 7466106u:goto L71ec7a;
case 7466115u:goto L71ec83;
case 7466135u:goto L71ec97;
case 7466142u:goto L71ec9e;
case 7466145u:goto L71eca1;
case 7466150u:goto L71eca6;
case 7466158u:goto L71ecae;
case 7466166u:goto L71ecb6;
case 7466170u:goto L71ecba;
default:goto out_flags;}
L71ec10:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7466000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7466001u);r4=p;}
r3=r0;
r6=r1;
r0=LD(u32,4,(0u+r6),7466006u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7466011u);r4=p;}
r7=r2;
if(zf)goto L71ec7a;
L71ec20:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L71ec4f;
L71ec25:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L71eca1;
L71ec2a:steps+=2;
r0=r3;
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7466033u,7466028u);r4=p;pc=t;goto out;}
L71ec31:steps+=12;
r1=LD(u32,4,(12u+r7),7466033u);
r2=LD(u32,4,(8u+r1),7466036u);
r1=LD(u32,4,(4u+r6),7466039u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(8u+r6),7466045u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7466048u);r4=p;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(38u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7466060u);r4=p;}
goto L71ec97;
L71ec4f:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),4u,7466065u);
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7466076u,7466071u);r4=p;pc=t;goto out;}
L71ec5c:steps+=3;
r6=r0;
r0=r3;
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7466085u,7466080u);r4=p;pc=t;goto out;}
L71ec65:steps+=9;
r2=LD(u32,4,(12u+r7),7466085u);
r1=LD(u32,4,(8u+r2),7466088u);
{u32 k=(9u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7466099u);r4=p;}
{u32 x=r6,y=(38u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7466103u);r4=p;}
goto L71ec97;
L71ec7a:steps+=3;
r0=r3;
r1=r7;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7466115u,7466110u);r4=p;pc=t;goto out;}
L71ec83:steps+=8;
r2=LD(u32,4,(12u+r7),7466115u);
r1=LD(u32,4,(8u+r2),7466118u);
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7466124u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7466127u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(37u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7466134u);r4=p;}
L71ec97:steps+=2;
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7466142u,7466137u);r4=p;pc=t;goto out;}
L71ec9e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71eca1:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7466145u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ecba;
L71eca6:steps+=3;
r3=LD(u32,4,(4u+r3),7466150u);
{u32 x=r3,y=(LD(u32,4,(52u+r7),7466153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71ecba;
L71ecae:steps+=2;
{u32 x=r3,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71ecba;
L71ecb6:steps+=1;
{u32 x=LD(u32,4,(36u+r7),7466166u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,7466166u);}
L71ecba:steps+=4;
{u32 x=LD(u32,4,r4,7466170u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7466171u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7466172u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7466173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71ecc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7466176u:goto L71ecc0;
case 7466191u:goto L71eccf;
case 7466196u:goto L71ecd4;
case 7466204u:goto L71ecdc;
case 7466212u:goto L71ece4;
case 7466221u:goto L71eced;
case 7466226u:goto L71ecf2;
case 7466233u:goto L71ecf9;
case 7466238u:goto L71ecfe;
case 7466246u:goto L71ed06;
case 7466253u:goto L71ed0d;
case 7466257u:goto L71ed11;
case 7466273u:goto L71ed21;
case 7466280u:goto L71ed28;
case 7466293u:goto L71ed35;
case 7466296u:goto L71ed38;
case 7466311u:goto L71ed47;
case 7466345u:goto L71ed69;
case 7466357u:goto L71ed75;
case 7466365u:goto L71ed7d;
case 7466372u:goto L71ed84;
case 7466376u:goto L71ed88;
default:goto out_flags;}
L71ecc0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7466176u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7466177u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7466178u);r4=p;}
r3=r1;
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7466183u);r4=p;}
r0=r3;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7466191u,7466186u);r4=p;pc=t;goto out;}
L71eccf:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7466191u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ecf2;
L71ecd4:steps+=3;
r0=LD(u32,4,(12u+r6),7466196u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),7466199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ecf9;
L71ecdc:steps+=3;
r0=LD(u32,4,(4u+r6),7466204u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),7466207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71ecf2;
L71ece4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7466212u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7466213u);r4=p;}
r0=r3;
{u32 t=7464928u,p=r4-4;ST(u32,4,p,7466221u,7466216u);r4=p;pc=t;goto out;}
L71eced:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71ecf9;
L71ecf2:steps+=2;
r0=r6;
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7466233u,7466228u);r4=p;pc=t;goto out;}
L71ecf9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7466233u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ed11;
L71ecfe:steps+=3;
r0=LD(u32,4,(4u+r6),7466238u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),7466241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71ed11;
L71ed06:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71ed11;
L71ed0d:steps+=1;
{u32 x=LD(u32,4,(36u+r3),7466253u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,7466253u);}
L71ed11:steps+=6;
r1=LD(u32,4,(0u+r3),7466257u);
r5=LD(u32,4,(36u+r3),7466259u);
r2=LD(u8,1,(79u+r1),7466262u);
r0=(2u+r5);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71ed38;
L71ed21:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71ed35;
L71ed28:steps+=3;
r6=LD(u32,4,(12u+r3),7466280u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L71ed35:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),7466293u);
L71ed38:steps+=4;
r0=LD(u32,4,(20u+r4),7466296u);
{u32 x=LD(u32,4,(36u+r3),7466300u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,7466300u);}
r7=r3;
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7466311u,7466306u);r4=p;pc=t;goto out;}
L71ed47:steps+=13;
r1=LD(u32,4,(12u+r3),7466311u);
r2=LD(u32,4,(8u+r1),7466314u);
r1=r5;
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(4u+r6),7466322u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7466325u);r4=p;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(11u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7466337u);r4=p;}
r0=r3;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7466345u,7466340u);r4=p;pc=t;goto out;}
L71ed69:steps+=4;
r0=LD(u32,4,(28u+r4),7466345u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7466352u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ed88;
L71ed75:steps+=3;
r0=LD(u32,4,(4u+r0),7466357u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),7466360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71ed88;
L71ed7d:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71ed88;
L71ed84:steps+=1;
{u32 x=LD(u32,4,(36u+r3),7466372u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,7466372u);}
L71ed88:steps+=7;
{u32 x=LD(u32,4,r4,7466376u);r4+=4;r7=x;}
ST(u32,4,(4u+r6),r5,7466377u);
ST(u32,4,(0u+r6),12u,7466380u);
{u32 x=LD(u32,4,r4,7466386u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7466387u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7466388u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7466389u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71eda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7466400u:goto L71eda0;
case 7466420u:goto L71edb4;
case 7466426u:goto L71edba;
case 7466434u:goto L71edc2;
case 7466443u:goto L71edcb;
case 7466451u:goto L71edd3;
case 7466460u:goto L71eddc;
case 7466472u:goto L71ede8;
case 7466479u:goto L71edef;
case 7466486u:goto L71edf6;
case 7466499u:goto L71ee03;
case 7466504u:goto L71ee08;
case 7466512u:goto L71ee10;
case 7466521u:goto L71ee19;
case 7466529u:goto L71ee21;
case 7466538u:goto L71ee2a;
case 7466550u:goto L71ee36;
case 7466557u:goto L71ee3d;
case 7466564u:goto L71ee44;
case 7466570u:goto L71ee4a;
case 7466578u:goto L71ee52;
case 7466585u:goto L71ee59;
case 7466589u:goto L71ee5d;
case 7466594u:goto L71ee62;
case 7466602u:goto L71ee6a;
case 7466609u:goto L71ee71;
case 7466613u:goto L71ee75;
case 7466629u:goto L71ee85;
case 7466636u:goto L71ee8c;
case 7466649u:goto L71ee99;
case 7466652u:goto L71ee9c;
case 7466683u:goto L71eebb;
case 7466696u:goto L71eec8;
case 7466734u:goto L71eeee;
case 7466742u:goto L71eef6;
case 7466750u:goto L71eefe;
case 7466758u:goto L71ef06;
case 7466762u:goto L71ef0a;
default:goto out_flags;}
L71eda0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7466403u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7466404u);r4=p;}
r5=LD(u32,4,(20u+r4),7466405u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7466409u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7466410u);r4=p;}
r6=r5;
r3=r0;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7466420u,7466415u);r4=p;pc=t;goto out;}
L71edb4:steps+=2;
{u32 x=LD(u32,4,(0u+r5),7466420u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ede8;
L71edba:steps+=3;
r0=LD(u32,4,(12u+r5),7466426u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),7466429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71edcb;
L71edc2:steps+=3;
r1=LD(u32,4,(4u+r5),7466434u);
ST(u32,4,(28u+r4),r1,7466437u);
goto L71edf6;
L71edcb:steps+=3;
r0=LD(u32,4,(4u+r5),7466443u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),7466446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71ede8;
L71edd3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7466451u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7466452u);r4=p;}
r0=r3;
{u32 t=7464928u,p=r4-4;ST(u32,4,p,7466460u,7466455u);r4=p;pc=t;goto out;}
L71eddc:steps+=4;
r2=LD(u32,4,(4u+r5),7466460u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r2,7466466u);
goto L71edf6;
L71ede8:steps+=2;
r0=r5;
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7466479u,7466474u);r4=p;pc=t;goto out;}
L71edef:steps+=2;
r0=LD(u32,4,(4u+r5),7466479u);
ST(u32,4,(28u+r4),r0,7466482u);
L71edf6:steps+=4;
r7=LD(u32,4,(32u+r4),7466486u);
r6=r7;
r0=r3;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7466499u,7466494u);r4=p;pc=t;goto out;}
L71ee03:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7466499u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ee36;
L71ee08:steps+=3;
r1=LD(u32,4,(12u+r7),7466504u);
{u32 x=r1,y=(LD(u32,4,(16u+r7),7466507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ee19;
L71ee10:steps+=3;
r2=LD(u32,4,(4u+r7),7466512u);
ST(u32,4,(20u+r4),r2,7466515u);
goto L71ee44;
L71ee19:steps+=3;
r0=LD(u32,4,(4u+r7),7466521u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),7466524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71ee36;
L71ee21:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7466529u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7466530u);r4=p;}
r0=r3;
{u32 t=7464928u,p=r4-4;ST(u32,4,p,7466538u,7466533u);r4=p;pc=t;goto out;}
L71ee2a:steps+=4;
r0=LD(u32,4,(4u+r7),7466538u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,7466544u);
goto L71ee44;
L71ee36:steps+=2;
r0=r7;
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7466557u,7466552u);r4=p;pc=t;goto out;}
L71ee3d:steps+=2;
r1=LD(u32,4,(4u+r7),7466557u);
ST(u32,4,(20u+r4),r1,7466560u);
L71ee44:steps+=2;
{u32 x=LD(u32,4,(0u+r5),7466564u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ee5d;
L71ee4a:steps+=3;
r0=LD(u32,4,(4u+r5),7466570u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),7466573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71ee5d;
L71ee52:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71ee5d;
L71ee59:steps+=1;
{u32 x=LD(u32,4,(36u+r3),7466585u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,7466585u);}
L71ee5d:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7466589u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ee75;
L71ee62:steps+=3;
r0=LD(u32,4,(4u+r7),7466594u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),7466597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71ee75;
L71ee6a:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71ee75;
L71ee71:steps+=1;
{u32 x=LD(u32,4,(36u+r3),7466609u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,7466609u);}
L71ee75:steps+=6;
r1=LD(u32,4,(0u+r3),7466613u);
r0=LD(u32,4,(36u+r3),7466615u);
r2=LD(u8,1,(79u+r1),7466618u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71ee9c;
L71ee85:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71ee99;
L71ee8c:steps+=3;
r6=LD(u32,4,(12u+r3),7466636u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L71ee99:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),7466649u);
L71ee9c:steps+=11;
{u32 x=LD(u32,4,(36u+r3),7466652u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,7466652u);}
r0=LD(u32,4,(36u+r3),7466656u);
r1=LD(u32,4,(12u+r3),7466659u);
r2=LD(u32,4,(8u+r1),7466662u);
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),7466668u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7466671u);r4=p;}
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7466675u);r4=p;}
r0=r3;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7466683u,7466678u);r4=p;pc=t;goto out;}
L71eebb:steps+=4;
r6=LD(u32,4,(44u+r4),7466683u);
r0=r6;
r7=r3;
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7466696u,7466691u);r4=p;pc=t;goto out;}
L71eec8:steps+=14;
r1=LD(u32,4,(12u+r3),7466696u);
r2=LD(u32,4,(8u+r1),7466699u);
r7=LD(u32,4,(36u+r4),7466702u);
r1=r7;
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(4u+r5),7466711u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7466714u);r4=p;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(36u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7466726u);r4=p;}
r0=r3;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7466734u,7466729u);r4=p;pc=t;goto out;}
L71eeee:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7466737u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ef0a;
L71eef6:steps+=3;
r6=LD(u32,4,(4u+r6),7466742u);
{u32 x=r6,y=(LD(u32,4,(52u+r3),7466745u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71ef0a;
L71eefe:steps+=2;
{u32 x=r6,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71ef0a;
L71ef06:steps+=1;
{u32 x=LD(u32,4,(36u+r3),7466758u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,7466758u);}
L71ef0a:steps+=12;
r0=LD(u32,4,(32u+r4),7466762u);
r2=LD(u32,4,(20u+r4),7466766u);
ST(u32,4,(4u+r5),r7,7466770u);
{u32 x=LD(u32,4,r4,7466773u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),12u,7466774u);
{u32 x=LD(u32,4,r4,7466781u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7466782u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r2,7466783u);
ST(u32,4,(0u+r0),12u,7466786u);
{u32 x=LD(u32,4,r4,7466792u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7466796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71ef30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7466800u:goto L71ef30;
case 7466816u:goto L71ef40;
case 7466834u:goto L71ef52;
case 7466836u:goto L71ef54;
default:goto out_flags;}
L71ef30:steps+=6;
r2=LD(u32,4,(0u+r1),7466800u);
r0=LD(u32,4,(4u+r0),7466802u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r2),7466808u);
r1=(0u+r1+(r0<<2));
if((sf^of))goto L71ef54;
L71ef40:steps+=5;
r2=LD(u32,4,(4294967292u+r1),7466816u);
r0=(4294967292u+r1);
{u32 x=r2,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(7981752u+r2),7466825u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ef54;
L71ef52:steps+=1;
r1=r0;
L71ef54:steps+=11;
r0=LD(u32,4,(0u+r1),7466836u);
r2=r0;
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,7466863u);
{pc=LD(u32,4,r4,7466865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71ef80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7466880u:goto L71ef80;
case 7466888u:goto L71ef88;
case 7466909u:goto L71ef9d;
case 7466942u:goto L71efbe;
case 7466947u:goto L71efc3;
case 7466956u:goto L71efcc;
case 7466961u:goto L71efd1;
case 7466969u:goto L71efd9;
case 7466976u:goto L71efe0;
case 7466980u:goto L71efe4;
case 7466997u:goto L71eff5;
default:goto out_flags;}
L71ef80:steps+=4;
{u32 x=LD(u32,4,(0u+r7),7466880u),y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7466883u);r4=p;}
r6=r0;
if(!zf)goto L71efc3;
L71ef88:steps+=8;
r1=LD(u32,4,(0u+r6),7466888u);
r2=LD(u32,4,(12u+r1),7466890u);
r0=LD(u32,4,(4u+r7),7466893u);
r0=LD(u32,4,(0u+r2+(r0<<2)),7466896u);
r1=r0;
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(19u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71efc3;
L71ef9d:steps+=11;
{u32 x=LD(u32,4,(24u+r6),7466909u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r6),z,7466909u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7466928u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7466929u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,7466930u);r4=p;}
r0=255u;
{u32 t=7462576u,p=r4-4;ST(u32,4,p,7466942u,7466937u);r4=p;pc=t;goto out;}
L71efbe:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7466945u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7466946u);r4+=4;goto out;}
L71efc3:steps+=3;
r0=r7;
r1=r6;
{u32 t=7464848u,p=r4-4;ST(u32,4,p,7466956u,7466951u);r4=p;pc=t;goto out;}
L71efcc:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7466956u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71efe4;
L71efd1:steps+=3;
r0=LD(u32,4,(4u+r7),7466961u);
{u32 x=r0,y=(LD(u32,4,(52u+r6),7466964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71efe4;
L71efd9:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71efe4;
L71efe0:steps+=1;
{u32 x=LD(u32,4,(36u+r6),7466976u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r6),z,7466976u);}
L71efe4:steps+=6;
r0=LD(u32,4,(4u+r7),7466980u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7466983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7466984u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,7466985u);r4=p;}
r0=255u;
{u32 t=7462576u,p=r4-4;ST(u32,4,p,7466997u,7466992u);r4=p;pc=t;goto out;}
L71eff5:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7467000u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7467001u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7467008u:goto L71f000;
case 7467027u:goto L71f013;
case 7467037u:goto L71f01d;
case 7467051u:goto L71f02b;
case 7467068u:goto L71f03c;
case 7467075u:goto L71f043;
case 7467089u:goto L71f051;
case 7467098u:goto L71f05a;
case 7467115u:goto L71f06b;
case 7467124u:goto L71f074;
default:goto out_flags;}
L71f000:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7467008u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7467009u);r4=p;}
r5=LD(u32,4,(12u+r4),7467010u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7467014u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7467015u);r4=p;}
r7=r0;
r6=r7;
r0=r5;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7467027u,7467022u);r4=p;pc=t;goto out;}
L71f013:steps+=4;
r0=LD(u32,4,(0u+r7),7467027u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L71f06b;
L71f01d:steps+=2;
r0=LD(u8,1,(7467156u+r0),7467037u);
{pc=LD(u32,4,(7467140u+(r0<<2)),7467044u);if(steps>=X->end)goto out_flags;goto dispatch;}
L71f02b:steps+=8;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(16u+r7);
r1=r5;
{u32 x=LD(u32,4,r4,7467059u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7467060u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7467061u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7467062u);r4+=4;r3=x;}
{pc=7463504u;goto out_flags;}
L71f03c:steps+=2;
r6=r5;
{u32 t=7462512u,p=r4-4;ST(u32,4,p,7467075u,7467070u);r4=p;pc=t;goto out;}
L71f043:steps+=7;
r2=(16u+r7);
r1=r5;
{u32 x=LD(u32,4,r4,7467080u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7467081u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7467082u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7467083u);r4+=4;r3=x;}
{pc=7463504u;goto out_flags;}
L71f051:steps+=3;
r0=r7;
r1=r5;
{u32 t=7466800u,p=r4-4;ST(u32,4,p,7467098u,7467093u);r4=p;pc=t;goto out;}
L71f05a:steps+=8;
r0=LD(u32,4,(4u+r7),7467098u);
r2=(16u+r7);
r1=r5;
{u32 x=LD(u32,4,r4,7467106u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7467107u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7467108u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7467109u);r4+=4;r3=x;}
{pc=7463504u;goto out_flags;}
L71f06b:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r5;
{u32 t=7466880u,p=r4-4;ST(u32,4,p,7467124u,7467119u);r4=p;pc=t;goto out;}
L71f074:steps+=7;
r2=(16u+r7);
r1=r5;
{u32 x=LD(u32,4,r4,7467129u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7467130u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7467131u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7467132u);r4+=4;r3=x;}
{pc=7463504u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7467168u:goto L71f0a0;
case 7467187u:goto L71f0b3;
case 7467197u:goto L71f0bd;
case 7467211u:goto L71f0cb;
case 7467228u:goto L71f0dc;
case 7467235u:goto L71f0e3;
case 7467249u:goto L71f0f1;
case 7467266u:goto L71f102;
case 7467278u:goto L71f10e;
default:goto out_flags;}
L71f0a0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7467168u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7467169u);r4=p;}
r5=LD(u32,4,(12u+r4),7467170u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7467174u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7467175u);r4=p;}
r7=r0;
r6=r7;
r0=r5;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7467187u,7467182u);r4=p;pc=t;goto out;}
L71f0b3:steps+=4;
r0=LD(u32,4,(0u+r7),7467187u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L71f102;
L71f0bd:steps+=2;
r0=LD(u8,1,(7467308u+r0),7467197u);
{pc=LD(u32,4,(7467292u+(r0<<2)),7467204u);if(steps>=X->end)goto out_flags;goto dispatch;}
L71f0cb:steps+=8;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(12u+r7);
r1=r5;
{u32 x=LD(u32,4,r4,7467219u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7467220u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7467221u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7467222u);r4+=4;r3=x;}
{pc=7463504u;goto out_flags;}
L71f0dc:steps+=2;
r6=r5;
{u32 t=7462512u,p=r4-4;ST(u32,4,p,7467235u,7467230u);r4=p;pc=t;goto out;}
L71f0e3:steps+=7;
r2=(12u+r7);
r1=r5;
{u32 x=LD(u32,4,r4,7467240u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7467241u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7467242u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7467243u);r4+=4;r3=x;}
{pc=7463504u;goto out_flags;}
L71f0f1:steps+=8;
r0=LD(u32,4,(4u+r7),7467249u);
r2=(12u+r7);
r1=r5;
{u32 x=LD(u32,4,r4,7467257u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7467258u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7467259u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7467260u);r4+=4;r3=x;}
{pc=7463504u;goto out_flags;}
L71f102:steps+=3;
r3=1u;
r0=r5;
{u32 t=7466880u,p=r4-4;ST(u32,4,p,7467278u,7467273u);r4=p;pc=t;goto out;}
L71f10e:steps+=7;
r2=(12u+r7);
r1=r5;
{u32 x=LD(u32,4,r4,7467283u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7467284u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7467285u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7467286u);r4+=4;r3=x;}
{pc=7463504u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7467328u:goto L71f140;
case 7467338u:goto L71f14a;
case 7467352u:goto L71f158;
case 7467366u:goto L71f166;
case 7467386u:goto L71f17a;
case 7467406u:goto L71f18e;
case 7467415u:goto L71f197;
case 7467429u:goto L71f1a5;
case 7467438u:goto L71f1ae;
case 7467443u:goto L71f1b3;
case 7467451u:goto L71f1bb;
case 7467458u:goto L71f1c2;
case 7467462u:goto L71f1c6;
case 7467486u:goto L71f1de;
case 7467498u:goto L71f1ea;
default:goto out_flags;}
L71f140:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7467328u);r4=p;}
r6=r0;
r0=r7;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7467338u,7467333u);r4=p;pc=t;goto out;}
L71f14a:steps+=4;
r0=LD(u32,4,(0u+r6),7467338u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L71f1ea;
L71f158:steps+=2;
r0=LD(u8,1,(7467532u+r0),7467352u);
{pc=LD(u32,4,(7467512u+(r0<<2)),7467359u);if(steps>=X->end)goto out_flags;goto dispatch;}
L71f166:steps+=7;
r0=LD(u32,4,(16u+r6),7467366u);
r1=LD(u32,4,(12u+r6),7467369u);
ST(u32,4,(0u+r6),2u,7467372u);
ST(u32,4,(16u+r6),r1,7467378u);
ST(u32,4,(12u+r6),r0,7467381u);
{u32 x=LD(u32,4,r4,7467384u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7467385u);r4+=4;goto out;}
L71f17a:steps+=7;
r0=LD(u32,4,(16u+r6),7467386u);
r1=LD(u32,4,(12u+r6),7467389u);
ST(u32,4,(0u+r6),3u,7467392u);
ST(u32,4,(16u+r6),r1,7467398u);
ST(u32,4,(12u+r6),r0,7467401u);
{u32 x=LD(u32,4,r4,7467404u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7467405u);r4+=4;goto out;}
L71f18e:steps+=3;
r0=r6;
r1=r7;
{u32 t=7466800u,p=r4-4;ST(u32,4,p,7467415u,7467410u);r4=p;pc=t;goto out;}
L71f197:steps+=6;
r0=LD(u32,4,(16u+r6),7467415u);
r1=LD(u32,4,(12u+r6),7467418u);
ST(u32,4,(16u+r6),r1,7467421u);
ST(u32,4,(12u+r6),r0,7467424u);
{u32 x=LD(u32,4,r4,7467427u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7467428u);r4+=4;goto out;}
L71f1a5:steps+=3;
r0=r6;
r1=r7;
{u32 t=7464848u,p=r4-4;ST(u32,4,p,7467438u,7467433u);r4=p;pc=t;goto out;}
L71f1ae:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7467438u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71f1c6;
L71f1b3:steps+=3;
r0=LD(u32,4,(4u+r6),7467443u);
{u32 x=r0,y=(LD(u32,4,(52u+r7),7467446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71f1c6;
L71f1bb:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71f1c6;
L71f1c2:steps+=1;
{u32 x=LD(u32,4,(36u+r7),7467458u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,7467458u);}
L71f1c6:steps+=9;
r0=LD(u32,4,(4u+r6),7467462u);
r1=LD(u32,4,(12u+r7),7467465u);
r2=LD(u32,4,(8u+r1),7467468u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(19u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7467477u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7467478u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7467486u,7467481u);r4=p;pc=t;goto out;}
L71f1de:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r0,7467489u);
ST(u32,4,(0u+r6),11u,7467492u);
L71f1ea:steps+=6;
r0=LD(u32,4,(16u+r6),7467498u);
r1=LD(u32,4,(12u+r6),7467501u);
ST(u32,4,(16u+r6),r1,7467504u);
ST(u32,4,(12u+r6),r0,7467507u);
{u32 x=LD(u32,4,r4,7467510u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7467511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7467584u:goto L71f240;
case 7467600u:goto L71f250;
case 7467607u:goto L71f257;
case 7467615u:goto L71f25f;
case 7467624u:goto L71f268;
case 7467626u:goto L71f26a;
case 7467633u:goto L71f271;
case 7467638u:goto L71f276;
case 7467658u:goto L71f28a;
case 7467666u:goto L71f292;
case 7467673u:goto L71f299;
case 7467680u:goto L71f2a0;
case 7467689u:goto L71f2a9;
case 7467698u:goto L71f2b2;
case 7467707u:goto L71f2bb;
case 7467721u:goto L71f2c9;
case 7467729u:goto L71f2d1;
case 7467738u:goto L71f2da;
case 7467740u:goto L71f2dc;
case 7467747u:goto L71f2e3;
case 7467752u:goto L71f2e8;
case 7467772u:goto L71f2fc;
case 7467790u:goto L71f30e;
case 7467800u:goto L71f318;
case 7467805u:goto L71f31d;
case 7467817u:goto L71f329;
case 7467824u:goto L71f330;
case 7467833u:goto L71f339;
case 7467842u:goto L71f342;
case 7467853u:goto L71f34d;
case 7467860u:goto L71f354;
case 7467864u:goto L71f358;
case 7467873u:goto L71f361;
case 7467878u:goto L71f366;
case 7467886u:goto L71f36e;
case 7467893u:goto L71f375;
case 7467897u:goto L71f379;
case 7467906u:goto L71f382;
case 7467921u:goto L71f391;
case 7467933u:goto L71f39d;
default:goto out_flags;}
L71f240:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7467584u);r4=p;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7467588u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7467589u);r4=p;}
r6=r1;
r7=r2;
if(!(cf|zf))goto L71f39d;
L71f250:steps+=1;
{pc=LD(u32,4,(7467940u+(r0<<2)),7467600u);if(steps>=X->end)goto out_flags;goto dispatch;}
L71f257:steps+=3;
r0=LD(u32,4,(12u+r6),7467607u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),7467610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71f26a;
L71f25f:steps+=3;
r0=r6;
r1=r7;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7467624u,7467619u);r4=p;pc=t;goto out;}
L71f268:steps+=1;
goto L71f271;
L71f26a:steps+=2;
r0=r7;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7467633u,7467628u);r4=p;pc=t;goto out;}
L71f271:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7467633u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71f2a9;
L71f276:steps+=8;
r1=LD(u32,4,(4u+r6),7467638u);
r2=LD(u32,4,(0u+r7),7467641u);
r0=LD(u32,4,(8u+r2),7467643u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r0),7467651u);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71f2a0;
L71f28a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7467658u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7467658u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7467666u,7467661u);r4=p;pc=t;goto out;}
L71f292:steps+=2;
r2=r7;
{u32 t=7464064u,p=r4-4;ST(u32,4,p,7467673u,7467668u);r4=p;pc=t;goto out;}
L71f299:steps+=5;
ST(u32,4,(4u+r6),r0,7467673u);
{u32 x=LD(u32,4,r4,7467676u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7467677u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7467678u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7467679u);r4+=4;goto out;}
L71f2a0:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71f39d;
L71f2a9:steps+=3;
r0=r6;
r1=r7;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7467698u,7467693u);r4=p;pc=t;goto out;}
L71f2b2:steps+=3;
r0=r6;
r1=r7;
{u32 t=7463712u,p=r4-4;ST(u32,4,p,7467707u,7467702u);r4=p;pc=t;goto out;}
L71f2bb:steps+=4;
r0=LD(u32,4,(4u+r6),7467707u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(46u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L71f382;
L71f2c9:steps+=3;
r0=LD(u32,4,(12u+r6),7467721u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),7467724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71f2dc;
L71f2d1:steps+=3;
r0=r6;
r1=r7;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7467738u,7467733u);r4=p;pc=t;goto out;}
L71f2da:steps+=1;
goto L71f2e3;
L71f2dc:steps+=2;
r0=r7;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7467747u,7467742u);r4=p;pc=t;goto out;}
L71f2e3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7467747u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71f330;
L71f2e8:steps+=8;
r1=LD(u32,4,(4u+r6),7467752u);
r2=LD(u32,4,(0u+r7),7467755u);
r0=LD(u32,4,(8u+r2),7467757u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r0),7467765u);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71f318;
L71f2fc:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7467772u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7467772u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7467778u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7467778u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7467782u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7467782u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7464016u,p=r4-4;ST(u32,4,p,7467790u,7467785u);r4=p;pc=t;goto out;}
L71f30e:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r0,7467793u);
{u32 x=LD(u32,4,r4,7467796u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7467797u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7467798u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7467799u);r4+=4;goto out;}
L71f318:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71f330;
L71f31d:steps+=4;
r0=LD(u32,4,(8u+r0),7467805u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r7;
{u32 t=7464064u,p=r4-4;ST(u32,4,p,7467817u,7467812u);r4=p;pc=t;goto out;}
L71f329:steps+=5;
ST(u32,4,(4u+r6),r0,7467817u);
{u32 x=LD(u32,4,r4,7467820u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7467821u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7467822u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7467823u);r4+=4;goto out;}
L71f330:steps+=3;
r0=r6;
r1=r7;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7467833u,7467828u);r4=p;pc=t;goto out;}
L71f339:steps+=3;
r0=r6;
r1=r7;
{u32 t=7463712u,p=r4-4;ST(u32,4,p,7467842u,7467837u);r4=p;pc=t;goto out;}
L71f342:steps+=4;
r0=LD(u32,4,(4u+r6),7467842u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(18u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L71f382;
L71f34d:steps+=2;
r0=r6;
{u32 t=7467328u,p=r4-4;ST(u32,4,p,7467860u,7467855u);r4=p;pc=t;goto out;}
L71f354:steps+=4;
{u32 x=LD(u32,4,r4,7467860u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7467861u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7467862u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7467863u);r4+=4;goto out;}
L71f358:steps+=3;
r0=r6;
r1=r7;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7467873u,7467868u);r4=p;pc=t;goto out;}
L71f361:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7467873u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71f379;
L71f366:steps+=3;
r0=LD(u32,4,(4u+r6),7467878u);
{u32 x=r0,y=(LD(u32,4,(52u+r7),7467881u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71f379;
L71f36e:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71f379;
L71f375:steps+=1;
{u32 x=LD(u32,4,(36u+r7),7467893u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,7467893u);}
L71f379:steps+=3;
r0=LD(u32,4,(4u+r6),7467897u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(20u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71f382:steps+=6;
r1=LD(u32,4,(12u+r7),7467906u);
r2=LD(u32,4,(8u+r1),7467909u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7467912u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7467913u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7467921u,7467916u);r4=p;pc=t;goto out;}
L71f391:steps+=3;
ST(u32,4,(0u+r6),11u,7467921u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r0,7467930u);
L71f39d:steps+=4;
{u32 x=LD(u32,4,r4,7467933u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7467934u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7467935u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7467936u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7467968u:goto L71f3c0;
case 7467978u:goto L71f3ca;
case 7467983u:goto L71f3cf;
case 7467990u:goto L71f3d6;
case 7467995u:goto L71f3db;
case 7467999u:goto L71f3df;
case 7468005u:goto L71f3e5;
case 7468027u:goto L71f3fb;
case 7468038u:goto L71f406;
case 7468046u:goto L71f40e;
case 7468068u:goto L71f424;
case 7468079u:goto L71f42f;
case 7468088u:goto L71f438;
default:goto out_flags;}
L71f3c0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7467968u);r4=p;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7467972u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7467973u);r4=p;}
r7=r1;
if(zf)goto L71f42f;
L71f3ca:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L71f406;
L71f3cf:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=r6;
if(zf)goto L71f3df;
L71f3d6:steps+=1;
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7467995u,7467990u);r4=p;pc=t;goto out;}
L71f3db:steps+=4;
{u32 x=LD(u32,4,r4,7467995u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7467996u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7467997u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7467998u);r4+=4;goto out;}
L71f3df:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7467999u);r4=p;}
{u32 t=7467168u,p=r4-4;ST(u32,4,p,7468005u,7468000u);r4=p;pc=t;goto out;}
L71f3e5:steps+=7;
r1=LD(u32,4,(24u+r7),7468005u);
r0=LD(u32,4,(16u+r6),7468008u);
ST(u32,4,(28u+r7),r1,7468011u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(32u+r7);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7468027u,7468022u);r4=p;pc=t;goto out;}
L71f3fb:steps+=5;
ST(u32,4,(16u+r6),4294967295u,7468027u);
{u32 x=LD(u32,4,r4,7468034u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7468035u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7468036u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7468037u);r4+=4;goto out;}
L71f406:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7468038u);r4=p;}
r0=r6;
{u32 t=7467008u,p=r4-4;ST(u32,4,p,7468046u,7468041u);r4=p;pc=t;goto out;}
L71f40e:steps+=7;
r2=LD(u32,4,(24u+r7),7468046u);
r0=LD(u32,4,(12u+r6),7468049u);
ST(u32,4,(28u+r7),r2,7468052u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(32u+r7);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7468068u,7468063u);r4=p;pc=t;goto out;}
L71f424:steps+=5;
ST(u32,4,(12u+r6),4294967295u,7468068u);
{u32 x=LD(u32,4,r4,7468075u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7468076u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7468077u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7468078u);r4+=4;goto out;}
L71f42f:steps+=3;
r0=r6;
r3=r7;
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7468088u,7468083u);r4=p;pc=t;goto out;}
L71f438:steps+=4;
{u32 x=LD(u32,4,r4,7468088u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7468089u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7468090u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7468091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7468096u:goto L71f440;
case 7468111u:goto L71f44f;
case 7468139u:goto L71f46b;
case 7468156u:goto L71f47c;
case 7468166u:goto L71f486;
case 7468174u:goto L71f48e;
case 7468179u:goto L71f493;
case 7468181u:goto L71f495;
case 7468196u:goto L71f4a4;
default:goto out_flags;}
L71f440:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7468096u);r4=p;}
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7468100u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7468101u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7468102u);r4=p;}
r6=LD(u32,4,(20u+r4),7468103u);
r3=r0;
if(!((sf^of)|zf))goto L71f47c;
L71f44f:steps+=11;
r0=LD(u32,4,(12u+r6),7468111u);
r0=LD(u32,4,(8u+r0),7468114u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7468128u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7468131u);r4=p;}
r0=r6;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7468139u,7468134u);r4=p;pc=t;goto out;}
L71f46b:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),11u,7468142u);
ST(u32,4,(4u+r7),r0,7468148u);
{u32 x=LD(u32,4,r4,7468151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7468152u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7468153u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7468154u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7468155u);r4+=4;goto out;}
L71f47c:steps+=3;
{u32 x=r2,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if((sf^of))goto L71f48e;
L71f486:steps+=4;
r5=r1;
r1=r3;
r3=r5;
goto L71f495;
L71f48e:steps+=2;
{u32 x=r2,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71f495;
L71f493:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71f495:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7468181u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7468182u);r4=p;}
r1=LD(u32,4,(7980140u+(r2<<2)),7468183u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7468190u);r4=p;}
{u32 t=7462576u,p=r4-4;ST(u32,4,p,7468196u,7468191u);r4=p;pc=t;goto out;}
L71f4a4:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7468199u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7468200u);r4+=4;r5=x;}
ST(u32,4,(0u+r7),10u,7468201u);
ST(u32,4,(4u+r7),r0,7468207u);
{u32 x=LD(u32,4,r4,7468210u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7468211u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7468212u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7468224u:goto L71f4c0;
case 7468250u:goto L71f4da;
case 7468259u:goto L71f4e3;
case 7468264u:goto L71f4e8;
case 7468271u:goto L71f4ef;
case 7468280u:goto L71f4f8;
case 7468288u:goto L71f500;
case 7468296u:goto L71f508;
case 7468304u:goto L71f510;
case 7468307u:goto L71f513;
case 7468313u:goto L71f519;
case 7468321u:goto L71f521;
case 7468329u:goto L71f529;
case 7468332u:goto L71f52c;
case 7468346u:goto L71f53a;
case 7468355u:goto L71f543;
case 7468362u:goto L71f54a;
case 7468375u:goto L71f557;
case 7468404u:goto L71f574;
case 7468411u:goto L71f57b;
case 7468424u:goto L71f588;
case 7468453u:goto L71f5a5;
case 7468461u:goto L71f5ad;
case 7468468u:goto L71f5b4;
case 7468470u:goto L71f5b6;
case 7468477u:goto L71f5bd;
case 7468482u:goto L71f5c2;
case 7468501u:goto L71f5d5;
case 7468507u:goto L71f5db;
case 7468515u:goto L71f5e3;
case 7468523u:goto L71f5eb;
case 7468527u:goto L71f5ef;
case 7468569u:goto L71f619;
case 7468578u:goto L71f622;
case 7468586u:goto L71f62a;
case 7468594u:goto L71f632;
case 7468601u:goto L71f639;
case 7468604u:goto L71f63c;
case 7468610u:goto L71f642;
case 7468618u:goto L71f64a;
case 7468625u:goto L71f651;
case 7468628u:goto L71f654;
case 7468660u:goto L71f674;
default:goto out_flags;}
L71f4c0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7468224u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7468225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7468226u);r4=p;}
r5=LD(u32,4,(20u+r4),7468227u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7468231u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r4),7468234u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7468241u);r4=p;}
r7=r1;
if(zf)goto L71f5a5;
L71f4da:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L71f574;
L71f4e3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L71f543;
L71f4e8:steps+=2;
r0=r5;
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7468271u,7468266u);r4=p;pc=t;goto out;}
L71f4ef:steps+=3;
r3=r0;
r0=r6;
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7468280u,7468275u);r4=p;pc=t;goto out;}
L71f4f8:steps+=3;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(0u+r6),7468283u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71f513;
L71f500:steps+=3;
r6=LD(u32,4,(4u+r6),7468288u);
{u32 x=r6,y=(LD(u32,4,(52u+r7),7468291u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71f513;
L71f508:steps+=2;
{u32 x=r6,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71f513;
L71f510:steps+=1;
{u32 x=LD(u32,4,(36u+r7),7468304u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,7468304u);}
L71f513:steps+=2;
{u32 x=LD(u32,4,(0u+r5),7468307u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71f52c;
L71f519:steps+=3;
r1=LD(u32,4,(4u+r5),7468313u);
{u32 x=r1,y=(LD(u32,4,(52u+r7),7468316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71f52c;
L71f521:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71f52c;
L71f529:steps+=1;
{u32 x=LD(u32,4,(36u+r7),7468329u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,7468329u);}
L71f52c:steps+=5;
r2=LD(u32,4,(24u+r4),7468332u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7468336u);r4=p;}
r1=r3;
r7=r5;
{u32 t=7468096u,p=r4-4;ST(u32,4,p,7468346u,7468341u);r4=p;pc=t;goto out;}
L71f53a:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7468349u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7468350u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7468351u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7468352u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7468353u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7468354u);r4+=4;goto out;}
L71f543:steps+=2;
r0=r7;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7468362u,7468357u);r4=p;pc=t;goto out;}
L71f54a:steps+=4;
r0=LD(u32,4,(12u+r6),7468362u);
r2=(12u+r5);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7468375u,7468370u);r4=p;pc=t;goto out;}
L71f557:steps+=14;
r0=LD(u32,4,(0u+r6),7468375u);
ST(u32,4,(0u+r5),r0,7468377u);
r1=LD(u32,4,(4u+r6),7468380u);
ST(u32,4,(4u+r5),r1,7468383u);
r2=LD(u32,4,(8u+r6),7468386u);
ST(u32,4,(8u+r5),r2,7468389u);
r0=LD(u32,4,(16u+r6),7468392u);
ST(u32,4,(16u+r5),r0,7468395u);
{u32 x=LD(u32,4,r4,7468398u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7468399u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7468400u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7468401u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7468402u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7468403u);r4+=4;goto out;}
L71f574:steps+=2;
r0=r7;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7468411u,7468406u);r4=p;pc=t;goto out;}
L71f57b:steps+=4;
r0=LD(u32,4,(16u+r6),7468411u);
r2=(16u+r5);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7468424u,7468419u);r4=p;pc=t;goto out;}
L71f588:steps+=14;
r1=LD(u32,4,(0u+r6),7468424u);
ST(u32,4,(0u+r5),r1,7468426u);
r2=LD(u32,4,(4u+r6),7468429u);
ST(u32,4,(4u+r5),r2,7468432u);
r0=LD(u32,4,(8u+r6),7468435u);
ST(u32,4,(8u+r5),r0,7468438u);
r1=LD(u32,4,(12u+r6),7468441u);
ST(u32,4,(12u+r5),r1,7468444u);
{u32 x=LD(u32,4,r4,7468447u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7468448u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7468449u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7468450u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7468451u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7468452u);r4+=4;goto out;}
L71f5a5:steps+=3;
r2=LD(u32,4,(12u+r6),7468453u);
{u32 x=r2,y=(LD(u32,4,(16u+r6),7468456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71f5b6;
L71f5ad:steps+=2;
r0=r6;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7468468u,7468463u);r4=p;pc=t;goto out;}
L71f5b4:steps+=1;
goto L71f5bd;
L71f5b6:steps+=2;
r0=r7;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7468477u,7468472u);r4=p;pc=t;goto out;}
L71f5bd:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7468477u),y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71f619;
L71f5c2:steps+=7;
r0=LD(u32,4,(0u+r7),7468482u);
r1=LD(u32,4,(4u+r6),7468484u);
r2=LD(u32,4,(12u+r0),7468487u);
r1=LD(u32,4,(0u+r2+(r1<<2)),7468490u);
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(21u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71f619;
L71f5d5:steps+=2;
{u32 x=LD(u32,4,(0u+r5),7468501u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71f5ef;
L71f5db:steps+=3;
r1=LD(u32,4,(4u+r5),7468507u);
{u32 x=r1,y=(LD(u32,4,(52u+r7),7468510u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71f5ef;
L71f5e3:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71f5ef;
L71f5eb:steps+=1;
{u32 x=LD(u32,4,(36u+r7),7468523u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,7468523u);}
L71f5ef:steps+=18;
r2=LD(u32,4,(4u+r6),7468527u);
r0=LD(u32,4,(12u+r0),7468530u);
r1=LD(u32,4,(4u+r5),7468533u);
r0=(0u+r0+(r2<<2));
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(0u+r0),7468542u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16744448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r0),7468550u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7468550u);}
r2=LD(u32,4,(0u+r6),7468552u);
ST(u32,4,(0u+r5),r2,7468554u);
r0=LD(u32,4,(4u+r6),7468557u);
ST(u32,4,(4u+r5),r0,7468560u);
{u32 x=LD(u32,4,r4,7468563u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7468564u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7468565u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7468566u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7468567u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7468568u);r4+=4;goto out;}
L71f619:steps+=3;
r0=r6;
r3=r7;
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7468578u,7468573u);r4=p;pc=t;goto out;}
L71f622:steps+=3;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(0u+r6),7468581u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71f63c;
L71f62a:steps+=3;
r0=LD(u32,4,(4u+r6),7468586u);
{u32 x=r0,y=(LD(u32,4,(52u+r7),7468589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71f63c;
L71f632:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71f63c;
L71f639:steps+=1;
{u32 x=LD(u32,4,(36u+r7),7468601u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,7468601u);}
L71f63c:steps+=2;
{u32 x=LD(u32,4,(0u+r5),7468604u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71f654;
L71f642:steps+=3;
r0=LD(u32,4,(4u+r5),7468610u);
{u32 x=r0,y=(LD(u32,4,(52u+r7),7468613u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71f654;
L71f64a:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71f654;
L71f651:steps+=1;
{u32 x=LD(u32,4,(36u+r7),7468625u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,7468625u);}
L71f654:steps+=12;
r0=LD(u32,4,(4u+r5),7468628u);
r6=LD(u32,4,(4u+r6),7468631u);
r1=LD(u32,4,(12u+r7),7468634u);
r2=LD(u32,4,(8u+r1),7468637u);
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(21u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7468651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7468652u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7468660u,7468655u);r4=p;pc=t;goto out;}
L71f674:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7468663u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7468664u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),11u,7468665u);
ST(u32,4,(4u+r5),r0,7468672u);
{u32 x=LD(u32,4,r4,7468675u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7468676u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7468677u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7468678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7468688u:goto L71f690;
default:goto out_flags;}
L71f690:steps+=6;
r2=LD(u32,4,(0u+r0),7468688u);
r1=LD(u32,4,(24u+r0),7468690u);
r0=LD(u32,4,(20u+r2),7468693u);
r2=LD(u32,4,(4u+r4),7468696u);
ST(u32,4,(4294967292u+r0+(r1<<2)),r2,7468700u);
{pc=LD(u32,4,r4,7468704u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7468720u:goto L71f6b0;
case 7468751u:goto L71f6cf;
case 7468774u:goto L71f6e6;
case 7468802u:goto L71f702;
case 7468808u:goto L71f708;
case 7468834u:goto L71f722;
case 7468862u:goto L71f73e;
case 7468868u:goto L71f744;
default:goto out_flags;}
L71f6b0:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7468720u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7468721u);r4=p;}
r3=r0;
r0=LD(u32,4,(24u+r3),7468724u);
r2=LD(u32,4,(32u+r3),7468727u);
r6=LD(u32,4,(0u+r3),7468730u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7468732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7468733u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7468734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7468739u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7468740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7468745u);r4=p;}
{u32 t=7463024u,p=r4-4;ST(u32,4,p,7468751u,7468746u);r4=p;pc=t;goto out;}
L71f6cf:steps+=7;
r0=LD(u32,4,(24u+r3),7468751u);
r7=(48u+r6);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r3),4294967295u,7468763u);
{u32 x=r0,y=(LD(u32,4,(0u+r7),7468770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71f708;
L71f6e6:steps+=8;
r1=LD(u32,4,(12u+r6),7468774u);
r2=LD(u32,4,(16u+r3),7468777u);
{u32 x=8168912u,p=r4-4;ST(u32,4,p,x,7468780u);r4=p;}
{u32 x=2147483645u,p=r4-4;ST(u32,4,p,x,7468785u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7468790u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7468791u);r4=p;}
r1=4u;
{u32 t=7451440u,p=r4-4;ST(u32,4,p,7468802u,7468797u);r4=p;pc=t;goto out;}
L71f702:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,7468805u);
L71f708:steps+=9;
r0=LD(u32,4,(24u+r3),7468808u);
r1=LD(u32,4,(12u+r6),7468811u);
r2=LD(u32,4,(16u+r4),7468814u);
ST(u32,4,(0u+r1+(r0<<2)),r2,7468818u);
r0=LD(u32,4,(24u+r3),7468821u);
r7=(52u+r6);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7468830u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71f744;
L71f722:steps+=8;
r1=LD(u32,4,(20u+r6),7468834u);
r2=LD(u32,4,(16u+r3),7468837u);
{u32 x=8168912u,p=r4-4;ST(u32,4,p,x,7468840u);r4=p;}
{u32 x=2147483645u,p=r4-4;ST(u32,4,p,x,7468845u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7468850u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7468851u);r4=p;}
r1=4u;
{u32 t=7451440u,p=r4-4;ST(u32,4,p,7468862u,7468857u);r4=p;pc=t;goto out;}
L71f73e:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),r0,7468865u);
L71f744:steps+=11;
r0=LD(u32,4,(24u+r3),7468868u);
r1=LD(u32,4,(20u+r6),7468871u);
r2=LD(u32,4,(20u+r4),7468874u);
ST(u32,4,(0u+r1+(r0<<2)),r2,7468878u);
r0=LD(u32,4,(24u+r3),7468881u);
{u32 x=LD(u32,4,r4,7468884u);r4+=4;r7=x;}
r1=(1u+r0);
{u32 x=LD(u32,4,r4,7468888u);r4+=4;r6=x;}
ST(u32,4,(24u+r3),r1,7468889u);
{u32 x=LD(u32,4,r4,7468892u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7468893u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7468896u:goto L71f760;
case 7468930u:goto L71f782;
default:goto out_flags;}
L71f760:steps+=11;
r2=LD(u32,4,(12u+r0),7468896u);
r2=LD(u32,4,(8u+r2),7468899u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(8u+r4),7468905u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7468909u);r4=p;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(16u+r4),7468913u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(8u+r4),7468920u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7468924u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7468930u,7468925u);r4=p;pc=t;goto out;}
L71f782:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7468933u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7468944u:goto L71f790;
case 7468972u:goto L71f7ac;
default:goto out_flags;}
L71f790:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7468944u);r4=p;}
r2=LD(u32,4,(12u+r0),7468945u);
r2=LD(u32,4,(8u+r2),7468948u);
{u32 k=(18u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(12u+r4),7468954u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7468958u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(12u+r4),7468962u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7468966u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7468972u,7468967u);r4=p;pc=t;goto out;}
L71f7ac:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7468975u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7468976u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7468992u:goto L71f7c0;
default:goto out_flags;}
L71f7c0:steps+=8;
r0=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,7468996u);
ST(u32,4,(4u+r0),r1,7468998u);
ST(u32,4,(8u+r0),r1,7469001u);
ST(u32,4,(12u+r0),r1,7469004u);
ST(u32,4,(16u+r0),256u,7469007u);
{pc=LD(u32,4,r4,7469014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7469024u:goto L71f7e0;
case 7469034u:goto L71f7ea;
case 7469040u:goto L71f7f0;
case 7469052u:goto L71f7fc;
case 7469064u:goto L71f808;
case 7469074u:goto L71f812;
case 7469081u:goto L71f819;
case 7469087u:goto L71f81f;
case 7469090u:goto L71f822;
case 7469097u:goto L71f829;
case 7469103u:goto L71f82f;
case 7469106u:goto L71f832;
default:goto out_flags;}
L71f7e0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7469024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7469025u);r4=p;}
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r6),7469030u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71f812;
L71f7ea:steps+=1;
r3=(0u+r3);
L71f7f0:steps+=4;
r0=LD(u32,4,(8u+r6),7469040u);
r1=LD(u32,4,(0u+r0+(r7<<2)),7469043u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7469046u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7469052u,7469047u);r4=p;pc=t;goto out;}
L71f7fc:steps+=4;
r2=LD(u32,4,(12u+r6),7469052u);
r0=LD(u32,4,(0u+r2+(r7<<2)),7469055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7469058u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7469064u,7469059u);r4=p;pc=t;goto out;}
L71f808:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(0u+r6),7469070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7469040u;goto out_flags;}goto L71f7f0;}
L71f812:steps+=3;
r0=LD(u32,4,(8u+r6),7469074u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71f822;
L71f819:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7469081u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7469087u,7469082u);r4=p;pc=t;goto out;}
L71f81f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71f822:steps+=3;
r6=LD(u32,4,(12u+r6),7469090u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71f832;
L71f829:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7469097u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7469103u,7469098u);r4=p;pc=t;goto out;}
L71f82f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71f832:steps+=3;
{u32 x=LD(u32,4,r4,7469106u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7469107u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7469108u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7469120u:goto L71f840;
case 7469157u:goto L71f865;
case 7469170u:goto L71f872;
case 7469192u:goto L71f888;
case 7469219u:goto L71f8a3;
case 7469247u:goto L71f8bf;
case 7469248u:goto L71f8c0;
case 7469260u:goto L71f8cc;
default:goto out_flags;}
L71f840:steps+=16;
r0=32768u;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7469126u;if(X->exec(X->cpu,31,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7469126u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8u+r6),7469129u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7469132u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7469133u);r4=p;}
r7=LD(u32,4,(0u+r6),7469134u);
r5=r0;
{u32 x=LD(u32,4,(4u+r6),7469138u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7469138u);}
r0=(1u+r7);
ST(u32,4,(0u+r6),r0,7469144u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7469150u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7469151u);r4=p;}
{u32 t=7562740u,p=r4-4;ST(u32,4,p,7469157u,7469152u);r4=p;pc=t;goto out;}
L71f865:steps+=3;
{u32 x=32768u,p=r4-4;ST(u32,4,p,x,7469157u);r4=p;}
ST(u32,4,(8u+r6),r0,7469162u);
{u32 t=7470488u,p=r4-4;ST(u32,4,p,7469170u,7469165u);r4=p;pc=t;goto out;}
L71f872:steps+=9;
r2=LD(u32,4,(8u+r6),7469170u);
ST(u32,4,(0u+r2+(r7<<2)),r0,7469173u);
r0=LD(u32,4,(0u+r6),7469176u);
r1=LD(u32,4,(12u+r6),7469178u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7469185u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7469186u);r4=p;}
{u32 t=7562740u,p=r4-4;ST(u32,4,p,7469192u,7469187u);r4=p;pc=t;goto out;}
L71f888:steps+=10;
ST(u32,4,(12u+r6),r0,7469192u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r5;
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7469204u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7469204u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7469213u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,7469219u,7469214u);r4=p;pc=t;goto out;}
L71f8a3:steps+=12;
r1=LD(u32,4,(12u+r6),7469219u);
ST(u32,4,(0u+r1+(r7<<2)),r0,7469222u);
r2=LD(u32,4,(12u+r6),7469225u);
r0=LD(u32,4,(0u+r2),7469228u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=(0u+r0+(r5<<2));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7469243u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7469244u);r4+=4;r5=x;}
if(zf)goto L71f8cc;
L71f8bf:steps+=1;

L71f8c0:steps+=5;
ST(u32,4,(0u+r0),r1,7469248u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7469248u;goto out_flags;}goto L71f8c0;}
L71f8cc:steps+=1;
{pc=LD(u32,4,r4,7469260u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7469264u:goto L71f8d0;
case 7469275u:goto L71f8db;
case 7469280u:goto L71f8e0;
default:goto out_flags;}
L71f8d0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7469264u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7469265u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(4u+r6),7469268u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7469272u);r4=p;}
if(!zf)goto L71f8e0;
L71f8db:steps+=1;
{u32 t=7469120u,p=r4-4;ST(u32,4,p,7469280u,7469275u);r4=p;pc=t;goto out;}
L71f8e0:steps+=23;
r1=LD(u32,4,(16u+r6),7469280u);
r0=32768u;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7469289u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7469289u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4u+r6),7469291u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7469291u);}
r3=LD(u32,4,(12u+r6),7469295u);
r7=r0;
r0=LD(u32,4,(4u+r6),7469300u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7469304u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7469304u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(8u+r6),7469306u);
r0=LD(u32,4,(0u+r3+(r0<<2)),7469309u);
r0=LD(u32,4,(0u+r0+(r2<<2)),7469312u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7469316u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7469316u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r6+(r7<<2)),7469325u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7469328u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7469329u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7469330u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7469331u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7469344u:goto L71f920;
case 7469374u:goto L71f93e;
case 7469381u:goto L71f945;
case 7469387u:goto L71f94b;
case 7469395u:goto L71f953;
case 7469405u:goto L71f95d;
case 7469411u:goto L71f963;
case 7469448u:goto L71f988;
default:goto out_flags;}
L71f920:steps+=12;
r1=LD(u32,4,(16u+r6),7469344u);
r0=32768u;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7469353u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7469353u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r6),7469355u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7469360u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7469361u);r4=p;}
r5=LD(u32,4,(12u+r4),7469362u);
r3=r0;
ST(u32,4,(12u+r4),r3,7469368u);
if(sf)goto L71f988;
L71f93e:steps+=3;
r0=LD(u32,4,(8u+r6),7469374u);
r0=(0u+r0+(r1<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7469380u);r4=p;}
L71f945:steps+=3;
r7=r5;
{u32 x=r7,y=(LD(u32,4,(0u+r0),7469383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(sf)goto L71f953;
L71f94b:steps+=2;
{u32 x=r7,y=(32768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71f963;
L71f953:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7469381u;goto out_flags;}goto L71f945;}
L71f95d:steps+=4;
{u32 x=LD(u32,4,r4,7469405u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7469406u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7469407u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7469408u);r4+=8;goto out;}
L71f963:steps+=15;
r0=LD(u32,4,(4u+r6),7469411u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),7469414u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7469420u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7469420u;}LOAD_REGS;LOAD_FLAGS;
r5=r0;
r3=r2;
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7469429u;if(X->exec(X->cpu,31,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7469429u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7469432u);r4+=4;r7=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),7469435u);
r2=LD(u32,4,(0u+r1+(r5<<2)),7469438u);
ST(u32,4,(0u+r2+(r3<<2)),r0,7469441u);
{u32 x=LD(u32,4,(4u+r6),7469444u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7469444u);}
L71f988:steps+=3;
{u32 x=LD(u32,4,r4,7469448u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7469449u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7469450u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71f990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7469456u:goto L71f990;
case 7469461u:goto L71f995;
case 7469464u:goto L71f998;
case 7469469u:goto L71f99d;
case 7469475u:goto L71f9a3;
case 7469480u:goto L71f9a8;
case 7469486u:goto L71f9ae;
case 7469493u:goto L71f9b5;
case 7469499u:goto L71f9bb;
case 7469506u:goto L71f9c2;
case 7469512u:goto L71f9c8;
case 7469565u:goto L71f9fd;
default:goto out_flags;}
L71f990:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71f998;
L71f995:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7469463u);r4+=4;goto out;}
L71f998:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71f9a3;
L71f99d:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7469474u);r4+=4;goto out;}
L71f9a3:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71f9ae;
L71f9a8:steps+=2;
r0=2u;
{pc=LD(u32,4,r4,7469485u);r4+=4;goto out;}
L71f9ae:steps+=2;
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71f9bb;
L71f9b5:steps+=2;
r0=3u;
{pc=LD(u32,4,r4,7469498u);r4+=4;goto out;}
L71f9bb:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71f9c8;
L71f9c2:steps+=2;
r0=4u;
{pc=LD(u32,4,r4,7469511u);r4+=4;goto out;}
L71f9c8:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(6u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{pc=LD(u32,4,r4,7469533u);r4+=4;goto out;}
L71f9fd:steps+=3;
r0=(0u+r0+(r0<<2));
r0=(8765120u+(r0<<2));
{pc=7469264u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71fa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7469584u:goto L71fa10;
case 7469601u:goto L71fa21;
case 7469668u:goto L71fa64;
case 7469676u:goto L71fa6c;
case 7469686u:goto L71fa76;
case 7469693u:goto L71fa7d;
case 7469700u:goto L71fa84;
case 7469704u:goto L71fa88;
case 7469710u:goto L71fa8e;
case 7469718u:goto L71fa96;
case 7469723u:goto L71fa9b;
case 7469736u:goto L71faa8;
case 7469741u:goto L71faad;
case 7469756u:goto L71fabc;
case 7469766u:goto L71fac6;
case 7469768u:goto L71fac8;
case 7469776u:goto L71fad0;
case 7469785u:goto L71fad9;
case 7469797u:goto L71fae5;
case 7469807u:goto L71faef;
case 7469822u:goto L71fafe;
case 7469829u:goto L71fb05;
case 7469834u:goto L71fb0a;
case 7469839u:goto L71fb0f;
case 7469852u:goto L71fb1c;
case 7469858u:goto L71fb22;
case 7469919u:goto L71fb5f;
case 7469934u:goto L71fb6e;
default:goto out_flags;}
L71fa10:steps+=6;
{u32 x=LD(u8,1,(8547809u),7469584u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7469591u);r4=p;}
r5=LD(u32,4,(8u+r4),7469592u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7469596u);r4=p;}
r6=r0;
if(!zf)goto L71fa64;
L71fa21:steps+=7;
ST(u32,4,(8765136u),16u,7469601u);
ST(u32,4,(8765156u),32u,7469611u);
ST(u32,4,(8765176u),64u,7469621u);
ST(u32,4,(8765196u),128u,7469631u);
ST(u32,4,(8765216u),256u,7469641u);
ST(u32,4,(8765236u),384u,7469651u);
ST(u8,1,(8547809u),1u,7469661u);
L71fa64:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71fb05;
L71fa6c:steps+=3;
r0=LD(u32,4,(16u+r4),7469676u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7469680u);r4=p;}
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7469686u,7469681u);r4=p;pc=t;goto out;}
L71fa76:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71fa8e;
L71fa7d:steps+=2;
r0=r6;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7469700u,7469695u);r4=p;pc=t;goto out;}
L71fa84:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71fa8e;
L71fa88:steps+=5;
{u32 x=LD(u32,4,r4,7469704u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7469705u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7469708u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7469709u);r4+=4;goto out;}
L71fa8e:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7469710u);r4=p;}
r0=r6;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7469718u,7469713u);r4=p;pc=t;goto out;}
L71fa96:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71faad;
L71fa9b:steps+=3;
{u32 x=LD(u32,4,(8547872u),7469723u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547872u),z,7469723u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7469730u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7469736u,7469731u);r4=p;pc=t;goto out;}
L71faa8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71fabc;
L71faad:steps+=3;
r0=(0u+r0+(r0<<2));
r0=(8765120u+(r0<<2));
{u32 t=7469264u,p=r4-4;ST(u32,4,p,7469756u,7469751u);r4=p;pc=t;goto out;}
L71fabc:steps+=4;
r3=r0;
r0=LD(u32,4,(24u+r4),7469758u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71fac8;
L71fac6:steps+=1;
r6=r0;
L71fac8:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7469768u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7469769u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7469770u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7469776u,7469771u);r4=p;pc=t;goto out;}
L71fad0:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7469782u);r4=p;}
if(!zf)goto L71faef;
L71fad9:steps+=2;
{u32 x=LD(u32,4,(8547876u),7469785u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7469785u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7469797u,7469792u);r4=p;pc=t;goto out;}
L71fae5:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{u32 x=LD(u32,4,r4,7469802u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7469803u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7469804u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7469805u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7469806u);r4+=4;goto out;}
L71faef:steps+=3;
r6=(0u+r7+(r7<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7469822u,7469817u);r4=p;pc=t;goto out;}
L71fafe:steps+=6;
r0=r3;
{u32 x=LD(u32,4,r4,7469824u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7469825u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7469826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7469827u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7469828u);r4+=4;goto out;}
L71fb05:steps+=1;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7469834u,7469829u);r4=p;pc=t;goto out;}
L71fb0a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71fb22;
L71fb0f:steps+=3;
{u32 x=LD(u32,4,(8547872u),7469839u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547872u),z,7469839u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7469846u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7469852u,7469847u);r4=p;pc=t;goto out;}
L71fb1c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7469855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7469856u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7469857u);r4+=4;goto out;}
L71fb22:steps+=5;
r0=(0u+r0+(r0<<2));
{u32 x=LD(u32,4,r4,7469861u);r4+=4;r6=x;}
r0=(8765120u+(r0<<2));
{u32 x=LD(u32,4,r4,7469869u);r4+=4;r5=x;}
{pc=7469264u;goto out_flags;}
L71fb5f:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7469934u,7469929u);r4=p;pc=t;goto out;}
L71fb6e:steps+=2;
{u32 x=LD(u32,4,r4,7469934u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7469935u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71fc96(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7470230u:goto L71fc96;
default:goto out_flags;}
L71fc96:steps+=2;
ST(u32,4,(0u+r1),7964360u,7470230u);
{pc=4203984u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71fca1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7470241u:goto L71fca1;
case 7470255u:goto L71fcaf;
case 7470262u:goto L71fcb6;
case 7470268u:goto L71fcbc;
case 7470269u:goto L71fcbd;
case 7470275u:goto L71fcc3;
case 7470287u:goto L71fccf;
case 7470300u:goto L71fcdc;
case 7470316u:goto L71fcec;
case 7470337u:goto L71fd01;
case 7470338u:goto L71fd02;
case 7470350u:goto L71fd0e;
case 7470363u:goto L71fd1b;
case 7470379u:goto L71fd2b;
case 7470400u:goto L71fd40;
default:goto out_flags;}
L71fca1:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7470241u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964360u,7470244u);
{u32 t=4203984u,p=r4-4;ST(u32,4,p,7470255u,7470250u);r4=p;pc=t;goto out;}
L71fcaf:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7470255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71fcbd;
L71fcb6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7470262u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7470268u,7470263u);r4=p;pc=t;goto out;}
L71fcbc:steps+=1;
{u32 x=LD(u32,4,r4,7470268u);r4+=4;r1=x;}
L71fcbd:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7470271u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7470272u);r4+=8;goto out;}
L71fcc3:steps+=3;
{u32 x=68u,p=r4-4;ST(u32,4,p,x,7470275u);r4=p;}
r0=7777816u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7470287u,7470282u);r4=p;pc=t;goto out;}
L71fccf:steps+=3;
{u32 x=7964392u,p=r4-4;ST(u32,4,p,x,7470287u);r4=p;}
r1=(4294967256u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7470300u,7470295u);r4=p;pc=t;goto out;}
L71fcdc:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),7470300u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7470300u);}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7470307u);r4=p;}
r1=(4294967216u+r5);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7470316u,7470311u);r4=p;pc=t;goto out;}
L71fcec:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7470316u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7470324u);r4=p;}
ST(u32,4,(4294967216u+r5),7964372u,7470325u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7470337u,7470332u);r4=p;pc=t;goto out;}
L71fd01:steps+=1;
X->fpc=7470337u;X->fault=2;goto fault;
L71fd02:steps+=3;
{u32 x=68u,p=r4-4;ST(u32,4,p,x,7470338u);r4=p;}
r0=7777851u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7470350u,7470345u);r4=p;pc=t;goto out;}
L71fd0e:steps+=3;
{u32 x=7964408u,p=r4-4;ST(u32,4,p,x,7470350u);r4=p;}
r1=(4294967256u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7470363u,7470358u);r4=p;pc=t;goto out;}
L71fd1b:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),7470363u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7470363u);}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7470370u);r4=p;}
r1=(4294967216u+r5);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7470379u,7470374u);r4=p;pc=t;goto out;}
L71fd2b:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7470379u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7470387u);r4=p;}
ST(u32,4,(4294967216u+r5),7964384u,7470388u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7470400u,7470395u);r4=p;pc=t;goto out;}
L71fd40:steps+=1;
X->fpc=7470400u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71fd41(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7470401u:goto L71fd41;
case 7470413u:goto L71fd4d;
case 7470426u:goto L71fd5a;
case 7470442u:goto L71fd6a;
case 7470463u:goto L71fd7f;
default:goto out_flags;}
L71fd41:steps+=3;
{u32 x=68u,p=r4-4;ST(u32,4,p,x,7470401u);r4=p;}
r0=7777886u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7470413u,7470408u);r4=p;pc=t;goto out;}
L71fd4d:steps+=3;
{u32 x=7964432u,p=r4-4;ST(u32,4,p,x,7470413u);r4=p;}
r1=(4294967256u+r5);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7470426u,7470421u);r4=p;pc=t;goto out;}
L71fd5a:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),7470426u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7470426u);}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7470433u);r4=p;}
r1=(4294967216u+r5);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7470442u,7470437u);r4=p;pc=t;goto out;}
L71fd6a:steps+=5;
{u32 x=8284176u,p=r4-4;ST(u32,4,p,x,7470442u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7470450u);r4=p;}
ST(u32,4,(4294967216u+r5),7964360u,7470451u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7470463u,7470458u);r4=p;pc=t;goto out;}
L71fd7f:steps+=1;
X->fpc=7470463u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71fd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7470464u:goto L71fd80;
case 7470476u:goto L71fd8c;
case 7470488u:goto L71fd98;
default:goto out_flags;}
L71fd80:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7470464u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7470465u),p=r4-4;ST(u32,4,p,x,7470465u);r4=p;}
r6=r1;
{u32 t=4204528u,p=r4-4;ST(u32,4,p,7470476u,7470471u);r4=p;pc=t;goto out;}
L71fd8c:steps+=4;
ST(u32,4,(0u+r6),7964360u,7470476u);
r0=r6;
{u32 x=LD(u32,4,r4,7470484u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7470485u);r4+=8;goto out;}
L71fd98:steps+=1;
{pc=7555676u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71fd9d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7470493u:goto L71fd9d;
case 7470512u:goto L71fdb0;
case 7470536u:goto L71fdc8;
case 7470545u:goto L71fdd1;
case 7470555u:goto L71fddb;
case 7470570u:goto L71fdea;
case 7470580u:goto L71fdf4;
case 7470595u:goto L71fe03;
case 7470597u:goto L71fe05;
case 7470607u:goto L71fe0f;
case 7470615u:goto L71fe17;
case 7470621u:goto L71fe1d;
case 7470631u:goto L71fe27;
case 7470638u:goto L71fe2e;
default:goto out_flags;}
L71fd9d:steps+=2;
r0=8535000u;
{pc=LD(u32,4,r4,7470498u);r4+=4;goto out;}
L71fdb0:steps+=7;
r2=LD(u32,4,(8535308u),7470512u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7470520u);r4=p;}
r6=8535000u;
r0=r1;
ST(u32,4,(8535312u),r6,7470528u);
if(zf)goto L71fdd1;
L71fdc8:steps+=3;
r1=LD(u32,4,(0u+r2),7470536u);
r1=LD(u32,4,(4u+r1),7470538u);
ST(u32,4,(44u+r1+(r2<<0)),r6,7470541u);
L71fdd1:steps+=3;
r2=LD(u32,4,(8535316u),7470545u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71fdea;
L71fddb:steps+=4;
r1=LD(u32,4,(0u+r2),7470555u);
r1=LD(u32,4,(4u+r1),7470557u);
r6=LD(u32,4,(8535312u),7470560u);
ST(u32,4,(44u+r1+(r2<<0)),r6,7470566u);
L71fdea:steps+=3;
r2=LD(u32,4,(8535320u),7470570u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71fe03;
L71fdf4:steps+=4;
r1=LD(u32,4,(0u+r2),7470580u);
r1=LD(u32,4,(4u+r1),7470582u);
r6=LD(u32,4,(8535312u),7470585u);
ST(u32,4,(44u+r1+(r2<<0)),r6,7470591u);
L71fe03:steps+=2;
{u32 x=LD(u32,4,r4,7470595u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7470596u);r4+=4;goto out;}
L71fe05:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7470597u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7470598u);r4=p;}
r6=r1;
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7470607u,7470602u);r4=p;pc=t;goto out;}
L71fe0f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7470607u);r4=p;}
ST(u32,4,(0u+r6),r0,7470608u);
{u32 t=7480143u,p=r4-4;ST(u32,4,p,7470615u,7470610u);r4=p;pc=t;goto out;}
L71fe17:steps+=5;
{u32 x=LD(u32,4,r4,7470615u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7470616u);r4+=4;r1=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7470619u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7470620u);r4+=4;goto out;}
L71fe1d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7470621u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(0u+r6),7470624u),p=r4-4;ST(u32,4,p,x,7470624u);r4=p;}
{u32 t=7480154u,p=r4-4;ST(u32,4,p,7470631u,7470626u);r4=p;pc=t;goto out;}
L71fe27:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7470631u),p=r4-4;ST(u32,4,p,x,7470631u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7470638u,7470633u);r4=p;pc=t;goto out;}
L71fe2e:steps+=4;
{u32 x=LD(u32,4,r4,7470638u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7470639u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7470640u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7470641u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71fe32(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7470642u:goto L71fe32;
case 7470649u:goto L71fe39;
default:goto out_flags;}
L71fe32:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7470642u),p=r4-4;ST(u32,4,p,x,7470642u);r4=p;}
{u32 t=7480165u,p=r4-4;ST(u32,4,p,7470649u,7470644u);r4=p;pc=t;goto out;}
L71fe39:steps+=2;
{u32 x=LD(u32,4,r4,7470649u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7470650u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71fe3b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7470651u:goto L71fe3b;
case 7470658u:goto L71fe42;
case 7470731u:goto L71fe8b;
case 7470736u:goto L71fe90;
case 7470745u:goto L71fe99;
case 7470756u:goto L71fea4;
case 7470761u:goto L71fea9;
case 7470765u:goto L71fead;
case 7470770u:goto L71feb2;
case 7470785u:goto L71fec1;
case 7470792u:goto L71fec8;
case 7470800u:goto L71fed0;
case 7470807u:goto L71fed7;
case 7470818u:goto L71fee2;
case 7470826u:goto L71feea;
case 7470833u:goto L71fef1;
default:goto out_flags;}
L71fe3b:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7470651u),p=r4-4;ST(u32,4,p,x,7470651u);r4=p;}
{u32 t=7480176u,p=r4-4;ST(u32,4,p,7470658u,7470653u);r4=p;pc=t;goto out;}
L71fe42:steps+=2;
{u32 x=LD(u32,4,r4,7470658u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7470659u);r4+=4;goto out;}
L71fe8b:steps+=1;
{pc=7604975u;goto out_flags;}
L71fe90:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7470736u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7470737u);r4=p;}
r7=r1;
r6=LD(u32,4,(32u+r7),7470740u);
goto L71fea9;
L71fe99:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7470745u),p=r4-4;ST(u32,4,p,x,7470745u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7470748u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7470749u),p=r4-4;ST(u32,4,p,x,7470749u);r4=p;}
{u32 t=LD(u32,4,(8u+r6),7470753u),p=r4-4;ST(u32,4,p,7470756u,7470753u);r4=p;pc=t;goto out;}
L71fea4:steps+=2;
r6=LD(u32,4,(0u+r6),7470756u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71fea9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7470745u;goto out_flags;}goto L71fe99;}
L71fead:steps+=3;
{u32 x=LD(u32,4,r4,7470765u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7470766u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7470767u);r4+=8;goto out;}
L71feb2:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7470770u);r4=p;}
r6=LD(u32,4,(8u+r4),7470771u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7470775u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7470776u);r4=p;}
r1=r6;
{u32 t=7470736u,p=r4-4;ST(u32,4,p,7470785u,7470780u);r4=p;pc=t;goto out;}
L71fec1:steps+=3;
r0=LD(u32,4,(28u+r6),7470785u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71fed7;
L71fec8:steps+=3;
r7=LD(u32,4,(0u+r0),7470792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7470794u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7470800u,7470795u);r4=p;pc=t;goto out;}
L71fed0:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7470802u);r4+=4;r1=x;}
r0=r7;
if(!zf){if(steps>=X->end){pc=7470792u;goto out_flags;}goto L71fec8;}
L71fed7:steps+=4;
r0=LD(u32,4,(32u+r6),7470807u);
{u32 x=LD(u32,4,(28u+r6),7470810u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,7470810u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71fef1;
L71fee2:steps+=3;
r7=LD(u32,4,(0u+r0),7470818u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7470820u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7470826u,7470821u);r4=p;pc=t;goto out;}
L71feea:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7470828u);r4+=4;r1=x;}
r0=r7;
if(!zf){if(steps>=X->end){pc=7470818u;goto out_flags;}goto L71fee2;}
L71fef1:steps+=4;
{u32 x=LD(u32,4,(32u+r6),7470833u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r6),z,7470833u);}
{u32 x=LD(u32,4,r4,7470837u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7470838u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7470839u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71fef8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7470840u:goto L71fef8;
default:goto out_flags;}
L71fef8:steps+=2;
r0=8535056u;
{pc=LD(u32,4,r4,7470845u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71fefe(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7470846u:goto L71fefe;
default:goto out_flags;}
L71fefe:steps+=2;
r0=7964744u;
{pc=LD(u32,4,r4,7470851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71ff04(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7470852u:goto L71ff04;
default:goto out_flags;}
L71ff04:steps+=2;
r0=8535064u;
{pc=LD(u32,4,r4,7470857u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71ff0a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7470858u:goto L71ff0a;
case 7470864u:goto L71ff10;
case 7470878u:goto L71ff1e;
case 7470888u:goto L71ff28;
case 7470902u:goto L71ff36;
case 7470906u:goto L71ff3a;
case 7470915u:goto L71ff43;
case 7470942u:goto L71ff5e;
case 7470944u:goto L71ff60;
case 7470955u:goto L71ff6b;
case 7470976u:goto L71ff80;
case 7470982u:goto L71ff86;
case 7470990u:goto L71ff8e;
case 7470997u:goto L71ff95;
case 7471003u:goto L71ff9b;
case 7471004u:goto L71ff9c;
default:goto out_flags;}
L71ff0a:steps+=2;
r0=8470584u;
{pc=LD(u32,4,r4,7470863u);r4+=4;goto out;}
L71ff10:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7470864u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7470867u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7470868u);r4=p;}
r1=(4294967292u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7470878u,7470873u);r4=p;pc=t;goto out;}
L71ff1e:steps+=2;
r0=LD(u32,4,(8u+r5),7470878u);
ST(u32,4,(4u+r0),1u,7470881u);
L71ff28:steps+=4;
r1=LD(u32,4,(4u+r0),7470888u);
r1=LD(u32,4,(8535068u+(r1<<2)),7470891u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ff43;
L71ff36:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ff43;
L71ff3a:steps+=3;
{u32 x=LD(u32,4,(4u+r0),7470906u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7470906u);}
{u32 x=LD(u32,4,(4u+r0),7470909u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7470888u;goto out_flags;}goto L71ff28;}
L71ff43:steps+=6;
r1=LD(u32,4,(4u+r0),7470915u);
ST(u32,4,(8535068u+(r1<<2)),r0,7470918u);
r0=LD(u32,4,(4u+r0),7470925u);
{u32 x=LD(u8,1,(8535108u+r0),7470928u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8535108u+r0),z,7470928u);}
r1=(4294967292u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7470942u,7470937u);r4=p;pc=t;goto out;}
L71ff5e:steps+=2;
r4=r5;r5=LD(u32,4,r4,7470942u);r4+=4;
{pc=LD(u32,4,r4,7470943u);r4+=4;goto out;}
L71ff60:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7470944u);r4=p;}
r6=LD(u32,4,(8u+r4),7470945u);
{u32 x=LD(u32,4,(4u+r6),7470949u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L71ff80;
L71ff6b:steps+=5;
r0=LD(u32,4,(4u+r6),7470955u);
{u32 x=LD(u8,1,(8535108u+r0),7470958u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8535108u+r0),z,7470958u);}
r0=LD(u32,4,(4u+r6),7470964u);
{u32 x=LD(u8,1,(8535108u+r0),7470967u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71ff9c;
L71ff80:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7470976u);r4=p;}
{u32 t=7470770u,p=r4-4;ST(u32,4,p,7470982u,7470977u);r4=p;pc=t;goto out;}
L71ff86:steps+=4;
r6=LD(u32,4,(36u+r6),7470982u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7470987u);r4+=4;r1=x;}
if(zf)goto L71ff9c;
L71ff8e:steps+=2;
r1=r6;
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7470997u,7470992u);r4=p;pc=t;goto out;}
L71ff95:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7470997u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7471003u,7470998u);r4=p;pc=t;goto out;}
L71ff9b:steps+=1;
{u32 x=LD(u32,4,r4,7471003u);r4+=4;r1=x;}
L71ff9c:steps+=2;
{u32 x=LD(u32,4,r4,7471004u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7471005u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71ff9e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7471006u:goto L71ff9e;
case 7471040u:goto L71ffc0;
case 7471048u:goto L71ffc8;
case 7471052u:goto L71ffcc;
case 7471060u:goto L71ffd4;
case 7471083u:goto L71ffeb;
case 7471089u:goto L71fff1;
case 7471099u:goto L71fffb;
case 7471104u:goto L720000;
case 7471108u:goto L720004;
case 7471116u:goto L72000c;
case 7471117u:goto L72000d;
case 7471131u:goto L72001b;
case 7471141u:goto L720025;
case 7471157u:goto L720035;
default:goto out_flags;}
L71ff9e:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7471008u);r4+=8;goto out;}
L71ffc0:steps+=2;
r1=LD(u32,4,(4u+r1),7471040u);
{u32 t=5311472u,p=r4-4;ST(u32,4,p,7471048u,7471043u);r4=p;pc=t;goto out;}
L71ffc8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ffd4;
L71ffcc:steps+=4;
r2=LD(u32,4,(0u+r0),7471052u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7471054u);r4=p;}
r1=r0;
{u32 t=LD(u32,4,(0u+r2),7471058u),p=r4-4;ST(u32,4,p,7471060u,7471058u);r4=p;pc=t;goto out;}
L71ffd4:steps+=1;
{pc=LD(u32,4,r4,7471060u);r4+=4;goto out;}
L71ffeb:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7471085u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7471086u);r4+=8;goto out;}
L71fff1:steps+=4;
r0=LD(u32,4,(4u+r4),7471089u);
r1=LD(u32,4,(0u+r0),7471093u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72000c;
L71fffb:steps+=1;
{u32 t=5311472u,p=r4-4;ST(u32,4,p,7471104u,7471099u);r4=p;pc=t;goto out;}
L720000:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72000c;
L720004:steps+=4;
r2=LD(u32,4,(0u+r0),7471108u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7471110u);r4=p;}
r1=r0;
{u32 t=LD(u32,4,(0u+r2),7471114u),p=r4-4;ST(u32,4,p,7471116u,7471114u);r4=p;pc=t;goto out;}
L72000c:steps+=1;
{pc=LD(u32,4,r4,7471116u);r4+=4;goto out;}
L72000d:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7471117u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7471120u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7471121u);r4=p;}
r1=(4294967292u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7471131u,7471126u);r4=p;pc=t;goto out;}
L72001b:steps+=2;
{u32 x=8535124u,p=r4-4;ST(u32,4,p,x,7471131u);r4=p;}
{u32 t=7471089u,p=r4-4;ST(u32,4,p,7471141u,7471136u);r4=p;pc=t;goto out;}
L720025:steps+=4;
{u32 x=LD(u32,4,(8535124u),7471141u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8535124u),z,7471141u);}
{u32 x=LD(u32,4,r4,7471148u);r4+=4;r1=x;}
r1=(4294967292u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7471157u,7471152u);r4=p;pc=t;goto out;}
L720035:steps+=2;
r4=r5;r5=LD(u32,4,r4,7471157u);r4+=4;
{pc=LD(u32,4,r4,7471158u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f720037(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7471159u:goto L720037;
default:goto out_flags;}
L720037:steps+=2;
r0=LD(u32,4,(8535124u),7471159u);
{pc=LD(u32,4,r4,7471164u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72003d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7471165u:goto L72003d;
case 7471173u:goto L720045;
case 7471174u:goto L720046;
case 7471191u:goto L720057;
case 7471192u:goto L720058;
case 7471201u:goto L720061;
case 7471203u:goto L720063;
case 7471205u:goto L720065;
default:goto out_flags;}
L72003d:steps+=2;
{u32 x=LD(u8,1,(8535160u),7471165u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720058;
goto L720046;
L720045:steps+=4;
{u32 x=((r1>>8)&255u),y=(LD(u8,1,(13u+r0),7471173u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=LD(u8,1,(0u+r2),7471176u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,7471176u);}
ST(u8,1,(8535160u),1u,7471179u);
{u32 t=7480019u,p=r4-4;ST(u32,4,p,7471191u,7471186u);r4=p;pc=t;goto out;}
L720046:steps+=3;
{u32 x=7471117u,p=r4-4;ST(u32,4,p,x,7471174u);r4=p;}
ST(u8,1,(8535160u),1u,7471179u);
{u32 t=7480019u,p=r4-4;ST(u32,4,p,7471191u,7471186u);r4=p;pc=t;goto out;}
L720057:steps+=1;
{u32 x=LD(u32,4,r4,7471191u);r4+=4;r1=x;}
L720058:steps+=2;
r0=LD(u32,4,(4u+r4),7471192u);
ST(u32,4,(8535124u),r0,7471196u);
L720061:steps+=1;
{pc=LD(u32,4,r4,7471201u);r4+=4;goto out;}
L720063:steps+=5;
{u32 x=LD(u32,4,r4,7471203u);r4+=4;r0=x;}
{u32 x=((r0>>0)&255u),y=(130u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=8535132u;
{pc=LD(u32,4,r4,7471213u);r4+=4;goto out;}
L720065:steps+=3;
{u32 x=LD(u8,1,(0u+r0),7471205u),y=(195u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7471205u);}
r0=8535132u;
{pc=LD(u32,4,r4,7471213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72006e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7471214u:goto L72006e;
case 7471215u:goto L72006f;
case 7471216u:goto L720070;
default:goto out_flags;}
L72006e:steps+=2;
r0=8535136u;
{pc=LD(u32,4,r4,7471219u);r4+=4;goto out;}
L72006f:steps+=1;
X->fpc=7471215u;X->fault=2;goto fault;
L720070:steps+=2;
{u32 x=((r0>>0)&255u),y=(130u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=7471220u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f720074(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7471220u:goto L720074;
default:goto out_flags;}
L720074:steps+=2;
r0=8535144u;
{pc=LD(u32,4,r4,7471225u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72007a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7471226u:goto L72007a;
default:goto out_flags;}
L72007a:steps+=2;
r0=8535148u;
{pc=LD(u32,4,r4,7471231u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f720080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7471232u:goto L720080;
default:goto out_flags;}
L720080:steps+=2;
r0=8535156u;
{pc=LD(u32,4,r4,7471237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f720086(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7471238u:goto L720086;
case 7471244u:goto L72008c;
case 7471256u:goto L720098;
case 7471266u:goto L7200a2;
case 7471278u:goto L7200ae;
case 7471290u:goto L7200ba;
case 7471297u:goto L7200c1;
case 7471301u:goto L7200c5;
case 7471309u:goto L7200cd;
case 7471313u:goto L7200d1;
case 7471321u:goto L7200d9;
case 7471334u:goto L7200e6;
case 7471339u:goto L7200eb;
case 7471340u:goto L7200ec;
case 7471354u:goto L7200fa;
case 7471363u:goto L720103;
case 7471364u:goto L720104;
case 7471380u:goto L720114;
case 7471386u:goto L72011a;
case 7471396u:goto L720124;
case 7471397u:goto L720125;
case 7471405u:goto L72012d;
case 7471407u:goto L72012f;
case 7471416u:goto L720138;
case 7471426u:goto L720142;
case 7471427u:goto L720143;
case 7471434u:goto L72014a;
case 7471439u:goto L72014f;
case 7471456u:goto L720160;
case 7471458u:goto L720162;
case 7471464u:goto L720168;
case 7471474u:goto L720172;
case 7471480u:goto L720178;
case 7471485u:goto L72017d;
case 7471488u:goto L720180;
case 7471496u:goto L720188;
case 7471498u:goto L72018a;
case 7471499u:goto L72018b;
case 7471511u:goto L720197;
case 7471522u:goto L7201a2;
case 7471531u:goto L7201ab;
case 7471545u:goto L7201b9;
case 7471552u:goto L7201c0;
case 7471566u:goto L7201ce;
case 7471572u:goto L7201d4;
case 7471576u:goto L7201d8;
case 7471578u:goto L7201da;
case 7471588u:goto L7201e4;
case 7471610u:goto L7201fa;
case 7471623u:goto L720207;
case 7471633u:goto L720211;
case 7471645u:goto L72021d;
case 7471652u:goto L720224;
case 7471653u:goto L720225;
case 7471662u:goto L72022e;
case 7471668u:goto L720234;
case 7471673u:goto L720239;
case 7471687u:goto L720247;
case 7471694u:goto L72024e;
case 7471705u:goto L720259;
case 7471711u:goto L72025f;
case 7471716u:goto L720264;
case 7471725u:goto L72026d;
case 7471804u:goto L7202bc;
case 7471818u:goto L7202ca;
case 7471822u:goto L7202ce;
case 7471828u:goto L7202d4;
case 7471834u:goto L7202da;
case 7471846u:goto L7202e6;
case 7471847u:goto L7202e7;
case 7471851u:goto L7202eb;
case 7471862u:goto L7202f6;
case 7471866u:goto L7202fa;
case 7471872u:goto L720300;
case 7471878u:goto L720306;
case 7471890u:goto L720312;
case 7471891u:goto L720313;
case 7471954u:goto L720352;
case 7471960u:goto L720358;
case 7471972u:goto L720364;
case 7471973u:goto L720365;
case 7471995u:goto L72037b;
case 7472021u:goto L720395;
case 7472028u:goto L72039c;
case 7472044u:goto L7203ac;
case 7472189u:goto L72043d;
case 7472237u:goto L72046d;
case 7472242u:goto L720472;
case 7472252u:goto L72047c;
case 7472255u:goto L72047f;
case 7472264u:goto L720488;
case 7472274u:goto L720492;
case 7472276u:goto L720494;
case 7472300u:goto L7204ac;
case 7472307u:goto L7204b3;
case 7472311u:goto L7204b7;
case 7472326u:goto L7204c6;
case 7472333u:goto L7204cd;
case 7472352u:goto L7204e0;
case 7472355u:goto L7204e3;
case 7472368u:goto L7204f0;
case 7472370u:goto L7204f2;
case 7472397u:goto L72050d;
case 7472400u:goto L720510;
case 7472405u:goto L720515;
case 7472408u:goto L720518;
case 7472419u:goto L720523;
case 7472423u:goto L720527;
case 7472435u:goto L720533;
case 7472449u:goto L720541;
case 7472453u:goto L720545;
case 7472457u:goto L720549;
case 7472462u:goto L72054e;
case 7472478u:goto L72055e;
case 7472485u:goto L720565;
case 7472486u:goto L720566;
case 7472491u:goto L72056b;
case 7472494u:goto L72056e;
case 7472511u:goto L72057f;
case 7472520u:goto L720588;
case 7472524u:goto L72058c;
case 7472534u:goto L720596;
case 7472541u:goto L72059d;
case 7472544u:goto L7205a0;
case 7472546u:goto L7205a2;
case 7472556u:goto L7205ac;
case 7472603u:goto L7205db;
case 7472610u:goto L7205e2;
case 7472614u:goto L7205e6;
case 7472632u:goto L7205f8;
case 7472635u:goto L7205fb;
case 7472645u:goto L720605;
case 7472647u:goto L720607;
case 7472661u:goto L720615;
case 7472666u:goto L72061a;
case 7472677u:goto L720625;
case 7472679u:goto L720627;
case 7472687u:goto L72062f;
case 7472696u:goto L720638;
case 7472711u:goto L720647;
case 7472719u:goto L72064f;
case 7472733u:goto L72065d;
case 7472737u:goto L720661;
case 7472743u:goto L720667;
case 7472748u:goto L72066c;
case 7472753u:goto L720671;
case 7472762u:goto L72067a;
case 7472766u:goto L72067e;
case 7472778u:goto L72068a;
case 7472793u:goto L720699;
case 7472821u:goto L7206b5;
case 7472825u:goto L7206b9;
case 7472843u:goto L7206cb;
case 7472853u:goto L7206d5;
case 7472880u:goto L7206f0;
case 7472887u:goto L7206f7;
case 7472891u:goto L7206fb;
case 7472896u:goto L720700;
case 7472902u:goto L720706;
case 7472913u:goto L720711;
case 7472915u:goto L720713;
case 7472918u:goto L720716;
case 7472924u:goto L72071c;
case 7472938u:goto L72072a;
case 7472953u:goto L720739;
case 7472962u:goto L720742;
case 7472972u:goto L72074c;
case 7472981u:goto L720755;
case 7472993u:goto L720761;
case 7472998u:goto L720766;
case 7473005u:goto L72076d;
case 7473009u:goto L720771;
case 7473023u:goto L72077f;
case 7473028u:goto L720784;
case 7473039u:goto L72078f;
case 7473041u:goto L720791;
case 7473049u:goto L720799;
case 7473058u:goto L7207a2;
case 7473073u:goto L7207b1;
case 7473081u:goto L7207b9;
case 7473093u:goto L7207c5;
case 7473097u:goto L7207c9;
case 7473103u:goto L7207cf;
case 7473108u:goto L7207d4;
case 7473113u:goto L7207d9;
case 7473126u:goto L7207e6;
case 7473130u:goto L7207ea;
case 7473142u:goto L7207f6;
case 7473157u:goto L720805;
case 7473185u:goto L720821;
case 7473189u:goto L720825;
case 7473207u:goto L720837;
case 7473217u:goto L720841;
case 7473248u:goto L720860;
case 7473255u:goto L720867;
case 7473259u:goto L72086b;
case 7473264u:goto L720870;
case 7473270u:goto L720876;
case 7473281u:goto L720881;
case 7473282u:goto L720882;
case 7473285u:goto L720885;
case 7473297u:goto L720891;
case 7473302u:goto L720896;
case 7473310u:goto L72089e;
case 7473314u:goto L7208a2;
case 7473319u:goto L7208a7;
case 7473323u:goto L7208ab;
case 7473333u:goto L7208b5;
case 7473343u:goto L7208bf;
case 7473353u:goto L7208c9;
case 7473366u:goto L7208d6;
case 7473386u:goto L7208ea;
case 7473390u:goto L7208ee;
case 7473396u:goto L7208f4;
case 7473401u:goto L7208f9;
case 7473410u:goto L720902;
case 7473414u:goto L720906;
case 7473420u:goto L72090c;
case 7473428u:goto L720914;
case 7473439u:goto L72091f;
case 7473454u:goto L72092e;
default:goto out_flags;}
L720086:steps+=2;
r0=8535140u;
{pc=LD(u32,4,r4,7471243u);r4+=4;goto out;}
L72008c:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7471244u);r4=p;}
r0=7777921u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7471256u,7471251u);r4=p;pc=t;goto out;}
L720098:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7471256u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7471266u,7471261u);r4=p;pc=t;goto out;}
L7200a2:steps+=4;
r7=LD(u32,4,(8u+r5),7471266u);
{u32 x=LD(u32,4,(4294967292u+r5),7471269u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7471269u);}
r6=LD(u32,4,(12u+r7),7471273u);
goto L7200cd;
L7200ae:steps+=5;
r0=LD(u32,4,(8u+r7),7471278u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(0u+r0+(r6<<2));
{u32 x=LD(u32,4,(0u+r0),7471285u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7200cd;
L7200ba:steps+=2;
r1=LD(u32,4,(0u+r0),7471290u);
{u32 t=5311472u,p=r4-4;ST(u32,4,p,7471297u,7471292u);r4=p;pc=t;goto out;}
L7200c1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7200cd;
L7200c5:steps+=4;
r2=LD(u32,4,(0u+r0),7471301u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7471303u);r4=p;}
r1=r0;
{u32 t=LD(u32,4,(0u+r2),7471307u),p=r4-4;ST(u32,4,p,7471309u,7471307u);r4=p;pc=t;goto out;}
L7200cd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7471278u;goto out_flags;}goto L7200ae;}
L7200d1:steps+=2;
{u32 x=LD(u32,4,(8u+r7),7471313u),p=r4-4;ST(u32,4,p,x,7471313u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7471321u,7471316u);r4=p;pc=t;goto out;}
L7200d9:steps+=4;
{u32 x=LD(u32,4,(4294967292u+r5),7471321u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7471321u);}
{u32 x=LD(u32,4,r4,7471325u);r4+=4;r1=x;}
r1=(4294967280u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7471334u,7471329u);r4=p;pc=t;goto out;}
L7200e6:steps+=1;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7471339u,7471334u);r4=p;pc=t;goto out;}
L7200eb:steps+=1;
{pc=LD(u32,4,r4,7471339u);r4+=4;goto out;}
L7200ec:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7471340u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7471343u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7471344u);r4=p;}
r1=(4294967292u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7471354u,7471349u);r4=p;pc=t;goto out;}
L7200fa:steps+=3;
r0=LD(u32,4,(8535120u),7471354u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720125;
L720103:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7471363u);r4=p;}
L720104:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r0),7471366u);
r1=r6;
ST(u32,4,(8535120u),r0,7471370u);
{u32 t=7471040u,p=r4-4;ST(u32,4,p,7471380u,7471375u);r4=p;pc=t;goto out;}
L720114:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7471380u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7471386u,7471381u);r4=p;pc=t;goto out;}
L72011a:steps+=4;
r0=LD(u32,4,(8535120u),7471386u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7471393u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7471364u;goto out_flags;}goto L720104;}
L720124:steps+=1;
{u32 x=LD(u32,4,r4,7471396u);r4+=4;r6=x;}
L720125:steps+=2;
r1=(4294967292u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7471405u,7471400u);r4=p;pc=t;goto out;}
L72012d:steps+=2;
r4=r5;r5=LD(u32,4,r4,7471405u);r4+=4;
{pc=LD(u32,4,r4,7471406u);r4+=4;goto out;}
L72012f:steps+=2;
{u32 x=LD(u32,4,(8535120u),7471407u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720143;
L720138:steps+=2;
{u32 x=7471340u,p=r4-4;ST(u32,4,p,x,7471416u);r4=p;}
{u32 t=7480019u,p=r4-4;ST(u32,4,p,7471426u,7471421u);r4=p;pc=t;goto out;}
L720142:steps+=1;
{u32 x=LD(u32,4,r4,7471426u);r4+=4;r1=x;}
L720143:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7471427u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7471434u,7471429u);r4=p;pc=t;goto out;}
L72014a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7471436u);r4+=4;r1=x;}
if(zf)goto L720160;
L72014f:steps+=5;
r1=LD(u32,4,(8535120u),7471439u);
ST(u32,4,(0u+r0),r1,7471445u);
r1=LD(u32,4,(4u+r4),7471447u);
ST(u32,4,(4u+r0),r1,7471451u);
goto L720162;
L720160:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L720162:steps+=2;
ST(u32,4,(8535120u),r0,7471458u);
{pc=LD(u32,4,r4,7471463u);r4+=4;goto out;}
L720168:steps+=3;
r0=LD(u32,4,(4u+r4),7471464u);
{u32 x=LD(u32,4,(80u+r0),7471468u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L72018a;
L720172:steps+=2;
{u32 x=LD(u32,4,(84u+r0),7471474u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L72017d;
L720178:steps+=2;
r0=LD(u32,4,(64u+r0),7471480u);
goto L720180;
L72017d:steps+=1;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L720180:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7471488u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7471489u);r4=p;}
{u32 t=7601493u,p=r4-4;ST(u32,4,p,7471496u,7471491u);r4=p;pc=t;goto out;}
L720188:steps+=2;
{u32 x=LD(u32,4,r4,7471496u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7471497u);r4+=4;r1=x;}
L72018a:steps+=1;
{pc=LD(u32,4,r4,7471498u);r4+=4;goto out;}
L72018b:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7471499u);r4=p;}
r0=7777966u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7471511u,7471506u);r4=p;pc=t;goto out;}
L720197:steps+=4;
r0=LD(u32,4,(8535124u),7471511u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L72021d;
L7201a2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7471522u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7471531u,7471526u);r4=p;pc=t;goto out;}
L7201ab:steps+=5;
r0=LD(u32,4,(8535124u),7471531u);
{u32 x=LD(u32,4,(4294967292u+r5),7471536u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7471536u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L720211;
L7201b9:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,7471545u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7471552u,7471547u);r4=p;pc=t;goto out;}
L7201c0:steps+=6;
{u32 x=LD(u32,4,r4,7471552u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(4294967276u+r5),r1,7471555u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7471560u);
if(zf)goto L7201d8;
L7201ce:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7471566u);r4=p;}
{u32 t=5626464u,p=r4-4;ST(u32,4,p,7471572u,7471567u);r4=p;pc=t;goto out;}
L7201d4:steps+=2;
r6=r0;
goto L7201da;
L7201d8:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7201da:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7471578u);r4=p;}
ST(u8,1,(4294967292u+r5),0u,7471579u);
{u32 t=7471165u,p=r4-4;ST(u32,4,p,7471588u,7471583u);r4=p;pc=t;goto out;}
L7201e4:steps+=4;
r1=(24u+r6);
ST(u32,4,(16u+r6),63u,7471591u);
ST(u32,4,(0u+r4),8093844u,7471598u);
{u32 t=4201744u,p=r4-4;ST(u32,4,p,7471610u,7471605u);r4=p;pc=t;goto out;}
L7201fa:steps+=3;
r1=r6;
ST(u32,4,(8535128u),r6,7471612u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,7471623u,7471618u);r4=p;pc=t;goto out;}
L720207:steps+=2;
r0=LD(u32,4,(8535128u),7471623u);
ST(u32,4,(8535152u),r0,7471628u);
L720211:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7471633u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7471633u);}
r1=(4294967280u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7471645u,7471640u);r4=p;pc=t;goto out;}
L72021d:steps+=2;
r0=r6;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7471652u,7471647u);r4=p;pc=t;goto out;}
L720224:steps+=1;
{pc=LD(u32,4,r4,7471652u);r4+=4;goto out;}
L720225:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7471653u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7471655u);r4=p;}
{u32 t=7601493u,p=r4-4;ST(u32,4,p,7471662u,7471657u);r4=p;pc=t;goto out;}
L72022e:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7471664u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7471665u);r4+=4;r1=x;}
if(!zf)goto L720239;
L720234:steps+=1;
r0=8037897u;
L720239:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7471673u);r4=p;}
r6=LD(u32,4,(8u+r4),7471674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7471678u);r4=p;}
r1=(60u+r6);
{u32 t=4201744u,p=r4-4;ST(u32,4,p,7471687u,7471682u);r4=p;pc=t;goto out;}
L720247:steps+=2;
{u32 x=LD(u32,4,(12u+r4),7471687u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72025f;
L72024e:steps+=3;
{u32 x=LD(u32,4,(12u+r4),7471694u),p=r4-4;ST(u32,4,p,x,7471694u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7471698u);r4=p;}
{u32 t=7601493u,p=r4-4;ST(u32,4,p,7471705u,7471700u);r4=p;pc=t;goto out;}
L720259:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7471707u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7471708u);r4+=4;r1=x;}
if(!zf)goto L720264;
L72025f:steps+=1;
r0=8107380u;
L720264:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7471716u);r4=p;}
r1=(88u+r6);
{u32 t=4201744u,p=r4-4;ST(u32,4,p,7471725u,7471720u);r4=p;pc=t;goto out;}
L72026d:steps+=2;
{u32 x=LD(u32,4,r4,7471725u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7471726u);r4+=4;goto out;}
L7202bc:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7471804u);r4=p;}
{u32 x=8470592u,p=r4-4;ST(u32,4,p,x,7471805u);r4=p;}
r7=r1;
{u32 t=LD(u32,4,(7963064u),7471812u),p=r4-4;ST(u32,4,p,7471818u,7471812u);r4=p;pc=t;goto out;}
L7202ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7202e7;
L7202ce:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7471822u);r4=p;}
r6=8535168u;
L7202d4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7471828u);r4=p;}
{u32 t=7480143u,p=r4-4;ST(u32,4,p,7471834u,7471829u);r4=p;pc=t;goto out;}
L7202da:steps+=4;
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(8535264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7471843u);r4+=4;r1=x;}
if((sf^of)){if(steps>=X->end){pc=7471828u;goto out_flags;}goto L7202d4;}
L7202e6:steps+=1;
{u32 x=LD(u32,4,r4,7471846u);r4+=4;r6=x;}
L7202e7:steps+=3;
r0=r7;
{u32 x=LD(u32,4,r4,7471849u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7471850u);r4+=4;goto out;}
L7202eb:steps+=2;
{u32 x=8470592u,p=r4-4;ST(u32,4,p,x,7471851u);r4=p;}
{u32 t=LD(u32,4,(7962968u),7471856u),p=r4-4;ST(u32,4,p,7471862u,7471856u);r4=p;pc=t;goto out;}
L7202f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L720313;
L7202fa:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7471866u);r4=p;}
r6=8535168u;
L720300:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7471872u);r4=p;}
{u32 t=7480154u,p=r4-4;ST(u32,4,p,7471878u,7471873u);r4=p;pc=t;goto out;}
L720306:steps+=4;
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(8535264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7471887u);r4+=4;r1=x;}
if((sf^of)){if(steps>=X->end){pc=7471872u;goto out_flags;}goto L720300;}
L720312:steps+=1;
{u32 x=LD(u32,4,r4,7471890u);r4+=4;r6=x;}
L720313:steps+=1;
{pc=LD(u32,4,r4,7471891u);r4+=4;goto out;}
L720352:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7471954u);r4=p;}
{u32 t=7480154u,p=r4-4;ST(u32,4,p,7471960u,7471955u);r4=p;pc=t;goto out;}
L720358:steps+=4;
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(8535264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7471969u);r4+=4;r1=x;}
if((sf^of)){if(steps>=X->end){pc=7471954u;goto out_flags;}goto L720352;}
L720364:steps+=1;
{u32 x=LD(u32,4,r4,7471972u);r4+=4;r6=x;}
L720365:steps+=1;
{pc=LD(u32,4,r4,7471973u);r4+=4;goto out;}
L72037b:steps+=9;
r0=LD(u32,4,(4u+r4),7471995u);
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7472002u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),r0,7472005u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(24u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(8535168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7472015u);r4=p;}
{u32 t=7480165u,p=r4-4;ST(u32,4,p,7472021u,7472016u);r4=p;pc=t;goto out;}
L720395:steps+=4;
{u32 x=LD(u32,4,r4,7472021u);r4+=4;r1=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7472024u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7472025u);r4+=8;goto out;}
L72039c:steps+=5;
r0=LD(u32,4,(0u+r1),7472028u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(24u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(8535168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7472038u);r4=p;}
{u32 t=7480176u,p=r4-4;ST(u32,4,p,7472044u,7472039u);r4=p;pc=t;goto out;}
L7203ac:steps+=2;
{u32 x=LD(u32,4,r4,7472044u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7472045u);r4+=4;goto out;}
L72043d:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7472189u);r4=p;}
r5=r4;
{u32 x=r4,y=(288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7472198u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7472205u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7472208u);r4=p;}
r3=LD(u32,4,(12u+r5),7472209u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7472212u);r4=p;}
r6=LD(u32,4,(8u+r5),7472213u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7472216u);r4=p;}
r0=(4294967008u+r5);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7472225u);r4=p;}
ST(u32,4,(4294967008u+r5),r7,7472226u);
{u32 t=7561149u,p=r4-4;ST(u32,4,p,7472237u,7472232u);r4=p;pc=t;goto out;}
L72046d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7472239u);r4+=4;r1=x;}
if(zf)goto L72047f;
L720472:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7472242u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7472243u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7472244u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7472245u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7472246u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7472252u,7472247u);r4=p;pc=t;goto out;}
L72047c:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L72047f:steps+=2;
{u32 x=LD(u32,4,(4294967008u+r5),7472255u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720494;
L720488:steps+=4;
{u32 x=LD(u32,4,(16u+r5),7472264u),p=r4-4;ST(u32,4,p,x,7472264u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7472267u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7472268u);r4=p;}
{u32 t=7602109u,p=r4-4;ST(u32,4,p,7472274u,7472269u);r4=p;pc=t;goto out;}
L720492:steps+=1;
goto L7204e0;
L720494:steps+=7;
{u32 x=259u,p=r4-4;ST(u32,4,p,x,7472276u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7472281u);r4=p;}
{u32 x=260u,p=r4-4;ST(u32,4,p,x,7472282u);r4=p;}
r0=(4294967012u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7472293u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7472294u);r4=p;}
{u32 t=7579989u,p=r4-4;ST(u32,4,p,7472300u,7472295u);r4=p;pc=t;goto out;}
L7204ac:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7204b7;
L7204b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7204e3;
L7204b7:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7472311u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7472313u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7472314u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7472319u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7472320u);r4=p;}
{u32 t=7579989u,p=r4-4;ST(u32,4,p,7472326u,7472321u);r4=p;pc=t;goto out;}
L7204c6:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7472307u;goto out_flags;}goto L7204b3;}
L7204cd:steps+=6;
{u32 x=LD(u32,4,(16u+r5),7472333u),p=r4-4;ST(u32,4,p,x,7472333u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7472339u);r4=p;}
r0=(4294967012u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7472346u);r4=p;}
{u32 t=7559985u,p=r4-4;ST(u32,4,p,7472352u,7472347u);r4=p;pc=t;goto out;}
L7204e0:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7204e3:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7472355u);
{u32 x=LD(u32,4,r4,7472358u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7472359u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7472362u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7472368u,7472363u);r4=p;pc=t;goto out;}
L7204f0:steps+=2;
r4=r5;r5=LD(u32,4,r4,7472368u);r4+=4;
{pc=LD(u32,4,r4,7472369u);r4+=4;goto out;}
L7204f2:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7472370u);r4=p;}
r5=r4;
r2=LD(u32,4,(12u+r5),7472373u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7472376u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7472377u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7472378u);r4=p;}
r3=r2;
r7=r2;
{u32 x=r3,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(128u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r2>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720510;
L72050d:steps+=1;
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L720510:steps+=2;
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720518;
L720515:steps+=1;
{u32 x=r2,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L720518:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4294967099u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L720523:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720533;
L720527:steps+=4;
r1=LD(u32,4,(7964784u+(r0<<2)),7472423u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7472419u;goto out_flags;}goto L720523;}
L720533:steps+=4;
r6=r0;
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(7964780u+r6),7472440u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720545;
L720541:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7205a2;
L720545:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72056e;
L720549:steps+=2;
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72056e;
L72054e:steps+=4;
{u32 x=LD(u32,4,(16u+r5),7472462u),p=r4-4;ST(u32,4,p,x,7472462u);r4=p;}
{u32 x=7964776u,p=r4-4;ST(u32,4,p,x,7472465u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7472470u),p=r4-4;ST(u32,4,p,x,7472470u);r4=p;}
{u32 t=7472189u,p=r4-4;ST(u32,4,p,7472478u,7472473u);r4=p;pc=t;goto out;}
L72055e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72056e;
L720565:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7472485u);r4=p;}
L720566:steps+=1;
{u32 t=7560856u,p=r4-4;ST(u32,4,p,7472491u,7472486u);r4=p;pc=t;goto out;}
L72056b:steps+=2;
{u32 x=LD(u32,4,r4,7472491u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7472449u;goto out_flags;}goto L720541;}
L72056e:steps+=4;
{u32 x=LD(u32,4,(16u+r5),7472494u),p=r4-4;ST(u32,4,p,x,7472494u);r4=p;}
{u32 x=LD(u32,4,(8470600u+r6),7472497u),p=r4-4;ST(u32,4,p,x,7472497u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7472503u),p=r4-4;ST(u32,4,p,x,7472503u);r4=p;}
{u32 t=7472189u,p=r4-4;ST(u32,4,p,7472511u,7472506u);r4=p;pc=t;goto out;}
L72057f:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7472449u;goto out_flags;}goto L720541;}
L720588:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7205a0;
L72058c:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7472524u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7472526u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7472528u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,7472534u,7472529u);r4=p;pc=t;goto out;}
L720596:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7205a0;
L72059d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7472541u);r4=p;}
{if(steps>=X->end){pc=7472486u;goto out_flags;}goto L720566;}
L7205a0:steps+=1;
r0=r6;
L7205a2:steps+=5;
{u32 x=LD(u32,4,r4,7472546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7472547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7472548u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7472549u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7472550u);r4+=4;goto out;}
L7205ac:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7472556u);r4=p;}
r5=r4;
{u32 x=r4,y=(524u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7472565u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7472572u);
r0=LD(u32,4,(8u+r5),7472575u);
{u32 x=259u,p=r4-4;ST(u32,4,p,x,7472578u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7472583u);r4=p;}
{u32 x=260u,p=r4-4;ST(u32,4,p,x,7472584u);r4=p;}
r0=(4294966772u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7472595u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7472596u);r4=p;}
{u32 t=7577464u,p=r4-4;ST(u32,4,p,7472603u,7472598u);r4=p;pc=t;goto out;}
L7205db:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7205e6;
L7205e2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7205fb;
L7205e6:steps+=5;
{u32 x=LD(u32,4,(16u+r5),7472614u),p=r4-4;ST(u32,4,p,x,7472614u);r4=p;}
r0=(4294966772u+r5);
{u32 x=LD(u32,4,(12u+r5),7472623u),p=r4-4;ST(u32,4,p,x,7472623u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7472626u);r4=p;}
{u32 t=7472370u,p=r4-4;ST(u32,4,p,7472632u,7472627u);r4=p;pc=t;goto out;}
L7205f8:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7205fb:steps+=3;
r1=LD(u32,4,(4294967292u+r5),7472635u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7472645u,7472640u);r4=p;pc=t;goto out;}
L720605:steps+=2;
r4=r5;r5=LD(u32,4,r4,7472645u);r4+=4;
{pc=LD(u32,4,r4,7472646u);r4+=4;goto out;}
L720607:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7472647u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7472653u);r4=p;}
r6=LD(u32,4,(12u+r5),7472654u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720627;
L720615:steps+=1;
{u32 t=7610995u,p=r4-4;ST(u32,4,p,7472666u,7472661u);r4=p;pc=t;goto out;}
L72061a:steps+=3;
r0=LD(u32,4,(8u+r0),7472666u);
ST(u32,4,(4294967284u+r5),r0,7472669u);
{u32 t=7610919u,p=r4-4;ST(u32,4,p,7472677u,7472672u);r4=p;pc=t;goto out;}
L720625:steps+=1;
goto L72062f;
L720627:steps+=3;
r0=LD(u32,4,(0u+r6),7472679u);
ST(u32,4,(4294967284u+r5),r0,7472681u);
r0=LD(u32,4,(4u+r6),7472684u);
L72062f:steps+=3;
{u32 x=LD(u32,4,(4294967284u+r5),7472687u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r0,7472691u);
if(!zf)goto L72064f;
L720638:steps+=4;
r0=LD(u32,4,(8u+r5),7472696u);
r1=(4294967231u+r0);
{u32 x=r1,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L720713;
L720647:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L720713;
L72064f:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7472719u);r4=p;}
r3=LD(u32,4,(8u+r5),7472720u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7472723u);r4=p;}
r7=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L72067a;
L72065d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720671;
L720661:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7472737u);r4=p;}
{u32 t=7568824u,p=r4-4;ST(u32,4,p,7472743u,7472738u);r4=p;pc=t;goto out;}
L720667:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7472745u);r4+=4;r1=x;}
if(!zf)goto L72067e;
L72066c:steps+=1;
goto L7206f7;
L720671:steps+=3;
r0=LD(u32,4,(8u+r6),7472753u);
{u32 x=LD(u8,1,(0u+r0+(r3<<1)),7472756u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7206f7;
L72067a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720699;
L72067e:steps+=3;
ST(u32,4,(4294967288u+r5),r3,7472766u);
{u32 k=(8u)&31;if(k){u32 x=LD(u32,4,(4294967288u+r5),7472769u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7472769u);}}
{u32 t=7609898u,p=r4-4;ST(u32,4,p,7472778u,7472773u);r4=p;pc=t;goto out;}
L72068a:steps+=4;
r1=LD(u8,1,(4294967288u+r5),7472778u);
r0=LD(u16,2,(0u+r0+(r1<<1)),7472782u);
{u32 x=r0,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7206b5;
L720699:steps+=8;
r1=LD(u32,4,(8u+r6),7472793u);
ST(u32,4,(4294967288u+r5),r3,7472796u);
{u32 k=(8u)&31;if(k){u32 x=LD(u32,4,(4294967288u+r5),7472799u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7472799u);}}
r0=LD(u32,4,(4294967288u+r5),7472803u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u16,2,(0u+r1+(r0<<1)),7472811u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7206b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7206cb;
L7206b9:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967288u+r5),7472825u)))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7472828u);r4=p;}
ST(u8,1,(12u+r5),((r0>>0)&255u),7472830u);
ST(u8,1,(13u+r5),((r3>>0)&255u),7472833u);
ST(u8,1,(14u+r5),0u,7472836u);
{u32 x=LD(u32,4,r4,7472840u);r4+=4;r0=x;}
goto L7206d5;
L7206cb:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(12u+r5),((r3>>0)&255u),7472845u);
ST(u8,1,(13u+r5),0u,7472848u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7206d5:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7472853u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7472855u),p=r4-4;ST(u32,4,p,x,7472855u);r4=p;}
r1=(4294967292u+r5);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7472861u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7472863u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7472864u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7472868u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7472869u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7472870u),p=r4-4;ST(u32,4,p,x,7472870u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7472873u);r4=p;}
{u32 t=7609825u,p=r4-4;ST(u32,4,p,7472880u,7472875u);r4=p;pc=t;goto out;}
L7206f0:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7206fb;
L7206f7:steps+=2;
r0=r3;
goto L720711;
L7206fb:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720706;
L720700:steps+=2;
r0=LD(u8,1,(4294967292u+r5),7472896u);
goto L720711;
L720706:steps+=4;
r1=LD(u8,1,(4294967293u+r5),7472902u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(4294967292u+r5),7472908u)))<<8)&65280u);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L720711:steps+=2;
{u32 x=LD(u32,4,r4,7472913u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7472914u);r4+=4;r3=x;}
L720713:steps+=3;
{u32 x=LD(u32,4,r4,7472915u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7472916u);r4+=4;
{pc=LD(u32,4,r4,7472917u);r4+=4;goto out;}
L720716:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7472918u);r4=p;}
{u32 t=7610995u,p=r4-4;ST(u32,4,p,7472924u,7472919u);r4=p;pc=t;goto out;}
L72071c:steps+=4;
r0=LD(u32,4,(4u+r0),7472924u);
r6=LD(u32,4,(8u+r4),7472927u);
ST(u32,4,(0u+r6),r0,7472931u);
{u32 t=7610919u,p=r4-4;ST(u32,4,p,7472938u,7472933u);r4=p;pc=t;goto out;}
L72072a:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7472938u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,7472940u);r4=p;}
ST(u32,4,(4u+r6),r0,7472945u);
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7472953u,7472948u);r4=p;pc=t;goto out;}
L720739:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7472955u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7472956u);r4+=4;r1=x;}
ST(u32,4,(8u+r6),r0,7472957u);
if(zf)goto L720761;
L720742:steps+=2;
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7472962u);r4=p;}
{u32 t=7609898u,p=r4-4;ST(u32,4,p,7472972u,7472967u);r4=p;pc=t;goto out;}
L72074c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7472972u);r4=p;}
{u32 x=LD(u32,4,(8u+r6),7472973u),p=r4-4;ST(u32,4,p,x,7472973u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7472981u,7472976u);r4=p;pc=t;goto out;}
L720755:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),1u,7472984u);
goto L72076d;
L720761:steps+=1;
{u32 t=7609898u,p=r4-4;ST(u32,4,p,7472998u,7472993u);r4=p;pc=t;goto out;}
L720766:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7472998u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7472998u);}
ST(u32,4,(8u+r6),r0,7473002u);
L72076d:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7473007u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7473008u);r4+=4;goto out;}
L720771:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7473009u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7473015u);r4=p;}
r6=LD(u32,4,(12u+r5),7473016u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720791;
L72077f:steps+=1;
{u32 t=7610995u,p=r4-4;ST(u32,4,p,7473028u,7473023u);r4=p;pc=t;goto out;}
L720784:steps+=3;
r0=LD(u32,4,(8u+r0),7473028u);
ST(u32,4,(4294967284u+r5),r0,7473031u);
{u32 t=7610919u,p=r4-4;ST(u32,4,p,7473039u,7473034u);r4=p;pc=t;goto out;}
L72078f:steps+=1;
goto L720799;
L720791:steps+=3;
r0=LD(u32,4,(0u+r6),7473041u);
ST(u32,4,(4294967284u+r5),r0,7473043u);
r0=LD(u32,4,(4u+r6),7473046u);
L720799:steps+=3;
{u32 x=LD(u32,4,(4294967284u+r5),7473049u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r0,7473053u);
if(!zf)goto L7207b9;
L7207a2:steps+=4;
r0=LD(u32,4,(8u+r5),7473058u);
r1=(4294967199u+r0);
{u32 x=r1,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L720882;
L7207b1:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L720882;
L7207b9:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7473081u);r4=p;}
r3=LD(u32,4,(8u+r5),7473082u);
{u32 x=r3,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7207e6;
L7207c5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7207d9;
L7207c9:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7473097u);r4=p;}
{u32 t=7568944u,p=r4-4;ST(u32,4,p,7473103u,7473098u);r4=p;pc=t;goto out;}
L7207cf:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7473105u);r4+=4;r1=x;}
if(!zf)goto L7207ea;
L7207d4:steps+=1;
goto L720867;
L7207d9:steps+=3;
r0=LD(u32,4,(8u+r6),7473113u);
{u32 x=LD(u8,1,(0u+r0+(r3<<1)),7473116u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720867;
L7207e6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720805;
L7207ea:steps+=3;
ST(u32,4,(4294967288u+r5),r3,7473130u);
{u32 k=(8u)&31;if(k){u32 x=LD(u32,4,(4294967288u+r5),7473133u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7473133u);}}
{u32 t=7609898u,p=r4-4;ST(u32,4,p,7473142u,7473137u);r4=p;pc=t;goto out;}
L7207f6:steps+=4;
r1=LD(u8,1,(4294967288u+r5),7473142u);
r0=LD(u16,2,(0u+r0+(r1<<1)),7473146u);
{u32 x=r0,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L720821;
L720805:steps+=8;
r1=LD(u32,4,(8u+r6),7473157u);
ST(u32,4,(4294967288u+r5),r3,7473160u);
{u32 k=(8u)&31;if(k){u32 x=LD(u32,4,(4294967288u+r5),7473163u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7473163u);}}
r0=LD(u32,4,(4294967288u+r5),7473167u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u16,2,(0u+r1+(r0<<1)),7473175u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L720821:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720837;
L720825:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967288u+r5),7473189u)))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7473192u);r4=p;}
ST(u8,1,(12u+r5),((r0>>0)&255u),7473194u);
ST(u8,1,(13u+r5),((r3>>0)&255u),7473197u);
ST(u8,1,(14u+r5),0u,7473200u);
{u32 x=LD(u32,4,r4,7473204u);r4+=4;r0=x;}
goto L720841;
L720837:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(12u+r5),((r3>>0)&255u),7473209u);
ST(u8,1,(13u+r5),0u,7473212u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L720841:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7473217u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7473219u),p=r4-4;ST(u32,4,p,x,7473219u);r4=p;}
r1=(4294967292u+r5);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7473225u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7473227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7473228u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7473232u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7473233u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7473238u),p=r4-4;ST(u32,4,p,x,7473238u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7473241u);r4=p;}
{u32 t=7609825u,p=r4-4;ST(u32,4,p,7473248u,7473243u);r4=p;pc=t;goto out;}
L720860:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72086b;
L720867:steps+=2;
r0=r3;
goto L720881;
L72086b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720876;
L720870:steps+=2;
r0=LD(u8,1,(4294967292u+r5),7473264u);
goto L720881;
L720876:steps+=4;
r1=LD(u8,1,(4294967293u+r5),7473270u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(4294967292u+r5),7473276u)))<<8)&65280u);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L720881:steps+=1;
{u32 x=LD(u32,4,r4,7473281u);r4+=4;r3=x;}
L720882:steps+=3;
{u32 x=LD(u32,4,r4,7473282u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7473283u);r4+=4;
{pc=LD(u32,4,r4,7473284u);r4+=4;goto out;}
L720885:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7473285u);r4=p;}
r5=r4;
r0=LD(u32,4,(20u+r5),7473288u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7473293u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7473294u);r4=p;}
if(!zf)goto L7208a2;
L720891:steps+=1;
{u32 t=7610995u,p=r4-4;ST(u32,4,p,7473302u,7473297u);r4=p;pc=t;goto out;}
L720896:steps+=2;
r6=LD(u32,4,(8u+r0),7473302u);
{u32 t=7610919u,p=r4-4;ST(u32,4,p,7473310u,7473305u);r4=p;pc=t;goto out;}
L72089e:steps+=2;
r7=r0;
goto L7208a7;
L7208a2:steps+=2;
r6=LD(u32,4,(0u+r0),7473314u);
r7=LD(u32,4,(4u+r0),7473316u);
L7208a7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7208bf;
L7208ab:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(12u+r5),7473323u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(255u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7208f4;
L7208b5:steps+=5;
r1=LD(u32,4,(8u+r5),7473333u);
ST(u8,1,(0u+r1),((r0>>0)&255u),7473336u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L720902;
L7208bf:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7473343u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r5),z,7473343u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7473347u);r4=p;}
{u32 t=7480251u,p=r4-4;ST(u32,4,p,7473353u,7473348u);r4=p;pc=t;goto out;}
L7208c9:steps+=6;
{u32 x=LD(u32,4,r4,7473353u);r4+=4;r1=x;}
r1=(20u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7473357u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7473358u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7473360u);r4=p;}
{u32 t=7610897u,p=r4-4;ST(u32,4,p,7473366u,7473361u);r4=p;pc=t;goto out;}
L7208d6:steps+=9;
{u32 x=LD(u32,4,r4,7473366u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7473367u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7473368u),p=r4-4;ST(u32,4,p,x,7473368u);r4=p;}
r0=(12u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7473374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7473376u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7473377u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7473379u);r4=p;}
{u32 t=LD(u32,4,(7963072u),7473380u),p=r4-4;ST(u32,4,p,7473386u,7473380u);r4=p;pc=t;goto out;}
L7208ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7208f4;
L7208ee:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7473390u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720902;
L7208f4:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7473401u,7473396u);r4=p;pc=t;goto out;}
L7208f9:steps+=2;
ST(u32,4,(0u+r0),42u,7473401u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L720902:steps+=4;
{u32 x=LD(u32,4,r4,7473410u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7473411u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7473412u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7473413u);r4+=4;goto out;}
L720906:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7473414u);r4=p;}
{u32 t=7610995u,p=r4-4;ST(u32,4,p,7473420u,7473415u);r4=p;pc=t;goto out;}
L72090c:steps+=2;
r6=LD(u32,4,(8u+r0),7473420u);
{u32 t=7610919u,p=r4-4;ST(u32,4,p,7473428u,7473423u);r4=p;pc=t;goto out;}
L720914:steps+=4;
r2=r0;
r0=r6;
{u32 x=LD(u32,4,r4,7473432u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7473433u);r4+=4;goto out;}
L72091f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7473439u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7473440u);r4=p;}
{u32 x=8470660u,p=r4-4;ST(u32,4,p,x,7473442u);r4=p;}
r6=r1;
{u32 t=7554820u,p=r4-4;ST(u32,4,p,7473454u,7473449u);r4=p;pc=t;goto out;}
L72092e:steps+=4;
ST(u32,4,(0u+r6),7964336u,7473454u);
r0=r6;
{u32 x=LD(u32,4,r4,7473462u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7473463u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72094a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7473482u:goto L72094a;
case 7473507u:goto L720963;
case 7473513u:goto L720969;
case 7473525u:goto L720975;
case 7473535u:goto L72097f;
case 7473550u:goto L72098e;
case 7473558u:goto L720996;
case 7473561u:goto L720999;
case 7473575u:goto L7209a7;
case 7473581u:goto L7209ad;
case 7473595u:goto L7209bb;
case 7473609u:goto L7209c9;
case 7473619u:goto L7209d3;
case 7473620u:goto L7209d4;
case 7473629u:goto L7209dd;
case 7473650u:goto L7209f2;
case 7473655u:goto L7209f7;
case 7473668u:goto L720a04;
case 7473673u:goto L720a09;
case 7473681u:goto L720a11;
case 7473696u:goto L720a20;
case 7473703u:goto L720a27;
case 7473707u:goto L720a2b;
case 7473715u:goto L720a33;
case 7473736u:goto L720a48;
case 7473741u:goto L720a4d;
default:goto out_flags;}
L72094a:steps+=7;
r0=LD(u32,4,(8u+r4),7473482u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7473486u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7473487u),p=r4-4;ST(u32,4,p,x,7473487u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7473493u);
ST(u32,4,(0u+r6),7964664u,7473496u);
{u32 t=5312576u,p=r4-4;ST(u32,4,p,7473507u,7473502u);r4=p;pc=t;goto out;}
L720963:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7473509u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7473510u);r4+=12;goto out;}
L720969:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7473513u);r4=p;}
r0=7778038u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7473525u,7473520u);r4=p;pc=t;goto out;}
L720975:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7473525u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7473535u,7473530u);r4=p;pc=t;goto out;}
L72097f:steps+=5;
r6=LD(u32,4,(8u+r5),7473535u);
r3=LD(u32,4,(16u+r5),7473538u);
{u32 x=LD(u32,4,(4294967292u+r5),7473541u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7473541u);}
{u32 x=LD(u32,4,(12u+r6),7473545u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L720a09;
L72098e:steps+=3;
r7=(1u+r3);
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L720999;
L720996:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7473558u);r4=p;}
{u32 x=LD(u32,4,r4,7473560u);r4+=4;r7=x;}
L720999:steps+=5;
r0=r7;
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7473566u);r4=p;}
{u32 x=LD(u32,4,(8u+r6),7473567u),p=r4-4;ST(u32,4,p,x,7473567u);r4=p;}
{u32 t=7612094u,p=r4-4;ST(u32,4,p,7473575u,7473570u);r4=p;pc=t;goto out;}
L7209a7:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7473577u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7473578u);r4+=4;r1=x;}
if(!zf)goto L7209f2;
L7209ad:steps+=3;
{u32 x=LD(u8,1,(8535280u),7473581u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=8535268u;
if(!zf)goto L7209d4;
L7209bb:steps+=3;
{u32 x=LD(u32,4,(8535280u),7473595u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8535280u),z,7473595u);}
r1=r6;
{u32 t=7473439u,p=r4-4;ST(u32,4,p,7473609u,7473604u);r4=p;pc=t;goto out;}
L7209c9:steps+=2;
{u32 x=7960442u,p=r4-4;ST(u32,4,p,x,7473609u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7473619u,7473614u);r4=p;pc=t;goto out;}
L7209d3:steps+=1;
{u32 x=LD(u32,4,r4,7473619u);r4+=4;r1=x;}
L7209d4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7473620u);r4=p;}
r1=(4294967268u+r5);
{u32 t=7554844u,p=r4-4;ST(u32,4,p,7473629u,7473624u);r4=p;pc=t;goto out;}
L7209dd:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7473629u);r4=p;}
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7473637u);r4=p;}
ST(u32,4,(4294967268u+r5),7964336u,7473638u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7473650u,7473645u);r4=p;pc=t;goto out;}
L7209f2:steps+=2;
ST(u32,4,(8u+r6),r0,7473650u);
goto L720a04;
L7209f7:steps+=4;
r0=LD(u32,4,(12u+r6),7473655u);
r1=LD(u32,4,(8u+r6),7473658u);
{u32 x=LD(u32,4,(0u+r1+(r0<<2)),7473661u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1+(r0<<2)),z,7473661u);}
{u32 x=LD(u32,4,(12u+r6),7473665u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7473665u);}
L720a04:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7473668u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7473655u;goto out_flags;}goto L7209f7;}
L720a09:steps+=2;
r1=LD(u32,4,(12u+r5),7473673u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,7473681u,7473676u);r4=p;pc=t;goto out;}
L720a11:steps+=6;
r0=LD(u32,4,(8u+r6),7473681u);
r7=r3;
{u32 k=(2u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),7473691u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720a33;
L720a20:steps+=2;
r1=LD(u32,4,(0u+r0),7473696u);
{u32 t=5311472u,p=r4-4;ST(u32,4,p,7473703u,7473698u);r4=p;pc=t;goto out;}
L720a27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720a33;
L720a2b:steps+=4;
r2=LD(u32,4,(0u+r0),7473707u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7473709u);r4=p;}
r1=r0;
{u32 t=LD(u32,4,(0u+r2),7473713u),p=r4-4;ST(u32,4,p,7473715u,7473713u);r4=p;pc=t;goto out;}
L720a33:steps+=6;
r0=LD(u32,4,(8u+r6),7473715u);
r1=LD(u32,4,(12u+r5),7473718u);
{u32 x=LD(u32,4,(4294967292u+r5),7473721u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7473721u);}
ST(u32,4,(0u+r7+(r0<<0)),r1,7473725u);
r1=(4294967280u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7473736u,7473731u);r4=p;pc=t;goto out;}
L720a48:steps+=1;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7473741u,7473736u);r4=p;pc=t;goto out;}
L720a4d:steps+=1;
{pc=LD(u32,4,r4,7473741u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f720a4e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7473742u:goto L720a4e;
case 7473763u:goto L720a63;
default:goto out_flags;}
L720a4e:steps+=6;
r0=LD(u32,4,(8u+r4),7473742u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7473746u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7473749u);
ST(u32,4,(0u+r6),7964924u,7473752u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7473763u,7473758u);r4=p;pc=t;goto out;}
L720a63:steps+=5;
ST(u32,4,(8u+r6),r0,7473763u);
ST(u32,4,(12u+r6),r2,7473766u);
r0=r6;
{u32 x=LD(u32,4,r4,7473771u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7473772u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f720a6f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7473775u:goto L720a6f;
case 7473782u:goto L720a76;
case 7473798u:goto L720a86;
case 7473804u:goto L720a8c;
case 7473805u:goto L720a8d;
default:goto out_flags;}
L720a6f:steps+=2;
ST(u32,4,(0u+r1),7964460u,7473775u);
{pc=LD(u32,4,r4,7473781u);r4+=4;goto out;}
L720a76:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7473782u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7473787u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7473790u);
if(zf)goto L720a8d;
L720a86:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7473798u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7473804u,7473799u);r4=p;pc=t;goto out;}
L720a8c:steps+=1;
{u32 x=LD(u32,4,r4,7473804u);r4+=4;r1=x;}
L720a8d:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7473807u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7473808u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f720a93(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7473811u:goto L720a93;
default:goto out_flags;}
L720a93:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),7473811u)))<<0)&255u);
{pc=LD(u32,4,r4,7473815u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f720a98(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7473816u:goto L720a98;
case 7473837u:goto L720aad;
default:goto out_flags;}
L720a98:steps+=6;
r0=LD(u32,4,(8u+r4),7473816u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7473820u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7473823u);
ST(u32,4,(0u+r6),7964976u,7473826u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7473837u,7473832u);r4=p;pc=t;goto out;}
L720aad:steps+=5;
ST(u32,4,(8u+r6),r0,7473837u);
ST(u32,4,(12u+r6),r2,7473840u);
r0=r6;
{u32 x=LD(u32,4,r4,7473845u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7473846u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f720ab9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7473849u:goto L720ab9;
case 7473867u:goto L720acb;
case 7473877u:goto L720ad5;
case 7473882u:goto L720ada;
case 7473887u:goto L720adf;
case 7473893u:goto L720ae5;
case 7473903u:goto L720aef;
case 7473913u:goto L720af9;
case 7473918u:goto L720afe;
case 7473923u:goto L720b03;
case 7473928u:goto L720b08;
case 7473932u:goto L720b0c;
case 7473941u:goto L720b15;
case 7473951u:goto L720b1f;
case 7473956u:goto L720b24;
case 7473966u:goto L720b2e;
case 7473973u:goto L720b35;
case 7473980u:goto L720b3c;
case 7473985u:goto L720b41;
case 7473989u:goto L720b45;
case 7473995u:goto L720b4b;
case 7474000u:goto L720b50;
case 7474002u:goto L720b52;
default:goto out_flags;}
L720ab9:steps+=5;
r0=r1;
r1=LD(u32,4,(8u+r4),7473851u);
ST(u32,4,(4u+r0),r1,7473855u);
ST(u32,4,(0u+r0),7964712u,7473858u);
{pc=LD(u32,4,r4,7473864u);r4+=12;goto out;}
L720acb:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7473867u);r4=p;}
r6=r1;
r1=LD(u32,4,(4u+r6),7473870u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720ae5;
L720ad5:steps+=1;
{u32 t=5338976u,p=r4-4;ST(u32,4,p,7473882u,7473877u);r4=p;pc=t;goto out;}
L720ada:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720ae5;
L720adf:steps+=3;
ST(u8,1,(8u+r6),0u,7473887u);
{u32 x=LD(u32,4,r4,7473891u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7473892u);r4+=4;goto out;}
L720ae5:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7473893u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7473893u);}
ST(u8,1,(8u+r6),1u,7473897u);
{u32 x=LD(u32,4,r4,7473901u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7473902u);r4+=4;goto out;}
L720aef:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7473903u);r4=p;}
r6=r1;
r1=LD(u32,4,(4u+r6),7473906u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720b08;
L720af9:steps+=1;
{u32 t=5333152u,p=r4-4;ST(u32,4,p,7473918u,7473913u);r4=p;pc=t;goto out;}
L720afe:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720b08;
L720b03:steps+=2;
ST(u8,1,(9u+r6),((r0>>0)&255u),7473923u);
goto L720b0c;
L720b08:steps+=1;
{u32 x=LD(u32,4,(4u+r6),7473928u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7473928u);}
L720b0c:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r6),7473932u)))<<0)&255u);
ST(u8,1,(8u+r6),1u,7473935u);
{u32 x=LD(u32,4,r4,7473939u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7473940u);r4+=4;goto out;}
L720b15:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7473941u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(8u+r6),7473944u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7473948u);r4=p;}
if(!zf)goto L720b24;
L720b1f:steps+=1;
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7473956u,7473951u);r4=p;pc=t;goto out;}
L720b24:steps+=3;
r7=LD(u32,4,(12u+r4),7473956u);
{u32 x=LD(u8,1,(8u+r7),7473960u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720b35;
L720b2e:steps+=2;
r1=r7;
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7473973u,7473968u);r4=p;pc=t;goto out;}
L720b35:steps+=3;
r6=LD(u32,4,(4u+r6),7473973u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720b45;
L720b3c:steps+=2;
{u32 x=LD(u32,4,(4u+r7),7473980u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720b4b;
L720b41:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720b50;
L720b45:steps+=2;
{u32 x=LD(u32,4,(4u+r7),7473989u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720b50;
L720b4b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L720b52;
L720b50:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L720b52:steps+=3;
{u32 x=LD(u32,4,r4,7474002u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7474003u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7474004u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f720c34(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7474228u:goto L720c34;
case 7474240u:goto L720c40;
case 7474269u:goto L720c5d;
case 7474276u:goto L720c64;
case 7474279u:goto L720c67;
case 7474288u:goto L720c70;
case 7474293u:goto L720c75;
case 7474343u:goto L720ca7;
case 7474355u:goto L720cb3;
case 7474376u:goto L720cc8;
case 7474380u:goto L720ccc;
case 7474384u:goto L720cd0;
case 7474387u:goto L720cd3;
case 7474394u:goto L720cda;
case 7474407u:goto L720ce7;
case 7474425u:goto L720cf9;
case 7474443u:goto L720d0b;
case 7474450u:goto L720d12;
case 7474452u:goto L720d14;
case 7474456u:goto L720d18;
case 7474464u:goto L720d20;
case 7474475u:goto L720d2b;
case 7474480u:goto L720d30;
case 7474491u:goto L720d3b;
case 7474498u:goto L720d42;
case 7474508u:goto L720d4c;
case 7474512u:goto L720d50;
case 7474523u:goto L720d5b;
case 7474527u:goto L720d5f;
case 7474535u:goto L720d67;
case 7474540u:goto L720d6c;
case 7474546u:goto L720d72;
case 7474554u:goto L720d7a;
case 7474557u:goto L720d7d;
case 7474568u:goto L720d88;
case 7474572u:goto L720d8c;
case 7474580u:goto L720d94;
case 7474583u:goto L720d97;
case 7474594u:goto L720da2;
case 7474602u:goto L720daa;
case 7474617u:goto L720db9;
case 7474623u:goto L720dbf;
case 7474634u:goto L720dca;
case 7474638u:goto L720dce;
case 7474649u:goto L720dd9;
case 7474658u:goto L720de2;
case 7474670u:goto L720dee;
case 7474678u:goto L720df6;
case 7474679u:goto L720df7;
case 7474695u:goto L720e07;
case 7474700u:goto L720e0c;
case 7474705u:goto L720e11;
case 7474708u:goto L720e14;
case 7474714u:goto L720e1a;
case 7474716u:goto L720e1c;
case 7474732u:goto L720e2c;
case 7474739u:goto L720e33;
case 7474741u:goto L720e35;
case 7474747u:goto L720e3b;
case 7474748u:goto L720e3c;
case 7474754u:goto L720e42;
case 7474762u:goto L720e4a;
case 7474775u:goto L720e57;
case 7474793u:goto L720e69;
case 7474797u:goto L720e6d;
case 7474800u:goto L720e70;
case 7474805u:goto L720e75;
default:goto out_flags;}
L720c34:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7474228u);r4=p;}
r0=7778133u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7474240u,7474235u);r4=p;pc=t;goto out;}
L720c40:steps+=8;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,7474242u);
r0=LD(u32,4,(12u+r5),7474245u);
ST(u32,4,(4u+r6),r0,7474248u);
{u32 x=LD(u32,4,(8u+r5),7474251u),p=r4-4;ST(u32,4,p,x,7474251u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7474254u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7474254u);}
ST(u32,4,(0u+r6),7965016u,7474258u);
{u32 t=5625152u,p=r4-4;ST(u32,4,p,7474269u,7474264u);r4=p;pc=t;goto out;}
L720c5d:steps+=2;
r0=r6;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7474276u,7474271u);r4=p;pc=t;goto out;}
L720c64:steps+=1;
{pc=LD(u32,4,r4,7474276u);r4+=12;goto out;}
L720c67:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7474279u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(8u+r6),7474282u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720c75;
L720c70:steps+=1;
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7474293u,7474288u);r4=p;pc=t;goto out;}
L720c75:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r6),7474293u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7474296u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7474297u);r4+=4;goto out;}
L720ca7:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,7474343u);r4=p;}
r0=7778168u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7474355u,7474350u);r4=p;pc=t;goto out;}
L720cb3:steps+=8;
r0=LD(u32,4,(8u+r5),7474355u);
r7=LD(u32,4,(20u+r5),7474358u);
ST(u32,4,(4294967236u+r5),r0,7474361u);
r0=LD(u32,4,(12u+r5),7474364u);
ST(u32,4,(4294967228u+r5),r0,7474367u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7474370u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720cda;
L720cc8:steps+=2;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r2=r7;
L720ccc:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720cd3;
L720cd0:steps+=1;
{u32 x=LD(u32,4,(16u+r5),7474384u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7474384u);}
L720cd3:steps+=4;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7474388u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7474380u;goto out_flags;}goto L720ccc;}
L720cda:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7474394u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7474396u),p=r4-4;ST(u32,4,p,x,7474396u);r4=p;}
r1=(4294967252u+r5);
{u32 t=5006720u,p=r4-4;ST(u32,4,p,7474407u,7474402u);r4=p;pc=t;goto out;}
L720ce7:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7474407u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7474407u);}
ST(u32,4,(4294967232u+r5),4294967294u,7474411u);
ST(u32,4,(4294967240u+r5),1u,7474418u);
L720cf9:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r5),7474427u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967251u+r5),0u,7474430u);
ST(u32,4,(4294967244u+r5),r6,7474434u);
if((cf|zf))goto L720de2;
L720d0b:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r7<<0)),7474443u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720d20;
L720d12:steps+=1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7474450u)))<<0)&255u);
L720d14:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720d20;
L720d18:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r7<<0)),7474457u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7474452u;goto out_flags;}goto L720d14;}
L720d20:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),7474464u),p=r4-4;ST(u32,4,p,x,7474464u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7474475u,7474470u);r4=p;pc=t;goto out;}
L720d2b:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7474475u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720d42;
L720d30:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),7474480u),p=r4-4;ST(u32,4,p,x,7474480u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7474491u,7474486u);r4=p;pc=t;goto out;}
L720d3b:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7474491u));
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L720daa;
L720d42:steps+=4;
{u32 x=r6,y=(LD(u32,4,(4294967240u+r5),7474498u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r7<<0)),7474501u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r7),7474504u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720d8c;
L720d4c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720d8c;
L720d50:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),7474512u),p=r4-4;ST(u32,4,p,x,7474512u);r4=p;}
r1=LD(u32,4,(4294967236u+r5),7474515u);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7474523u,7474518u);r4=p;pc=t;goto out;}
L720d5b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720d72;
L720d5f:steps+=2;
r1=LD(u32,4,(4294967236u+r5),7474527u);
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7474535u,7474530u);r4=p;pc=t;goto out;}
L720d67:steps+=2;
{u32 x=LD(u8,1,(0u+r6+(r7<<0)),7474535u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720d72;
L720d6c:steps+=2;
ST(u8,1,(4294967251u+r5),1u,7474540u);
goto L720daa;
L720d72:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,7474546u);r4=p;}
{u32 x=LD(u32,4,r4,7474548u);r4+=4;r3=x;}
{u32 x=LD(u32,4,(4294967240u+r5),7474549u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L720d7d;
L720d7a:steps+=1;
r3=LD(u32,4,(4294967240u+r5),7474554u);
L720d7d:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),7474557u),p=r4-4;ST(u32,4,p,x,7474557u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7474568u,7474563u);r4=p;pc=t;goto out;}
L720d88:steps+=2;
ST(u8,1,(0u+r0),((r3>>0)&255u),7474568u);
goto L720daa;
L720d8c:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,7474572u);r4=p;}
{u32 x=LD(u32,4,r4,7474574u);r4+=4;r3=x;}
{u32 x=LD(u32,4,(4294967240u+r5),7474575u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L720d97;
L720d94:steps+=1;
r3=LD(u32,4,(4294967240u+r5),7474580u);
L720d97:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),7474583u),p=r4-4;ST(u32,4,p,x,7474583u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7474594u,7474589u);r4=p;pc=t;goto out;}
L720da2:steps+=3;
ST(u8,1,(0u+r0),((r3>>0)&255u),7474594u);
r0=LD(u32,4,(4294967244u+r5),7474596u);
ST(u32,4,(4294967232u+r5),r0,7474599u);
L720daa:steps+=4;
{u32 x=LD(u32,4,(4294967244u+r5),7474602u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,7474602u);}
r0=LD(u32,4,(4294967244u+r5),7474605u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),7474608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7474443u;goto out_flags;}goto L720d0b;}
L720db9:steps+=2;
{u32 x=LD(u8,1,(4294967251u+r5),7474617u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720de2;
L720dbf:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),7474623u),p=r4-4;ST(u32,4,p,x,7474623u);r4=p;}
r1=LD(u32,4,(4294967236u+r5),7474626u);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7474634u,7474629u);r4=p;pc=t;goto out;}
L720dca:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720de2;
L720dce:steps+=3;
r1=LD(u32,4,(4294967236u+r5),7474638u);
{u32 x=LD(u32,4,(4294967240u+r5),7474641u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,7474641u);}
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7474649u,7474644u);r4=p;pc=t;goto out;}
L720dd9:steps+=2;
{u32 x=LD(u32,4,(4294967232u+r5),7474649u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967232u+r5),z,7474649u);}
{if(steps>=X->end){pc=7474425u;goto out_flags;}goto L720cf9;}
L720de2:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7474658u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7474660u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7474670u,7474665u);r4=p;pc=t;goto out;}
L720dee:steps+=2;
r0=LD(u32,4,(4294967232u+r5),7474670u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7474678u,7474673u);r4=p;pc=t;goto out;}
L720df6:steps+=1;
{pc=LD(u32,4,r4,7474678u);r4+=4;goto out;}
L720df7:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7474679u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7474682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7474683u);r4=p;}
r6=LD(u32,4,(16u+r5),7474684u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(0u+r6),7474689u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7474692u);r4=p;}
if(!zf)goto L720e0c;
L720e07:steps+=2;
{u32 x=LD(u8,1,(1u+r6),7474695u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720e4a;
L720e0c:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7474700u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720e14;
L720e11:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7474705u);r4=p;}
goto L720e3c;
L720e14:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7474708u),y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720e3b;
L720e1a:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L720e1c:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(12u+r5),7474723u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720e35;
L720e2c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7474732u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7474733u);r4=p;}
{u32 t=7601493u,p=r4-4;ST(u32,4,p,7474739u,7474734u);r4=p;pc=t;goto out;}
L720e33:steps+=2;
{u32 x=LD(u32,4,r4,7474739u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7474740u);r4+=4;r1=x;}
L720e35:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7474716u;goto out_flags;}goto L720e1c;}
L720e3b:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7474747u);r4=p;}
L720e3c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7474748u);r4=p;}
{u32 t=7601493u,p=r4-4;ST(u32,4,p,7474754u,7474749u);r4=p;pc=t;goto out;}
L720e42:steps+=5;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7474758u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7474759u);r4+=4;r1=x;}
if(!zf)goto L720e57;
L720e4a:steps+=4;
r3=LD(u32,4,(8u+r5),7474762u);
{u32 x=8107380u,p=r4-4;ST(u32,4,p,x,7474765u);r4=p;}
r1=(88u+r3);
goto L720e70;
L720e57:steps+=5;
r3=LD(u32,4,(8u+r5),7474775u);
r6=(88u+r3);
{u32 x=8107380u,p=r4-4;ST(u32,4,p,x,7474781u);r4=p;}
r1=r6;
{u32 t=4321712u,p=r4-4;ST(u32,4,p,7474793u,7474788u);r4=p;pc=t;goto out;}
L720e69:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720e75;
L720e6d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7474797u);r4=p;}
r1=r6;
L720e70:steps+=1;
{u32 t=4201744u,p=r4-4;ST(u32,4,p,7474805u,7474800u);r4=p;pc=t;goto out;}
L720e75:steps+=6;
{u32 x=LD(u32,4,r4,7474805u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7474806u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7474809u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7474810u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7474811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f720e7c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7474812u:goto L720e7c;
case 7474824u:goto L720e88;
case 7474864u:goto L720eb0;
case 7474869u:goto L720eb5;
case 7474886u:goto L720ec6;
case 7474893u:goto L720ecd;
case 7474896u:goto L720ed0;
case 7474905u:goto L720ed9;
case 7474911u:goto L720edf;
case 7474916u:goto L720ee4;
case 7474930u:goto L720ef2;
case 7474944u:goto L720f00;
default:goto out_flags;}
L720e7c:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7474812u);r4=p;}
r0=7778216u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7474824u,7474819u);r4=p;pc=t;goto out;}
L720e88:steps+=9;
r0=LD(u32,4,(8u+r5),7474824u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7474829u);
ST(u32,4,(4u+r6),r0,7474835u);
{u32 x=LD(u32,4,(4294967292u+r5),7474838u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7474838u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7474842u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7964924u,7474853u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7474864u,7474859u);r4=p;pc=t;goto out;}
L720eb0:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7474869u,7474864u);r4=p;pc=t;goto out;}
L720eb5:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7474875u);
ST(u32,4,(12u+r6),r2,7474878u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7474886u,7474881u);r4=p;pc=t;goto out;}
L720ec6:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7474893u,7474888u);r4=p;pc=t;goto out;}
L720ecd:steps+=1;
{pc=LD(u32,4,r4,7474893u);r4+=8;goto out;}
L720ed0:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7474896u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7474898u);r4=p;}
{u32 t=7601493u,p=r4-4;ST(u32,4,p,7474905u,7474900u);r4=p;pc=t;goto out;}
L720ed9:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7474907u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7474908u);r4+=4;r1=x;}
if(!zf)goto L720ee4;
L720edf:steps+=1;
r0=8037897u;
L720ee4:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7474916u);r4=p;}
r6=LD(u32,4,(8u+r4),7474917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7474921u);r4=p;}
r1=(60u+r6);
{u32 t=4201744u,p=r4-4;ST(u32,4,p,7474930u,7474925u);r4=p;pc=t;goto out;}
L720ef2:steps+=4;
{u32 x=LD(u32,4,(16u+r4),7474930u),p=r4-4;ST(u32,4,p,x,7474930u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7474934u),p=r4-4;ST(u32,4,p,x,7474934u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7474938u);r4=p;}
{u32 t=7474679u,p=r4-4;ST(u32,4,p,7474944u,7474939u);r4=p;pc=t;goto out;}
L720f00:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7474947u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7474948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f720f05(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7474949u:goto L720f05;
case 7474961u:goto L720f11;
case 7474968u:goto L720f18;
case 7474973u:goto L720f1d;
case 7474980u:goto L720f24;
case 7474994u:goto L720f32;
case 7475001u:goto L720f39;
case 7475003u:goto L720f3b;
case 7475005u:goto L720f3d;
case 7475007u:goto L720f3f;
case 7475015u:goto L720f47;
default:goto out_flags;}
L720f05:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7474949u);r4=p;}
r0=7778266u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7474961u,7474956u);r4=p;pc=t;goto out;}
L720f11:steps+=3;
r6=LD(u32,4,(8u+r5),7474961u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720f3f;
L720f18:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7474968u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720f3f;
L720f1d:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7474973u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7474980u,7474975u);r4=p;pc=t;goto out;}
L720f24:steps+=6;
{u32 x=LD(u32,4,r4,7474980u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7474983u);
{u32 x=LD(u32,4,(4294967292u+r5),7474986u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7474986u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720f3b;
L720f32:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7474994u);r4=p;}
{u32 t=7474812u,p=r4-4;ST(u32,4,p,7475001u,7474996u);r4=p;pc=t;goto out;}
L720f39:steps+=1;
goto L720f3d;
L720f3b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L720f3d:steps+=1;
ST(u32,4,(0u+r6),r0,7475005u);
L720f3f:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7475007u);r4=p;}
{u32 x=LD(u32,4,r4,7475009u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7475015u,7475010u);r4=p;pc=t;goto out;}
L720f47:steps+=1;
{pc=LD(u32,4,r4,7475015u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f720f48(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7475016u:goto L720f48;
case 7475028u:goto L720f54;
case 7475038u:goto L720f5e;
case 7475061u:goto L720f75;
case 7475070u:goto L720f7e;
case 7475076u:goto L720f84;
case 7475080u:goto L720f88;
case 7475084u:goto L720f8c;
case 7475093u:goto L720f95;
case 7475099u:goto L720f9b;
case 7475112u:goto L720fa8;
case 7475126u:goto L720fb6;
case 7475142u:goto L720fc6;
case 7475148u:goto L720fcc;
case 7475149u:goto L720fcd;
case 7475161u:goto L720fd9;
case 7475168u:goto L720fe0;
case 7475169u:goto L720fe1;
case 7475181u:goto L720fed;
case 7475198u:goto L720ffe;
case 7475203u:goto L721003;
case 7475210u:goto L72100a;
case 7475215u:goto L72100f;
case 7475226u:goto L72101a;
case 7475230u:goto L72101e;
case 7475232u:goto L721020;
case 7475242u:goto L72102a;
case 7475250u:goto L721032;
case 7475255u:goto L721037;
case 7475265u:goto L721041;
case 7475275u:goto L72104b;
case 7475283u:goto L721053;
case 7475286u:goto L721056;
case 7475297u:goto L721061;
case 7475302u:goto L721066;
case 7475309u:goto L72106d;
case 7475314u:goto L721072;
case 7475325u:goto L72107d;
case 7475329u:goto L721081;
case 7475331u:goto L721083;
case 7475341u:goto L72108d;
case 7475349u:goto L721095;
case 7475354u:goto L72109a;
case 7475364u:goto L7210a4;
case 7475374u:goto L7210ae;
case 7475382u:goto L7210b6;
case 7475385u:goto L7210b9;
case 7475394u:goto L7210c2;
case 7475399u:goto L7210c7;
case 7475406u:goto L7210ce;
case 7475411u:goto L7210d3;
case 7475422u:goto L7210de;
case 7475426u:goto L7210e2;
case 7475428u:goto L7210e4;
case 7475438u:goto L7210ee;
case 7475446u:goto L7210f6;
case 7475451u:goto L7210fb;
case 7475461u:goto L721105;
case 7475471u:goto L72110f;
case 7475479u:goto L721117;
case 7475482u:goto L72111a;
case 7475487u:goto L72111f;
case 7475492u:goto L721124;
case 7475499u:goto L72112b;
case 7475516u:goto L72113c;
case 7475525u:goto L721145;
case 7475529u:goto L721149;
case 7475531u:goto L72114b;
case 7475545u:goto L721159;
case 7475553u:goto L721161;
case 7475558u:goto L721166;
case 7475568u:goto L721170;
case 7475578u:goto L72117a;
case 7475586u:goto L721182;
case 7475589u:goto L721185;
case 7475594u:goto L72118a;
case 7475599u:goto L72118f;
case 7475606u:goto L721196;
case 7475611u:goto L72119b;
case 7475624u:goto L7211a8;
case 7475626u:goto L7211aa;
case 7475636u:goto L7211b4;
case 7475644u:goto L7211bc;
case 7475649u:goto L7211c1;
case 7475659u:goto L7211cb;
case 7475669u:goto L7211d5;
case 7475677u:goto L7211dd;
case 7475680u:goto L7211e0;
case 7475696u:goto L7211f0;
case 7475709u:goto L7211fd;
case 7475722u:goto L72120a;
case 7475742u:goto L72121e;
case 7475761u:goto L721231;
case 7475772u:goto L72123c;
case 7475779u:goto L721243;
case 7476061u:goto L72135d;
case 7476073u:goto L721369;
case 7476097u:goto L721381;
case 7476111u:goto L72138f;
case 7476122u:goto L72139a;
case 7476138u:goto L7213aa;
case 7476142u:goto L7213ae;
case 7476149u:goto L7213b5;
case 7476155u:goto L7213bb;
case 7476159u:goto L7213bf;
case 7476164u:goto L7213c4;
case 7476168u:goto L7213c8;
case 7476172u:goto L7213cc;
case 7476181u:goto L7213d5;
case 7476202u:goto L7213ea;
case 7476207u:goto L7213ef;
case 7476214u:goto L7213f6;
case 7476223u:goto L7213ff;
case 7476232u:goto L721408;
case 7476250u:goto L72141a;
case 7476254u:goto L72141e;
case 7476261u:goto L721425;
case 7476265u:goto L721429;
case 7476276u:goto L721434;
case 7476286u:goto L72143e;
case 7476290u:goto L721442;
case 7476297u:goto L721449;
case 7476301u:goto L72144d;
case 7476308u:goto L721454;
case 7476312u:goto L721458;
case 7476318u:goto L72145e;
case 7476324u:goto L721464;
case 7476342u:goto L721476;
case 7476344u:goto L721478;
case 7476350u:goto L72147e;
case 7476353u:goto L721481;
case 7476359u:goto L721487;
case 7476364u:goto L72148c;
case 7476384u:goto L7214a0;
case 7476387u:goto L7214a3;
case 7476400u:goto L7214b0;
case 7476422u:goto L7214c6;
case 7476430u:goto L7214ce;
case 7476437u:goto L7214d5;
case 7476459u:goto L7214eb;
case 7476466u:goto L7214f2;
case 7476472u:goto L7214f8;
case 7476480u:goto L721500;
case 7476485u:goto L721505;
case 7476492u:goto L72150c;
case 7476505u:goto L721519;
case 7476510u:goto L72151e;
case 7476519u:goto L721527;
case 7476523u:goto L72152b;
case 7476532u:goto L721534;
case 7476537u:goto L721539;
case 7476543u:goto L72153f;
case 7476550u:goto L721546;
case 7476555u:goto L72154b;
case 7476567u:goto L721557;
case 7476568u:goto L721558;
case 7476575u:goto L72155f;
case 7476585u:goto L721569;
case 7476593u:goto L721571;
case 7476597u:goto L721575;
case 7476606u:goto L72157e;
case 7476611u:goto L721583;
case 7476614u:goto L721586;
case 7476618u:goto L72158a;
case 7476627u:goto L721593;
case 7476630u:goto L721596;
case 7476636u:goto L72159c;
case 7476640u:goto L7215a0;
case 7476645u:goto L7215a5;
case 7476648u:goto L7215a8;
case 7476657u:goto L7215b1;
case 7476663u:goto L7215b7;
case 7476667u:goto L7215bb;
case 7476676u:goto L7215c4;
case 7476682u:goto L7215ca;
case 7476690u:goto L7215d2;
case 7476694u:goto L7215d6;
case 7476700u:goto L7215dc;
case 7476711u:goto L7215e7;
case 7476717u:goto L7215ed;
case 7476735u:goto L7215ff;
case 7476747u:goto L72160b;
case 7476755u:goto L721613;
case 7476756u:goto L721614;
case 7476768u:goto L721620;
case 7476792u:goto L721638;
case 7476807u:goto L721647;
case 7476826u:goto L72165a;
case 7476830u:goto L72165e;
case 7476837u:goto L721665;
case 7476843u:goto L72166b;
case 7476847u:goto L72166f;
case 7476852u:goto L721674;
case 7476856u:goto L721678;
case 7476860u:goto L72167c;
case 7476869u:goto L721685;
case 7476890u:goto L72169a;
case 7476893u:goto L72169d;
case 7476902u:goto L7216a6;
case 7476911u:goto L7216af;
case 7476914u:goto L7216b2;
case 7476923u:goto L7216bb;
case 7476931u:goto L7216c3;
case 7476947u:goto L7216d3;
case 7476963u:goto L7216e3;
case 7476971u:goto L7216eb;
case 7476978u:goto L7216f2;
case 7476982u:goto L7216f6;
case 7476989u:goto L7216fd;
case 7476993u:goto L721701;
case 7477003u:goto L72170b;
case 7477008u:goto L721710;
case 7477015u:goto L721717;
case 7477019u:goto L72171b;
case 7477024u:goto L721720;
case 7477031u:goto L721727;
case 7477042u:goto L721732;
case 7477051u:goto L72173b;
case 7477056u:goto L721740;
case 7477065u:goto L721749;
case 7477069u:goto L72174d;
case 7477078u:goto L721756;
case 7477083u:goto L72175b;
case 7477089u:goto L721761;
case 7477096u:goto L721768;
case 7477101u:goto L72176d;
case 7477112u:goto L721778;
case 7477113u:goto L721779;
case 7477120u:goto L721780;
case 7477130u:goto L72178a;
case 7477138u:goto L721792;
case 7477142u:goto L721796;
case 7477151u:goto L72179f;
case 7477156u:goto L7217a4;
case 7477159u:goto L7217a7;
case 7477163u:goto L7217ab;
case 7477172u:goto L7217b4;
case 7477175u:goto L7217b7;
case 7477181u:goto L7217bd;
case 7477185u:goto L7217c1;
case 7477190u:goto L7217c6;
case 7477193u:goto L7217c9;
case 7477202u:goto L7217d2;
case 7477208u:goto L7217d8;
case 7477212u:goto L7217dc;
case 7477221u:goto L7217e5;
case 7477227u:goto L7217eb;
case 7477235u:goto L7217f3;
case 7477239u:goto L7217f7;
case 7477243u:goto L7217fb;
case 7477259u:goto L72180b;
case 7477261u:goto L72180d;
case 7477269u:goto L721815;
case 7477273u:goto L721819;
case 7477280u:goto L721820;
case 7477284u:goto L721824;
case 7477291u:goto L72182b;
case 7477295u:goto L72182f;
case 7477301u:goto L721835;
case 7477306u:goto L72183a;
case 7477313u:goto L721841;
case 7477317u:goto L721845;
case 7477323u:goto L72184b;
case 7477330u:goto L721852;
case 7477341u:goto L72185d;
case 7477352u:goto L721868;
case 7477362u:goto L721872;
case 7477366u:goto L721876;
case 7477372u:goto L72187c;
case 7477378u:goto L721882;
case 7477387u:goto L72188b;
case 7477397u:goto L721895;
case 7477401u:goto L721899;
case 7477409u:goto L7218a1;
case 7477418u:goto L7218aa;
case 7477422u:goto L7218ae;
case 7477427u:goto L7218b3;
case 7477446u:goto L7218c6;
case 7477455u:goto L7218cf;
case 7477460u:goto L7218d4;
case 7477467u:goto L7218db;
case 7477471u:goto L7218df;
case 7477485u:goto L7218ed;
case 7477493u:goto L7218f5;
case 7477497u:goto L7218f9;
case 7477506u:goto L721902;
case 7477515u:goto L72190b;
case 7477522u:goto L721912;
case 7477526u:goto L721916;
case 7477533u:goto L72191d;
case 7477537u:goto L721921;
case 7477543u:goto L721927;
case 7477550u:goto L72192e;
case 7477556u:goto L721934;
case 7477567u:goto L72193f;
case 7477575u:goto L721947;
case 7477579u:goto L72194b;
case 7477589u:goto L721955;
case 7477597u:goto L72195d;
case 7477605u:goto L721965;
case 7477612u:goto L72196c;
case 7477616u:goto L721970;
case 7477623u:goto L721977;
case 7477631u:goto L72197f;
case 7477642u:goto L72198a;
case 7477658u:goto L72199a;
case 7477662u:goto L72199e;
case 7477669u:goto L7219a5;
case 7477675u:goto L7219ab;
case 7477679u:goto L7219af;
case 7477684u:goto L7219b4;
case 7477688u:goto L7219b8;
case 7477692u:goto L7219bc;
case 7477698u:goto L7219c2;
case 7477706u:goto L7219ca;
case 7477710u:goto L7219ce;
case 7477717u:goto L7219d5;
case 7477721u:goto L7219d9;
case 7477732u:goto L7219e4;
case 7477740u:goto L7219ec;
case 7477744u:goto L7219f0;
case 7477750u:goto L7219f6;
case 7477756u:goto L7219fc;
case 7477763u:goto L721a03;
case 7477767u:goto L721a07;
case 7477774u:goto L721a0e;
case 7477778u:goto L721a12;
case 7477784u:goto L721a18;
case 7477791u:goto L721a1f;
case 7477797u:goto L721a25;
case 7477808u:goto L721a30;
case 7477816u:goto L721a38;
case 7477820u:goto L721a3c;
case 7477826u:goto L721a42;
case 7477832u:goto L721a48;
case 7477835u:goto L721a4b;
case 7477850u:goto L721a5a;
case 7477858u:goto L721a62;
case 7477859u:goto L721a63;
case 7477871u:goto L721a6f;
case 7477917u:goto L721a9d;
case 7477926u:goto L721aa6;
case 7477937u:goto L721ab1;
case 7477955u:goto L721ac3;
case 7477965u:goto L721acd;
case 7477980u:goto L721adc;
case 7477995u:goto L721aeb;
case 7478008u:goto L721af8;
case 7478018u:goto L721b02;
case 7478030u:goto L721b0e;
case 7478045u:goto L721b1d;
case 7478058u:goto L721b2a;
case 7478067u:goto L721b33;
case 7478070u:goto L721b36;
case 7478086u:goto L721b46;
case 7478105u:goto L721b59;
case 7478107u:goto L721b5b;
case 7478121u:goto L721b69;
case 7478157u:goto L721b8d;
case 7478174u:goto L721b9e;
case 7478191u:goto L721baf;
case 7478199u:goto L721bb7;
case 7478204u:goto L721bbc;
case 7478208u:goto L721bc0;
case 7478211u:goto L721bc3;
case 7478223u:goto L721bcf;
case 7478230u:goto L721bd6;
case 7478232u:goto L721bd8;
case 7478237u:goto L721bdd;
case 7478242u:goto L721be2;
case 7478250u:goto L721bea;
case 7478266u:goto L721bfa;
default:goto out_flags;}
L720f48:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7475016u);r4=p;}
r0=7778301u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7475028u,7475023u);r4=p;pc=t;goto out;}
L720f54:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7475028u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7475038u,7475033u);r4=p;pc=t;goto out;}
L720f5e:steps+=5;
r6=LD(u32,4,(8535284u),7475038u);
{u32 x=LD(u32,4,(4294967292u+r5),7475044u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7475044u);}
r1=8535304u;
ST(u32,4,(4294967280u+r5),r6,7475053u);
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7475061u,7475056u);r4=p;pc=t;goto out;}
L720f75:steps+=3;
r1=LD(u32,4,(8u+r5),7475061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7475064u);r4=p;}
{u32 t=5311760u,p=r4-4;ST(u32,4,p,7475070u,7475065u);r4=p;pc=t;goto out;}
L720f7e:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L720fcd;
L720f84:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L720f8c;
L720f88:steps+=2;
r7=r6;
goto L720fcd;
L720f8c:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7475087u);r4=p;}
{u32 t=7474949u,p=r4-4;ST(u32,4,p,7475093u,7475088u);r4=p;pc=t;goto out;}
L720f95:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7475096u);r4+=4;r1=x;}
if(!zf)goto L720fb6;
L720f9b:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,7475099u);r4=p;}
r1=(4294967264u+r5);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,7475112u,7475107u);r4=p;pc=t;goto out;}
L720fa8:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,7475112u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7475120u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7475126u,7475121u);r4=p;pc=t;goto out;}
L720fb6:steps+=4;
r7=LD(u32,4,(4294967280u+r5),7475126u);
r1=r7;
ST(u32,4,(8535284u),r7,7475131u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,7475142u,7475137u);r4=p;pc=t;goto out;}
L720fc6:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7475142u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,7475148u,7475143u);r4=p;pc=t;goto out;}
L720fcc:steps+=1;
{u32 x=LD(u32,4,r4,7475148u);r4+=4;r1=x;}
L720fcd:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7475149u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7475149u);}
r1=(4294967276u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7475161u,7475156u);r4=p;pc=t;goto out;}
L720fd9:steps+=2;
r0=r7;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7475168u,7475163u);r4=p;pc=t;goto out;}
L720fe0:steps+=1;
{pc=LD(u32,4,r4,7475168u);r4+=4;goto out;}
L720fe1:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7475169u);r4=p;}
r0=7778346u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7475181u,7475176u);r4=p;pc=t;goto out;}
L720fed:steps+=7;
r0=LD(u32,4,(12u+r5),7475181u);
r6=LD(u32,4,(16u+r5),7475184u);
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7475190u);r4=p;}
ST(u32,4,(4294967280u+r5),r0,7475192u);
{u32 x=LD(u32,4,r4,7475195u);r4+=4;r3=x;}
if(zf)goto L721056;
L720ffe:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7475198u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721037;
L721003:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7475203u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7475210u,7475205u);r4=p;pc=t;goto out;}
L72100a:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7475212u);r4+=4;r1=x;}
if(zf)goto L72101e;
L72100f:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7475215u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7475216u),p=r4-4;ST(u32,4,p,x,7475216u);r4=p;}
r1=r0;
{u32 t=7473482u,p=r4-4;ST(u32,4,p,7475226u,7475221u);r4=p;pc=t;goto out;}
L72101a:steps+=2;
r7=r0;
goto L721020;
L72101e:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L721020:steps+=2;
r1=8535136u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7475242u,7475237u);r4=p;pc=t;goto out;}
L72102a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7475242u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7475243u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7475244u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7475250u,7475245u);r4=p;pc=t;goto out;}
L721032:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L721056;
L721037:steps+=2;
r1=8535136u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7475265u,7475260u);r4=p;pc=t;goto out;}
L721041:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7475265u),p=r4-4;ST(u32,4,p,x,7475265u);r4=p;}
r7=r0;
{u32 t=5343248u,p=r4-4;ST(u32,4,p,7475275u,7475270u);r4=p;pc=t;goto out;}
L72104b:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7475275u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7475276u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7475277u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7475283u,7475278u);r4=p;pc=t;goto out;}
L721053:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L721056:steps+=4;
r0=LD(u32,4,(12u+r5),7475286u);
{u32 x=r0,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r5),r0,7475292u);
if(zf)goto L7210b9;
L721061:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7475297u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72109a;
L721066:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7475302u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7475309u,7475304u);r4=p;pc=t;goto out;}
L72106d:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7475311u);r4+=4;r1=x;}
if(zf)goto L721081;
L721072:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7475314u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7475315u),p=r4-4;ST(u32,4,p,x,7475315u);r4=p;}
r1=r0;
{u32 t=7473742u,p=r4-4;ST(u32,4,p,7475325u,7475320u);r4=p;pc=t;goto out;}
L72107d:steps+=2;
r7=r0;
goto L721083;
L721081:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L721083:steps+=2;
r1=8535304u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7475341u,7475336u);r4=p;pc=t;goto out;}
L72108d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7475341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7475342u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7475343u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7475349u,7475344u);r4=p;pc=t;goto out;}
L721095:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7210b9;
L72109a:steps+=2;
r1=8535304u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7475364u,7475359u);r4=p;pc=t;goto out;}
L7210a4:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7475364u),p=r4-4;ST(u32,4,p,x,7475364u);r4=p;}
r7=r0;
{u32 t=7475016u,p=r4-4;ST(u32,4,p,7475374u,7475369u);r4=p;pc=t;goto out;}
L7210ae:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7475374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7475375u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7475376u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7475382u,7475377u);r4=p;pc=t;goto out;}
L7210b6:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7210b9:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7475385u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721185;
L7210c2:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7475394u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7210fb;
L7210c7:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7475399u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7475406u,7475401u);r4=p;pc=t;goto out;}
L7210ce:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7475408u);r4+=4;r1=x;}
if(zf)goto L7210e2;
L7210d3:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7475411u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7475412u),p=r4-4;ST(u32,4,p,x,7475412u);r4=p;}
r1=r0;
{u32 t=7473816u,p=r4-4;ST(u32,4,p,7475422u,7475417u);r4=p;pc=t;goto out;}
L7210de:steps+=2;
r7=r0;
goto L7210e4;
L7210e2:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L7210e4:steps+=2;
r1=8835680u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7475438u,7475433u);r4=p;pc=t;goto out;}
L7210ee:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7475438u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7475439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7475440u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7475446u,7475441u);r4=p;pc=t;goto out;}
L7210f6:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L72111a;
L7210fb:steps+=2;
r1=8835680u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7475461u,7475456u);r4=p;pc=t;goto out;}
L721105:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7475461u),p=r4-4;ST(u32,4,p,x,7475461u);r4=p;}
r7=r0;
{u32 t=5620464u,p=r4-4;ST(u32,4,p,7475471u,7475466u);r4=p;pc=t;goto out;}
L72110f:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7475471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7475472u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7475473u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7475479u,7475474u);r4=p;pc=t;goto out;}
L721117:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L72111a:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7475482u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721185;
L72111f:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7475487u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721166;
L721124:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7475492u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7475499u,7475494u);r4=p;pc=t;goto out;}
L72112b:steps+=6;
{u32 x=LD(u32,4,r4,7475499u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(16u+r5),r1,7475502u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),4u,7475507u);
if(zf)goto L721149;
L72113c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7475516u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7475517u),p=r4-4;ST(u32,4,p,x,7475517u);r4=p;}
{u32 t=7474228u,p=r4-4;ST(u32,4,p,7475525u,7475520u);r4=p;pc=t;goto out;}
L721145:steps+=2;
r7=r0;
goto L72114b;
L721149:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L72114b:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7475531u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7475531u);}
r1=8835684u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7475545u,7475540u);r4=p;pc=t;goto out;}
L721159:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7475545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7475546u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7475547u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7475553u,7475548u);r4=p;pc=t;goto out;}
L721161:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L721185;
L721166:steps+=2;
r1=8835684u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7475568u,7475563u);r4=p;pc=t;goto out;}
L721170:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7475568u),p=r4-4;ST(u32,4,p,x,7475568u);r4=p;}
r7=r0;
{u32 t=5620960u,p=r4-4;ST(u32,4,p,7475578u,7475573u);r4=p;pc=t;goto out;}
L72117a:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7475578u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7475579u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7475580u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7475586u,7475581u);r4=p;pc=t;goto out;}
L721182:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L721185:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),7475589u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7211e0;
L72118a:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7475594u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7211c1;
L72118f:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7475599u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7475606u,7475601u);r4=p;pc=t;goto out;}
L721196:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7475608u);r4+=4;r1=x;}
if(zf)goto L7211a8;
L72119b:steps+=4;
ST(u32,4,(4u+r0),r3,7475611u);
ST(u32,4,(0u+r0),7964712u,7475614u);
r7=r0;
goto L7211aa;
L7211a8:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L7211aa:steps+=2;
r1=8835676u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7475636u,7475631u);r4=p;pc=t;goto out;}
L7211b4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7475636u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7475637u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7475638u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7475644u,7475639u);r4=p;pc=t;goto out;}
L7211bc:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7211e0;
L7211c1:steps+=2;
r1=8835676u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7475659u,7475654u);r4=p;pc=t;goto out;}
L7211cb:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7475659u),p=r4-4;ST(u32,4,p,x,7475659u);r4=p;}
r7=r0;
{u32 t=5343696u,p=r4-4;ST(u32,4,p,7475669u,7475664u);r4=p;pc=t;goto out;}
L7211d5:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7475669u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7475670u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7475671u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7475677u,7475672u);r4=p;pc=t;goto out;}
L7211dd:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7211e0:steps+=6;
{u32 x=LD(u32,4,(20u+r5),7475680u),p=r4-4;ST(u32,4,p,x,7475680u);r4=p;}
r7=LD(u32,4,(8u+r5),7475683u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7475686u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7475687u),p=r4-4;ST(u32,4,p,x,7475687u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7475690u);r4=p;}
{u32 t=7542615u,p=r4-4;ST(u32,4,p,7475696u,7475691u);r4=p;pc=t;goto out;}
L7211f0:steps+=5;
{u32 x=LD(u32,4,(20u+r5),7475696u),p=r4-4;ST(u32,4,p,x,7475696u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7475699u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7475700u),p=r4-4;ST(u32,4,p,x,7475700u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7475703u);r4=p;}
{u32 t=7517592u,p=r4-4;ST(u32,4,p,7475709u,7475704u);r4=p;pc=t;goto out;}
L7211fd:steps+=5;
{u32 x=LD(u32,4,(20u+r5),7475709u),p=r4-4;ST(u32,4,p,x,7475709u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7475712u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7475713u),p=r4-4;ST(u32,4,p,x,7475713u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7475716u);r4=p;}
{u32 t=7518896u,p=r4-4;ST(u32,4,p,7475722u,7475717u);r4=p;pc=t;goto out;}
L72120a:steps+=7;
r0=LD(u32,4,(12u+r5),7475722u);
{u32 x=LD(u32,4,(16u+r6),7475725u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r6),z,7475725u);}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7475734u);r4=p;}
r1=r7;
{u32 t=5626288u,p=r4-4;ST(u32,4,p,7475742u,7475737u);r4=p;pc=t;goto out;}
L72121e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7475742u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7475744u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7475745u);r4=p;}
r1=(24u+r6);
ST(u32,4,(4294967292u+r5),6u,7475749u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7475761u,7475756u);r4=p;pc=t;goto out;}
L721231:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7475761u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7475762u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7475772u,7475767u);r4=p;pc=t;goto out;}
L72123c:steps+=2;
r0=r6;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7475779u,7475774u);r4=p;pc=t;goto out;}
L721243:steps+=1;
{pc=LD(u32,4,r4,7475779u);r4+=4;goto out;}
L72135d:steps+=3;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,7476061u);r4=p;}
r0=7778445u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7476073u,7476068u);r4=p;pc=t;goto out;}
L721369:steps+=8;
r0=LD(u32,4,(20u+r5),7476073u);
r3=LD(u32,4,(12u+r5),7476076u);
r7=LD(u32,4,(16u+r5),7476079u);
ST(u32,4,(4294967200u+r5),r0,7476082u);
r0=LD(u32,4,(28u+r5),7476085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7476088u);r4=p;}
ST(u32,4,(4294967196u+r5),r3,7476089u);
{u32 t=5620960u,p=r4-4;ST(u32,4,p,7476097u,7476092u);r4=p;pc=t;goto out;}
L721381:steps+=6;
r6=r0;
{u32 x=LD(u32,4,r4,7476099u);r4+=4;r1=x;}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7476103u);r4=p;}
r1=r6;
{u32 t=5615408u,p=r4-4;ST(u32,4,p,7476111u,7476106u);r4=p;pc=t;goto out;}
L72138f:steps+=4;
r0=LD(u32,4,(0u+r6),7476111u);
{u32 x=LD(u32,4,(4294967292u+r5),7476113u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7476113u);}
r1=r6;
{u32 t=LD(u32,4,(8u+r0),7476119u),p=r4-4;ST(u32,4,p,7476122u,7476119u);r4=p;pc=t;goto out;}
L72139a:steps+=5;
{u32 x=LD(u32,4,(4294967200u+r5),7476122u),p=r4-4;ST(u32,4,p,x,7476122u);r4=p;}
r1=r7;
ST(u8,1,(4294967215u+r5),((r0>>0)&255u),7476127u);
ST(u32,4,(4294967216u+r5),r3,7476130u);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7476138u,7476133u);r4=p;pc=t;goto out;}
L7213aa:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7213d5;
L7213ae:steps+=2;
r1=r7;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7476149u,7476144u);r4=p;pc=t;goto out;}
L7213b5:steps+=3;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L7213bf;
L7213bb:steps+=2;
ST(u8,1,(0u+r3),((r0>>0)&255u),7476155u);
goto L7213cc;
L7213bf:steps+=1;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7476164u,7476159u);r4=p;pc=t;goto out;}
L7213c4:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7213d5;
L7213c8:steps+=2;
ST(u8,1,(0u+r3),((r0>>0)&255u),7476168u);
r1=r7;
L7213cc:steps+=3;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967216u+r5),r3,7476173u);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7476181u,7476176u);r4=p;pc=t;goto out;}
L7213d5:steps+=8;
r0=LD(u32,4,(24u+r5),7476181u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7476184u);r4=p;}
{u32 x=LD(u32,4,r4,7476186u);r4+=4;r3=x;}
{u32 x=r0,y=(3584u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7476197u);r4=p;}
{u32 x=LD(u32,4,r4,7476199u);r4+=4;r6=x;}
if(!zf)goto L7213ef;
L7213ea:steps+=2;
ST(u32,4,(4294967208u+r5),r3,7476202u);
goto L721408;
L7213ef:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7213ff;
L7213f6:steps+=2;
ST(u32,4,(4294967208u+r5),16u,7476214u);
goto L721408;
L7213ff:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967208u+r5),r0,7476229u);
L721408:steps+=5;
{u32 x=LD(u32,4,(4294967200u+r5),7476232u),p=r4-4;ST(u32,4,p,x,7476232u);r4=p;}
r1=r7;
ST(u8,1,(4294967204u+r5),0u,7476237u);
ST(u8,1,(4294967223u+r5),0u,7476241u);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7476250u,7476245u);r4=p;pc=t;goto out;}
L72141a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721481;
L72141e:steps+=2;
r1=r7;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7476261u,7476256u);r4=p;pc=t;goto out;}
L721425:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721481;
L721429:steps+=3;
r1=r7;
ST(u8,1,(4294967204u+r5),1u,7476267u);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7476276u,7476271u);r4=p;pc=t;goto out;}
L721434:steps+=3;
{u32 x=LD(u32,4,(4294967200u+r5),7476276u),p=r4-4;ST(u32,4,p,x,7476276u);r4=p;}
r1=r7;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7476286u,7476281u);r4=p;pc=t;goto out;}
L72143e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721478;
L721442:steps+=2;
r1=r7;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7476297u,7476292u);r4=p;pc=t;goto out;}
L721449:steps+=2;
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721458;
L72144d:steps+=2;
r1=r7;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7476308u,7476303u);r4=p;pc=t;goto out;}
L721454:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721478;
L721458:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),7476312u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721464;
L72145e:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),7476318u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721478;
L721464:steps+=4;
r1=r7;
ST(u32,4,(4294967208u+r5),16u,7476326u);
ST(u8,1,(4294967204u+r5),0u,7476333u);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7476342u,7476337u);r4=p;pc=t;goto out;}
L721476:steps+=1;
goto L72148c;
L721478:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),7476344u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721487;
L72147e:steps+=1;
ST(u32,4,(4294967208u+r5),r3,7476350u);
L721481:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),7476353u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7214a0;
L721487:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),7476359u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7214a0;
L72148c:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967208u+r5),7476366u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967282u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(22u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967192u+r5),r0,7476379u);
goto L7214a3;
L7214a0:steps+=1;
ST(u32,4,(4294967192u+r5),r6,7476384u);
L7214a3:steps+=4;
{u32 x=LD(u32,4,(4294967204u+r5),7476387u),p=r4-4;ST(u32,4,p,x,7476387u);r4=p;}
r1=(4294967252u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7476393u);r4=p;}
{u32 t=5006720u,p=r4-4;ST(u32,4,p,7476400u,7476395u);r4=p;pc=t;goto out;}
L7214b0:steps+=7;
r6=LD(u32,4,(4294967196u+r5),7476400u);
{u32 x=LD(u32,4,(4294967200u+r5),7476403u),p=r4-4;ST(u32,4,p,x,7476403u);r4=p;}
r1=r7;
ST(u8,1,(4294967292u+r5),1u,7476408u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7476422u,7476417u);r4=p;pc=t;goto out;}
L7214c6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72158a;
L7214ce:steps+=2;
r1=r7;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7476437u,7476432u);r4=p;pc=t;goto out;}
L7214d5:steps+=7;
r1=LD(u32,4,(4294967216u+r5),7476437u);
{u32 x=LD(u32,4,(4294967192u+r5),7476440u),p=r4-4;ST(u32,4,p,x,7476440u);r4=p;}
ST(u8,1,(0u+r1),((r0>>0)&255u),7476443u);
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7476448u);r4=p;}
{u32 x=7965040u,p=r4-4;ST(u32,4,p,x,7476449u);r4=p;}
{u32 t=7556560u,p=r4-4;ST(u32,4,p,7476459u,7476454u);r4=p;pc=t;goto out;}
L7214eb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72152b;
L7214f2:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),7476466u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721500;
L7214f8:steps+=3;
r0=LD(u32,4,(4294967216u+r5),7476472u);
{u32 x=LD(u8,1,(0u+r0),7476475u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72150c;
L721500:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),7476480u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L72150c;
L721505:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),7476485u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7476485u);}
ST(u8,1,(4294967223u+r5),1u,7476488u);
L72150c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7476492u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(4294967204u+r5),1u,7476496u);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7476505u,7476500u);r4=p;pc=t;goto out;}
L721519:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7476505u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721558;
L72151e:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7476510u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7476519u,7476514u);r4=p;pc=t;goto out;}
L721527:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7476519u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7476519u);}
goto L721558;
L72152b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7476523u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7476532u,7476527u);r4=p;pc=t;goto out;}
L721534:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7476532u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721571;
L721539:steps+=2;
{u32 x=LD(u8,1,(4294967215u+r5),7476537u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721571;
L72153f:steps+=2;
r1=r7;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7476550u,7476545u);r4=p;pc=t;goto out;}
L721546:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(4294967215u+r5),7476550u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721571;
L72154b:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7476555u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7476557u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7476567u,7476562u);r4=p;pc=t;goto out;}
L721557:steps+=1;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L721558:steps+=2;
r1=r7;
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7476575u,7476570u);r4=p;pc=t;goto out;}
L72155f:steps+=3;
{u32 x=LD(u32,4,(4294967200u+r5),7476575u),p=r4-4;ST(u32,4,p,x,7476575u);r4=p;}
r1=r7;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7476585u,7476580u);r4=p;pc=t;goto out;}
L721569:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7476430u;goto out_flags;}goto L7214ce;}
L721571:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72158a;
L721575:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7476597u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7476606u,7476601u);r4=p;pc=t;goto out;}
L72157e:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7476606u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L721586;
L721583:steps+=2;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L72158a;
L721586:steps+=1;
ST(u8,1,(4294967204u+r5),0u,7476614u);
L72158a:steps+=3;
{u32 x=LD(u32,4,(4294967248u+r5),7476618u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967228u+r5),7476622u);
if(!cf)goto L721596;
L721593:steps+=1;
r6=(4294967228u+r5);
L721596:steps+=2;
{u32 x=LD(u8,1,(4294967204u+r5),7476630u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7215e7;
L72159c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7215d6;
L7215a0:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7476640u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7215d6;
L7215a5:steps+=2;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(zf)goto L7215b7;
L7215a8:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7476648u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7476657u,7476652u);r4=p;pc=t;goto out;}
L7215b1:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7476657u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),7476659u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7215e7;
L7215b7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7215ca;
L7215bb:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7476667u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7476676u,7476671u);r4=p;pc=t;goto out;}
L7215c4:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7476676u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),7476678u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7215e7;
L7215ca:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),7476685u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7476636u;goto out_flags;}goto L72159c;}
L7215d2:steps+=2;
r6=r0;
{if(steps>=X->end){pc=7476636u;goto out_flags;}goto L72159c;}
L7215d6:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),7476694u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7215ed;
L7215dc:steps+=4;
r0=LD(u32,4,(4294967216u+r5),7476700u);
{u32 x=LD(u32,4,(4294967216u+r5),7476703u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7476703u);}
ST(u8,1,(0u+r0),48u,7476706u);
goto L7215ed;
L7215e7:steps+=2;
r0=LD(u32,4,(4294967196u+r5),7476711u);
ST(u32,4,(4294967216u+r5),r0,7476714u);
L7215ed:steps+=6;
r0=LD(u32,4,(4294967216u+r5),7476717u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7476720u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7476722u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(0u+r0),0u,7476727u);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7476735u,7476730u);r4=p;pc=t;goto out;}
L7215ff:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7476735u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7476737u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7476747u,7476742u);r4=p;pc=t;goto out;}
L72160b:steps+=2;
r0=LD(u32,4,(4294967208u+r5),7476747u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7476755u,7476750u);r4=p;pc=t;goto out;}
L721613:steps+=1;
{pc=LD(u32,4,r4,7476755u);r4+=4;goto out;}
L721614:steps+=3;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,7476756u);r4=p;}
r0=7778498u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7476768u,7476763u);r4=p;pc=t;goto out;}
L721620:steps+=8;
r0=LD(u32,4,(24u+r5),7476768u);
r7=LD(u32,4,(12u+r5),7476771u);
r3=LD(u32,4,(20u+r5),7476774u);
r6=LD(u32,4,(16u+r5),7476777u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7476780u);r4=p;}
ST(u32,4,(4294967192u+r5),r7,7476781u);
ST(u32,4,(4294967200u+r5),r3,7476784u);
{u32 t=5620960u,p=r4-4;ST(u32,4,p,7476792u,7476787u);r4=p;pc=t;goto out;}
L721638:steps+=6;
{u32 x=LD(u32,4,r4,7476792u);r4+=4;r1=x;}
r1=r0;
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7476798u);r4=p;}
ST(u32,4,(4294967196u+r5),r1,7476799u);
{u32 t=5615408u,p=r4-4;ST(u32,4,p,7476807u,7476802u);r4=p;pc=t;goto out;}
L721647:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),7476807u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7476807u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7476811u);r4=p;}
r1=r6;
ST(u32,4,(4294967216u+r5),r7,7476814u);
ST(u8,1,(4294967222u+r5),0u,7476817u);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7476826u,7476821u);r4=p;pc=t;goto out;}
L72165a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721685;
L72165e:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7476837u,7476832u);r4=p;pc=t;goto out;}
L721665:steps+=3;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(!zf)goto L72166f;
L72166b:steps+=2;
ST(u8,1,(0u+r7),((r0>>0)&255u),7476843u);
goto L72167c;
L72166f:steps+=1;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7476852u,7476847u);r4=p;pc=t;goto out;}
L721674:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721685;
L721678:steps+=2;
ST(u8,1,(0u+r7),((r0>>0)&255u),7476856u);
r1=r6;
L72167c:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967216u+r5),r7,7476861u);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7476869u,7476864u);r4=p;pc=t;goto out;}
L721685:steps+=6;
{u32 x=LD(u32,4,(4294967212u+r5),7476869u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,7476869u);}
{u32 x=LD(u32,4,(4294967204u+r5),7476873u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7476873u);}
{u32 x=LD(u32,4,(4294967276u+r5),7476877u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),7476881u);
ST(u8,1,(4294967223u+r5),0u,7476884u);
if(!cf)goto L72169d;
L72169a:steps+=1;
r0=(4294967256u+r5);
L72169d:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7476893u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72180d;
L7216a6:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7476902u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),7476906u);
if(!cf)goto L7216b2;
L7216af:steps+=1;
r0=(4294967256u+r5);
L7216b2:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7476914u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L72180d;
L7216bb:steps+=3;
r1=LD(u32,4,(4294967196u+r5),7476923u);
r0=LD(u32,4,(0u+r1),7476926u);
{u32 t=LD(u32,4,(8u+r0),7476928u),p=r4-4;ST(u32,4,p,7476931u,7476928u);r4=p;pc=t;goto out;}
L7216c3:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7476933u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7476934u);r4=p;}
r1=(4294967224u+r5);
ST(u8,1,(4294967211u+r5),((r0>>0)&255u),7476939u);
{u32 t=5006720u,p=r4-4;ST(u32,4,p,7476947u,7476942u);r4=p;pc=t;goto out;}
L7216d3:steps+=5;
{u32 x=LD(u32,4,(4294967200u+r5),7476947u),p=r4-4;ST(u32,4,p,x,7476947u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,7476952u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7476963u,7476958u);r4=p;pc=t;goto out;}
L7216e3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7217ab;
L7216eb:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7476978u,7476973u);r4=p;pc=t;goto out;}
L7216f2:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L72174d;
L7216f6:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7476989u,7476984u);r4=p;pc=t;goto out;}
L7216fd:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L72174d;
L721701:steps+=3;
{u32 x=LD(u32,4,(4294967212u+r5),7476993u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967223u+r5),1u,7476997u);
if((sf^of))goto L721710;
L72170b:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),7477003u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7477003u);}
goto L721732;
L721710:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477015u,7477010u);r4=p;pc=t;goto out;}
L721717:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721720;
L72171b:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),7477019u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721732;
L721720:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477031u,7477026u);r4=p;pc=t;goto out;}
L721727:steps+=4;
r1=LD(u32,4,(4294967216u+r5),7477031u);
{u32 x=LD(u32,4,(4294967216u+r5),7477034u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7477034u);}
{u32 x=LD(u32,4,(4294967212u+r5),7477037u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,7477037u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),7477040u);
L721732:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477042u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7477051u,7477046u);r4=p;pc=t;goto out;}
L72173b:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7477051u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721779;
L721740:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477056u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7477065u,7477060u);r4=p;pc=t;goto out;}
L721749:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7477065u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7477065u);}
goto L721779;
L72174d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477069u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7477078u,7477073u);r4=p;pc=t;goto out;}
L721756:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7477078u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721792;
L72175b:steps+=2;
{u32 x=LD(u8,1,(4294967211u+r5),7477083u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721792;
L721761:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477096u,7477091u);r4=p;pc=t;goto out;}
L721768:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(4294967211u+r5),7477096u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721792;
L72176d:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7477101u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7477102u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7477112u,7477107u);r4=p;pc=t;goto out;}
L721778:steps+=1;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L721779:steps+=2;
r1=r6;
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7477120u,7477115u);r4=p;pc=t;goto out;}
L721780:steps+=3;
{u32 x=LD(u32,4,(4294967200u+r5),7477120u),p=r4-4;ST(u32,4,p,x,7477120u);r4=p;}
r1=r6;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7477130u,7477125u);r4=p;pc=t;goto out;}
L72178a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7476971u;goto out_flags;}goto L7216eb;}
L721792:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7217ab;
L721796:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477142u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7477151u,7477146u);r4=p;pc=t;goto out;}
L72179f:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7477151u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7217a7;
L7217a4:steps+=2;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L7217ab;
L7217a7:steps+=1;
ST(u8,1,(4294967222u+r5),1u,7477159u);
L7217ab:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7477163u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4294967256u+r5),7477167u);
if(!cf)goto L7217b7;
L7217b4:steps+=1;
r7=(4294967256u+r5);
L7217b7:steps+=2;
{u32 x=LD(u8,1,(4294967222u+r5),7477175u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7217fb;
L7217bd:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7217fb;
L7217c1:steps+=2;
{u32 x=LD(u8,1,(0u+r7),7477185u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7217fb;
L7217c6:steps+=2;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(zf)goto L7217d8;
L7217c9:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477193u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7477202u,7477197u);r4=p;pc=t;goto out;}
L7217d2:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7477202u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),7477204u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7217f7;
L7217d8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7217eb;
L7217dc:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477212u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7477221u,7477216u);r4=p;pc=t;goto out;}
L7217e5:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7477221u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),7477223u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7217f7;
L7217eb:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),7477230u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7477181u;goto out_flags;}goto L7217bd;}
L7217f3:steps+=2;
r7=r0;
{if(steps>=X->end){pc=7477181u;goto out_flags;}goto L7217bd;}
L7217f7:steps+=1;
ST(u8,1,(4294967222u+r5),1u,7477239u);
L7217fb:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7477243u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7477245u);r4=p;}
r1=(4294967224u+r5);
ST(u8,1,(4294967292u+r5),0u,7477250u);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7477259u,7477254u);r4=p;pc=t;goto out;}
L72180b:steps+=1;
goto L721876;
L72180d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477261u);r4=p;}
r1=r6;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7477269u,7477264u);r4=p;pc=t;goto out;}
L721815:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72188b;
L721819:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477280u,7477275u);r4=p;pc=t;goto out;}
L721820:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L721876;
L721824:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477291u,7477286u);r4=p;pc=t;goto out;}
L72182b:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L721876;
L72182f:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),7477295u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L72183a;
L721835:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),7477301u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7477301u);}
goto L72185d;
L72183a:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477313u,7477308u);r4=p;pc=t;goto out;}
L721841:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72184b;
L721845:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),7477317u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72185d;
L72184b:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477330u,7477325u);r4=p;pc=t;goto out;}
L721852:steps+=4;
r1=LD(u32,4,(4294967216u+r5),7477330u);
{u32 x=LD(u32,4,(4294967216u+r5),7477333u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7477333u);}
{u32 x=LD(u32,4,(4294967212u+r5),7477336u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,7477336u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),7477339u);
L72185d:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,7477343u);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7477352u,7477347u);r4=p;pc=t;goto out;}
L721868:steps+=3;
{u32 x=LD(u32,4,(4294967200u+r5),7477352u),p=r4-4;ST(u32,4,p,x,7477352u);r4=p;}
r1=r6;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7477362u,7477357u);r4=p;pc=t;goto out;}
L721872:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7477273u;goto out_flags;}goto L721819;}
L721876:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),7477366u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72188b;
L72187c:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),7477372u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72188b;
L721882:steps+=3;
r0=LD(u32,4,(4294967216u+r5),7477378u);
{u32 x=LD(u32,4,(4294967216u+r5),7477381u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7477381u);}
ST(u8,1,(0u+r0),48u,7477384u);
L72188b:steps+=3;
{u32 x=LD(u32,4,(4294967200u+r5),7477387u),p=r4-4;ST(u32,4,p,x,7477387u);r4=p;}
r1=r6;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7477397u,7477392u);r4=p;pc=t;goto out;}
L721895:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7218c6;
L721899:steps+=3;
r1=LD(u32,4,(4294967196u+r5),7477401u);
r0=LD(u32,4,(0u+r1),7477404u);
{u32 t=LD(u32,4,(4u+r0),7477406u),p=r4-4;ST(u32,4,p,7477409u,7477406u);r4=p;pc=t;goto out;}
L7218a1:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477418u,7477413u);r4=p;pc=t;goto out;}
L7218aa:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7218c6;
L7218ae:steps+=1;
{u32 t=7573838u,p=r4-4;ST(u32,4,p,7477427u,7477422u);r4=p;pc=t;goto out;}
L7218b3:steps+=7;
r0=LD(u32,4,(0u+r0),7477427u);
r1=LD(u32,4,(4294967216u+r5),7477429u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7477432u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967216u+r5),7477434u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7477434u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),7477437u);
r1=r6;
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7477446u,7477441u);r4=p;pc=t;goto out;}
L7218c6:steps+=3;
{u32 x=LD(u32,4,(4294967212u+r5),7477446u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4294967200u+r5),7477450u);
if(zf)goto L7218ed;
L7218cf:steps+=2;
r7=LD(u32,4,(4294967216u+r5),7477455u);
goto L72193f;
L7218d4:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477467u,7477462u);r4=p;pc=t;goto out;}
L7218db:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7218f9;
L7218df:steps+=4;
{u32 x=LD(u32,4,(4294967204u+r5),7477471u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7477471u);}
r1=r6;
ST(u8,1,(4294967223u+r5),1u,7477476u);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7477485u,7477480u);r4=p;pc=t;goto out;}
L7218ed:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477485u);r4=p;}
r1=r6;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7477493u,7477488u);r4=p;pc=t;goto out;}
L7218f5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7477460u;goto out_flags;}goto L7218d4;}
L7218f9:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),7477497u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4294967216u+r5),7477501u);
if(!(sf^of))goto L72193f;
L721902:steps+=4;
ST(u8,1,(0u+r7),48u,7477506u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967204u+r5),7477510u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7477510u);}
goto L72193f;
L72190b:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477522u,7477517u);r4=p;pc=t;goto out;}
L721912:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L72194b;
L721916:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477533u,7477528u);r4=p;pc=t;goto out;}
L72191d:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L72194b;
L721921:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),7477537u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L721934;
L721927:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477550u,7477545u);r4=p;pc=t;goto out;}
L72192e:steps+=3;
ST(u8,1,(0u+r7),((r0>>0)&255u),7477550u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967212u+r5),7477553u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,7477553u);}
L721934:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,7477558u);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7477567u,7477562u);r4=p;pc=t;goto out;}
L72193f:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477567u);r4=p;}
r1=r6;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7477575u,7477570u);r4=p;pc=t;goto out;}
L721947:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7477515u;goto out_flags;}goto L72190b;}
L72194b:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),7477579u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721a3c;
L721955:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477589u);r4=p;}
r1=r6;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7477597u,7477592u);r4=p;pc=t;goto out;}
L72195d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721a3c;
L721965:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477612u,7477607u);r4=p;pc=t;goto out;}
L72196c:steps+=2;
{u32 x=((r0>>0)&255u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72197f;
L721970:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477623u,7477618u);r4=p;pc=t;goto out;}
L721977:steps+=2;
{u32 x=((r0>>0)&255u),y=(69u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721a3c;
L72197f:steps+=4;
ST(u8,1,(0u+r7),101u,7477631u);
r1=r6;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7477642u,7477637u);r4=p;pc=t;goto out;}
L72198a:steps+=5;
{u32 x=LD(u32,4,(4294967212u+r5),7477642u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,7477642u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477646u);r4=p;}
r1=r6;
ST(u8,1,(4294967223u+r5),0u,7477649u);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7477658u,7477653u);r4=p;pc=t;goto out;}
L72199a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7219c2;
L72199e:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477669u,7477664u);r4=p;pc=t;goto out;}
L7219a5:steps+=3;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(!zf)goto L7219af;
L7219ab:steps+=2;
ST(u8,1,(0u+r7),((r0>>0)&255u),7477675u);
goto L7219bc;
L7219af:steps+=1;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477684u,7477679u);r4=p;pc=t;goto out;}
L7219b4:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7219c2;
L7219b8:steps+=2;
ST(u8,1,(0u+r7),((r0>>0)&255u),7477688u);
r1=r6;
L7219bc:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7477698u,7477693u);r4=p;pc=t;goto out;}
L7219c2:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477698u);r4=p;}
r1=r6;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7477706u,7477701u);r4=p;pc=t;goto out;}
L7219ca:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721a30;
L7219ce:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477717u,7477712u);r4=p;pc=t;goto out;}
L7219d5:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7219f0;
L7219d9:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,7477723u);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7477732u,7477727u);r4=p;pc=t;goto out;}
L7219e4:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477732u);r4=p;}
r1=r6;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7477740u,7477735u);r4=p;pc=t;goto out;}
L7219ec:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7477710u;goto out_flags;}goto L7219ce;}
L7219f0:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),7477744u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721a30;
L7219f6:steps+=3;
ST(u8,1,(0u+r7),48u,7477750u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L721a30;
L7219fc:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477763u,7477758u);r4=p;pc=t;goto out;}
L721a03:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L721a3c;
L721a07:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477774u,7477769u);r4=p;pc=t;goto out;}
L721a0e:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L721a3c;
L721a12:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),7477778u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L721a25;
L721a18:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7477791u,7477786u);r4=p;pc=t;goto out;}
L721a1f:steps+=3;
ST(u8,1,(0u+r7),((r0>>0)&255u),7477791u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967212u+r5),7477794u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,7477794u);}
L721a25:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,7477799u);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7477808u,7477803u);r4=p;pc=t;goto out;}
L721a30:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477808u);r4=p;}
r1=r6;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7477816u,7477811u);r4=p;pc=t;goto out;}
L721a38:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7477756u;goto out_flags;}goto L7219fc;}
L721a3c:steps+=2;
{u32 x=LD(u8,1,(4294967222u+r5),7477820u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721a48;
L721a42:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),7477826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721a4b;
L721a48:steps+=1;
r7=LD(u32,4,(4294967192u+r5),7477832u);
L721a4b:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7477835u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7477837u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(0u+r7),0u,7477842u);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7477850u,7477845u);r4=p;pc=t;goto out;}
L721a5a:steps+=2;
r0=LD(u32,4,(4294967204u+r5),7477850u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7477858u,7477853u);r4=p;pc=t;goto out;}
L721a62:steps+=1;
{pc=LD(u32,4,r4,7477858u);r4+=4;goto out;}
L721a63:steps+=3;
{u32 x=96u,p=r4-4;ST(u32,4,p,x,7477859u);r4=p;}
r0=7778575u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7477871u,7477866u);r4=p;pc=t;goto out;}
L721a6f:steps+=15;
r0=LD(u32,4,(8u+r5),7477871u);
r6=LD(u32,4,(36u+r5),7477874u);
{u32 x=LD(u32,4,(4294967216u+r5),7477877u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7477877u);}
ST(u32,4,(4294967192u+r5),r0,7477881u);
r0=LD(u32,4,(40u+r5),7477884u);
ST(u32,4,(4294967208u+r5),r0,7477887u);
r0=LD(u32,4,(44u+r5),7477890u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967188u+r5),r0,7477895u);
r0=LD(u32,4,(16u+r6),7477898u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&65535u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967212u+r5),r1,7477906u);
r1=r6;
if(zf)goto L721b5b;
L721a9d:steps+=3;
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7477920u);r4=p;}
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7477926u,7477921u);r4=p;pc=t;goto out;}
L721aa6:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7477928u);r4=p;}
ST(u32,4,(4294967292u+r5),r7,7477929u);
{u32 t=5620960u,p=r4-4;ST(u32,4,p,7477937u,7477932u);r4=p;pc=t;goto out;}
L721ab1:steps+=6;
{u32 x=LD(u32,4,r4,7477937u);r4+=4;r1=x;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(4294967212u+r5);
ST(u32,4,(4294967216u+r5),r0,7477944u);
ST(u32,4,(4294967292u+r5),r6,7477947u);
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7477955u,7477950u);r4=p;pc=t;goto out;}
L721ac3:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7477955u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477956u);r4=p;}
r1=(4294967220u+r5);
{u32 t=5006720u,p=r4-4;ST(u32,4,p,7477965u,7477960u);r4=p;pc=t;goto out;}
L721acd:steps+=5;
r1=LD(u32,4,(4294967216u+r5),7477965u);
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7477971u);r4=p;}
ST(u32,4,(4294967292u+r5),r3,7477972u);
{u32 t=5603168u,p=r4-4;ST(u32,4,p,7477980u,7477975u);r4=p;pc=t;goto out;}
L721adc:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7477980u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7477981u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7477982u);r4=p;}
r1=(4294967220u+r5);
ST(u8,1,(4294967292u+r5),2u,7477986u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,7477995u,7477990u);r4=p;pc=t;goto out;}
L721aeb:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7477995u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7477996u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),7478000u);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7478008u,7478003u);r4=p;pc=t;goto out;}
L721af8:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7478008u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7478009u);r4=p;}
r1=(4294967220u+r5);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7478018u,7478013u);r4=p;pc=t;goto out;}
L721b02:steps+=4;
r1=LD(u32,4,(4294967216u+r5),7478018u);
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478024u);r4=p;}
{u32 t=5603200u,p=r4-4;ST(u32,4,p,7478030u,7478025u);r4=p;pc=t;goto out;}
L721b0e:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7478030u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7478031u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478032u);r4=p;}
r1=(4294967220u+r5);
ST(u8,1,(4294967292u+r5),3u,7478036u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,7478045u,7478040u);r4=p;pc=t;goto out;}
L721b1d:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7478045u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7478046u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),7478050u);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7478058u,7478053u);r4=p;pc=t;goto out;}
L721b2a:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),7478058u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967224u+r5),7478062u);
if(!cf)goto L721b36;
L721b33:steps+=1;
r0=(4294967224u+r5);
L721b36:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478070u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7478071u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478076u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478080u);r4=p;}
{u32 t=7474343u,p=r4-4;ST(u32,4,p,7478086u,7478081u);r4=p;pc=t;goto out;}
L721b46:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7478089u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7478090u);r4=p;}
r1=(4294967220u+r5);
ST(u32,4,(4294967216u+r5),r0,7478094u);
ST(u32,4,(4294967292u+r5),r6,7478097u);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7478105u,7478100u);r4=p;pc=t;goto out;}
L721b59:steps+=1;
goto L721bc3;
L721b5b:steps+=5;
r0=(4294967200u+r5);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478112u);r4=p;}
ST(u32,4,(4294967204u+r5),r7,7478113u);
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7478121u,7478116u);r4=p;pc=t;goto out;}
L721b69:steps+=14;
r6=LD(u32,4,(16u+r6),7478121u);
r1=(4294967204u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7478127u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478128u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7478129u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478133u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478137u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478141u);r4=p;}
{u32 x=LD(u32,4,(4294967212u+r5),7478142u),p=r4-4;ST(u32,4,p,x,7478142u);r4=p;}
ST(u32,4,(4294967292u+r5),4u,7478145u);
{u32 t=7476061u,p=r4-4;ST(u32,4,p,7478157u,7478152u);r4=p;pc=t;goto out;}
L721b8d:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478160u);r4=p;}
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478164u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478168u);r4=p;}
{u32 t=7547670u,p=r4-4;ST(u32,4,p,7478174u,7478169u);r4=p;pc=t;goto out;}
L721b9e:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),7478174u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7478174u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967200u+r5);
r6=r0;
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7478191u,7478186u);r4=p;pc=t;goto out;}
L721baf:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967196u+r5),7478194u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721bc3;
L721bb7:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),7478199u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721bc3;
L721bbc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L721bc3;
L721bc0:steps+=1;
ST(u32,4,(4294967216u+r5),r6,7478208u);
L721bc3:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478214u);r4=p;}
r1=(12u+r5);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7478223u,7478218u);r4=p;pc=t;goto out;}
L721bcf:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967208u+r5),7478225u);
if(zf)goto L721bd8;
L721bd6:steps+=1;
{u32 x=LD(u32,4,(0u+r0),7478230u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7478230u);}
L721bd8:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),7478232u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L721be2;
L721bdd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7478237u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7478237u);}
goto L721bea;
L721be2:steps+=3;
r1=LD(u32,4,(4294967188u+r5),7478242u);
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(0u+r1),((r0>>0)&255u),7478248u);
L721bea:steps+=7;
r0=LD(u32,4,(4294967192u+r5),7478250u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7478258u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7478258u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7478259u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7478259u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7478260u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7478260u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7478266u,7478261u);r4=p;pc=t;goto out;}
L721bfa:steps+=1;
{pc=LD(u32,4,r4,7478266u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
