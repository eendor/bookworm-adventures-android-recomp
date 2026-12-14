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
u32 a1_f63b2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6533840u:goto L63b2d0;
case 6533851u:goto L63b2db;
default:goto out_flags;}
L63b2d0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6533840u);r4=p;}
r0=1u;
{u32 t=6533456u,p=r4-4;ST(u32,4,p,6533851u,6533846u);r4=p;pc=t;goto out;}
L63b2db:steps+=2;
{u32 x=LD(u32,4,r4,6533851u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6533852u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6533856u:goto L63b2e0;
default:goto out_flags;}
L63b2e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=6533456u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6533872u:goto L63b2f0;
case 6533876u:goto L63b2f4;
case 6533883u:goto L63b2fb;
case 6533908u:goto L63b314;
default:goto out_flags;}
L63b2f0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b314;
L63b2f4:steps+=2;
r2=LD(u32,4,(0u+r6),6533876u);
{u32 t=6530480u,p=r4-4;ST(u32,4,p,6533883u,6533878u);r4=p;pc=t;goto out;}
L63b2fb:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6533885u);
ST(u32,4,(4u+r6),r0,6533887u);
ST(u32,4,(8u+r6),r0,6533890u);
ST(u32,4,(12u+r6),r0,6533893u);
ST(u32,4,(16u+r6),r0,6533896u);
ST(u32,4,(20u+r6),r0,6533899u);
ST(u32,4,(24u+r6),r0,6533902u);
ST(u32,4,(28u+r6),r0,6533905u);
L63b314:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6533910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6533920u:goto L63b320;
case 6533924u:goto L63b324;
case 6533931u:goto L63b32b;
case 6533939u:goto L63b333;
case 6533952u:goto L63b340;
default:goto out_flags;}
L63b320:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b340;
L63b324:steps+=2;
r2=LD(u32,4,(0u+r6),6533924u);
{u32 t=6530480u,p=r4-4;ST(u32,4,p,6533931u,6533926u);r4=p;pc=t;goto out;}
L63b32b:steps+=2;
r2=LD(u32,4,(8u+r6),6533931u);
{u32 t=6530480u,p=r4-4;ST(u32,4,p,6533939u,6533934u);r4=p;pc=t;goto out;}
L63b333:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6533941u);
ST(u32,4,(4u+r6),r0,6533943u);
ST(u32,4,(8u+r6),r0,6533946u);
ST(u32,4,(12u+r6),r0,6533949u);
L63b340:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6533954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6533968u:goto L63b350;
case 6533987u:goto L63b363;
case 6533997u:goto L63b36d;
default:goto out_flags;}
L63b350:steps+=6;
r0=LD(u32,4,(4u+r6),6533968u);
r1=LD(u32,4,(12u+r6),6533971u);
ST(u32,4,(4u+r7),r0,6533974u);
r0=LD(u32,4,(0u+r6),6533977u);
ST(u32,4,(12u+r7),r1,6533979u);
{u32 t=6530160u,p=r4-4;ST(u32,4,p,6533987u,6533982u);r4=p;pc=t;goto out;}
L63b363:steps+=3;
ST(u32,4,(0u+r7),r0,6533987u);
r0=LD(u32,4,(8u+r6),6533989u);
{u32 t=6530160u,p=r4-4;ST(u32,4,p,6533997u,6533992u);r4=p;pc=t;goto out;}
L63b36d:steps+=2;
ST(u32,4,(8u+r7),r0,6533997u);
{pc=LD(u32,4,r4,6534000u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534016u:goto L63b380;
case 6534055u:goto L63b3a7;
case 6534064u:goto L63b3b0;
case 6534074u:goto L63b3ba;
case 6534078u:goto L63b3be;
case 6534091u:goto L63b3cb;
case 6534103u:goto L63b3d7;
case 6534112u:goto L63b3e0;
case 6534134u:goto L63b3f6;
case 6534144u:goto L63b400;
case 6534157u:goto L63b40d;
case 6534165u:goto L63b415;
case 6534178u:goto L63b422;
case 6534186u:goto L63b42a;
case 6534188u:goto L63b42c;
case 6534229u:goto L63b455;
case 6534256u:goto L63b470;
case 6534265u:goto L63b479;
case 6534272u:goto L63b480;
case 6534286u:goto L63b48e;
case 6534299u:goto L63b49b;
case 6534345u:goto L63b4c9;
case 6534356u:goto L63b4d4;
default:goto out_flags;}
L63b380:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6534019u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6534020u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6534021u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6534022u);r4=p;}
r7=r1;
r3=r0;
r0=LD(u32,4,(72u+r7),6534027u);
r5=LD(u32,4,(4u+r0),6534030u);
r1=LD(u32,4,(72u+r0),6534033u);
r2=LD(u32,4,(28u+r5),6534036u);
ST(u32,4,(20u+r4),r1,6534039u);
ST(u32,4,(16u+r4),r2,6534043u);
r6=(4u+r7);
{u32 t=6527472u,p=r4-4;ST(u32,4,p,6534055u,6534050u);r4=p;pc=t;goto out;}
L63b3a7:steps+=3;
r2=LD(u32,4,(0u+r3),6534055u);
r0=r6;
{u32 t=6574624u,p=r4-4;ST(u32,4,p,6534064u,6534059u);r4=p;pc=t;goto out;}
L63b3b0:steps+=2;
r0=1u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6534074u,6534069u);r4=p;pc=t;goto out;}
L63b3ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b3cb;
L63b3be:steps+=7;
{u32 x=LD(u32,4,r4,6534078u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6534079u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6534080u);r4+=4;r5=x;}
r0=4294967161u;
{u32 x=LD(u32,4,r4,6534086u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6534090u);r4+=4;goto out;}
L63b3cb:steps+=3;
r0=LD(u32,4,(20u+r4),6534091u);
r0=LD(u32,4,(8u+r0),6534095u);
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6534103u,6534098u);r4=p;pc=t;goto out;}
L63b3d7:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6534106u);
if(zf)goto L63b415;
L63b3e0:steps+=8;
r1=LD(u32,4,(16u+r4),6534112u);
ST(u32,4,(44u+r7),r0,6534116u);
r2=LD(u32,4,(32u+r1+(r0<<2)),6534119u);
r0=LD(u32,4,(0u+r2),6534123u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r7),r0,6534129u);
if(zf)goto L63b422;
L63b3f6:steps+=2;
r0=1u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6534144u,6534139u);r4=p;pc=t;goto out;}
L63b400:steps+=3;
ST(u32,4,(28u+r7),r0,6534144u);
r0=1u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6534157u,6534152u);r4=p;pc=t;goto out;}
L63b40d:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r7),r0,6534160u);
if(!zf)goto L63b42a;
L63b415:steps+=7;
{u32 x=LD(u32,4,r4,6534165u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6534166u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6534167u);r4+=4;r5=x;}
r0=4294967160u;
{u32 x=LD(u32,4,r4,6534173u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6534177u);r4+=4;goto out;}
L63b422:steps+=3;
ST(u32,4,(28u+r7),r1,6534178u);
ST(u32,4,(36u+r7),r1,6534181u);
goto L63b42c;
L63b42a:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L63b42c:steps+=14;
r0=LD(u32,4,(16u+r3),6534188u);
r2=LD(u32,4,(20u+r3),6534191u);
ST(u32,4,(56u+r7),r0,6534194u);
r0=LD(u32,4,(24u+r3),6534197u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r7),r2,6534203u);
r2=LD(u32,4,(28u+r3),6534206u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),6534211u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r7),r0,6534215u);
r0=LD(u32,4,(12u+r3),6534218u);
ST(u32,4,(68u+r7),r2,6534221u);
ST(u32,4,(48u+r7),r0,6534224u);
if(zf)goto L63b4d4;
L63b455:steps+=9;
r1=LD(u32,4,(32u+r7),6534229u);
r2=LD(u32,4,(16u+r4),6534232u);
r0=LD(u32,4,(0u+r2+(r1<<2)),6534236u);
ST(u32,4,(40u+r7),r0,6534239u);
r0=LD(u32,4,(4u+r5),6534242u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r7;
{u32 t=6527376u,p=r4-4;ST(u32,4,p,6534256u,6534251u);r4=p;pc=t;goto out;}
L63b470:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r7),r0,6534258u);
{u32 x=LD(u32,4,(4u+r5),6534260u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63b49b;
L63b479:steps+=1;
r4=(0u+r4);
L63b480:steps+=5;
r0=LD(u32,4,(40u+r7),6534272u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r7;
{u32 t=6527376u,p=r4-4;ST(u32,4,p,6534286u,6534281u);r4=p;pc=t;goto out;}
L63b48e:steps+=5;
r1=LD(u32,4,(0u+r7),6534286u);
ST(u32,4,(0u+r1+(r3<<2)),r0,6534288u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r5),6534294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6534272u;goto out_flags;}goto L63b480;}
L63b49b:steps+=13;
r0=LD(u32,4,(16u+r4),6534299u);
r1=LD(u32,4,(24u+r4),6534303u);
r2=LD(u32,4,(32u+r0+(r1<<2)),6534307u);
r2=LD(u32,4,(12u+r2),6534311u);
r0=LD(u32,4,(288u+r0+(r2<<2)),6534314u);
r2=LD(u32,4,(20u+r4),6534321u);
r2=LD(u32,4,(12u+r2),6534325u);
r1=LD(u32,4,(0u+r2+(r1<<2)),6534328u);
r0=LD(u32,4,(8484552u+(r0<<2)),6534331u);
r2=LD(u32,4,(16u+r0),6534338u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6534341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6534342u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6534345u,6534343u);r4=p;pc=t;goto out;}
L63b4c9:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6534348u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6534349u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6534350u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6534351u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6534355u);r4+=4;goto out;}
L63b4d4:steps+=9;
ST(u32,4,(40u+r7),r1,6534356u);
ST(u32,4,(0u+r7),r1,6534359u);
{u32 x=LD(u32,4,r4,6534361u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6534362u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6534363u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6534366u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6534370u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534384u:goto L63b4f0;
case 6534403u:goto L63b503;
case 6534417u:goto L63b511;
case 6534421u:goto L63b515;
case 6534432u:goto L63b520;
case 6534442u:goto L63b52a;
case 6534448u:goto L63b530;
case 6534458u:goto L63b53a;
case 6534467u:goto L63b543;
case 6534472u:goto L63b548;
case 6534483u:goto L63b553;
default:goto out_flags;}
L63b4f0:steps+=7;
r2=LD(u32,4,(0u+r1),6534384u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6534389u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6534390u);r4=p;}
r7=LD(u32,4,(28u+r0),6534391u);
r0=(8u+r4);
{u32 t=6574624u,p=r4-4;ST(u32,4,p,6534403u,6534398u);r4=p;pc=t;goto out;}
L63b503:steps+=3;
r0=1u;
r6=(8u+r4);
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6534417u,6534412u);r4=p;pc=t;goto out;}
L63b511:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b520;
L63b515:steps+=5;
r0=4294967161u;
{u32 x=LD(u32,4,r4,6534426u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6534427u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6534431u);r4+=4;goto out;}
L63b520:steps+=4;
r1=LD(u32,4,(8u+r7),6534432u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63b53a;
L63b52a:steps+=1;
r3=(0u+r3);
L63b530:steps+=4;
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6534448u;goto out_flags;}goto L63b530;}
L63b53a:steps+=2;
r6=(8u+r4);
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6534467u,6534462u);r4=p;pc=t;goto out;}
L63b543:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b553;
L63b548:steps+=5;
r0=4294967160u;
{u32 x=LD(u32,4,r4,6534477u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6534478u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6534482u);r4+=4;goto out;}
L63b553:steps+=7;
r2=LD(u32,4,(32u+r7+(r0<<2)),6534483u);
r0=LD(u32,4,(0u+r2),6534487u);
r0=LD(u32,4,(0u+r7+(r0<<2)),6534489u);
{u32 x=LD(u32,4,r4,6534492u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6534493u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6534497u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534512u:goto L63b570;
case 6534522u:goto L63b57a;
case 6534527u:goto L63b57f;
case 6534532u:goto L63b584;
default:goto out_flags;}
L63b570:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6534512u);r4=p;}
r6=r0;
r0=LD(u32,4,(76u+r6),6534515u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b584;
L63b57a:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6534522u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6534523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6534524u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6534527u,6534525u);r4=p;pc=t;goto out;}
L63b57f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6534530u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6534531u);r4+=4;goto out;}
L63b584:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6534532u);r4=p;}
r7=8130360u;
{pc=6523280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534544u:goto L63b590;
case 6534571u:goto L63b5ab;
case 6534578u:goto L63b5b2;
case 6534588u:goto L63b5bc;
case 6534592u:goto L63b5c0;
case 6534602u:goto L63b5ca;
case 6534605u:goto L63b5cd;
case 6534606u:goto L63b5ce;
case 6534608u:goto L63b5d0;
case 6534619u:goto L63b5db;
case 6534628u:goto L63b5e4;
default:goto out_flags;}
L63b590:steps+=11;
r1=LD(u32,4,(8u+r4),6534544u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6534548u);r4=p;}
r6=LD(u32,4,(8u+r4),6534549u);
r0=LD(u32,4,(84u+r6),6534553u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6534556u);r4=p;}
r7=LD(u32,4,(20u+r4),6534557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6534561u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6534562u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6534563u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6534565u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6534571u,6534566u);r4=p;pc=t;goto out;}
L63b5ab:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b5bc;
L63b5b2:steps+=2;
r7=8130388u;
{pc=6523280u;goto out_flags;}
L63b5bc:steps+=3;
{u32 x=LD(u32,4,r4,6534588u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6534589u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6534590u);r4+=4;goto out;}
L63b5c0:steps+=3;
r0=LD(u32,4,(332u+r1),6534592u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b5ce;
L63b5ca:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6534602u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6534605u,6534603u);r4=p;pc=t;goto out;}
L63b5cd:steps+=1;
{u32 x=LD(u32,4,r4,6534605u);r4+=4;r1=x;}
L63b5ce:steps+=1;
{pc=LD(u32,4,r4,6534606u);r4+=4;goto out;}
L63b5d0:steps+=4;
r0=LD(u32,4,(4u+r4),6534608u);
r0=LD(u32,4,(84u+r0),6534612u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b5e4;
L63b5db:steps+=2;
ST(u32,4,(4u+r4),r0,6534619u);
{pc=7570999u;goto out_flags;}
L63b5e4:steps+=1;
{pc=LD(u32,4,r4,6534628u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534640u:goto L63b5f0;
case 6534667u:goto L63b60b;
case 6534682u:goto L63b61a;
case 6534694u:goto L63b626;
default:goto out_flags;}
L63b5f0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r6),6534642u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r6),r0,6534645u);
ST(u32,4,(76u+r6),6534544u,6534648u);
ST(u32,4,(332u+r6),6534608u,6534655u);
if(zf)goto L63b626;
L63b60b:steps+=4;
ST(u32,4,(80u+r6),r0,6534667u);
r0=8130400u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6534682u,6534677u);r4=p;pc=t;goto out;}
L63b61a:steps+=3;
r0=8130456u;
r2=r6;
{pc=6523312u;goto out_flags;}
L63b626:steps+=1;
{pc=LD(u32,4,r4,6534694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534704u:goto L63b630;
default:goto out_flags;}
L63b630:steps+=11;
r2=r0;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6534709u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(1u+r1),((r2>>0)&255u),6534716u);
r2=r0;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(2u+r1),((r2>>0)&255u),6534724u);
ST(u8,1,(3u+r1),((r0>>0)&255u),6534727u);
{pc=LD(u32,4,r4,6534730u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534736u:goto L63b650;
default:goto out_flags;}
L63b650:steps+=11;
r2=r0;
{u32 k=(24u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6534741u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(1u+r1),((r2>>0)&255u),6534748u);
r2=r0;
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(2u+r1),((r2>>0)&255u),6534756u);
ST(u8,1,(3u+r1),((r0>>0)&255u),6534759u);
{pc=LD(u32,4,r4,6534762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534768u:goto L63b670;
default:goto out_flags;}
L63b670:steps+=5;
r2=r0;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6534773u);
ST(u8,1,(1u+r1),((r0>>0)&255u),6534775u);
{pc=LD(u32,4,r4,6534778u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534784u:goto L63b680;
case 6534798u:goto L63b68e;
case 6534809u:goto L63b699;
case 6534814u:goto L63b69e;
default:goto out_flags;}
L63b680:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6534784u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6534785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6534786u);r4=p;}
r7=r2;
r3=r0;
r6=r1;
{u32 t=6534832u,p=r4-4;ST(u32,4,p,6534798u,6534793u);r4=p;pc=t;goto out;}
L63b68e:steps+=3;
r7=LD(u32,4,(16u+r4),6534798u);
r0=r6;
{u32 t=6534896u,p=r4-4;ST(u32,4,p,6534809u,6534804u);r4=p;pc=t;goto out;}
L63b699:steps+=1;
{u32 t=6534944u,p=r4-4;ST(u32,4,p,6534814u,6534809u);r4=p;pc=t;goto out;}
L63b69e:steps+=4;
{u32 x=LD(u32,4,r4,6534814u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6534815u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6534816u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6534817u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534832u:goto L63b6b0;
case 6534845u:goto L63b6bd;
case 6534861u:goto L63b6cd;
case 6534875u:goto L63b6db;
case 6534881u:goto L63b6e1;
case 6534890u:goto L63b6ea;
default:goto out_flags;}
L63b6b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6534832u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6534833u);r4=p;}
r6=r1;
r1=(4u+r4);
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6534845u,6534840u);r4=p;pc=t;goto out;}
L63b6bd:steps+=4;
r1=4u;
r2=(4u+r4);
r0=r6;
{u32 t=6534512u,p=r4-4;ST(u32,4,p,6534861u,6534856u);r4=p;pc=t;goto out;}
L63b6cd:steps+=4;
r1=4u;
r2=r7;
r0=r6;
{u32 t=6534512u,p=r4-4;ST(u32,4,p,6534875u,6534870u);r4=p;pc=t;goto out;}
L63b6db:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6534875u);r4=p;}
{u32 t=6509536u,p=r4-4;ST(u32,4,p,6534881u,6534876u);r4=p;pc=t;goto out;}
L63b6e1:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6534881u);r4=p;}
r1=r7;
{u32 t=6509568u,p=r4-4;ST(u32,4,p,6534890u,6534885u);r4=p;pc=t;goto out;}
L63b6ea:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6534893u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6534894u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6534895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534896u:goto L63b6f0;
case 6534903u:goto L63b6f7;
case 6534907u:goto L63b6fb;
case 6534915u:goto L63b703;
case 6534930u:goto L63b712;
default:goto out_flags;}
L63b6f0:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6534898u);r4=p;}
r6=r0;
if(zf)goto L63b712;
L63b6f7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63b712;
L63b6fb:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6534907u);r4=p;}
r1=r7;
{u32 t=6509568u,p=r4-4;ST(u32,4,p,6534915u,6534910u);r4=p;pc=t;goto out;}
L63b703:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=r3;
r2=r7;
{u32 x=LD(u32,4,r4,6534924u);r4+=4;r6=x;}
{pc=6534512u;goto out_flags;}
L63b712:steps+=2;
{u32 x=LD(u32,4,r4,6534930u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6534931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534944u:goto L63b720;
case 6534959u:goto L63b72f;
case 6534974u:goto L63b73e;
default:goto out_flags;}
L63b720:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6534944u);r4=p;}
r0=LD(u32,4,(272u+r6),6534945u);
r1=(0u+r4);
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6534959u,6534954u);r4=p;pc=t;goto out;}
L63b72f:steps+=4;
r1=4u;
r2=(0u+r4);
r0=r6;
{u32 t=6534512u,p=r4-4;ST(u32,4,p,6534974u,6534969u);r4=p;pc=t;goto out;}
L63b73e:steps+=2;
{u32 x=LD(u32,4,r4,6534974u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6534975u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534976u:goto L63b740;
default:goto out_flags;}
L63b740:steps+=5;
r2=LD(u8,1,(300u+r0),6534976u);
r1=8u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(8486392u+r2);
{pc=6534512u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6535008u:goto L63b760;
case 6535041u:goto L63b781;
case 6535048u:goto L63b788;
case 6535056u:goto L63b790;
case 6535070u:goto L63b79e;
case 6535079u:goto L63b7a7;
case 6535089u:goto L63b7b1;
case 6535094u:goto L63b7b6;
case 6535099u:goto L63b7bb;
case 6535109u:goto L63b7c5;
case 6535118u:goto L63b7ce;
case 6535126u:goto L63b7d6;
case 6535140u:goto L63b7e4;
case 6535150u:goto L63b7ee;
case 6535155u:goto L63b7f3;
case 6535160u:goto L63b7f8;
case 6535170u:goto L63b802;
case 6535179u:goto L63b80b;
case 6535184u:goto L63b810;
case 6535189u:goto L63b815;
case 6535199u:goto L63b81f;
case 6535206u:goto L63b826;
case 6535215u:goto L63b82f;
case 6535225u:goto L63b839;
case 6535229u:goto L63b83d;
case 6535235u:goto L63b843;
case 6535247u:goto L63b84f;
case 6535251u:goto L63b853;
case 6535259u:goto L63b85b;
case 6535264u:goto L63b860;
case 6535276u:goto L63b86c;
case 6535288u:goto L63b878;
case 6535389u:goto L63b8dd;
case 6535400u:goto L63b8e8;
case 6535458u:goto L63b922;
case 6535497u:goto L63b949;
case 6535506u:goto L63b952;
case 6535515u:goto L63b95b;
case 6535524u:goto L63b964;
case 6535531u:goto L63b96b;
case 6535538u:goto L63b972;
case 6535556u:goto L63b984;
case 6535560u:goto L63b988;
case 6535570u:goto L63b992;
case 6535574u:goto L63b996;
case 6535584u:goto L63b9a0;
case 6535588u:goto L63b9a4;
case 6535598u:goto L63b9ae;
case 6535602u:goto L63b9b2;
case 6535612u:goto L63b9bc;
case 6535661u:goto L63b9ed;
case 6535708u:goto L63ba1c;
case 6535712u:goto L63ba20;
default:goto out_flags;}
L63b760:steps+=11;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6535011u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6535018u);
r0=LD(u32,4,(28u+r4),6535022u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6535029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6535030u);r4=p;}
r7=r1;
r6=r2;
if(!(cf|zf))goto L63ba20;
L63b781:steps+=1;
{pc=LD(u32,4,(6535724u+(r0<<2)),6535041u);if(steps>=X->end)goto out_flags;goto dispatch;}
L63b788:steps+=3;
r0=(4294967295u+r3);
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63b7a7;
L63b790:steps+=2;
r0=LD(u8,1,(6535760u+r0),6535056u);
{pc=LD(u32,4,(6535752u+(r0<<2)),6535063u);if(steps>=X->end)goto out_flags;goto dispatch;}
L63b79e:steps+=2;
ST(u8,1,(298u+r6),1u,6535070u);
goto L63b826;
L63b7a7:steps+=2;
r7=8130512u;
{pc=6523280u;goto out_flags;}
L63b7b1:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b7c5;
L63b7b6:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b7c5;
L63b7bb:steps+=2;
r7=8130552u;
{pc=6523280u;goto out_flags;}
L63b7c5:steps+=2;
ST(u8,1,(298u+r6),3u,6535109u);
goto L63b826;
L63b7ce:steps+=3;
r0=(4294967295u+r3);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63b7e4;
L63b7d6:steps+=2;
r1=LD(u8,1,(6535784u+r0),6535126u);
{pc=LD(u32,4,(6535776u+(r1<<2)),6535133u);if(steps>=X->end)goto out_flags;goto dispatch;}
L63b7e4:steps+=2;
r7=8130584u;
{pc=6523280u;goto out_flags;}
L63b7ee:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b802;
L63b7f3:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b802;
L63b7f8:steps+=2;
r7=8130624u;
{pc=6523280u;goto out_flags;}
L63b802:steps+=2;
ST(u8,1,(298u+r6),2u,6535170u);
goto L63b826;
L63b80b:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b81f;
L63b810:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b81f;
L63b815:steps+=2;
r7=8130668u;
{pc=6523280u;goto out_flags;}
L63b81f:steps+=1;
ST(u8,1,(298u+r6),4u,6535199u);
L63b826:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6535206u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(44u+r4),6535209u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b83d;
L63b82f:steps+=2;
r0=8130740u;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6535225u,6535220u);r4=p;pc=t;goto out;}
L63b839:steps+=1;
ST(u32,4,(44u+r4),r5,6535225u);
L63b83d:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6535229u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b853;
L63b843:steps+=3;
r0=8130776u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6535247u,6535242u);r4=p;pc=t;goto out;}
L63b84f:steps+=1;
ST(u32,4,(48u+r4),r5,6535247u);
L63b853:steps+=3;
r0=LD(u32,4,(52u+r4),6535251u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b878;
L63b85b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b878;
L63b860:steps+=3;
r0=8130808u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6535276u,6535271u);r4=p;pc=t;goto out;}
L63b86c:steps+=2;
ST(u32,4,(52u+r4),1u,6535276u);
r0=LD(u32,4,(52u+r4),6535284u);
L63b878:steps+=22;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(298u+r6),6535288u)))<<0)&255u);
ST(u8,1,(291u+r6),((r0>>0)&255u),6535294u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6535302u;if(X->exec(X->cpu,2,846108557312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6535302u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(40u+r4),6535304u)))<<0)&255u);
r5=LD(u32,4,(36u+r4),6535308u);
ST(u8,1,(297u+r6),((r0>>0)&255u),6535312u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(216u+r6),r0,6535330u);
ST(u8,1,(299u+r6),((r1>>0)&255u),6535336u);
r0=r7;
r1=(12u+r4);
ST(u8,1,(295u+r6),((r3>>0)&255u),6535348u);
ST(u8,1,(294u+r6),((r2>>0)&255u),6535354u);
ST(u32,4,(200u+r6),r7,6535360u);
ST(u32,4,(204u+r6),r5,6535366u);
ST(u32,4,(212u+r6),r7,6535372u);
ST(u8,1,(296u+r6),((r3>>0)&255u),6535378u);
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6535389u,6535384u);r4=p;pc=t;goto out;}
L63b8dd:steps+=3;
r0=r5;
r1=(16u+r4);
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6535400u,6535395u);r4=p;pc=t;goto out;}
L63b8e8:steps+=15;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(40u+r4),6535400u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r4),6535404u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r4),6535408u)))<<0)&255u);
ST(u8,1,(21u+r4),((r1>>0)&255u),6535412u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(52u+r4),6535416u)))<<0)&255u);
ST(u8,1,(22u+r4),((r2>>0)&255u),6535420u);
r2=(12u+r4);
ST(u8,1,(23u+r4),((r0>>0)&255u),6535428u);
ST(u8,1,(24u+r4),((r1>>0)&255u),6535432u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6535436u);r4=p;}
r0=13u;
r2=8486400u;
r1=r6;
ST(u8,1,(24u+r4),((r3>>0)&255u),6535449u);
{u32 t=6534784u,p=r4-4;ST(u32,4,p,6535458u,6535453u);r4=p;pc=t;goto out;}
L63b922:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(293u+r6),6535461u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r6),6509424u,6535468u);
ST(u32,4,(152u+r6),6509520u,6535478u);
ST(u32,4,(156u+r6),r6,6535488u);
{u32 x=LD(u32,4,r4,6535494u);r4+=4;r5=x;}
if(!zf)goto L63b96b;
L63b949:steps+=2;
{u32 x=LD(u8,1,(294u+r6),6535497u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b964;
L63b952:steps+=2;
{u32 x=LD(u8,1,(295u+r6),6535506u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63b964;
L63b95b:steps+=2;
ST(u8,1,(293u+r6),248u,6535515u);
goto L63b96b;
L63b964:steps+=1;
ST(u8,1,(293u+r6),8u,6535524u);
L63b96b:steps+=3;
r0=LD(u32,4,(108u+r6),6535531u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b984;
L63b972:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(293u+r6),6535540u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(196u+r6),r1,6535550u);
L63b984:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b992;
L63b988:steps+=1;
ST(u32,4,(180u+r6),4294967295u,6535560u);
L63b992:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b9a0;
L63b996:steps+=1;
ST(u32,4,(192u+r6),8u,6535574u);
L63b9a0:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b9ae;
L63b9a4:steps+=1;
ST(u32,4,(188u+r6),15u,6535588u);
L63b9ae:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b9bc;
L63b9b2:steps+=1;
ST(u32,4,(184u+r6),8u,6535602u);
L63b9bc:steps+=13;
r2=LD(u32,4,(196u+r6),6535612u);
r0=LD(u32,4,(192u+r6),6535618u);
r1=LD(u32,4,(184u+r6),6535624u);
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6535630u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6535632u);r4=p;}
r2=LD(u32,4,(180u+r6),6535633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6535639u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6535640u);r4=p;}
r1=LD(u32,4,(188u+r6),6535641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6535647u);r4=p;}
r2=(116u+r6);
r0=8124684u;
{u32 t=6545152u,p=r4-4;ST(u32,4,p,6535661u,6535656u);r4=p;pc=t;goto out;}
L63b9ed:steps+=11;
r1=LD(u32,4,(176u+r6),6535661u);
r0=LD(u32,4,(172u+r6),6535667u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(132u+r6),r1,6535676u);
r1=LD(u32,4,(24u+r4),6535682u);
{u32 x=LD(u32,4,r4,6535686u);r4+=4;r7=x;}
ST(u32,4,(128u+r6),r0,6535687u);
ST(u32,4,(104u+r6),1u,6535693u);
{u32 x=LD(u32,4,r4,6535700u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6535708u,6535703u);r4=p;pc=t;goto out;}
L63ba1c:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6535711u);r4+=4;goto out;}
L63ba20:steps+=2;
r7=8130704u;
{pc=6523280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63ba70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6535792u:goto L63ba70;
case 6535811u:goto L63ba83;
case 6535815u:goto L63ba87;
case 6535823u:goto L63ba8f;
case 6535832u:goto L63ba98;
case 6535842u:goto L63baa2;
case 6535854u:goto L63baae;
case 6535861u:goto L63bab5;
case 6535881u:goto L63bac9;
case 6535885u:goto L63bacd;
case 6535904u:goto L63bae0;
case 6535941u:goto L63bb05;
case 6535951u:goto L63bb0f;
case 6535952u:goto L63bb10;
case 6535957u:goto L63bb15;
default:goto out_flags;}
L63ba70:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6535795u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6535796u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(536u+r6),6535799u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6535806u);r4=p;}
r3=r0;
if(!zf)goto L63ba87;
L63ba83:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ba8f;
L63ba87:steps+=2;
{u32 x=r3,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63bab5;
L63ba8f:steps+=2;
{u32 x=LD(u8,1,(294u+r6),6535823u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63baa2;
L63ba98:steps+=2;
r7=8130844u;
{pc=6523280u;goto out_flags;}
L63baa2:steps+=3;
r0=8130844u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6535854u,6535849u);r4=p;pc=t;goto out;}
L63baae:steps+=5;
{u32 x=LD(u32,4,r4,6535854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6535855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6535856u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6535860u);r4+=4;goto out;}
L63bab5:steps+=4;
r0=(0u+r3+(r3<<1));
r7=8486424u;
ST(u16,2,(280u+r6),((r3>>0)&65535u),6535869u);
{u32 t=6534832u,p=r4-4;ST(u32,4,p,6535881u,6535876u);r4=p;pc=t;goto out;}
L63bac9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63bb10;
L63bacd:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6535885u);r4=p;}
r5=LD(u32,4,(28u+r4),6535886u);
{u32 x=r5,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r3,6535893u);
r4=(0u+r4);
L63bae0:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967294u+r5),6535904u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r5),6535907u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r5),6535910u)))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6535913u);
r3=3u;
r7=(16u+r4);
r0=r6;
ST(u8,1,(17u+r4),((r1>>0)&255u),6535928u);
ST(u8,1,(18u+r4),((r2>>0)&255u),6535932u);
{u32 t=6534896u,p=r4-4;ST(u32,4,p,6535941u,6535936u);r4=p;pc=t;goto out;}
L63bb05:steps+=3;
{u32 x=r5,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),6535944u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6535944u);}
if(!zf){if(steps>=X->end){pc=6535904u;goto out_flags;}goto L63bae0;}
L63bb0f:steps+=1;
{u32 x=LD(u32,4,r4,6535951u);r4+=4;r5=x;}
L63bb10:steps+=1;
{u32 t=6534944u,p=r4-4;ST(u32,4,p,6535957u,6535952u);r4=p;pc=t;goto out;}
L63bb15:steps+=6;
{u32 x=LD(u32,4,(104u+r6),6535957u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r6),z,6535957u);}
{u32 x=LD(u32,4,r4,6535961u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6535962u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6535963u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6535967u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63bb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6535968u:goto L63bb20;
case 6535985u:goto L63bb31;
default:goto out_flags;}
L63bb20:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6535968u);r4=p;}
r0=LD(u32,4,(8u+r4),6535969u);
r2=8486408u;
r1=r6;
{u32 t=6534784u,p=r4-4;ST(u32,4,p,6535985u,6535980u);r4=p;pc=t;goto out;}
L63bb31:steps+=3;
{u32 x=LD(u32,4,(104u+r6),6535985u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r6),z,6535985u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6535992u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63bb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6536000u:goto L63bb40;
case 6536016u:goto L63bb50;
default:goto out_flags;}
L63bb40:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6536000u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=8486416u;
r1=r6;
{u32 t=6534784u,p=r4-4;ST(u32,4,p,6536016u,6536011u);r4=p;pc=t;goto out;}
L63bb50:steps+=3;
{u32 x=LD(u32,4,(104u+r6),6536016u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r6),z,6536016u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6536023u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63bb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6536032u:goto L63bb60;
case 6536090u:goto L63bb9a;
case 6536112u:goto L63bbb0;
default:goto out_flags;}
L63bb60:steps+=14;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6536035u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536035u;}LOAD_REGS;LOAD_FLAGS;
r1=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536043u;if(X->exec(X->cpu,27,70239903327872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536043u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536049u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536049u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6536053u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536058u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536058u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r4),r0,6536069u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536072u;if(X->exec(X->cpu,41,67113158967296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536072u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536075u;if(X->exec(X->cpu,42,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536075u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r4),6536078u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536081u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536081u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6536090u,6536085u);r4=p;pc=t;goto out;}
L63bb9a:steps+=6;
r0=r1;
r1=LD(u32,4,(12u+r4),6536092u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6536096u);r4=p;}
r0=4u;
r2=8486448u;
{u32 t=6534784u,p=r4-4;ST(u32,4,p,6536112u,6536107u);r4=p;pc=t;goto out;}
L63bbb0:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6536115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63bbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6536128u:goto L63bbc0;
case 6536134u:goto L63bbc6;
case 6536146u:goto L63bbd2;
case 6536172u:goto L63bbec;
default:goto out_flags;}
L63bbc0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6536128u);r4=p;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63bbd2;
L63bbc6:steps+=3;
r0=8130880u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6536146u,6536141u);r4=p;pc=t;goto out;}
L63bbd2:steps+=7;
r0=(3u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6536150u);r4=p;}
r0=1u;
r2=8486496u;
r1=r6;
ST(u8,1,(7u+r4),((r3>>0)&255u),6536163u);
{u32 t=6534784u,p=r4-4;ST(u32,4,p,6536172u,6536167u);r4=p;pc=t;goto out;}
L63bbec:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6536175u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63bbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6536176u:goto L63bbf0;
case 6536187u:goto L63bbfb;
case 6536194u:goto L63bc02;
case 6536200u:goto L63bc08;
case 6536206u:goto L63bc0e;
case 6536210u:goto L63bc12;
case 6536217u:goto L63bc19;
case 6536221u:goto L63bc1d;
case 6536228u:goto L63bc24;
case 6536232u:goto L63bc28;
case 6536255u:goto L63bc3f;
case 6536262u:goto L63bc46;
case 6536270u:goto L63bc4e;
case 6536279u:goto L63bc57;
case 6536284u:goto L63bc5c;
case 6536291u:goto L63bc63;
case 6536299u:goto L63bc6b;
case 6536306u:goto L63bc72;
case 6536323u:goto L63bc83;
case 6536329u:goto L63bc89;
case 6536341u:goto L63bc95;
default:goto out_flags;}
L63bbf0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6536176u);r4=p;}
r1=LD(u32,4,(8u+r4),6536177u);
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6536184u);r4=p;}
if(zf)goto L63bc3f;
L63bbfb:steps+=3;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(8u))<<0)&255u);
if(zf)goto L63bc08;
L63bc02:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(296u+r7),6536194u)))<<0)&255u);
L63bc08:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6536200u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bc89;
L63bc0e:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63bc89;
L63bc12:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6536210u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bc89;
L63bc19:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63bc89;
L63bc1d:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6536221u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bc89;
L63bc24:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63bc89;
L63bc28:steps+=6;
ST(u8,1,(4u+r4),((r1>>0)&255u),6536232u);
r1=LD(u32,4,(12u+r4),6536236u);
ST(u8,1,(6u+r4),((r0>>0)&255u),6536240u);
ST(u8,1,(5u+r4),((r2>>0)&255u),6536244u);
r0=3u;
goto L63bc57;
L63bc3f:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6536255u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bc89;
L63bc46:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(296u+r7),6536262u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63bc89;
L63bc4e:steps+=2;
ST(u8,1,(4u+r4),((r0>>0)&255u),6536270u);
r0=1u;
L63bc57:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bc72;
L63bc5c:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4u+r6),6536284u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bc89;
L63bc63:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(296u+r7),6536291u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63bc89;
L63bc6b:steps+=2;
ST(u8,1,(4u+r4+(r0<<0)),((r2>>0)&255u),6536299u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63bc72:steps+=5;
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6536310u);r4=p;}
r2=8486488u;
r1=r7;
{u32 t=6534784u,p=r4-4;ST(u32,4,p,6536323u,6536318u);r4=p;pc=t;goto out;}
L63bc83:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6536326u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6536327u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6536328u);r4+=4;goto out;}
L63bc89:steps+=3;
r0=8130920u;
r2=r7;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6536341u,6536336u);r4=p;pc=t;goto out;}
L63bc95:steps+=3;
{u32 x=LD(u32,4,r4,6536341u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6536342u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6536343u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63bca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6536352u:goto L63bca0;
case 6536385u:goto L63bcc1;
case 6536404u:goto L63bcd4;
case 6536421u:goto L63bce5;
case 6536434u:goto L63bcf2;
case 6536455u:goto L63bd07;
case 6536516u:goto L63bd44;
case 6536565u:goto L63bd75;
case 6536582u:goto L63bd86;
case 6536595u:goto L63bd93;
case 6536612u:goto L63bda4;
case 6536625u:goto L63bdb1;
case 6536642u:goto L63bdc2;
case 6536691u:goto L63bdf3;
case 6536738u:goto L63be22;
case 6536755u:goto L63be33;
case 6536768u:goto L63be40;
case 6536785u:goto L63be51;
case 6536798u:goto L63be5e;
case 6536815u:goto L63be6f;
case 6536864u:goto L63bea0;
case 6536911u:goto L63becf;
case 6536928u:goto L63bee0;
case 6536941u:goto L63beed;
case 6536960u:goto L63bf00;
case 6536975u:goto L63bf0f;
case 6536992u:goto L63bf20;
case 6537041u:goto L63bf51;
case 6537088u:goto L63bf80;
case 6537110u:goto L63bf96;
case 6537124u:goto L63bfa4;
case 6537128u:goto L63bfa8;
case 6537145u:goto L63bfb9;
case 6537160u:goto L63bfc8;
case 6537173u:goto L63bfd5;
case 6537190u:goto L63bfe6;
case 6537209u:goto L63bff9;
case 6537226u:goto L63c00a;
case 6537245u:goto L63c01d;
case 6537249u:goto L63c021;
case 6537253u:goto L63c025;
case 6537257u:goto L63c029;
case 6537263u:goto L63c02f;
case 6537265u:goto L63c031;
case 6537270u:goto L63c036;
case 6537279u:goto L63c03f;
case 6537290u:goto L63c04a;
default:goto out_flags;}
L63bca0:steps+=10;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6536355u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6536362u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536366u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536366u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536368u;if(X->exec(X->cpu,4,67216238182452ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536368u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536372u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536372u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536374u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536374u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L63c025;
L63bcc1:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536385u;if(X->exec(X->cpu,4,70239903328320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536385u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536391u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536391u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536393u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536393u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L63c01d;
L63bcd4:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536404u;if(X->exec(X->cpu,4,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536404u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536408u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536408u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536410u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536410u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L63c021;
L63bce5:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536421u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536421u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536423u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536423u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c021;
L63bcf2:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536434u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536434u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536436u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536436u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536438u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536438u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536440u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536440u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536442u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536442u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536444u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536444u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L63c029;
L63bd07:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536455u;if(X->exec(X->cpu,4,70239903327872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536455u;}LOAD_REGS;LOAD_FLAGS;
r1=(12u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536465u;if(X->exec(X->cpu,40,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536465u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(2u+r4),6536469u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536474u;if(X->exec(X->cpu,94,1284195221504ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6536474u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536476u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536476u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6536487u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536491u;if(X->exec(X->cpu,95,1559073128448ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6536491u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536493u;if(X->exec(X->cpu,41,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536493u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536497u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 6536497u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536499u;if(X->exec(X->cpu,42,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536499u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6536503u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536507u;if(X->exec(X->cpu,41,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536507u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6536516u,6536511u);r4=p;pc=t;goto out;}
L63bd44:steps+=13;
r1=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536520u;if(X->exec(X->cpu,40,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536520u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536524u;if(X->exec(X->cpu,76,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6536524u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(2u+r4),6536526u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536531u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 6536531u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6536538u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536542u;if(X->exec(X->cpu,18,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536542u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536544u;if(X->exec(X->cpu,41,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536544u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536548u;if(X->exec(X->cpu,42,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536548u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6536552u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536556u;if(X->exec(X->cpu,41,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536556u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6536565u,6536560u);r4=p;pc=t;goto out;}
L63bd75:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536565u;if(X->exec(X->cpu,4,67216238182468ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536565u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536569u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536569u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536571u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536571u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L63bff9;
L63bd86:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536582u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536582u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536584u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536584u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bff9;
L63bd93:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536595u;if(X->exec(X->cpu,4,67216238182476ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536599u;if(X->exec(X->cpu,36,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536599u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536601u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536601u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L63c00a;
L63bda4:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536612u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536612u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536614u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536614u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c00a;
L63bdb1:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536625u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536625u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536627u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536627u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536629u;if(X->exec(X->cpu,24,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536629u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536631u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536631u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c00a;
L63bdc2:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536642u;if(X->exec(X->cpu,40,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536642u;}LOAD_REGS;LOAD_FLAGS;
r1=(20u+r4);
r0=LD(u16,2,(2u+r4),6536650u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536655u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6536655u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536657u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536657u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6536664u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536668u;if(X->exec(X->cpu,18,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536668u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536670u;if(X->exec(X->cpu,41,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536670u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536674u;if(X->exec(X->cpu,42,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536674u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6536678u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536682u;if(X->exec(X->cpu,41,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536682u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6536691u,6536686u);r4=p;pc=t;goto out;}
L63bdf3:steps+=12;
r1=(24u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536695u;if(X->exec(X->cpu,40,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536695u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536699u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536699u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(2u+r4),6536701u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6536711u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536715u;if(X->exec(X->cpu,18,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536715u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536717u;if(X->exec(X->cpu,41,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536717u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536721u;if(X->exec(X->cpu,42,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536721u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6536725u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536729u;if(X->exec(X->cpu,41,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536729u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6536738u,6536733u);r4=p;pc=t;goto out;}
L63be22:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536738u;if(X->exec(X->cpu,4,67216238182484ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536738u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536742u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536742u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536744u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536744u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L63bfd5;
L63be33:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536755u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536757u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536757u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bfd5;
L63be40:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536768u;if(X->exec(X->cpu,4,67216238182492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536768u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536772u;if(X->exec(X->cpu,36,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536772u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536774u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536774u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L63bfe6;
L63be51:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536785u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536785u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536787u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536787u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bfe6;
L63be5e:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536798u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536798u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536800u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536800u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536802u;if(X->exec(X->cpu,24,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536802u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536804u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536804u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bfe6;
L63be6f:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536815u;if(X->exec(X->cpu,40,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536815u;}LOAD_REGS;LOAD_FLAGS;
r1=(28u+r4);
r0=LD(u16,2,(2u+r4),6536823u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536828u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6536828u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536830u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536830u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6536837u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536841u;if(X->exec(X->cpu,18,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536841u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536843u;if(X->exec(X->cpu,41,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536843u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536847u;if(X->exec(X->cpu,42,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536847u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6536851u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536855u;if(X->exec(X->cpu,41,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536855u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6536864u,6536859u);r4=p;pc=t;goto out;}
L63bea0:steps+=12;
r1=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536868u;if(X->exec(X->cpu,40,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536868u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536872u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536872u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(2u+r4),6536874u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6536884u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536888u;if(X->exec(X->cpu,18,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536888u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536890u;if(X->exec(X->cpu,41,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536894u;if(X->exec(X->cpu,42,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536894u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6536898u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536902u;if(X->exec(X->cpu,41,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536902u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6536911u,6536906u);r4=p;pc=t;goto out;}
L63becf:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536911u;if(X->exec(X->cpu,4,67216238182500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536911u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536915u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536915u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536917u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536917u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L63bfa8;
L63bee0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536928u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536928u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536930u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536930u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bfa8;
L63beed:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536941u;if(X->exec(X->cpu,4,67216238182508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536941u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536945u;if(X->exec(X->cpu,36,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536945u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536947u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536947u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536949u;if(X->exec(X->cpu,5,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536949u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L63bfa8;
L63bf00:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536960u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 6536960u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536962u;if(X->exec(X->cpu,24,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536962u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536964u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536964u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L63bfb9;
L63bf0f:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536975u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536975u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536977u;if(X->exec(X->cpu,18,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536977u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536979u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536979u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536981u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536981u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bfc8;
L63bf20:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536992u;if(X->exec(X->cpu,40,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536992u;}LOAD_REGS;LOAD_FLAGS;
r1=(36u+r4);
r0=LD(u16,2,(2u+r4),6537000u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6537005u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6537005u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537007u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6537007u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6537014u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6537018u;if(X->exec(X->cpu,18,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537018u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537020u;if(X->exec(X->cpu,41,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537024u;if(X->exec(X->cpu,42,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537024u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6537028u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6537032u;if(X->exec(X->cpu,41,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537032u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6537041u,6537036u);r4=p;pc=t;goto out;}
L63bf51:steps+=12;
r1=(40u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6537045u;if(X->exec(X->cpu,40,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537045u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537049u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537049u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(2u+r4),6537051u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6537061u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6537065u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537065u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537067u;if(X->exec(X->cpu,41,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537067u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537071u;if(X->exec(X->cpu,42,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537071u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6537075u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6537079u;if(X->exec(X->cpu,41,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537079u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6537088u,6537083u);r4=p;pc=t;goto out;}
L63bf80:steps+=6;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6537092u);r4=p;}
r0=32u;
r2=8486440u;
r1=r6;
{u32 t=6534784u,p=r4-4;ST(u32,4,p,6537110u,6537105u);r4=p;pc=t;goto out;}
L63bf96:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(44u+r4),6537113u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6537124u,6537119u);r4=p;pc=t;goto out;}
L63bfa4:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6537127u);r4+=4;goto out;}
L63bfa8:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537128u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537128u;}LOAD_REGS;LOAD_FLAGS;
r0=8131060u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537135u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537135u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537137u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537137u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537139u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537141u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537141u;}LOAD_REGS;LOAD_FLAGS;
goto L63c036;
L63bfb9:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537145u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537145u;}LOAD_REGS;LOAD_FLAGS;
r0=8131060u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537152u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537152u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537154u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537154u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537156u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537156u;}LOAD_REGS;LOAD_FLAGS;
goto L63c036;
L63bfc8:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537160u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537160u;}LOAD_REGS;LOAD_FLAGS;
r0=8131060u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537167u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537169u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537169u;}LOAD_REGS;LOAD_FLAGS;
goto L63c036;
L63bfd5:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537173u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537173u;}LOAD_REGS;LOAD_FLAGS;
r0=8131024u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537180u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537180u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537182u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537182u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537184u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537184u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537186u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537186u;}LOAD_REGS;LOAD_FLAGS;
goto L63c036;
L63bfe6:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537190u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537190u;}LOAD_REGS;LOAD_FLAGS;
r0=8131024u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537197u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537197u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537199u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537199u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537201u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537201u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537203u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537203u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537205u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537205u;}LOAD_REGS;LOAD_FLAGS;
goto L63c036;
L63bff9:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537209u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537209u;}LOAD_REGS;LOAD_FLAGS;
r0=8130988u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537216u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537216u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537218u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537220u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537220u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537222u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537222u;}LOAD_REGS;LOAD_FLAGS;
goto L63c036;
L63c00a:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537226u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537226u;}LOAD_REGS;LOAD_FLAGS;
r0=8130988u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537233u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537233u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537235u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537235u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537237u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537237u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537239u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537239u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537241u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537241u;}LOAD_REGS;LOAD_FLAGS;
goto L63c036;
L63c01d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537245u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537245u;}LOAD_REGS;LOAD_FLAGS;
goto L63c02f;
L63c021:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537249u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537249u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537251u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537251u;}LOAD_REGS;LOAD_FLAGS;
L63c025:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537253u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537253u;}LOAD_REGS;LOAD_FLAGS;
goto L63c031;
L63c029:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537257u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537257u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537259u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537259u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537261u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537261u;}LOAD_REGS;LOAD_FLAGS;
L63c02f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537263u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537263u;}LOAD_REGS;LOAD_FLAGS;
L63c031:steps+=1;
r0=8130952u;
L63c036:steps+=3;
r2=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6537272u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6537272u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6537279u,6537274u);r4=p;pc=t;goto out;}
L63c03f:steps+=3;
r1=LD(u32,4,(44u+r4),6537279u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6537290u,6537285u);r4=p;pc=t;goto out;}
L63c04a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6537293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63c050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6537296u:goto L63c050;
case 6537319u:goto L63c067;
case 6537323u:goto L63c06b;
case 6537334u:goto L63c076;
case 6537347u:goto L63c083;
case 6537361u:goto L63c091;
case 6537365u:goto L63c095;
case 6537375u:goto L63c09f;
case 6537379u:goto L63c0a3;
case 6537391u:goto L63c0af;
case 6537411u:goto L63c0c3;
case 6537425u:goto L63c0d1;
case 6537429u:goto L63c0d5;
case 6537434u:goto L63c0da;
case 6537446u:goto L63c0e6;
case 6537459u:goto L63c0f3;
case 6537472u:goto L63c100;
case 6537493u:goto L63c115;
case 6537507u:goto L63c123;
case 6537511u:goto L63c127;
case 6537516u:goto L63c12c;
case 6537523u:goto L63c133;
case 6537534u:goto L63c13e;
default:goto out_flags;}
L63c050:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6537299u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,6537306u);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r4),6537313u);
if(!zf)goto L63c09f;
L63c067:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63c095;
L63c06b:steps+=3;
r1=LD(u16,2,(280u+r6),6537323u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63c095;
L63c076:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6537334u);r4=p;}
r2=8486520u;
r1=r6;
{u32 t=6534784u,p=r4-4;ST(u32,4,p,6537347u,6537342u);r4=p;pc=t;goto out;}
L63c083:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r4),6537350u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6537361u,6537356u);r4=p;pc=t;goto out;}
L63c091:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6537364u);r4+=4;goto out;}
L63c095:steps+=2;
r0=8131096u;
goto L63c12c;
L63c09f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c0d5;
L63c0a3:steps+=3;
r0=LD(u16,2,(8u+r7),6537379u);
r1=(0u+r4);
{u32 t=6534768u,p=r4-4;ST(u32,4,p,6537391u,6537386u);r4=p;pc=t;goto out;}
L63c0af:steps+=6;
r2=r1;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6537393u);r4=p;}
r0=2u;
r2=8486520u;
r1=r6;
{u32 t=6534784u,p=r4-4;ST(u32,4,p,6537411u,6537406u);r4=p;pc=t;goto out;}
L63c0c3:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r4),6537414u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6537425u,6537420u);r4=p;pc=t;goto out;}
L63c0d1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6537428u);r4+=4;goto out;}
L63c0d5:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c127;
L63c0da:steps+=3;
r0=LD(u16,2,(2u+r7),6537434u);
r1=(0u+r4);
{u32 t=6534768u,p=r4-4;ST(u32,4,p,6537446u,6537441u);r4=p;pc=t;goto out;}
L63c0e6:steps+=3;
r0=LD(u16,2,(4u+r7),6537446u);
r1=(2u+r4);
{u32 t=6534768u,p=r4-4;ST(u32,4,p,6537459u,6537454u);r4=p;pc=t;goto out;}
L63c0f3:steps+=3;
r0=LD(u16,2,(6u+r7),6537459u);
r1=(4u+r4);
{u32 t=6534768u,p=r4-4;ST(u32,4,p,6537472u,6537467u);r4=p;pc=t;goto out;}
L63c100:steps+=6;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6537475u);r4=p;}
r0=6u;
r2=8486520u;
r1=r6;
{u32 t=6534784u,p=r4-4;ST(u32,4,p,6537493u,6537488u);r4=p;pc=t;goto out;}
L63c115:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r4),6537496u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6537507u,6537502u);r4=p;pc=t;goto out;}
L63c123:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6537510u);r4+=4;goto out;}
L63c127:steps+=1;
r0=8131144u;
L63c12c:steps+=2;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6537523u,6537518u);r4=p;pc=t;goto out;}
L63c133:steps+=3;
r1=LD(u32,4,(8u+r4),6537523u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6537534u,6537529u);r4=p;pc=t;goto out;}
L63c13e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6537537u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63c150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6537552u:goto L63c150;
case 6537575u:goto L63c167;
case 6537584u:goto L63c170;
case 6537594u:goto L63c17a;
case 6537607u:goto L63c187;
case 6537619u:goto L63c193;
case 6537630u:goto L63c19e;
case 6537634u:goto L63c1a2;
case 6537650u:goto L63c1b2;
case 6537657u:goto L63c1b9;
case 6537666u:goto L63c1c2;
case 6537679u:goto L63c1cf;
case 6537692u:goto L63c1dc;
case 6537703u:goto L63c1e7;
case 6537712u:goto L63c1f0;
case 6537721u:goto L63c1f9;
case 6537733u:goto L63c205;
case 6537747u:goto L63c213;
default:goto out_flags;}
L63c150:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6537555u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,6537562u);
r0=LD(u32,4,(16u+r4),6537566u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c1b2;
L63c167:steps+=2;
{u32 x=LD(u8,1,(536u+r6),6537575u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c17a;
L63c170:steps+=2;
{u32 x=LD(u16,2,(280u+r6),6537584u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c1a2;
L63c17a:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r7),6537594u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(280u+r6),6537598u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63c1a2;
L63c187:steps+=3;
r0=8131184u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6537619u,6537614u);r4=p;pc=t;goto out;}
L63c193:steps+=3;
r1=LD(u32,4,(8u+r4),6537619u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6537630u,6537625u);r4=p;pc=t;goto out;}
L63c19e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6537633u);r4+=4;goto out;}
L63c1a2:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6537634u)))<<0)&255u);
r2=(0u+r4);
ST(u8,1,(0u+r4),((r1>>0)&255u),6537639u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6537642u);r4=p;}
r0=1u;
goto L63c1f9;
L63c1b2:steps+=3;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r4);
if(zf)goto L63c1e7;
L63c1b9:steps+=2;
r0=LD(u16,2,(2u+r7),6537657u);
{u32 t=6534768u,p=r4-4;ST(u32,4,p,6537666u,6537661u);r4=p;pc=t;goto out;}
L63c1c2:steps+=3;
r0=LD(u16,2,(4u+r7),6537666u);
r1=(2u+r4);
{u32 t=6534768u,p=r4-4;ST(u32,4,p,6537679u,6537674u);r4=p;pc=t;goto out;}
L63c1cf:steps+=3;
r0=LD(u16,2,(6u+r7),6537679u);
r1=(4u+r4);
{u32 t=6534768u,p=r4-4;ST(u32,4,p,6537692u,6537687u);r4=p;pc=t;goto out;}
L63c1dc:steps+=4;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6537695u);r4=p;}
r0=6u;
goto L63c1f9;
L63c1e7:steps+=2;
r0=LD(u16,2,(8u+r7),6537703u);
{u32 t=6534768u,p=r4-4;ST(u32,4,p,6537712u,6537707u);r4=p;pc=t;goto out;}
L63c1f0:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6537715u);r4=p;}
r0=2u;
L63c1f9:steps+=3;
r2=8486432u;
r1=r6;
{u32 t=6534784u,p=r4-4;ST(u32,4,p,6537733u,6537728u);r4=p;pc=t;goto out;}
L63c205:steps+=4;
r1=LD(u32,4,(12u+r4),6537733u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6537747u,6537742u);r4=p;pc=t;goto out;}
L63c213:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6537750u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63c220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6537760u:goto L63c220;
case 6537780u:goto L63c234;
case 6537792u:goto L63c240;
case 6537796u:goto L63c244;
case 6537813u:goto L63c255;
case 6537819u:goto L63c25b;
case 6537824u:goto L63c260;
case 6537841u:goto L63c271;
case 6537857u:goto L63c281;
case 6537864u:goto L63c288;
case 6537868u:goto L63c28c;
case 6537875u:goto L63c293;
default:goto out_flags;}
L63c220:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6537760u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6537761u);r4=p;}
r3=LD(u32,4,(12u+r4),6537762u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6537766u);r4=p;}
r6=r0;
r0=LD(u16,2,(280u+r3),6537769u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63c244;
L63c234:steps+=3;
r0=8131220u;
r2=r3;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6537792u,6537787u);r4=p;pc=t;goto out;}
L63c240:steps+=4;
{u32 x=LD(u32,4,r4,6537792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6537793u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6537794u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6537795u);r4+=4;goto out;}
L63c244:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6537796u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6537797u);r4=p;}
r0=(0u+r6+(r6<<0));
r7=8486456u;
r1=r3;
{u32 t=6534832u,p=r4-4;ST(u32,4,p,6537813u,6537808u);r4=p;pc=t;goto out;}
L63c255:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63c28c;
L63c25b:steps+=1;
goto L63c260;
L63c260:steps+=4;
r1=LD(u32,4,(28u+r4),6537824u);
r0=LD(u16,2,(0u+r1+(r5<<1)),6537828u);
r1=(16u+r4);
{u32 t=6534768u,p=r4-4;ST(u32,4,p,6537841u,6537836u);r4=p;pc=t;goto out;}
L63c271:steps+=4;
r0=LD(u32,4,(24u+r4),6537841u);
r3=2u;
r7=r1;
{u32 t=6534896u,p=r4-4;ST(u32,4,p,6537857u,6537852u);r4=p;pc=t;goto out;}
L63c281:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6537824u;goto out_flags;}goto L63c260;}
L63c288:steps+=1;
r3=LD(u32,4,(24u+r4),6537864u);
L63c28c:steps+=2;
r6=r3;
{u32 t=6534944u,p=r4-4;ST(u32,4,p,6537875u,6537870u);r4=p;pc=t;goto out;}
L63c293:steps+=6;
{u32 x=LD(u32,4,r4,6537875u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6537876u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6537877u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6537878u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6537879u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6537880u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63c2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6537888u:goto L63c2a0;
case 6537932u:goto L63c2cc;
case 6537937u:goto L63c2d1;
case 6537946u:goto L63c2da;
case 6537956u:goto L63c2e4;
case 6537966u:goto L63c2ee;
case 6537975u:goto L63c2f7;
case 6537981u:goto L63c2fd;
case 6537985u:goto L63c301;
case 6537989u:goto L63c305;
case 6537993u:goto L63c309;
case 6538012u:goto L63c31c;
case 6538024u:goto L63c328;
case 6538027u:goto L63c32b;
case 6538038u:goto L63c336;
case 6538058u:goto L63c34a;
case 6538068u:goto L63c354;
case 6538073u:goto L63c359;
case 6538080u:goto L63c360;
case 6538094u:goto L63c36e;
case 6538105u:goto L63c379;
case 6538115u:goto L63c383;
case 6538120u:goto L63c388;
case 6538128u:goto L63c390;
case 6538139u:goto L63c39b;
case 6538153u:goto L63c3a9;
case 6538160u:goto L63c3b0;
case 6538164u:goto L63c3b4;
case 6538168u:goto L63c3b8;
case 6538180u:goto L63c3c4;
case 6538185u:goto L63c3c9;
case 6538192u:goto L63c3d0;
case 6538202u:goto L63c3da;
case 6538209u:goto L63c3e1;
case 6538219u:goto L63c3eb;
case 6538236u:goto L63c3fc;
case 6538240u:goto L63c400;
case 6538245u:goto L63c405;
case 6538255u:goto L63c40f;
case 6538274u:goto L63c422;
case 6538291u:goto L63c433;
case 6538295u:goto L63c437;
case 6538305u:goto L63c441;
case 6538322u:goto L63c452;
default:goto out_flags;}
L63c2a0:steps+=15;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6537891u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6537898u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6537902u);r4=p;}
r3=LD(u32,4,(56u+r4),6537903u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6537907u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6537908u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6537909u);r4=p;}
r7=r2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
ST(u32,4,(16u+r4),r3,6537916u);
ST(u32,4,(0u+r3),0u,6537920u);
if(zf)goto L63c437;
L63c2cc:steps+=2;
r0=r7;
r2=(1u+r0);
L63c2d1:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6537937u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6537937u;goto out_flags;}goto L63c2d1;}
L63c2da:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
if(zf)goto L63c437;
L63c2e4:steps+=3;
r0=(1u+r5);
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6537966u,6537961u);r4=p;pc=t;goto out;}
L63c2ee:steps+=4;
ST(u32,4,(0u+r3),r0,6537966u);
{u32 x=LD(u8,1,(0u+r7),6537968u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L63c336;
L63c2f7:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6537975u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63c309;
L63c2fd:steps+=2;
{u32 x=((r0>>0)&255u),y=(126u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63c305;
L63c301:steps+=2;
{u32 x=((r0>>0)&255u),y=(161u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63c309;
L63c305:steps+=2;
ST(u8,1,(0u+r3),((r0>>0)&255u),6537989u);
goto L63c32b;
L63c309:steps+=6;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6537996u);r4=p;}
r1=(24u+r4);
{u32 x=8131288u,p=r4-4;ST(u32,4,p,x,6538001u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6538006u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,6538012u,6538007u);r4=p;pc=t;goto out;}
L63c31c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(20u+r4);
{u32 t=6523552u,p=r4-4;ST(u32,4,p,6538024u,6538019u);r4=p;pc=t;goto out;}
L63c328:steps+=1;
ST(u8,1,(0u+r3),32u,6538024u);
L63c32b:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(0u+r7),6538033u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6537975u;goto out_flags;}goto L63c2f7;}
L63c336:steps+=6;
r2=LD(u32,4,(16u+r4),6538038u);
ST(u8,1,(0u+r3),0u,6538042u);
r0=LD(u32,4,(0u+r2),6538045u);
{u32 x=LD(u8,1,(4294967295u+r0+(r5<<0)),6538047u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0+(r5<<0));
if(!zf)goto L63c36e;
L63c34a:steps+=2;
r2=8131324u;
{u32 t=6523552u,p=r4-4;ST(u32,4,p,6538068u,6538063u);r4=p;pc=t;goto out;}
L63c354:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6538068u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c36e;
L63c359:steps+=1;
r4=(0u+r4);
L63c360:steps+=5;
ST(u8,1,(0u+r7),0u,6538080u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(0u+r7),6538089u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6538080u;goto out_flags;}goto L63c360;}
L63c36e:steps+=4;
r1=LD(u32,4,(16u+r4),6538094u);
r7=LD(u32,4,(0u+r1),6538098u);
{u32 x=LD(u8,1,(0u+r7),6538100u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c39b;
L63c379:steps+=2;
r2=8131364u;
{u32 t=6523552u,p=r4-4;ST(u32,4,p,6538115u,6538110u);r4=p;pc=t;goto out;}
L63c383:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6538115u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c39b;
L63c388:steps+=1;
goto L63c390;
L63c390:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(0u+r7),6538134u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6538128u;goto out_flags;}goto L63c390;}
L63c39b:steps+=6;
r0=LD(u32,4,(16u+r4),6538139u);
r1=LD(u32,4,(0u+r0),6538143u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6538145u)))<<0)&255u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c3da;
L63c3a9:steps+=1;
r4=(0u+r4);
L63c3b0:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c3c9;
L63c3b4:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c3c4;
L63c3b8:steps+=4;
ST(u8,1,(0u+r1),((r0>>0)&255u),6538168u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=1u;
goto L63c3d0;
L63c3c4:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L63c3d0;
L63c3c9:steps+=3;
ST(u8,1,(0u+r1),((r0>>0)&255u),6538185u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L63c3d0:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6538192u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6538160u;goto out_flags;}goto L63c3b0;}
L63c3da:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r1),0u,6538204u);
if(!zf)goto L63c400;
L63c3e1:steps+=2;
r2=8131268u;
{u32 t=6523552u,p=r4-4;ST(u32,4,p,6538219u,6538214u);r4=p;pc=t;goto out;}
L63c3eb:steps+=8;
{u32 x=LD(u32,4,r4,6538219u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6538220u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6538223u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6538224u);r4+=4;r3=x;}
r1=LD(u32,4,(44u+r4),6538225u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6538236u,6538231u);r4=p;pc=t;goto out;}
L63c3fc:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6538239u);r4+=4;goto out;}
L63c400:steps+=2;
{u32 x=r5,y=(79u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63c422;
L63c405:steps+=2;
r2=8131400u;
{u32 t=6523552u,p=r4-4;ST(u32,4,p,6538255u,6538250u);r4=p;pc=t;goto out;}
L63c40f:steps+=3;
r1=LD(u32,4,(16u+r4),6538255u);
ST(u32,4,(316u+r1),0u,6538259u);
r5=79u;
L63c422:steps+=8;
{u32 x=LD(u32,4,r4,6538274u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6538275u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6538278u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6538279u);r4+=4;r3=x;}
r1=LD(u32,4,(44u+r4),6538280u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6538291u,6538286u);r4=p;pc=t;goto out;}
L63c433:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6538294u);r4+=4;goto out;}
L63c437:steps+=2;
r2=8131268u;
{u32 t=6523552u,p=r4-4;ST(u32,4,p,6538305u,6538300u);r4=p;pc=t;goto out;}
L63c441:steps+=8;
r1=LD(u32,4,(60u+r4),6538305u);
{u32 x=LD(u32,4,r4,6538309u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6538310u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6538311u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6538312u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6538322u,6538317u);r4=p;pc=t;goto out;}
L63c452:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6538325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63c460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6538336u:goto L63c460;
case 6538350u:goto L63c46e;
case 6538362u:goto L63c47a;
case 6538371u:goto L63c483;
case 6538379u:goto L63c48b;
case 6538384u:goto L63c490;
case 6538386u:goto L63c492;
case 6538403u:goto L63c4a3;
case 6538417u:goto L63c4b1;
case 6538421u:goto L63c4b5;
case 6538434u:goto L63c4c2;
case 6538439u:goto L63c4c7;
case 6538449u:goto L63c4d1;
case 6538458u:goto L63c4da;
default:goto out_flags;}
L63c460:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6538336u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6538339u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6538340u);r4=p;}
r5=LD(u32,4,(20u+r4),6538341u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6538345u);r4=p;}
r6=r0;
if(zf)goto L63c4da;
L63c46e:steps+=4;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538354u);r4=p;}
r1=r6;
{u32 t=6537888u,p=r4-4;ST(u32,4,p,6538362u,6538357u);r4=p;pc=t;goto out;}
L63c47a:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c4da;
L63c483:steps+=3;
r0=LD(u32,4,(20u+r4),6538371u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c490;
L63c48b:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6538379u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c492;
L63c490:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L63c492:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6538386u);r4=p;}
r0=(1u+r3+(r5<<0));
r7=8486504u;
r1=r6;
{u32 t=6534832u,p=r4-4;ST(u32,4,p,6538403u,6538398u);r4=p;pc=t;goto out;}
L63c4a3:steps+=4;
r7=LD(u32,4,(16u+r4),6538403u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 t=6534896u,p=r4-4;ST(u32,4,p,6538417u,6538412u);r4=p;pc=t;goto out;}
L63c4b1:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c4c2;
L63c4b5:steps+=4;
r7=LD(u32,4,(24u+r4),6538421u);
r3=r5;
r0=r6;
{u32 t=6534896u,p=r4-4;ST(u32,4,p,6538434u,6538429u);r4=p;pc=t;goto out;}
L63c4c2:steps+=1;
{u32 t=6534944u,p=r4-4;ST(u32,4,p,6538439u,6538434u);r4=p;pc=t;goto out;}
L63c4c7:steps+=3;
r0=LD(u32,4,(16u+r4),6538439u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6538443u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6538449u,6538444u);r4=p;pc=t;goto out;}
L63c4d1:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6538452u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6538453u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6538454u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6538455u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6538456u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6538457u);r4+=4;goto out;}
L63c4da:steps+=7;
r2=r6;
{u32 x=LD(u32,4,r4,6538460u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6538461u);r4+=4;r5=x;}
r0=8131444u;
{u32 x=LD(u32,4,r4,6538467u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6523312u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63c4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6538480u:goto L63c4f0;
case 6538525u:goto L63c51d;
case 6538535u:goto L63c527;
case 6538550u:goto L63c536;
case 6538559u:goto L63c53f;
case 6538568u:goto L63c548;
case 6538581u:goto L63c555;
case 6538591u:goto L63c55f;
case 6538599u:goto L63c567;
case 6538615u:goto L63c577;
case 6538629u:goto L63c585;
case 6538633u:goto L63c589;
case 6538678u:goto L63c5b6;
case 6538685u:goto L63c5bd;
case 6538696u:goto L63c5c8;
case 6538708u:goto L63c5d4;
case 6538717u:goto L63c5dd;
case 6538729u:goto L63c5e9;
case 6538755u:goto L63c603;
case 6538762u:goto L63c60a;
case 6538776u:goto L63c618;
case 6538784u:goto L63c620;
case 6538789u:goto L63c625;
case 6538794u:goto L63c62a;
case 6538796u:goto L63c62c;
case 6538809u:goto L63c639;
case 6538833u:goto L63c651;
case 6538868u:goto L63c674;
case 6538874u:goto L63c67a;
case 6538883u:goto L63c683;
case 6538893u:goto L63c68d;
case 6538898u:goto L63c692;
case 6538908u:goto L63c69c;
case 6538928u:goto L63c6b0;
case 6538939u:goto L63c6bb;
case 6538946u:goto L63c6c2;
case 6538951u:goto L63c6c7;
case 6538964u:goto L63c6d4;
case 6538972u:goto L63c6dc;
case 6538984u:goto L63c6e8;
case 6539010u:goto L63c702;
case 6539017u:goto L63c709;
case 6539031u:goto L63c717;
case 6539039u:goto L63c71f;
case 6539044u:goto L63c724;
case 6539049u:goto L63c729;
case 6539051u:goto L63c72b;
case 6539064u:goto L63c738;
case 6539088u:goto L63c750;
case 6539128u:goto L63c778;
case 6539137u:goto L63c781;
case 6539160u:goto L63c798;
case 6539164u:goto L63c79c;
case 6539184u:goto L63c7b0;
case 6539198u:goto L63c7be;
case 6539222u:goto L63c7d6;
case 6539237u:goto L63c7e5;
case 6539248u:goto L63c7f0;
case 6539269u:goto L63c805;
case 6539283u:goto L63c813;
case 6539299u:goto L63c823;
case 6539306u:goto L63c82a;
case 6539314u:goto L63c832;
case 6539317u:goto L63c835;
case 6539333u:goto L63c845;
case 6539348u:goto L63c854;
case 6539353u:goto L63c859;
case 6539362u:goto L63c862;
case 6539377u:goto L63c871;
case 6539381u:goto L63c875;
case 6539396u:goto L63c884;
case 6539404u:goto L63c88c;
case 6539422u:goto L63c89e;
case 6539426u:goto L63c8a2;
case 6539438u:goto L63c8ae;
case 6539452u:goto L63c8bc;
default:goto out_flags;}
L63c4f0:steps+=15;
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6538483u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6538490u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6538494u);r4=p;}
r3=LD(u32,4,(92u+r4),6538495u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6538499u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6538504u);r4=p;}
r6=r1;
ST(u32,4,(36u+r4),r2,6538507u);
ST(u32,4,(12u+r4),r5,6538511u);
ST(u32,4,(28u+r4),r5,6538515u);
if(zf)goto L63c8a2;
L63c51d:steps+=3;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538529u);r4=p;}
{u32 t=6537888u,p=r4-4;ST(u32,4,p,6538535u,6538530u);r4=p;pc=t;goto out;}
L63c527:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6538540u);
if(zf)goto L63c8a2;
L63c536:steps+=3;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6538552u);r4=p;}
if(zf)goto L63c875;
L63c53f:steps+=2;
{u32 x=LD(u8,1,(0u+r3),6538559u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c875;
L63c548:steps+=3;
r7=LD(u32,4,(112u+r4),6538568u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c875;
L63c555:steps+=3;
r0=LD(u32,4,(28u+r4),6538581u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6538585u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6538591u,6538586u);r4=p;pc=t;goto out;}
L63c55f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63c589;
L63c567:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6538599u);r4=p;}
r1=(48u+r4);
{u32 x=8131500u,p=r4-4;ST(u32,4,p,x,6538604u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6538609u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,6538615u,6538610u);r4=p;pc=t;goto out;}
L63c577:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(44u+r4);
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6538629u,6538624u);r4=p;pc=t;goto out;}
L63c585:steps+=1;
ST(u32,4,(112u+r4),r5,6538629u);
L63c589:steps+=10;
r2=LD(u32,4,(108u+r4),6538633u);
r0=LD(u32,4,(176u+r6),6538637u);
r1=LD(u32,4,(172u+r6),6538643u);
r7=(116u+r6);
ST(u32,4,(0u+r7),r3,6538652u);
ST(u32,4,(120u+r6),r2,6538654u);
ST(u32,4,(28u+r4),r7,6538657u);
ST(u32,4,(132u+r6),r0,6538661u);
ST(u32,4,(128u+r6),r1,6538667u);
r3=16u;
L63c5b6:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6538678u);r4=p;}
{u32 t=6546288u,p=r4-4;ST(u32,4,p,6538685u,6538680u);r4=p;pc=t;goto out;}
L63c5bd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c683;
L63c5c8:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6538696u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c674;
L63c5d4:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6538708u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c69c;
L63c5dd:steps+=4;
r0=LD(u32,4,(32u+r4),6538717u);
r1=LD(u32,4,(16u+r4),6538721u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63c62c;
L63c5e9:steps+=8;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+(r0<<2));
ST(u32,4,(32u+r4),r1,6538741u);
ST(u32,4,(20u+r4),r2,6538745u);
r0=r3;
r1=r6;
if(zf)goto L63c625;
L63c603:steps+=2;
r7=r5;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6538762u,6538757u);r4=p;pc=t;goto out;}
L63c60a:steps+=6;
r5=r0;
r0=LD(u32,4,(20u+r4),6538764u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538768u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6538769u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6538770u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6538776u,6538771u);r4=p;pc=t;goto out;}
L63c618:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6538776u);r4=p;}
r0=r7;
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6538784u,6538779u);r4=p;pc=t;goto out;}
L63c620:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L63c62c;
L63c625:steps+=1;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6538794u,6538789u);r4=p;pc=t;goto out;}
L63c62a:steps+=1;
r5=r0;
L63c62c:steps+=3;
r0=LD(u32,4,(176u+r6),6538796u);
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6538809u,6538804u);r4=p;pc=t;goto out;}
L63c639:steps+=7;
ST(u32,4,(4294967280u+r3+(r5<<0)),r0,6538809u);
r1=LD(u32,4,(176u+r6),6538813u);
r2=LD(u32,4,(172u+r6),6538819u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6538825u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6538826u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538827u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6538833u,6538828u);r4=p;pc=t;goto out;}
L63c651:steps+=7;
r0=LD(u32,4,(176u+r6),6538833u);
r1=LD(u32,4,(172u+r6),6538839u);
{u32 x=LD(u32,4,(28u+r4),6538845u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6538845u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(132u+r6),r0,6538856u);
ST(u32,4,(128u+r6),r1,6538862u);
L63c674:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6538868u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c69c;
L63c67a:steps+=2;
r7=LD(u32,4,(28u+r4),6538874u);
{if(steps>=X->end){pc=6538678u;goto out_flags;}goto L63c5b6;}
L63c683:steps+=3;
r7=LD(u32,4,(140u+r6),6538883u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c692;
L63c68d:steps+=1;
{pc=6523280u;goto out_flags;}
L63c692:steps+=2;
r7=8124048u;
{pc=6523280u;goto out_flags;}
L63c69c:steps+=3;
r3=LD(u32,4,(16u+r4),6538908u);
r3=(16u+(r3<<2));
goto L63c6b0;
L63c6b0:steps+=3;
r7=LD(u32,4,(28u+r4),6538928u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6538932u);r4=p;}
{u32 t=6546288u,p=r4-4;ST(u32,4,p,6538939u,6538934u);r4=p;pc=t;goto out;}
L63c6bb:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c6c7;
L63c6c2:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6538883u;goto out_flags;}goto L63c683;}
L63c6c7:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6538951u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c778;
L63c6d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c778;
L63c6dc:steps+=4;
r0=LD(u32,4,(32u+r4),6538972u);
r1=LD(u32,4,(16u+r4),6538976u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63c72b;
L63c6e8:steps+=8;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+(r0<<2));
ST(u32,4,(32u+r4),r1,6538996u);
ST(u32,4,(20u+r4),r2,6539000u);
r0=r3;
r1=r6;
if(zf)goto L63c724;
L63c702:steps+=2;
r7=r5;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6539017u,6539012u);r4=p;pc=t;goto out;}
L63c709:steps+=6;
r5=r0;
r0=LD(u32,4,(20u+r4),6539019u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6539023u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6539024u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6539025u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6539031u,6539026u);r4=p;pc=t;goto out;}
L63c717:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6539031u);r4=p;}
r0=r7;
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6539039u,6539034u);r4=p;pc=t;goto out;}
L63c71f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L63c72b;
L63c724:steps+=1;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6539049u,6539044u);r4=p;pc=t;goto out;}
L63c729:steps+=1;
r5=r0;
L63c72b:steps+=3;
r0=LD(u32,4,(176u+r6),6539051u);
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6539064u,6539059u);r4=p;pc=t;goto out;}
L63c738:steps+=7;
ST(u32,4,(4294967280u+r3+(r5<<0)),r0,6539064u);
r1=LD(u32,4,(176u+r6),6539068u);
r2=LD(u32,4,(172u+r6),6539074u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6539080u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6539081u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6539082u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6539088u,6539083u);r4=p;pc=t;goto out;}
L63c750:steps+=8;
r0=LD(u32,4,(176u+r6),6539088u);
r1=LD(u32,4,(172u+r6),6539094u);
{u32 x=LD(u32,4,(28u+r4),6539100u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6539100u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(132u+r6),r0,6539111u);
ST(u32,4,(128u+r6),r1,6539117u);
{if(steps>=X->end){pc=6538928u;goto out_flags;}goto L63c6b0;}
L63c778:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6538928u;goto out_flags;}goto L63c6b0;}
L63c781:steps+=6;
r1=LD(u32,4,(176u+r6),6539137u);
r2=LD(u32,4,(132u+r6),6539143u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),6539151u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63c79c;
L63c798:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63c79c:steps+=5;
r3=LD(u32,4,(36u+r4),6539164u);
r0=(2u+r3+(r0<<0));
r7=8486528u;
r1=r6;
{u32 t=6534832u,p=r4-4;ST(u32,4,p,6539184u,6539179u);r4=p;pc=t;goto out;}
L63c7b0:steps+=4;
r7=LD(u32,4,(40u+r4),6539184u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 t=6534896u,p=r4-4;ST(u32,4,p,6539198u,6539193u);r4=p;pc=t;goto out;}
L63c7be:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(112u+r4),6539198u)))<<0)&255u);
r3=1u;
r7=(27u+r4);
r0=r6;
ST(u8,1,(27u+r4),((r2>>0)&255u),6539213u);
{u32 t=6534896u,p=r4-4;ST(u32,4,p,6539222u,6539217u);r4=p;pc=t;goto out;}
L63c7d6:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6539222u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,6539227u);
if(((sf^of)|zf))goto L63c823;
L63c7e5:steps+=1;
goto L63c7f0;
L63c7f0:steps+=5;
r0=LD(u32,4,(20u+r4),6539248u);
r7=LD(u32,4,(0u+r5+(r0<<2)),6539252u);
r3=LD(u32,4,(176u+r6),6539256u);
r0=r6;
{u32 t=6534896u,p=r4-4;ST(u32,4,p,6539269u,6539264u);r4=p;pc=t;goto out;}
L63c805:steps+=4;
r7=LD(u32,4,(20u+r4),6539269u);
r0=LD(u32,4,(0u+r5+(r7<<2)),6539273u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6539277u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6539283u,6539278u);r4=p;pc=t;goto out;}
L63c813:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6539289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6539293u);
if((sf^of)){if(steps>=X->end){pc=6539248u;goto out_flags;}goto L63c7f0;}
L63c823:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6539299u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c835;
L63c82a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6539306u);r4=p;}
r0=r5;
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6539314u,6539309u);r4=p;pc=t;goto out;}
L63c832:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c835:steps+=4;
r0=LD(u32,4,(132u+r6),6539317u);
r3=LD(u32,4,(176u+r6),6539323u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63c854;
L63c845:steps+=4;
r7=LD(u32,4,(172u+r6),6539333u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 t=6534896u,p=r4-4;ST(u32,4,p,6539348u,6539343u);r4=p;pc=t;goto out;}
L63c854:steps+=1;
{u32 t=6534944u,p=r4-4;ST(u32,4,p,6539353u,6539348u);r4=p;pc=t;goto out;}
L63c859:steps+=2;
r0=LD(u32,4,(28u+r4),6539353u);
{u32 t=6545856u,p=r4-4;ST(u32,4,p,6539362u,6539357u);r4=p;pc=t;goto out;}
L63c862:steps+=7;
{u32 x=LD(u32,4,r4,6539362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6539363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6539364u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6539365u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),6539366u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6539377u,6539372u);r4=p;pc=t;goto out;}
L63c871:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6539380u);r4+=4;goto out;}
L63c875:steps+=6;
r7=LD(u32,4,(28u+r4),6539381u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6539385u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6539386u);r4=p;}
r2=r7;
r0=r6;
{u32 t=6538336u,p=r4-4;ST(u32,4,p,6539396u,6539391u);r4=p;pc=t;goto out;}
L63c884:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6539396u);r4=p;}
r0=r7;
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6539404u,6539399u);r4=p;pc=t;goto out;}
L63c88c:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6539407u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6539408u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6539409u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6539410u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),6539411u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6539422u,6539417u);r4=p;pc=t;goto out;}
L63c89e:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6539425u);r4+=4;goto out;}
L63c8a2:steps+=3;
r0=8131472u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6539438u,6539433u);r4=p;pc=t;goto out;}
L63c8ae:steps+=6;
r1=LD(u32,4,(92u+r4),6539438u);
{u32 x=LD(u32,4,r4,6539442u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6539443u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6539444u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6539452u,6539447u);r4=p;pc=t;goto out;}
L63c8bc:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6539455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63c8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6539456u:goto L63c8c0;
case 6539475u:goto L63c8d3;
case 6539487u:goto L63c8df;
case 6539499u:goto L63c8eb;
case 6539512u:goto L63c8f8;
case 6539537u:goto L63c911;
case 6539551u:goto L63c91f;
default:goto out_flags;}
L63c8c0:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6539459u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6539466u);
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63c8df;
L63c8d3:steps+=3;
r0=8131536u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6539487u,6539482u);r4=p;pc=t;goto out;}
L63c8df:steps+=3;
r0=LD(u32,4,(20u+r4),6539487u);
r1=(0u+r4);
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6539499u,6539494u);r4=p;pc=t;goto out;}
L63c8eb:steps+=3;
r0=LD(u32,4,(24u+r4),6539499u);
r1=(4u+r4);
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6539512u,6539507u);r4=p;pc=t;goto out;}
L63c8f8:steps+=7;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6539515u);r4=p;}
r0=9u;
r2=8486464u;
r1=r6;
ST(u8,1,(12u+r4),((r3>>0)&255u),6539528u);
{u32 t=6534784u,p=r4-4;ST(u32,4,p,6539537u,6539532u);r4=p;pc=t;goto out;}
L63c911:steps+=4;
r1=LD(u32,4,(16u+r4),6539537u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6539551u,6539546u);r4=p;pc=t;goto out;}
L63c91f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6539554u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63c930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6539568u:goto L63c930;
case 6539613u:goto L63c95d;
case 6539625u:goto L63c969;
case 6539639u:goto L63c977;
case 6539656u:goto L63c988;
case 6539665u:goto L63c991;
case 6539706u:goto L63c9ba;
case 6539716u:goto L63c9c4;
case 6539730u:goto L63c9d2;
case 6539734u:goto L63c9d6;
case 6539744u:goto L63c9e0;
case 6539753u:goto L63c9e9;
case 6539784u:goto L63ca08;
case 6539788u:goto L63ca0c;
case 6539804u:goto L63ca1c;
case 6539817u:goto L63ca29;
case 6539830u:goto L63ca36;
case 6539843u:goto L63ca43;
case 6539875u:goto L63ca63;
case 6539890u:goto L63ca72;
case 6539898u:goto L63ca7a;
case 6539909u:goto L63ca85;
case 6539936u:goto L63caa0;
case 6539940u:goto L63caa4;
case 6539953u:goto L63cab1;
case 6539963u:goto L63cabb;
case 6539973u:goto L63cac5;
case 6539981u:goto L63cacd;
case 6539996u:goto L63cadc;
default:goto out_flags;}
L63c930:steps+=16;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6539571u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6539578u);
{u32 x=LD(u32,4,(60u+r4),6539582u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(72u+r4),6539587u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6539591u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6539592u);r4=p;}
r5=LD(u32,4,(76u+r4),6539593u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6539597u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6539598u);r4=p;}
r6=r1;
r7=r2;
ST(u32,4,(24u+r4),r5,6539603u);
ST(u32,4,(16u+r4),r0,6539607u);
if((sf^of))goto L63c969;
L63c95d:steps+=3;
r0=8131576u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6539625u,6539620u);r4=p;pc=t;goto out;}
L63c969:steps+=5;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6539629u);r4=p;}
r2=r7;
r1=r6;
{u32 t=6537888u,p=r4-4;ST(u32,4,p,6539639u,6539634u);r4=p;pc=t;goto out;}
L63c977:steps+=6;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r5;
ST(u32,4,(32u+r4),r3,6539649u);
r7=(1u+r0);
L63c988:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6539656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6539656u;goto out_flags;}goto L63c988;}
L63c991:steps+=12;
r5=LD(u32,4,(80u+r4),6539665u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6539682u);
r0=(10u+r0+(r3<<0));
ST(u32,4,(20u+r4),r0,6539690u);
r0=(0u+(r5<<2));
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6539706u,6539701u);r4=p;pc=t;goto out;}
L63c9ba:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6539710u);
if(((sf^of)|zf))goto L63ca0c;
L63c9c4:steps+=5;
r2=LD(u32,4,(16u+r4),6539716u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r0;
ST(u32,4,(40u+r4),r2,6539724u);
goto L63c9d6;
L63c9d2:steps+=1;
r2=LD(u32,4,(40u+r4),6539730u);
L63c9d6:steps+=3;
r0=LD(u32,4,(0u+r2+(r7<<0)),6539734u);
r3=(1u+r0);
r4=(0u+r4);
L63c9e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6539744u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6539744u;goto out_flags;}goto L63c9e0;}
L63c9e9:steps+=12;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(4294967295u+r5);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6539773u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6539773u);}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r7),r0,6539779u);
if((sf^of)){if(steps>=X->end){pc=6539730u;goto out_flags;}goto L63c9d2;}
L63ca08:steps+=1;
r3=LD(u32,4,(32u+r4),6539784u);
L63ca0c:steps+=4;
r0=LD(u32,4,(20u+r4),6539788u);
r7=8486472u;
r1=r6;
{u32 t=6534832u,p=r4-4;ST(u32,4,p,6539804u,6539799u);r4=p;pc=t;goto out;}
L63ca1c:steps+=4;
r5=LD(u32,4,(44u+r4),6539804u);
r7=r5;
r0=r6;
{u32 t=6534896u,p=r4-4;ST(u32,4,p,6539817u,6539812u);r4=p;pc=t;goto out;}
L63ca29:steps+=3;
r0=LD(u32,4,(68u+r4),6539817u);
r1=(48u+r4);
{u32 t=6534736u,p=r4-4;ST(u32,4,p,6539830u,6539825u);r4=p;pc=t;goto out;}
L63ca36:steps+=3;
r0=LD(u32,4,(72u+r4),6539830u);
r1=(52u+r4);
{u32 t=6534736u,p=r4-4;ST(u32,4,p,6539843u,6539838u);r4=p;pc=t;goto out;}
L63ca43:steps+=8;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(76u+r4),6539843u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(80u+r4),6539847u)))<<0)&255u);
r3=10u;
r7=(48u+r4);
r0=r6;
ST(u8,1,(56u+r4),((r1>>0)&255u),6539862u);
ST(u8,1,(57u+r4),((r2>>0)&255u),6539866u);
{u32 t=6534896u,p=r4-4;ST(u32,4,p,6539875u,6539870u);r4=p;pc=t;goto out;}
L63ca63:steps+=4;
r3=LD(u32,4,(36u+r4),6539875u);
r7=LD(u32,4,(24u+r4),6539879u);
r0=r6;
{u32 t=6534896u,p=r4-4;ST(u32,4,p,6539890u,6539885u);r4=p;pc=t;goto out;}
L63ca72:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6539890u);r4=p;}
r0=r5;
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6539898u,6539893u);r4=p;pc=t;goto out;}
L63ca7a:steps+=4;
r1=LD(u32,4,(84u+r4),6539898u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63cabb;
L63ca85:steps+=6;
r5=LD(u32,4,(16u+r4),6539909u);
r0=LD(u32,4,(28u+r4),6539913u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6539919u);
ST(u32,4,(16u+r4),r1,6539923u);
goto L63caa4;
L63caa0:steps+=1;
r0=LD(u32,4,(24u+r4),6539936u);
L63caa4:steps+=4;
r3=LD(u32,4,(0u+r0+(r5<<0)),6539940u);
r7=LD(u32,4,(0u+r5),6539943u);
r0=r6;
{u32 t=6534896u,p=r4-4;ST(u32,4,p,6539953u,6539948u);r4=p;pc=t;goto out;}
L63cab1:steps+=3;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(16u+r4),6539956u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6539956u);}
if(!zf){if(steps>=X->end){pc=6539936u;goto out_flags;}goto L63caa0;}
L63cabb:steps+=3;
r0=LD(u32,4,(28u+r4),6539963u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6539967u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6539973u,6539968u);r4=p;pc=t;goto out;}
L63cac5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6534944u,p=r4-4;ST(u32,4,p,6539981u,6539976u);r4=p;pc=t;goto out;}
L63cacd:steps+=7;
r1=LD(u32,4,(60u+r4),6539981u);
{u32 x=LD(u32,4,r4,6539985u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6539986u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6539987u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6539988u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6539996u,6539991u);r4=p;pc=t;goto out;}
L63cadc:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6539999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63cae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6540000u:goto L63cae0;
case 6540019u:goto L63caf3;
case 6540031u:goto L63caff;
case 6540043u:goto L63cb0b;
case 6540056u:goto L63cb18;
case 6540081u:goto L63cb31;
case 6540095u:goto L63cb3f;
default:goto out_flags;}
L63cae0:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6540003u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6540010u);
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63caff;
L63caf3:steps+=3;
r0=8131620u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6540031u,6540026u);r4=p;pc=t;goto out;}
L63caff:steps+=3;
r0=LD(u32,4,(20u+r4),6540031u);
r1=(0u+r4);
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6540043u,6540038u);r4=p;pc=t;goto out;}
L63cb0b:steps+=3;
r0=LD(u32,4,(24u+r4),6540043u);
r1=(4u+r4);
{u32 t=6534704u,p=r4-4;ST(u32,4,p,6540056u,6540051u);r4=p;pc=t;goto out;}
L63cb18:steps+=7;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6540059u);r4=p;}
r0=9u;
r2=8486480u;
r1=r6;
ST(u8,1,(12u+r4),((r3>>0)&255u),6540072u);
{u32 t=6534784u,p=r4-4;ST(u32,4,p,6540081u,6540076u);r4=p;pc=t;goto out;}
L63cb31:steps+=4;
r1=LD(u32,4,(16u+r4),6540081u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6540095u,6540090u);r4=p;pc=t;goto out;}
L63cb3f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6540098u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63cb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6540112u:goto L63cb50;
case 6540135u:goto L63cb67;
case 6540140u:goto L63cb6c;
case 6540147u:goto L63cb73;
case 6540151u:goto L63cb77;
case 6540157u:goto L63cb7d;
case 6540164u:goto L63cb84;
case 6540176u:goto L63cb90;
case 6540231u:goto L63cbc7;
case 6540246u:goto L63cbd6;
case 6540250u:goto L63cbda;
case 6540262u:goto L63cbe6;
case 6540274u:goto L63cbf2;
default:goto out_flags;}
L63cb50:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6540115u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6540122u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6540126u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6540127u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(12u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63cbda;
L63cb67:steps+=2;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63cbda;
L63cb6c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6540140u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(31u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63cbda;
L63cb73:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63cbda;
L63cb77:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6540151u),y=(23u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63cbda;
L63cb7d:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(6u+r6),6540157u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(60u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63cbda;
L63cb84:steps+=3;
r0=LD(u16,2,(0u+r6),6540164u);
r1=(8u+r4);
{u32 t=6534768u,p=r4-4;ST(u32,4,p,6540176u,6540171u);r4=p;pc=t;goto out;}
L63cb90:steps+=15;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6540176u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(6u+r6),6540179u)))<<0)&255u);
ST(u8,1,(11u+r4),((r0>>0)&255u),6540182u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r6),6540186u)))<<0)&255u);
ST(u8,1,(12u+r4),((r0>>0)&255u),6540189u);
r0=LD(u8,1,(5u+r6),6540193u);
r2=(8u+r4);
ST(u8,1,(13u+r4),((r0>>0)&255u),6540201u);
ST(u8,1,(14u+r4),((r1>>0)&255u),6540205u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6540209u);r4=p;}
r0=7u;
r2=8486512u;
r1=r7;
ST(u8,1,(14u+r4),((r3>>0)&255u),6540222u);
{u32 t=6534784u,p=r4-4;ST(u32,4,p,6540231u,6540226u);r4=p;pc=t;goto out;}
L63cbc7:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6540234u);r4+=4;r3=x;}
r1=LD(u32,4,(12u+r4),6540235u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6540246u,6540241u);r4=p;pc=t;goto out;}
L63cbd6:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6540249u);r4+=4;goto out;}
L63cbda:steps+=3;
r0=8131660u;
r2=r7;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6540262u,6540257u);r4=p;pc=t;goto out;}
L63cbe6:steps+=4;
r1=LD(u32,4,(16u+r4),6540262u);
{u32 x=LD(u32,4,r4,6540266u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6540274u,6540269u);r4=p;pc=t;goto out;}
L63cbf2:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6540277u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63cc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6540288u:goto L63cc00;
case 6540331u:goto L63cc2b;
case 6540349u:goto L63cc3d;
case 6540365u:goto L63cc4d;
case 6540374u:goto L63cc56;
case 6540387u:goto L63cc63;
case 6540396u:goto L63cc6c;
case 6540411u:goto L63cc7b;
case 6540423u:goto L63cc87;
case 6540439u:goto L63cc97;
case 6540448u:goto L63cca0;
case 6540457u:goto L63cca9;
case 6540473u:goto L63ccb9;
case 6540482u:goto L63ccc2;
case 6540491u:goto L63cccb;
case 6540507u:goto L63ccdb;
case 6540516u:goto L63cce4;
case 6540526u:goto L63ccee;
case 6540532u:goto L63ccf4;
case 6540598u:goto L63cd36;
case 6540624u:goto L63cd50;
case 6540648u:goto L63cd68;
default:goto out_flags;}
L63cc00:steps+=11;
r0=LD(u8,1,(296u+r6),6540288u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6540295u);r4=p;}
r7=LD(u8,1,(299u+r6),6540296u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(200u+r6),6540306u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6540331u,6540326u);r4=p;pc=t;goto out;}
L63cc2b:steps+=4;
ST(u32,4,(236u+r6),r0,6540331u);
ST(u8,1,(0u+r0),0u,6540337u);
{u32 x=LD(u8,1,(293u+r6),6540340u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63cc56;
L63cc3d:steps+=4;
r0=LD(u32,4,(216u+r6),6540349u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6540365u,6540360u);r4=p;pc=t;goto out;}
L63cc4d:steps+=2;
ST(u32,4,(240u+r6),r0,6540365u);
ST(u8,1,(0u+r0),1u,6540371u);
L63cc56:steps+=2;
{u32 x=LD(u8,1,(293u+r6),6540374u),y=(224u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63cce4;
L63cc63:steps+=3;
r0=r7;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6540396u,6540391u);r4=p;pc=t;goto out;}
L63cc6c:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6540396u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6540397u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6540399u);r4=p;}
ST(u32,4,(232u+r6),r0,6540400u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6540411u,6540406u);r4=p;pc=t;goto out;}
L63cc7b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(293u+r6),6540414u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63cca0;
L63cc87:steps+=4;
r0=LD(u32,4,(216u+r6),6540423u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6540439u,6540434u);r4=p;pc=t;goto out;}
L63cc97:steps+=2;
ST(u32,4,(244u+r6),r0,6540439u);
ST(u8,1,(0u+r0),2u,6540445u);
L63cca0:steps+=2;
{u32 x=LD(u8,1,(293u+r6),6540448u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ccc2;
L63cca9:steps+=4;
r0=LD(u32,4,(216u+r6),6540457u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6540473u,6540468u);r4=p;pc=t;goto out;}
L63ccb9:steps+=2;
ST(u32,4,(248u+r6),r0,6540473u);
ST(u8,1,(0u+r0),3u,6540479u);
L63ccc2:steps+=2;
{u32 x=LD(u8,1,(293u+r6),6540482u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63cce4;
L63cccb:steps+=4;
r0=LD(u32,4,(216u+r6),6540491u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6540507u,6540502u);r4=p;pc=t;goto out;}
L63ccdb:steps+=2;
ST(u32,4,(252u+r6),r0,6540507u);
ST(u8,1,(0u+r0),4u,6540513u);
L63cce4:steps+=3;
{u32 x=LD(u8,1,(291u+r6),6540516u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6540523u);r4+=4;r7=x;}
if(zf)goto L63cd50;
L63ccee:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6540526u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63cd36;
L63ccf4:steps+=15;
r1=LD(u32,4,(8486620u),6540532u);
r2=LD(u32,4,(204u+r6),6540538u);
{u32 x=r2,y=(LD(u32,4,(8486592u),6540544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r2+(r1<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6540556u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6540556u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(208u+r6),r0,6540560u);
r0=LD(u32,4,(200u+r6),6540566u);
{u32 x=r0,y=(LD(u32,4,(8486536u),6540572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8486564u),6540578u);
r0=(4294967295u+r0+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6540588u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6540588u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(212u+r6),r0,6540590u);
goto L63cd68;
L63cd36:steps+=5;
r1=LD(u32,4,(204u+r6),6540598u);
r2=LD(u32,4,(200u+r6),6540604u);
ST(u32,4,(208u+r6),r1,6540610u);
ST(u32,4,(212u+r6),r2,6540616u);
goto L63cd68;
L63cd50:steps+=4;
r0=LD(u32,4,(204u+r6),6540624u);
r1=LD(u32,4,(200u+r6),6540630u);
ST(u32,4,(208u+r6),r0,6540636u);
ST(u32,4,(212u+r6),r1,6540642u);
L63cd68:steps+=5;
r2=LD(u32,4,(176u+r6),6540648u);
r0=LD(u32,4,(172u+r6),6540654u);
ST(u32,4,(132u+r6),r2,6540660u);
ST(u32,4,(128u+r6),r0,6540666u);
{pc=LD(u32,4,r4,6540672u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63cd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6540688u:goto L63cd90;
case 6540716u:goto L63cdac;
case 6540731u:goto L63cdbb;
case 6540747u:goto L63cdcb;
case 6540768u:goto L63cde0;
case 6540790u:goto L63cdf6;
case 6540872u:goto L63ce48;
case 6540876u:goto L63ce4c;
case 6540881u:goto L63ce51;
case 6540891u:goto L63ce5b;
case 6540933u:goto L63ce85;
case 6540936u:goto L63ce88;
case 6540938u:goto L63ce8a;
case 6540940u:goto L63ce8c;
case 6540944u:goto L63ce90;
case 6540951u:goto L63ce97;
case 6540958u:goto L63ce9e;
case 6540963u:goto L63cea3;
case 6540972u:goto L63ceac;
case 6540976u:goto L63ceb0;
case 6540994u:goto L63cec2;
case 6541023u:goto L63cedf;
case 6541028u:goto L63cee4;
case 6541044u:goto L63cef4;
case 6541058u:goto L63cf02;
case 6541061u:goto L63cf05;
case 6541071u:goto L63cf0f;
case 6541081u:goto L63cf19;
case 6541086u:goto L63cf1e;
default:goto out_flags;}
L63cd90:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6540688u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(228u+r6),6540691u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(228u+r6),z,6540691u);}
r0=LD(u32,4,(228u+r6),6540698u);
{u32 x=r0,y=(LD(u32,4,(208u+r6),6540704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63ce8a;
L63cdac:steps+=4;
{u32 x=LD(u8,1,(291u+r6),6540716u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6540723u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6540724u);r4=p;}
if(zf)goto L63ce8c;
L63cdbb:steps+=3;
{u32 x=LD(u8,1,(112u+r6),6540731u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(228u+r6),0u,6540735u);
if(zf)goto L63cde0;
L63cdcb:steps+=3;
{u32 x=LD(u8,1,(292u+r6),6540747u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(292u+r6),z,6540747u);}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(292u+r6),6540754u)))<<0)&255u);
goto L63ce4c;
L63cde0:steps+=4;
{u32 x=LD(u8,1,(292u+r6),6540768u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(292u+r6),z,6540768u);}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(292u+r6),6540775u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(7u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63ce8c;
L63cdf6:steps+=19;
r0=LD(u32,4,(200u+r6),6540790u);
r1=((r3>>0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(8486536u+r1+(r1<<0)),6540801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(8486564u+r1+(r1<<0)),6540808u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r0+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6540823u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6540823u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(204u+r6),6540825u);
ST(u32,4,(212u+r6),r0,6540831u);
{u32 x=r2,y=(LD(u32,4,(8486592u+r1),6540837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(8486620u+r1),6540843u);
r0=(4294967295u+r2+(r7<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6540855u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6540855u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(212u+r6),6540857u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r6),r0,6540864u);
if(zf){if(steps>=X->end){pc=6540768u;goto out_flags;}goto L63cde0;}
L63ce48:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6540768u;goto out_flags;}goto L63cde0;}
L63ce4c:steps+=2;
{u32 x=((r3>>0)&255u),y=(7u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63ce8c;
L63ce51:steps+=3;
r0=LD(u32,4,(232u+r6),6540881u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ce88;
L63ce5b:steps+=11;
r1=LD(u8,1,(299u+r6),6540891u);
r2=LD(u8,1,(296u+r6),6540898u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(200u+r6),6540908u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6540924u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6540925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6540927u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6540933u,6540928u);r4=p;pc=t;goto out;}
L63ce85:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63ce88:steps+=2;
{u32 x=LD(u32,4,r4,6540936u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6540937u);r4+=4;r3=x;}
L63ce8a:steps+=2;
{u32 x=LD(u32,4,r4,6540938u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6540939u);r4+=4;goto out;}
L63ce8c:steps+=2;
r7=(116u+r6);

L63ce90:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6540944u);r4=p;}
{u32 t=6546288u,p=r4-4;ST(u32,4,p,6540951u,6540946u);r4=p;pc=t;goto out;}
L63ce97:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63cea3;
L63ce9e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63cf0f;
L63cea3:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6540963u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63cedf;
L63ceac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63cedf;
L63ceb0:steps+=4;
r0=LD(u32,4,(176u+r6),6540976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6540982u);r4=p;}
r0=LD(u32,4,(172u+r6),6540983u);
{u32 t=6535968u,p=r4-4;ST(u32,4,p,6540994u,6540989u);r4=p;pc=t;goto out;}
L63cec2:steps+=6;
r1=LD(u32,4,(172u+r6),6540994u);
r2=LD(u32,4,(176u+r6),6541000u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(128u+r6),r1,6541009u);
ST(u32,4,(132u+r6),r2,6541015u);
{if(steps>=X->end){pc=6540944u;goto out_flags;}goto L63ce90;}
L63cedf:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6540944u;goto out_flags;}goto L63ce90;}
L63cee4:steps+=4;
r1=LD(u32,4,(132u+r6),6541028u);
r0=LD(u32,4,(176u+r6),6541034u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63cf05;
L63cef4:steps+=4;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541046u);r4=p;}
r0=LD(u32,4,(172u+r6),6541047u);
{u32 t=6535968u,p=r4-4;ST(u32,4,p,6541058u,6541053u);r4=p;pc=t;goto out;}
L63cf02:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63cf05:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,6541063u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6541064u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6541065u);r4+=4;r6=x;}
{pc=6545856u;goto out_flags;}
L63cf0f:steps+=3;
r7=LD(u32,4,(140u+r6),6541071u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63cf1e;
L63cf19:steps+=1;
{pc=6523280u;goto out_flags;}
L63cf1e:steps+=2;
r7=8124048u;
{pc=6523280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63cf30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6541104u:goto L63cf30;
case 6541126u:goto L63cf46;
case 6541143u:goto L63cf57;
case 6541152u:goto L63cf60;
case 6541157u:goto L63cf65;
case 6541197u:goto L63cf8d;
case 6541200u:goto L63cf90;
case 6541213u:goto L63cf9d;
case 6541225u:goto L63cfa9;
case 6541236u:goto L63cfb4;
case 6541254u:goto L63cfc6;
case 6541259u:goto L63cfcb;
case 6541297u:goto L63cff1;
case 6541336u:goto L63d018;
case 6541358u:goto L63d02e;
case 6541361u:goto L63d031;
case 6541373u:goto L63d03d;
case 6541381u:goto L63d045;
case 6541419u:goto L63d06b;
case 6541424u:goto L63d070;
case 6541462u:goto L63d096;
case 6541484u:goto L63d0ac;
case 6541487u:goto L63d0af;
case 6541499u:goto L63d0bb;
case 6541512u:goto L63d0c8;
case 6541520u:goto L63d0d0;
case 6541554u:goto L63d0f2;
case 6541590u:goto L63d116;
case 6541612u:goto L63d12c;
case 6541615u:goto L63d12f;
case 6541627u:goto L63d13b;
case 6541630u:goto L63d13e;
case 6541636u:goto L63d144;
case 6541642u:goto L63d14a;
case 6541684u:goto L63d174;
default:goto out_flags;}
L63cf30:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6541110u);r4=p;}
r3=LD(u32,4,(20u+r4),6541111u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6541115u);r4=p;}
r5=LD(u32,4,(28u+r4),6541116u);
if(!(sf^of))goto L63d174;
L63cf46:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6541126u);r4=p;}
r6=LD(u8,1,(11u+r3),6541127u);
r1=r6;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6541136u);r4=p;}
if(zf)goto L63d0d0;
L63cf57:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L63d045;
L63cf60:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L63cfcb;
L63cf65:steps+=10;
r2=LD(u32,4,(0u+r3),6541157u);
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(16u+r4),r6,6541162u);
r6=(0u+(r0<<2));
r7=LD(u32,4,(8486536u+r6),6541173u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
ST(u32,4,(24u+r4),r2,6541183u);
ST(u32,4,(20u+r4),r1,6541187u);
if(!cf)goto L63d14a;
L63cf8d:steps+=1;
r1=(0u+r1);
L63cf90:steps+=5;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),6541202u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63cfb4;
L63cf9d:steps+=5;
r2=LD(u32,4,(16u+r4),6541213u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6541217u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541218u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6541219u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6541225u,6541220u);r4=p;pc=t;goto out;}
L63cfa9:steps+=3;
r1=LD(u32,4,(32u+r4),6541225u);
r2=LD(u32,4,(36u+r4),6541229u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63cfb4:steps+=5;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6541236u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(LD(u32,4,(8486564u+r6),6541240u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r1,6541246u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6541200u;goto out_flags;}goto L63cf90;}
L63cfc6:steps+=1;
goto L63d14a;
L63cfcb:steps+=9;
r1=LD(u32,4,(0u+r3),6541259u);
r6=(0u+(r0<<2));
r0=LD(u32,4,(8486536u+r6),6541268u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6541278u);
ST(u32,4,(16u+r4),r5,6541282u);
r7=4u;
if(!cf)goto L63d14a;
L63cff1:steps+=16;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r1=4u;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r3=r0;
{u32 k=(1u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r3=LD(u8,1,(0u+r3+(r5<<0)),6541317u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r7;
{u32 x=r3,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d02e;
L63d018:steps+=7;
r1=LD(u32,4,(16u+r4),6541336u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6541340u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=4u;
ST(u32,4,(16u+r4),r1,6541350u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L63d031;
L63d02e:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L63d031:steps+=3;
{u32 x=r0,y=(LD(u32,4,(8486564u+r6),6541361u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6541367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6541297u;goto out_flags;}goto L63cff1;}
L63d03d:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L63d13e;
L63d045:steps+=9;
r1=LD(u32,4,(0u+r3),6541381u);
r6=(0u+(r0<<2));
r0=LD(u32,4,(8486536u+r6),6541390u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6541400u);
ST(u32,4,(16u+r4),r5,6541404u);
r7=6u;
if(!cf)goto L63d14a;
L63d06b:steps+=1;
goto L63d070;
L63d070:steps+=15;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r1=3u;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r3=r0;
{u32 k=(2u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r3=LD(u8,1,(0u+r3+(r5<<0)),6541441u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r7;
{u32 x=r3,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d0ac;
L63d096:steps+=7;
r1=LD(u32,4,(16u+r4),6541462u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6541466u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=6u;
ST(u32,4,(16u+r4),r1,6541476u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L63d0af;
L63d0ac:steps+=1;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L63d0af:steps+=3;
{u32 x=r0,y=(LD(u32,4,(8486564u+r6),6541487u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6541493u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6541424u;goto out_flags;}goto L63d070;}
L63d0bb:steps+=3;
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(32u+r4),6541502u);
if(zf)goto L63d14a;
L63d0c8:steps+=3;
r1=LD(u32,4,(16u+r4),6541512u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6541516u);
goto L63d14a;
L63d0d0:steps+=9;
r1=LD(u32,4,(0u+r3),6541520u);
r6=(0u+(r0<<2));
r0=LD(u32,4,(8486536u+r6),6541529u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6541539u);
ST(u32,4,(16u+r4),r5,6541543u);
r7=7u;
if(!cf)goto L63d14a;
L63d0f2:steps+=14;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r1=7u;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r3=r0;
{u32 k=(3u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r3=LD(u8,1,(0u+r3+(r5<<0)),6541571u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r7;
{u32 x=r3,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d12c;
L63d116:steps+=7;
r1=LD(u32,4,(16u+r4),6541590u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6541594u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=7u;
ST(u32,4,(16u+r4),r1,6541604u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L63d12f;
L63d12c:steps+=1;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L63d12f:steps+=3;
{u32 x=r0,y=(LD(u32,4,(8486564u+r6),6541615u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6541621u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6541554u;goto out_flags;}goto L63d0f2;}
L63d13b:steps+=1;
{u32 x=r7,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L63d13e:steps+=2;
r3=LD(u32,4,(32u+r4),6541630u);
if(zf)goto L63d14a;
L63d144:steps+=2;
r0=LD(u32,4,(16u+r4),6541636u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6541640u);
L63d14a:steps+=14;
r1=LD(u32,4,(8486564u+r6),6541642u);
r2=LD(u32,4,(0u+r3),6541648u);
{u32 x=r2,y=(LD(u32,4,(8486536u+r6),6541650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6541656u);r4+=4;r7=x;}
r0=(4294967295u+r2+(r1<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6541663u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6541663u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(11u+r3),6541665u);
{u32 x=LD(u32,4,r4,6541669u);r4+=4;r6=x;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(0u+r3),r0,6541679u);
ST(u32,4,(4u+r3),r1,6541681u);
L63d174:steps+=4;
{u32 x=LD(u32,4,r4,6541684u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6541685u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6541689u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63d180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6541696u:goto L63d180;
case 6541802u:goto L63d1ea;
case 6541811u:goto L63d1f3;
case 6541819u:goto L63d1fb;
case 6541824u:goto L63d200;
case 6541841u:goto L63d211;
case 6541845u:goto L63d215;
case 6541852u:goto L63d21c;
case 6541861u:goto L63d225;
case 6541870u:goto L63d22e;
case 6541891u:goto L63d243;
case 6541903u:goto L63d24f;
case 6541931u:goto L63d26b;
case 6541940u:goto L63d274;
case 6541965u:goto L63d28d;
case 6541972u:goto L63d294;
case 6541983u:goto L63d29f;
case 6541991u:goto L63d2a7;
case 6542000u:goto L63d2b0;
case 6542028u:goto L63d2cc;
case 6542034u:goto L63d2d2;
case 6542049u:goto L63d2e1;
case 6542055u:goto L63d2e7;
case 6542064u:goto L63d2f0;
case 6542084u:goto L63d304;
case 6542094u:goto L63d30e;
case 6542105u:goto L63d319;
case 6542128u:goto L63d330;
case 6542152u:goto L63d348;
case 6542160u:goto L63d350;
case 6542166u:goto L63d356;
case 6542198u:goto L63d376;
case 6542207u:goto L63d37f;
case 6542236u:goto L63d39c;
case 6542249u:goto L63d3a9;
case 6542258u:goto L63d3b2;
case 6542281u:goto L63d3c9;
case 6542301u:goto L63d3dd;
case 6542304u:goto L63d3e0;
case 6542316u:goto L63d3ec;
case 6542344u:goto L63d408;
case 6542353u:goto L63d411;
case 6542378u:goto L63d42a;
case 6542388u:goto L63d434;
case 6542403u:goto L63d443;
case 6542441u:goto L63d469;
case 6542448u:goto L63d470;
case 6542463u:goto L63d47f;
case 6542467u:goto L63d483;
case 6542474u:goto L63d48a;
case 6542487u:goto L63d497;
case 6542491u:goto L63d49b;
case 6542504u:goto L63d4a8;
case 6542521u:goto L63d4b9;
case 6542525u:goto L63d4bd;
case 6542532u:goto L63d4c4;
case 6542540u:goto L63d4cc;
case 6542569u:goto L63d4e9;
case 6542578u:goto L63d4f2;
case 6542600u:goto L63d508;
case 6542608u:goto L63d510;
case 6542614u:goto L63d516;
case 6542642u:goto L63d532;
case 6542651u:goto L63d53b;
case 6542676u:goto L63d554;
case 6542683u:goto L63d55b;
case 6542696u:goto L63d568;
case 6542702u:goto L63d56e;
case 6542716u:goto L63d57c;
case 6542727u:goto L63d587;
case 6542751u:goto L63d59f;
case 6542759u:goto L63d5a7;
case 6542781u:goto L63d5bd;
case 6542791u:goto L63d5c7;
case 6542802u:goto L63d5d2;
case 6542829u:goto L63d5ed;
case 6542849u:goto L63d601;
case 6542861u:goto L63d60d;
case 6542889u:goto L63d629;
case 6542896u:goto L63d630;
case 6542925u:goto L63d64d;
case 6542938u:goto L63d65a;
case 6542953u:goto L63d669;
case 6542991u:goto L63d68f;
case 6542995u:goto L63d693;
case 6543019u:goto L63d6ab;
case 6543023u:goto L63d6af;
case 6543030u:goto L63d6b6;
case 6543038u:goto L63d6be;
case 6543055u:goto L63d6cf;
case 6543068u:goto L63d6dc;
case 6543090u:goto L63d6f2;
case 6543096u:goto L63d6f8;
case 6543102u:goto L63d6fe;
case 6543130u:goto L63d71a;
case 6543139u:goto L63d723;
case 6543164u:goto L63d73c;
case 6543171u:goto L63d743;
case 6543184u:goto L63d750;
case 6543190u:goto L63d756;
case 6543204u:goto L63d764;
case 6543215u:goto L63d76f;
case 6543250u:goto L63d792;
case 6543264u:goto L63d7a0;
case 6543290u:goto L63d7ba;
case 6543294u:goto L63d7be;
case 6543300u:goto L63d7c4;
case 6543312u:goto L63d7d0;
case 6543351u:goto L63d7f7;
case 6543361u:goto L63d801;
case 6543372u:goto L63d80c;
case 6543399u:goto L63d827;
case 6543419u:goto L63d83b;
case 6543424u:goto L63d840;
case 6543436u:goto L63d84c;
case 6543464u:goto L63d868;
case 6543473u:goto L63d871;
case 6543502u:goto L63d88e;
case 6543515u:goto L63d89b;
case 6543530u:goto L63d8aa;
case 6543571u:goto L63d8d3;
case 6543584u:goto L63d8e0;
case 6543613u:goto L63d8fd;
case 6543617u:goto L63d901;
case 6543624u:goto L63d908;
case 6543635u:goto L63d913;
case 6543645u:goto L63d91d;
case 6543648u:goto L63d920;
case 6543692u:goto L63d94c;
case 6543696u:goto L63d950;
case 6543703u:goto L63d957;
case 6543719u:goto L63d967;
case 6543736u:goto L63d978;
case 6543745u:goto L63d981;
case 6543769u:goto L63d999;
case 6543776u:goto L63d9a0;
case 6543782u:goto L63d9a6;
case 6543810u:goto L63d9c2;
case 6543819u:goto L63d9cb;
case 6543844u:goto L63d9e4;
case 6543854u:goto L63d9ee;
case 6543869u:goto L63d9fd;
case 6543879u:goto L63da07;
case 6543893u:goto L63da15;
case 6543904u:goto L63da20;
case 6543950u:goto L63da4e;
case 6543958u:goto L63da56;
case 6543979u:goto L63da6b;
case 6543983u:goto L63da6f;
case 6543999u:goto L63da7f;
case 6544017u:goto L63da91;
case 6544021u:goto L63da95;
case 6544054u:goto L63dab6;
case 6544064u:goto L63dac0;
case 6544068u:goto L63dac4;
case 6544074u:goto L63daca;
case 6544076u:goto L63dacc;
case 6544080u:goto L63dad0;
case 6544082u:goto L63dad2;
case 6544090u:goto L63dada;
case 6544094u:goto L63dade;
case 6544100u:goto L63dae4;
case 6544104u:goto L63dae8;
case 6544108u:goto L63daec;
case 6544135u:goto L63db07;
case 6544144u:goto L63db10;
case 6544159u:goto L63db1f;
case 6544210u:goto L63db52;
case 6544224u:goto L63db60;
case 6544250u:goto L63db7a;
case 6544254u:goto L63db7e;
case 6544261u:goto L63db85;
case 6544270u:goto L63db8e;
case 6544278u:goto L63db96;
case 6544296u:goto L63dba8;
case 6544308u:goto L63dbb4;
case 6544320u:goto L63dbc0;
case 6544358u:goto L63dbe6;
case 6544368u:goto L63dbf0;
case 6544372u:goto L63dbf4;
case 6544378u:goto L63dbfa;
case 6544380u:goto L63dbfc;
case 6544384u:goto L63dc00;
case 6544386u:goto L63dc02;
case 6544394u:goto L63dc0a;
case 6544398u:goto L63dc0e;
case 6544402u:goto L63dc12;
case 6544406u:goto L63dc16;
case 6544410u:goto L63dc1a;
case 6544440u:goto L63dc38;
case 6544444u:goto L63dc3c;
case 6544451u:goto L63dc43;
case 6544467u:goto L63dc53;
case 6544488u:goto L63dc68;
case 6544497u:goto L63dc71;
case 6544521u:goto L63dc89;
case 6544528u:goto L63dc90;
case 6544540u:goto L63dc9c;
case 6544568u:goto L63dcb8;
case 6544575u:goto L63dcbf;
case 6544600u:goto L63dcd8;
case 6544607u:goto L63dcdf;
case 6544620u:goto L63dcec;
case 6544626u:goto L63dcf2;
case 6544636u:goto L63dcfc;
case 6544647u:goto L63dd07;
case 6544656u:goto L63dd10;
case 6544667u:goto L63dd1b;
case 6544672u:goto L63dd20;
case 6544695u:goto L63dd37;
case 6544710u:goto L63dd46;
default:goto out_flags;}
L63d180:steps+=29;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(56u+r4),6541699u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6541703u);r4=p;}
r3=LD(u32,4,(56u+r4),6541704u);
r2=LD(u8,1,(505u+r3),6541708u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(293u+r3),6541715u)))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6541721u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6541722u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6541723u);r4=p;}
r7=LD(u32,4,(4u+r0),6541724u);
r0=LD(u8,1,(11u+r0),6541727u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r2,6541734u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
r0=LD(u32,4,(232u+r3),6541746u);
{u32 k=(3u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,6541758u);
r0=LD(u32,4,(236u+r3),6541762u);
ST(u8,1,(19u+r4),((r1>>0)&255u),6541768u);
ST(u32,4,(24u+r4),r7,6541772u);
ST(u32,4,(40u+r4),r5,6541776u);
ST(u32,4,(36u+r4),r0,6541780u);
ST(u32,4,(32u+r4),r0,6541784u);
ST(u32,4,(28u+r4),2147483647u,6541788u);
if(zf)goto L63d2a7;
L63d1ea:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63d2a7;
L63d1f3:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63d225;
L63d1fb:steps+=1;
goto L63d200;
L63d200:steps+=4;
r1=LD(u32,4,(36u+r4),6541824u);
r6=LD(u8,1,(1u+r1+(r2<<0)),6541828u);
{u32 x=r6,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63d215;
L63d211:steps+=2;
r1=r6;
goto L63d21c;
L63d215:steps+=2;
r1=256u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L63d21c:steps+=4;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6541824u;goto out_flags;}goto L63d200;}
L63d225:steps+=2;
{u32 x=LD(u8,1,(504u+r3),6541861u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d29f;
L63d22e:steps+=7;
r6=((r0>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),6541883u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(((sf^of)|zf))goto L63d274;
L63d243:steps+=3;
r0=LD(u32,4,(508u+r3),6541891u);
{u32 x=LD(u8,1,(0u+r0+(r1<<0)),6541897u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d26b;
L63d24f:steps+=9;
r0=LD(u32,4,(512u+r3),6541903u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6541909u);
r7=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r7;
r2=r0;
L63d26b:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6541934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6541891u;goto out_flags;}goto L63d243;}
L63d274:steps+=7;
r1=LD(u32,4,(520u+r3),6541940u);
r0=LD(u16,2,(0u+r1),6541946u);
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63d294;
L63d28d:steps+=2;
r0=2147483647u;
goto L63d29f;
L63d294:steps+=4;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63d29f:steps+=2;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(19u+r4),6541983u)))<<0)&255u);
ST(u32,4,(28u+r4),r0,6541987u);
L63d2a7:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d3a9;
L63d2b0:steps+=9;
r6=LD(u32,4,(36u+r4),6542000u);
r0=LD(u32,4,(240u+r3),6542004u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r7,6542020u);
r1=r6;
if((cf|zf))goto L63d2e1;
L63d2cc:steps+=2;
r7=r5;
ST(u32,4,(72u+r4),r7,6542030u);
L63d2d2:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6542034u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6542036u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6542034u;goto out_flags;}goto L63d2d2;}
L63d2e1:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r4),6542049u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63d304;
L63d2e7:steps+=3;
r7=LD(u32,4,(24u+r4),6542055u);
{u32 x=r7,y=(LD(u32,4,(72u+r4),6542059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}

L63d2f0:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6542064u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r6),6542066u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6542071u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6542064u;goto out_flags;}goto L63d2f0;}
L63d304:steps+=2;
r0=LD(u32,4,(240u+r3),6542084u);
ST(u32,4,(32u+r4),r0,6542090u);
L63d30e:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6542094u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63d764;
L63d319:steps+=5;
r1=LD(u32,4,(28u+r4),6542105u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(504u+r3),6542111u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r1,6542118u);
if(!zf)goto L63d669;
L63d330:steps+=7;
r6=((r1>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),6542142u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r6,6542146u);
if(((sf^of)|zf))goto L63d37f;
L63d348:steps+=2;
r5=LD(u32,4,(508u+r3),6542152u);
r7=r7;
L63d350:steps+=2;
{u32 x=LD(u8,1,(0u+r2+(r5<<0)),6542160u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d376;
L63d356:steps+=9;
r0=LD(u32,4,(516u+r3),6542166u);
r0=LD(u16,2,(0u+r0+(r2<<1)),6542172u);
r6=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(72u+r4),6542181u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(72u+r4),r6,6542192u);
r1=r0;
L63d376:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),6542201u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6542160u;goto out_flags;}goto L63d350;}
L63d37f:steps+=7;
r2=LD(u32,4,(524u+r3),6542207u);
r2=LD(u16,2,(4u+r2),6542213u);
r0=r2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63d65a;
L63d39c:steps+=2;
ST(u32,4,(72u+r4),2147483647u,6542236u);
goto L63d669;
L63d3a9:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63d57c;
L63d3b2:steps+=5;
r1=LD(u32,4,(28u+r4),6542258u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(504u+r3),6542264u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r1,6542271u);
if(!zf)goto L63d443;
L63d3c9:steps+=6;
r6=((r1>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),6542295u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63d411;
L63d3dd:steps+=1;
r1=(0u+r1);
L63d3e0:steps+=3;
r0=LD(u32,4,(508u+r3),6542304u);
{u32 x=LD(u8,1,(0u+r0+(r2<<0)),6542310u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d408;
L63d3ec:steps+=9;
r0=LD(u32,4,(516u+r3),6542316u);
r0=LD(u16,2,(0u+r0+(r2<<1)),6542322u);
r5=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r5;
r1=r0;
L63d408:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),6542347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6542304u;goto out_flags;}goto L63d3e0;}
L63d411:steps+=7;
r2=LD(u32,4,(524u+r3),6542353u);
r2=LD(u16,2,(2u+r2),6542359u);
r0=r2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63d434;
L63d42a:steps+=2;
ST(u32,4,(56u+r4),2147483647u,6542378u);
goto L63d443;
L63d434:steps+=5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(56u+r4),r2,6542399u);
L63d443:steps+=10;
r5=LD(u32,4,(36u+r4),6542403u);
r1=LD(u32,4,(240u+r3),6542407u);
r0=LD(u32,4,(40u+r4),6542413u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),0u,6542425u);
ST(u32,4,(52u+r4),r5,6542433u);
r2=r5;
if((cf|zf))goto L63d49b;
L63d469:steps+=3;
r5=r0;
ST(u32,4,(48u+r4),r0,6542443u);

L63d470:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6542448u)))<<0)&255u);
r6=((r0>>0)&255u);
{u32 x=r6,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6542459u);
if(!(sf^of))goto L63d483;
L63d47f:steps+=2;
r0=r6;
goto L63d48a;
L63d483:steps+=2;
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63d48a:steps+=5;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6542448u;goto out_flags;}goto L63d470;}
L63d497:steps+=1;
r5=LD(u32,4,(52u+r4),6542487u);
L63d49b:steps+=4;
r0=LD(u32,4,(48u+r4),6542491u);
r6=LD(u32,4,(72u+r4),6542495u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6542499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63d4e9;
L63d4a8:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6542504u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r5),6542506u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6542509u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63d4bd;
L63d4b9:steps+=2;
r6=r0;
goto L63d4c4;
L63d4bd:steps+=2;
r6=256u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63d4c4:steps+=3;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(56u+r4),6542534u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63d4e9;
L63d4cc:steps+=9;
r0=LD(u32,4,(48u+r4),6542540u);
r6=LD(u32,4,(72u+r4),6542544u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6542560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6542563u);
if(cf){if(steps>=X->end){pc=6542504u;goto out_flags;}goto L63d4a8;}
L63d4e9:steps+=2;
{u32 x=LD(u8,1,(504u+r3),6542569u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d568;
L63d4f2:steps+=7;
r6=((r7>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),6542592u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(((sf^of)|zf))goto L63d53b;
L63d508:steps+=2;
r7=LD(u32,4,(508u+r3),6542600u);
r7=r7;
L63d510:steps+=2;
{u32 x=LD(u8,1,(0u+r7+(r1<<0)),6542608u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d532;
L63d516:steps+=9;
r0=LD(u32,4,(516u+r3),6542614u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6542620u);
r5=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r5;
r2=r0;
L63d532:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6542645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6542608u;goto out_flags;}goto L63d510;}
L63d53b:steps+=7;
r1=LD(u32,4,(524u+r3),6542651u);
r1=LD(u16,2,(2u+r1),6542657u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63d55b;
L63d554:steps+=2;
r7=2147483647u;
goto L63d568;
L63d55b:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
L63d568:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),6542696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63d57c;
L63d56e:steps+=3;
r2=LD(u32,4,(240u+r3),6542702u);
ST(u32,4,(28u+r4),r7,6542708u);
ST(u32,4,(32u+r4),r2,6542712u);
L63d57c:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6542716u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6542094u;goto out_flags;}goto L63d30e;}
L63d587:steps+=7;
r0=LD(u32,4,(244u+r3),6542727u);
r2=LD(u32,4,(36u+r4),6542733u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),6542742u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(1u+r2);
if((cf|zf))goto L63d5bd;
L63d59f:steps+=3;
r6=r7;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(44u+r4),6542755u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63d5a7:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r7<<0)),6542759u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r6),6542762u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6542767u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(24u+r4),6542775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6542759u;goto out_flags;}goto L63d5a7;}
L63d5bd:steps+=2;
r0=LD(u32,4,(244u+r3),6542781u);
ST(u32,4,(32u+r4),r0,6542787u);
L63d5c7:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6542791u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63da15;
L63d5d2:steps+=6;
r1=LD(u32,4,(28u+r4),6542802u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(504u+r3),6542808u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r2,6542815u);
ST(u32,4,(56u+r4),r1,6542819u);
if(!zf)goto L63d8aa;
L63d5ed:steps+=6;
r7=LD(u32,4,(20u+r4),6542829u);
r6=((r1>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63d630;
L63d601:steps+=3;
r0=LD(u32,4,(508u+r3),6542849u);
{u32 x=LD(u8,1,(0u+r2+(r0<<0)),6542855u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d629;
L63d60d:steps+=9;
r0=LD(u32,4,(516u+r3),6542861u);
r0=LD(u16,2,(0u+r0+(r2<<1)),6542867u);
r5=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r5;
r1=r0;
L63d629:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6542849u;goto out_flags;}goto L63d601;}
L63d630:steps+=7;
r2=LD(u32,4,(524u+r3),6542896u);
r2=LD(u16,2,(6u+r2),6542902u);
r0=r2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63d89b;
L63d64d:steps+=2;
ST(u32,4,(56u+r4),2147483647u,6542925u);
goto L63d8aa;
L63d65a:steps+=5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r2,6542949u);
L63d669:steps+=9;
r2=LD(u32,4,(36u+r4),6542953u);
r1=LD(u32,4,(244u+r3),6542957u);
r0=LD(u32,4,(44u+r4),6542963u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),6542976u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),0u,6542981u);
if((cf|zf))goto L63d6cf;
L63d68f:steps+=2;
r5=r0;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L63d693:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6542995u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r2+(r5<<0)),6542997u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r1),((r0>>0)&255u),6543003u);
r0=((r0>>0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63d6af;
L63d6ab:steps+=2;
r6=r0;
goto L63d6b6;
L63d6af:steps+=2;
r6=256u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63d6b6:steps+=3;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(72u+r4),6543032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63d6cf;
L63d6be:steps+=5;
r0=LD(u32,4,(56u+r4),6543038u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6543045u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,6543049u);
if(cf){if(steps>=X->end){pc=6542995u;goto out_flags;}goto L63d693;}
L63d6cf:steps+=2;
{u32 x=LD(u8,1,(504u+r3),6543055u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d750;
L63d6dc:steps+=7;
r6=((r7>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),6543082u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(((sf^of)|zf))goto L63d723;
L63d6f2:steps+=1;
r7=LD(u32,4,(508u+r3),6543090u);
L63d6f8:steps+=2;
{u32 x=LD(u8,1,(0u+r7+(r1<<0)),6543096u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d71a;
L63d6fe:steps+=9;
r0=LD(u32,4,(512u+r3),6543102u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6543108u);
r5=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r5;
r2=r0;
L63d71a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6543133u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6543096u;goto out_flags;}goto L63d6f8;}
L63d723:steps+=7;
r1=LD(u32,4,(520u+r3),6543139u);
r1=LD(u16,2,(4u+r1),6543145u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63d743;
L63d73c:steps+=2;
r7=2147483647u;
goto L63d750;
L63d743:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
L63d750:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),6543184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63d764;
L63d756:steps+=3;
r2=LD(u32,4,(244u+r3),6543190u);
ST(u32,4,(28u+r4),r7,6543196u);
ST(u32,4,(32u+r4),r2,6543200u);
L63d764:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6543204u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6542791u;goto out_flags;}goto L63d5c7;}
L63d76f:steps+=11;
r5=LD(u32,4,(36u+r4),6543215u);
r1=LD(u32,4,(248u+r3),6543219u);
r6=LD(u32,4,(44u+r4),6543225u);
r2=LD(u32,4,(40u+r4),6543229u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r5;
if((cf|zf))goto L63d7be;
L63d792:steps+=3;
ST(u32,4,(72u+r4),r2,6543250u);
ST(u32,4,(68u+r4),r2,6543254u);
r3=(0u+r3);
L63d7a0:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6543264u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6543266u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r2>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r2>>0)&255u),6543272u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(72u+r4),6543283u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6543283u);}
if(!zf){if(steps>=X->end){pc=6543264u;goto out_flags;}goto L63d7a0;}
L63d7ba:steps+=1;
r0=LD(u32,4,(68u+r4),6543290u);
L63d7be:steps+=2;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6543294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63d7f7;
L63d7c4:steps+=4;
r2=LD(u32,4,(24u+r4),6543300u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r2,6543306u);
r7=r7;
L63d7d0:steps+=15;
r2=LD(u8,1,(0u+r5),6543312u);
r0=LD(u8,1,(0u+r6),6543316u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6543324u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r2>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r2>>0)&255u),6543330u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(72u+r4),6543344u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6543344u);}
if(!zf){if(steps>=X->end){pc=6543312u;goto out_flags;}goto L63d7d0;}
L63d7f7:steps+=2;
r0=LD(u32,4,(248u+r3),6543351u);
ST(u32,4,(32u+r4),r0,6543357u);
L63d801:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6543361u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63dcfc;
L63d80c:steps+=6;
r1=LD(u32,4,(28u+r4),6543372u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(504u+r3),6543378u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r5,6543385u);
ST(u32,4,(48u+r4),r1,6543389u);
if(!zf)goto L63db1f;
L63d827:steps+=6;
r6=((r1>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),6543413u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63d871;
L63d83b:steps+=1;
goto L63d840;
L63d840:steps+=3;
r0=LD(u32,4,(508u+r3),6543424u);
{u32 x=LD(u8,1,(0u+r2+(r0<<0)),6543430u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d868;
L63d84c:steps+=9;
r0=LD(u32,4,(516u+r3),6543436u);
r0=LD(u16,2,(0u+r0+(r2<<1)),6543442u);
r7=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r7;
r1=r0;
L63d868:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),6543467u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6543424u;goto out_flags;}goto L63d840;}
L63d871:steps+=7;
r2=LD(u32,4,(524u+r3),6543473u);
r2=LD(u16,2,(8u+r2),6543479u);
r0=r2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63db10;
L63d88e:steps+=2;
ST(u32,4,(48u+r4),2147483647u,6543502u);
goto L63db1f;
L63d89b:steps+=5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(56u+r4),r2,6543526u);
L63d8aa:steps+=11;
r5=LD(u32,4,(36u+r4),6543530u);
r1=LD(u32,4,(248u+r3),6543534u);
r6=LD(u32,4,(44u+r4),6543540u);
r0=LD(u32,4,(40u+r4),6543544u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),0u,6543559u);
r7=r5;
if((cf|zf))goto L63d913;
L63d8d3:steps+=3;
ST(u32,4,(52u+r4),r0,6543571u);
ST(u32,4,(48u+r4),r0,6543575u);
goto L63d8e0;
L63d8e0:steps+=11;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6543584u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6543586u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=((r2>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6543592u);
r0=((r0>>0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63d901;
L63d8fd:steps+=2;
r2=r0;
goto L63d908;
L63d901:steps+=2;
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L63d908:steps+=3;
{u32 x=LD(u32,4,(72u+r4),6543624u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6543624u);}
{u32 x=LD(u32,4,(52u+r4),6543628u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6543628u);}
if(!zf){if(steps>=X->end){pc=6543584u;goto out_flags;}goto L63d8e0;}
L63d913:steps+=3;
r0=LD(u32,4,(24u+r4),6543635u);
{u32 x=LD(u32,4,(48u+r4),6543639u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63d978;
L63d91d:steps+=1;
r1=(0u+r1);
L63d920:steps+=17;
r2=LD(u8,1,(0u+r6),6543648u);
r0=LD(u8,1,(0u+r5),6543651u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6543662u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6543668u);
r0=((r0>>0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63d950;
L63d94c:steps+=2;
r2=r0;
goto L63d957;
L63d950:steps+=2;
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L63d957:steps+=5;
r0=LD(u32,4,(72u+r4),6543703u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(56u+r4),6543709u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,6543713u);
if(!(cf|zf))goto L63d978;
L63d967:steps+=5;
r0=LD(u32,4,(48u+r4),6543719u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6543726u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6543730u);
if(cf){if(steps>=X->end){pc=6543648u;goto out_flags;}goto L63d920;}
L63d978:steps+=2;
{u32 x=LD(u8,1,(504u+r3),6543736u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d9fd;
L63d981:steps+=7;
r2=LD(u32,4,(72u+r4),6543745u);
r6=((r2>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),6543763u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63d9cb;
L63d999:steps+=2;
r7=LD(u32,4,(508u+r3),6543769u);

L63d9a0:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r7<<0)),6543776u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d9c2;
L63d9a6:steps+=9;
r0=LD(u32,4,(512u+r3),6543782u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6543788u);
r5=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r5;
r2=r0;
L63d9c2:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6543813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6543776u;goto out_flags;}goto L63d9a0;}
L63d9cb:steps+=7;
r1=LD(u32,4,(520u+r3),6543819u);
r1=LD(u16,2,(6u+r1),6543825u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63d9ee;
L63d9e4:steps+=2;
ST(u32,4,(72u+r4),2147483647u,6543844u);
goto L63d9fd;
L63d9ee:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r4),r1,6543865u);
L63d9fd:steps+=3;
r0=LD(u32,4,(72u+r4),6543869u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6543873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63da15;
L63da07:steps+=3;
r2=LD(u32,4,(248u+r3),6543879u);
ST(u32,4,(28u+r4),r0,6543885u);
ST(u32,4,(32u+r4),r2,6543889u);
L63da15:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6543893u),y=(128u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6543361u;goto out_flags;}goto L63d801;}
L63da20:steps+=12;
r0=LD(u32,4,(36u+r4),6543904u);
r7=LD(u32,4,(252u+r3),6543908u);
r2=LD(u32,4,(44u+r4),6543914u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(40u+r4),6543927u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),0u,6543932u);
r1=r0;
ST(u32,4,(56u+r4),r0,6543942u);
r6=r2;
if((cf|zf))goto L63da6f;
L63da4e:steps+=2;
r5=LD(u32,4,(40u+r4),6543950u);
ST(u32,4,(72u+r4),r5,6543954u);
L63da56:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6543958u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r6),6543960u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4294967295u+r7),((r3>>0)&255u),6543965u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6543958u;goto out_flags;}goto L63da56;}
L63da6b:steps+=1;
ST(u32,4,(56u+r4),r1,6543979u);
L63da6f:steps+=4;
r3=LD(u32,4,(24u+r4),6543983u);
{u32 x=LD(u32,4,(72u+r4),6543987u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!cf)goto L63db07;
L63da7f:steps+=6;
r1=r2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(LD(u32,4,(72u+r4),6544003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r1,6544007u);
ST(u32,4,(48u+r4),r3,6544011u);
goto L63da95;
L63da91:steps+=1;
r1=LD(u32,4,(52u+r4),6544017u);
L63da95:steps+=11;
r2=LD(u8,1,(0u+r1+(r5<<0)),6544021u);
r0=LD(u8,1,(0u+r6),6544025u);
r1=LD(u8,1,(0u+r5),6544028u);
ST(u32,4,(40u+r4),r0,6544032u);
ST(u32,4,(44u+r4),r1,6544036u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63dac0;
L63dab6:steps+=4;
r3=r0;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(72u+r4),r3,6544058u);
goto L63dac4;
L63dac0:steps+=1;
ST(u32,4,(72u+r4),r0,6544064u);
L63dac4:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!(sf^of))goto L63dacc;
L63daca:steps+=1;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L63dacc:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L63dad2;
L63dad0:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63dad2:steps+=3;
r1=LD(u32,4,(72u+r4),6544082u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63dae4;
L63dada:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63dae4;
L63dade:steps+=2;
r2=LD(u32,4,(44u+r4),6544094u);
goto L63daec;
L63dae4:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63daec;
L63dae8:steps+=1;
r2=LD(u32,4,(40u+r4),6544104u);
L63daec:steps+=9;
r0=LD(u32,4,(56u+r4),6544108u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6544112u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r7),((r1>>0)&255u),6544116u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(48u+r4),6544124u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6544124u);}
ST(u32,4,(56u+r4),r0,6544129u);
if(!zf){if(steps>=X->end){pc=6544017u;goto out_flags;}goto L63da91;}
L63db07:steps+=2;
r3=LD(u32,4,(68u+r4),6544135u);
goto L63dcf2;
L63db10:steps+=5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(48u+r4),r2,6544155u);
L63db1f:steps+=13;
r2=LD(u32,4,(44u+r4),6544159u);
r7=LD(u32,4,(36u+r4),6544163u);
r6=LD(u32,4,(252u+r3),6544167u);
r0=LD(u32,4,(40u+r4),6544173u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),0u,6544188u);
ST(u32,4,(52u+r4),r7,6544196u);
ST(u32,4,(68u+r4),r7,6544200u);
ST(u32,4,(44u+r4),r2,6544204u);
if((cf|zf))goto L63db96;
L63db52:steps+=3;
ST(u32,4,(68u+r4),r0,6544210u);
ST(u32,4,(72u+r4),r0,6544214u);
r3=(0u+r3);
L63db60:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6544224u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r2),6544226u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967295u+r6),((r0>>0)&255u),6544231u);
r0=((r0>>0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63db7e;
L63db7a:steps+=2;
r1=r0;
goto L63db85;
L63db7e:steps+=2;
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L63db85:steps+=3;
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(68u+r4),6544263u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6544263u);}
if(!zf){if(steps>=X->end){pc=6544224u;goto out_flags;}goto L63db60;}
L63db8e:steps+=2;
ST(u32,4,(56u+r4),r5,6544270u);
ST(u32,4,(68u+r4),r7,6544274u);
L63db96:steps+=4;
r0=LD(u32,4,(72u+r4),6544278u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6544282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r4),6544286u);
if(!cf)goto L63dc68;
L63dba8:steps+=4;
r7=LD(u32,4,(44u+r4),6544296u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(52u+r4),r7,6544302u);
goto L63dbc0;
L63dbb4:steps+=3;
r2=LD(u32,4,(40u+r4),6544308u);
r1=LD(u32,4,(36u+r4),6544312u);
r7=LD(u32,4,(52u+r4),6544316u);
L63dbc0:steps+=13;
r0=LD(u8,1,(0u+r2),6544320u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r2,6544326u);
r2=LD(u8,1,(0u+r7+(r1<<0)),6544330u);
r7=LD(u8,1,(0u+r1),6544334u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,6544340u);
ST(u32,4,(60u+r4),r0,6544344u);
r1=r7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63dbf0;
L63dbe6:steps+=4;
r5=r0;
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(44u+r4),r5,6544362u);
goto L63dbf4;
L63dbf0:steps+=1;
ST(u32,4,(44u+r4),r0,6544368u);
L63dbf4:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r1;
if(!(sf^of))goto L63dbfc;
L63dbfa:steps+=1;
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L63dbfc:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L63dc02;
L63dc00:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63dc02:steps+=3;
r1=LD(u32,4,(44u+r4),6544386u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63dc12;
L63dc0a:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63dc12;
L63dc0e:steps+=2;
r2=r7;
goto L63dc1a;
L63dc12:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63dc1a;
L63dc16:steps+=1;
r2=LD(u32,4,(60u+r4),6544406u);
L63dc1a:steps+=10;
r1=LD(u32,4,(68u+r4),6544410u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6544414u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6544418u);
r0=((r0>>0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r1,6544434u);
if(!(sf^of))goto L63dc3c;
L63dc38:steps+=2;
r1=r0;
goto L63dc43;
L63dc3c:steps+=2;
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L63dc43:steps+=5;
r5=LD(u32,4,(56u+r4),6544451u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(48u+r4),6544457u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r5,6544461u);
if(!(cf|zf))goto L63dc68;
L63dc53:steps+=5;
r0=LD(u32,4,(72u+r4),6544467u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6544474u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,6544478u);
if(cf){if(steps>=X->end){pc=6544308u;goto out_flags;}goto L63dbb4;}
L63dc68:steps+=2;
{u32 x=LD(u8,1,(504u+r3),6544488u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63dcec;
L63dc71:steps+=8;
r7=LD(u32,4,(20u+r4),6544497u);
r6=((r5>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r5;
if(((sf^of)|zf))goto L63dcbf;
L63dc89:steps+=1;
r4=(0u+r4);
L63dc90:steps+=3;
r0=LD(u32,4,(508u+r3),6544528u);
{u32 x=LD(u8,1,(0u+r1+(r0<<0)),6544534u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63dcb8;
L63dc9c:steps+=9;
r0=LD(u32,4,(512u+r3),6544540u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6544546u);
r5=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r5;
r2=r0;
L63dcb8:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6544528u;goto out_flags;}goto L63dc90;}
L63dcbf:steps+=7;
r1=LD(u32,4,(520u+r3),6544575u);
r1=LD(u16,2,(8u+r1),6544581u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63dcdf;
L63dcd8:steps+=2;
r5=2147483647u;
goto L63dcec;
L63dcdf:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r1;
L63dcec:steps+=2;
{u32 x=r5,y=(LD(u32,4,(28u+r4),6544620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63dcfc;
L63dcf2:steps+=2;
r2=LD(u32,4,(252u+r3),6544626u);
ST(u32,4,(32u+r4),r2,6544632u);
L63dcfc:steps+=3;
r0=LD(u32,4,(32u+r4),6544636u);
r1=r3;
{u32 t=6544720u,p=r4-4;ST(u32,4,p,6544647u,6544642u);r4=p;pc=t;goto out;}
L63dd07:steps+=2;
{u32 x=LD(u8,1,(505u+r3),6544647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63dd46;
L63dd10:steps+=3;
r0=1u;
{u32 x=LD(u32,4,(20u+r4),6544661u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63dd37;
L63dd1b:steps+=1;
goto L63dd20;
L63dd20:steps+=7;
r1=LD(u32,4,(508u+r3),6544672u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r1+(r0<<0)),6544678u)))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6544687u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r1),((r2>>0)&255u),6544691u);
if((sf^of)){if(steps>=X->end){pc=6544672u;goto out_flags;}goto L63dd20;}
L63dd37:steps+=4;
r2=LD(u32,4,(32u+r4),6544695u);
r1=LD(u32,4,(508u+r3),6544699u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6544705u)))<<0)&255u);
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),6544707u);
L63dd46:steps+=6;
{u32 x=LD(u32,4,r4,6544710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6544711u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6544712u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6544713u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6544717u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63dd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6544720u:goto L63dd50;
case 6544741u:goto L63dd65;
case 6544748u:goto L63dd6c;
case 6544759u:goto L63dd77;
case 6544767u:goto L63dd7f;
case 6544785u:goto L63dd91;
case 6544812u:goto L63ddac;
case 6544818u:goto L63ddb2;
case 6544828u:goto L63ddbc;
case 6544846u:goto L63ddce;
case 6544853u:goto L63ddd5;
case 6544876u:goto L63ddec;
case 6544880u:goto L63ddf0;
case 6544889u:goto L63ddf9;
case 6544899u:goto L63de03;
case 6544904u:goto L63de08;
case 6544914u:goto L63de12;
default:goto out_flags;}
L63dd50:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6544720u);r4=p;}
r6=r1;
r1=LD(u32,4,(260u+r6),6544723u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6544729u);r4=p;}
r7=(116u+r6);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r0,6544736u);
ST(u32,4,(120u+r6),r1,6544738u);
L63dd65:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6544741u);r4=p;}
{u32 t=6546288u,p=r4-4;ST(u32,4,p,6544748u,6544743u);r4=p;pc=t;goto out;}
L63dd6c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ddf9;
L63dd77:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6544759u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ddac;
L63dd7f:steps+=4;
r2=LD(u32,4,(176u+r6),6544767u);
r0=LD(u32,4,(172u+r6),6544773u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6544779u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,6544785u,6544780u);r4=p;pc=t;goto out;}
L63dd91:steps+=5;
r0=LD(u32,4,(172u+r6),6544785u);
r1=LD(u32,4,(176u+r6),6544791u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(128u+r6),r0,6544800u);
ST(u32,4,(132u+r6),r1,6544806u);
L63ddac:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6544812u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6544741u;goto out_flags;}goto L63dd65;}
L63ddb2:steps+=3;
r0=LD(u32,4,(232u+r6),6544818u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ddce;
L63ddbc:steps+=3;
r2=LD(u32,4,(236u+r6),6544828u);
ST(u32,4,(232u+r6),r2,6544834u);
ST(u32,4,(236u+r6),r0,6544840u);
L63ddce:steps+=2;
r0=r6;
{u32 t=6540688u,p=r4-4;ST(u32,4,p,6544853u,6544848u);r4=p;pc=t;goto out;}
L63ddd5:steps+=5;
{u32 x=LD(u32,4,(340u+r6),6544853u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(340u+r6),z,6544853u);}
r0=LD(u32,4,(336u+r6),6544860u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(340u+r6),6544868u);
if((cf|zf))goto L63de12;
L63ddec:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63de12;
L63ddf0:steps+=4;
{u32 x=LD(u32,4,r4,6544880u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6544883u);r4+=4;r6=x;}
{pc=6475216u;goto out_flags;}
L63ddf9:steps+=3;
r7=LD(u32,4,(140u+r6),6544889u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63de08;
L63de03:steps+=1;
{pc=6523280u;goto out_flags;}
L63de08:steps+=2;
r7=8124048u;
{pc=6523280u;goto out_flags;}
L63de12:steps+=3;
{u32 x=LD(u32,4,r4,6544914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6544915u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6544916u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63de20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6544928u:goto L63de20;
case 6544934u:goto L63de26;
case 6544941u:goto L63de2d;
case 6544946u:goto L63de32;
case 6544951u:goto L63de37;
case 6544958u:goto L63de3e;
case 6544967u:goto L63de47;
case 6544976u:goto L63de50;
case 6544979u:goto L63de53;
case 6544984u:goto L63de58;
default:goto out_flags;}
L63de20:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6544931u);r4=p;}
if(!zf)goto L63de2d;
L63de26:steps+=2;
r7=184u;
goto L63de37;
L63de2d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63de58;
L63de32:steps+=1;
r7=540u;
L63de37:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6544951u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6544952u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6544958u,6544953u);r4=p;pc=t;goto out;}
L63de3e:steps+=4;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63de53;
L63de47:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6544967u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6544968u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6544970u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6544976u,6544971u);r4=p;pc=t;goto out;}
L63de50:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63de53:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,6544981u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6544982u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6544983u);r4+=4;goto out;}
L63de58:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6544986u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6544987u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63de60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6544992u:goto L63de60;
case 6544996u:goto L63de64;
case 6545002u:goto L63de6a;
case 6545003u:goto L63de6b;
default:goto out_flags;}
L63de60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63de6b;
L63de64:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6544996u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6545002u,6544997u);r4=p;pc=t;goto out;}
L63de6a:steps+=1;
{u32 x=LD(u32,4,r4,6545002u);r4+=4;r1=x;}
L63de6b:steps+=1;
{pc=LD(u32,4,r4,6545003u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63de70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6545008u:goto L63de70;
case 6545015u:goto L63de77;
case 6545019u:goto L63de7b;
case 6545025u:goto L63de81;
case 6545032u:goto L63de88;
case 6545043u:goto L63de93;
case 6545045u:goto L63de95;
default:goto out_flags;}
L63de70:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6545008u);r4=p;}
r6=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63de93;
L63de77:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63de93;
L63de7b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6545019u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6545025u,6545020u);r4=p;pc=t;goto out;}
L63de81:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63de95;
L63de88:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6545032u);r4=p;}
r7=8131700u;
{pc=6523280u;goto out_flags;}
L63de93:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63de95:steps+=2;
{u32 x=LD(u32,4,r4,6545045u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6545046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63dea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6545056u:goto L63dea0;
case 6545063u:goto L63dea7;
case 6545067u:goto L63deab;
case 6545076u:goto L63deb4;
default:goto out_flags;}
L63dea0:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6545056u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63deb4;
L63dea7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63deb4;
L63deab:steps+=2;
ST(u32,4,(4u+r4),r0,6545067u);
{pc=7562106u;goto out_flags;}
L63deb4:steps+=1;
{pc=LD(u32,4,r4,6545076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63dec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6545088u:goto L63dec0;
case 6545096u:goto L63dec8;
default:goto out_flags;}
L63dec0:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6545088u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6545089u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6545090u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6545096u,6545091u);r4=p;pc=t;goto out;}
L63dec8:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6545099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63ded0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6545104u:goto L63ded0;
case 6545113u:goto L63ded9;
default:goto out_flags;}
L63ded0:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6545104u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6545105u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6545107u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6545113u,6545108u);r4=p;pc=t;goto out;}
L63ded9:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6545116u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63df00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6545152u:goto L63df00;
case 6545169u:goto L63df11;
case 6545178u:goto L63df1a;
case 6545189u:goto L63df25;
case 6545193u:goto L63df29;
case 6545202u:goto L63df32;
case 6545210u:goto L63df3a;
case 6545220u:goto L63df44;
case 6545225u:goto L63df49;
case 6545232u:goto L63df50;
case 6545239u:goto L63df57;
case 6545247u:goto L63df5f;
case 6545251u:goto L63df63;
case 6545258u:goto L63df6a;
case 6545270u:goto L63df76;
case 6545277u:goto L63df7d;
case 6545285u:goto L63df85;
case 6545292u:goto L63df8c;
case 6545299u:goto L63df93;
case 6545316u:goto L63dfa4;
case 6545329u:goto L63dfb1;
case 6545411u:goto L63e003;
case 6545429u:goto L63e015;
case 6545447u:goto L63e027;
case 6545478u:goto L63e046;
case 6545506u:goto L63e062;
case 6545512u:goto L63e068;
case 6545518u:goto L63e06e;
case 6545522u:goto L63e072;
case 6545578u:goto L63e0aa;
case 6545591u:goto L63e0b7;
case 6545601u:goto L63e0c1;
default:goto out_flags;}
L63df00:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6545152u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6545153u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6545158u);r4=p;}
r3=r1;
r6=r2;
if(zf)goto L63e0c1;
L63df11:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6545169u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e0c1;
L63df1a:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6545178u),y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e0c1;
L63df25:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63df32;
L63df29:steps+=5;
{u32 x=LD(u32,4,r4,6545193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6545194u);r4+=4;r5=x;}
r0=4294967294u;
{u32 x=LD(u32,4,r4,6545200u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6545201u);r4+=4;goto out;}
L63df32:steps+=3;
{u32 x=LD(u32,4,(32u+r6),6545202u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r6),r5,6545205u);
if(!zf)goto L63df44;
L63df3a:steps+=2;
ST(u32,4,(32u+r6),6589232u,6545210u);
ST(u32,4,(40u+r6),r5,6545217u);
L63df44:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6545220u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63df50;
L63df49:steps+=1;
ST(u32,4,(36u+r6),6589264u,6545225u);
L63df50:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6545232u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63df5f;
L63df57:steps+=1;
ST(u32,4,(16u+r4),6u,6545239u);
L63df5f:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63df6a;
L63df63:steps+=2;
r5=1u;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L63df6a:steps+=4;
r0=LD(u32,4,(24u+r4),6545258u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6545193u;goto out_flags;}goto L63df29;}
L63df76:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6545270u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6545193u;goto out_flags;}goto L63df29;}
L63df7d:steps+=3;
r1=(4294967288u+r3);
{u32 x=r1,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6545193u;goto out_flags;}goto L63df29;}
L63df85:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6545285u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6545193u;goto out_flags;}goto L63df29;}
L63df8c:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6545292u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6545193u;goto out_flags;}goto L63df29;}
L63df93:steps+=7;
r2=LD(u32,4,(40u+r6),6545299u);
r0=LD(u32,4,(32u+r6),6545302u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6545305u);r4=p;}
{u32 x=5816u,p=r4-4;ST(u32,4,p,x,6545306u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6545311u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6545313u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6545316u,6545314u);r4=p;pc=t;goto out;}
L63dfa4:steps+=4;
r7=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e0b7;
L63dfb1:steps+=29;
ST(u32,4,(28u+r6),r7,6545329u);
ST(u32,4,(24u+r7),r5,6545332u);
r1=r3;
r5=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
ST(u32,4,(40u+r7),r3,6545344u);
r3=LD(u32,4,(28u+r4),6545347u);
r0=1u;
r1=(4294967295u+r5);
ST(u32,4,(44u+r7),r1,6545359u);
r1=(7u+r3);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(72u+r7),r1,6545367u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r6,6545373u);
ST(u32,4,(68u+r7),r0,6545375u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r7),r0,6545381u);
r0=2863311531u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6545389u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6545389u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(36u+r7),r5,6545393u);
ST(u32,4,(80u+r7),r2,6545396u);
r2=LD(u32,4,(40u+r6),6545399u);
r0=LD(u32,4,(32u+r6),6545402u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6545405u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6545407u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6545408u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6545411u,6545409u);r4=p;pc=t;goto out;}
L63e003:steps+=8;
r1=LD(u32,4,(36u+r7),6545411u);
ST(u32,4,(48u+r7),r0,6545414u);
r2=LD(u32,4,(40u+r6),6545417u);
r0=LD(u32,4,(32u+r6),6545420u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6545423u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6545425u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6545426u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6545429u,6545427u);r4=p;pc=t;goto out;}
L63e015:steps+=8;
r1=LD(u32,4,(68u+r7),6545429u);
ST(u32,4,(56u+r7),r0,6545432u);
r2=LD(u32,4,(40u+r6),6545435u);
r0=LD(u32,4,(32u+r6),6545438u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6545441u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6545443u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6545444u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6545447u,6545445u);r4=p;pc=t;goto out;}
L63e027:steps+=11;
ST(u32,4,(60u+r7),r0,6545447u);
r1=(6u+r3);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6545460u);r4=p;}
ST(u32,4,(5780u+r7),r0,6545462u);
r1=LD(u32,4,(40u+r6),6545468u);
r2=LD(u32,4,(32u+r6),6545471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6545474u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6545475u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6545478u,6545476u);r4=p;pc=t;goto out;}
L63e046:steps+=7;
r1=LD(u32,4,(5780u+r7),6545478u);
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r7),6545487u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+(r1<<2));
ST(u32,4,(8u+r7),r0,6545498u);
ST(u32,4,(12u+r7),r2,6545501u);
if(zf)goto L63e0aa;
L63e062:steps+=2;
{u32 x=LD(u32,4,(56u+r7),6545506u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e0aa;
L63e068:steps+=2;
{u32 x=LD(u32,4,(60u+r7),6545512u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e0aa;
L63e06e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e0aa;
L63e072:steps+=18;
r2=r1;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r0+(r2<<1));
r0=(0u+r0+(r1<<1));
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6545534u);
ST(u32,4,(5788u+r7),r2,6545538u);
r2=LD(u32,4,(32u+r4),6545544u);
ST(u32,4,(5776u+r7),r0,6545548u);
ST(u32,4,(124u+r7),r1,6545554u);
ST(u32,4,(128u+r7),r2,6545557u);
ST(u8,1,(29u+r7),8u,6545563u);
{u32 x=LD(u32,4,r4,6545567u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6545570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6545571u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6545572u);r4+=4;r3=x;}
{pc=6545856u;goto out_flags;}
L63e0aa:steps+=3;
r0=LD(u32,4,(8484324u),6545578u);
ST(u32,4,(24u+r6),r0,6545583u);
{u32 t=6546848u,p=r4-4;ST(u32,4,p,6545591u,6545586u);r4=p;pc=t;goto out;}
L63e0b7:steps+=6;
{u32 x=LD(u32,4,r4,6545591u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6545592u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6545593u);r4+=4;r5=x;}
r0=4294967292u;
{u32 x=LD(u32,4,r4,6545599u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6545600u);r4+=4;goto out;}
L63e0c1:steps+=5;
{u32 x=LD(u32,4,r4,6545601u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6545602u);r4+=4;r5=x;}
r0=4294967290u;
{u32 x=LD(u32,4,r4,6545608u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6545609u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63e0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6545616u:goto L63e0d0;
case 6545640u:goto L63e0e8;
case 6545651u:goto L63e0f3;
case 6545659u:goto L63e0fb;
case 6545669u:goto L63e105;
case 6545680u:goto L63e110;
case 6545699u:goto L63e123;
case 6545711u:goto L63e12f;
case 6545717u:goto L63e135;
case 6545728u:goto L63e140;
case 6545776u:goto L63e170;
case 6545837u:goto L63e1ad;
case 6545844u:goto L63e1b4;
default:goto out_flags;}
L63e0d0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6545616u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6545617u);r4=p;}
r5=LD(u32,4,(16u+r4),6545618u);
r3=r0;
r0=LD(u32,4,(12u+r4),6545624u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6545630u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6545631u);r4=p;}
r7=r3;
if(zf)goto L63e1b4;
L63e0e8:steps+=3;
r6=LD(u32,4,(28u+r0),6545640u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e1b4;
L63e0f3:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e1b4;
L63e0fb:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6545659u),y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e1b4;
L63e105:steps+=5;
r0=LD(u32,4,(48u+r0),6545669u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6545672u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6545673u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6545674u);r4=p;}
{u32 t=6588864u,p=r4-4;ST(u32,4,p,6545680u,6545675u);r4=p;pc=t;goto out;}
L63e110:steps+=5;
r1=LD(u32,4,(32u+r4),6545680u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r1),r0,6545690u);
if(cf)goto L63e1ad;
L63e123:steps+=4;
r0=LD(u32,4,(36u+r6),6545699u);
{u32 x=r0,y=(4294967034u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63e135;
L63e12f:steps+=3;
r7=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L63e135:steps+=5;
r2=LD(u32,4,(48u+r6),6545717u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6545720u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6545721u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6545722u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6545728u,6545723u);r4=p;pc=t;goto out;}
L63e140:steps+=15;
r2=LD(u32,4,(48u+r6),6545728u);
r1=LD(u32,4,(80u+r6),6545731u);
ST(u32,4,(100u+r6),r7,6545734u);
ST(u32,4,(84u+r6),r7,6545737u);
r0=LD(u8,1,(0u+r2),6545740u);
ST(u32,4,(64u+r6),r0,6545743u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u8,1,(1u+r2),6545748u);
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(76u+r6),6545754u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(64u+r6),r0,6545762u);
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L63e170;
L63e170:steps+=20;
r3=LD(u32,4,(64u+r6),6545776u);
r1=LD(u32,4,(80u+r6),6545779u);
r0=LD(u32,4,(48u+r6),6545782u);
r0=LD(u8,1,(2u+r0+(r2<<0)),6545785u);
r5=LD(u32,4,(56u+r6),6545790u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(60u+r6),6545795u);
{u32 x=r0,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(76u+r6),6545800u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(44u+r6),6545803u);
ST(u32,4,(64u+r6),r0,6545806u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r0<<1)),6545809u)))<<0)&65535u);
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r5+(r3<<1)),((r0>>0)&65535u),6545815u);
r1=LD(u32,4,(64u+r6),6545820u);
r0=LD(u32,4,(60u+r6),6545823u);
ST(u16,2,(0u+r0+(r1<<1)),((r2>>0)&65535u),6545826u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6545776u;goto out_flags;}goto L63e170;}
L63e1ad:steps+=6;
{u32 x=LD(u32,4,r4,6545837u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6545838u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6545839u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6545842u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6545843u);r4+=4;goto out;}
L63e1b4:steps+=6;
{u32 x=LD(u32,4,r4,6545844u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6545845u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6545846u);r4+=4;r5=x;}
r0=4294967294u;
{u32 x=LD(u32,4,r4,6545852u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6545853u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63e1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6545856u:goto L63e1c0;
case 6545862u:goto L63e1c6;
case 6545869u:goto L63e1cd;
case 6545874u:goto L63e1d2;
case 6545879u:goto L63e1d7;
case 6545910u:goto L63e1f6;
case 6545913u:goto L63e1f9;
case 6545944u:goto L63e218;
case 6545951u:goto L63e21f;
case 6545955u:goto L63e223;
default:goto out_flags;}
L63e1c0:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e223;
L63e1c6:steps+=3;
r2=LD(u32,4,(28u+r0),6545862u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e223;
L63e1cd:steps+=2;
{u32 x=LD(u32,4,(32u+r0),6545869u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e223;
L63e1d2:steps+=2;
{u32 x=LD(u32,4,(36u+r0),6545874u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e223;
L63e1d7:steps+=10;
ST(u32,4,(20u+r0),r1,6545879u);
ST(u32,4,(8u+r0),r1,6545882u);
ST(u32,4,(24u+r0),r1,6545885u);
ST(u32,4,(44u+r0),2u,6545888u);
{u32 x=LD(u32,4,(24u+r2),6545895u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6545898u);r4=p;}
r6=LD(u32,4,(8u+r2),6545899u);
ST(u32,4,(20u+r2),r1,6545902u);
ST(u32,4,(16u+r2),r6,6545905u);
if(!(sf^of))goto L63e1f9;
L63e1f6:steps+=1;
ST(u32,4,(24u+r2),r1,6545910u);
L63e1f9:steps+=9;
r6=LD(u32,4,(24u+r2),6545913u);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(71u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(42u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r2),r6,6545926u);
ST(u32,4,(48u+r0),1u,6545929u);
ST(u32,4,(32u+r2),r1,6545936u);
{u32 t=6582000u,p=r4-4;ST(u32,4,p,6545944u,6545939u);r4=p;pc=t;goto out;}
L63e218:steps+=2;
r6=r2;
{u32 t=6547520u,p=r4-4;ST(u32,4,p,6545951u,6545946u);r4=p;pc=t;goto out;}
L63e21f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6545953u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6545954u);r4+=4;goto out;}
L63e223:steps+=2;
r0=4294967294u;
{pc=LD(u32,4,r4,6545960u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63e230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6545968u:goto L63e230;
case 6545987u:goto L63e243;
case 6545998u:goto L63e24e;
case 6546003u:goto L63e253;
case 6546010u:goto L63e25a;
case 6546014u:goto L63e25e;
case 6546019u:goto L63e263;
case 6546026u:goto L63e26a;
case 6546056u:goto L63e288;
case 6546061u:goto L63e28d;
case 6546068u:goto L63e294;
case 6546071u:goto L63e297;
case 6546076u:goto L63e29c;
case 6546125u:goto L63e2cd;
case 6546140u:goto L63e2dc;
default:goto out_flags;}
L63e230:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6545968u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6545969u);r4=p;}
r5=LD(u32,4,(12u+r4),6545970u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6545974u);r4=p;}
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e2dc;
L63e243:steps+=3;
r3=LD(u32,4,(28u+r7),6545987u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e2dc;
L63e24e:steps+=2;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e25a;
L63e253:steps+=2;
r5=6u;
goto L63e263;
L63e25a:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63e2dc;
L63e25e:steps+=2;
{u32 x=r5,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63e2dc;
L63e263:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6546019u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63e2dc;
L63e26a:steps+=9;
r1=LD(u32,4,(124u+r3),6546026u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6546029u);r4=p;}
r6=(0u+r5+(r5<<1));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r1+(r1<<1));
r2=LD(u32,4,(8032056u+(r1<<2)),6546039u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(LD(u32,4,(8032056u+r6),6546048u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e297;
L63e288:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6546056u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e297;
L63e28d:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6546061u);r4=p;}
{u32 t=6546288u,p=r4-4;ST(u32,4,p,6546068u,6546063u);r4=p;pc=t;goto out;}
L63e294:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e297:steps+=2;
{u32 x=LD(u32,4,(124u+r3),6546071u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e2cd;
L63e29c:steps+=9;
ST(u32,4,(124u+r3),r5,6546076u);
r1=LD(u16,2,(8032050u+r6),6546079u);
ST(u32,4,(120u+r3),r1,6546086u);
r2=LD(u16,2,(8032048u+r6),6546089u);
ST(u32,4,(132u+r3),r2,6546096u);
r1=LD(u16,2,(8032052u+r6),6546102u);
ST(u32,4,(136u+r3),r1,6546109u);
r2=LD(u16,2,(8032054u+r6),6546115u);
ST(u32,4,(116u+r3),r2,6546122u);
L63e2cd:steps+=7;
r1=LD(u32,4,(24u+r4),6546125u);
{u32 x=LD(u32,4,r4,6546129u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6546130u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6546131u);r4+=4;r5=x;}
ST(u32,4,(128u+r3),r1,6546132u);
{u32 x=LD(u32,4,r4,6546138u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6546139u);r4+=4;goto out;}
L63e2dc:steps+=5;
{u32 x=LD(u32,4,r4,6546140u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6546141u);r4+=4;r5=x;}
r0=4294967294u;
{u32 x=LD(u32,4,r4,6546147u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6546148u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63e2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6546160u:goto L63e2f0;
default:goto out_flags;}
L63e2f0:steps+=16;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6546160u);r4=p;}
r6=LD(u32,4,(8u+r0),6546161u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6546164u);r4=p;}
r7=LD(u32,4,(20u+r0),6546165u);
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r6+(r7<<0)),((r2>>0)&255u),6546173u);
r7=LD(u32,4,(8u+r0),6546176u);
r6=1u;
{u32 x=LD(u32,4,(20u+r0),6546184u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6546184u);}
r2=LD(u32,4,(20u+r0),6546187u);
ST(u8,1,(0u+r2+(r7<<0)),((r1>>0)&255u),6546190u);
{u32 x=LD(u32,4,(20u+r0),6546193u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6546193u);}
{u32 x=LD(u32,4,r4,6546196u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6546197u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6546198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63e320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6546208u:goto L63e320;
case 6546225u:goto L63e331;
case 6546227u:goto L63e333;
case 6546231u:goto L63e337;
case 6546245u:goto L63e345;
case 6546278u:goto L63e366;
case 6546284u:goto L63e36c;
default:goto out_flags;}
L63e320:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6546208u);r4=p;}
r6=r0;
r0=LD(u32,4,(28u+r6),6546211u);
r1=LD(u32,4,(16u+r6),6546214u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6546217u);r4=p;}
r7=LD(u32,4,(20u+r0),6546218u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63e333;
L63e331:steps+=1;
r7=r1;
L63e333:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e36c;
L63e337:steps+=6;
r0=LD(u32,4,(16u+r0),6546231u);
r1=LD(u32,4,(12u+r6),6546234u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6546237u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546238u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6546239u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6546245u,6546240u);r4=p;pc=t;goto out;}
L63e345:steps+=11;
r0=LD(u32,4,(28u+r6),6546245u);
{u32 x=LD(u32,4,(12u+r6),6546248u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6546248u);}
{u32 x=LD(u32,4,(16u+r0),6546251u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r0),z,6546251u);}
{u32 x=LD(u32,4,(20u+r6),6546254u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6546254u);}
{u32 x=LD(u32,4,(16u+r6),6546257u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r6),z,6546257u);}
r0=LD(u32,4,(28u+r6),6546260u);
{u32 x=LD(u32,4,(20u+r0),6546263u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6546263u);}
r6=LD(u32,4,(28u+r6),6546266u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r6),6546272u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e36c;
L63e366:steps+=2;
r2=LD(u32,4,(8u+r6),6546278u);
ST(u32,4,(16u+r6),r2,6546281u);
L63e36c:steps+=3;
{u32 x=LD(u32,4,r4,6546284u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6546285u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6546286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63e370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6546288u:goto L63e370;
case 6546302u:goto L63e37e;
case 6546313u:goto L63e389;
case 6546323u:goto L63e393;
case 6546328u:goto L63e398;
case 6546338u:goto L63e3a2;
case 6546348u:goto L63e3ac;
case 6546357u:goto L63e3b5;
case 6546363u:goto L63e3bb;
case 6546379u:goto L63e3cb;
case 6546393u:goto L63e3d9;
case 6546421u:goto L63e3f5;
case 6546426u:goto L63e3fa;
case 6546437u:goto L63e405;
case 6546440u:goto L63e408;
case 6546480u:goto L63e430;
case 6546486u:goto L63e436;
case 6546495u:goto L63e43f;
case 6546504u:goto L63e448;
case 6546511u:goto L63e44f;
case 6546517u:goto L63e455;
case 6546524u:goto L63e45c;
case 6546530u:goto L63e462;
case 6546537u:goto L63e469;
case 6546543u:goto L63e46f;
case 6546549u:goto L63e475;
case 6546553u:goto L63e479;
case 6546558u:goto L63e47e;
case 6546576u:goto L63e490;
case 6546586u:goto L63e49a;
case 6546592u:goto L63e4a0;
case 6546610u:goto L63e4b2;
case 6546616u:goto L63e4b8;
case 6546622u:goto L63e4be;
case 6546626u:goto L63e4c2;
case 6546633u:goto L63e4c9;
case 6546650u:goto L63e4da;
case 6546658u:goto L63e4e2;
case 6546663u:goto L63e4e7;
case 6546670u:goto L63e4ee;
case 6546674u:goto L63e4f2;
case 6546679u:goto L63e4f7;
case 6546684u:goto L63e4fc;
case 6546691u:goto L63e503;
case 6546696u:goto L63e508;
case 6546698u:goto L63e50a;
case 6546709u:goto L63e515;
case 6546712u:goto L63e518;
case 6546719u:goto L63e51f;
case 6546729u:goto L63e529;
case 6546738u:goto L63e532;
case 6546744u:goto L63e538;
case 6546753u:goto L63e541;
case 6546764u:goto L63e54c;
case 6546773u:goto L63e555;
case 6546780u:goto L63e55c;
case 6546799u:goto L63e56f;
case 6546809u:goto L63e579;
case 6546822u:goto L63e586;
case 6546831u:goto L63e58f;
default:goto out_flags;}
L63e370:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6546290u);r4=p;}
r5=LD(u32,4,(8u+r4),6546291u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6546295u);r4=p;}
if(zf)goto L63e58f;
L63e37e:steps+=3;
r6=LD(u32,4,(28u+r7),6546302u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e58f;
L63e389:steps+=2;
{u32 x=LD(u32,4,(12u+r7),6546313u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e586;
L63e393:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6546323u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e3a2;
L63e398:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6546328u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e586;
L63e3a2:steps+=3;
r0=LD(u32,4,(4u+r6),6546338u);
{u32 x=r0,y=(666u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e3b5;
L63e3ac:steps+=2;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e586;
L63e3b5:steps+=2;
{u32 x=LD(u32,4,(16u+r7),6546357u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e3cb;
L63e3bb:steps+=6;
r0=LD(u32,4,(8484328u),6546363u);
{u32 x=LD(u32,4,r4,6546368u);r4+=4;r6=x;}
ST(u32,4,(24u+r7),r0,6546369u);
r0=4294967291u;
{u32 x=LD(u32,4,r4,6546377u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6546378u);r4+=4;goto out;}
L63e3cb:steps+=6;
{u32 x=r0,y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6546382u);r4=p;}
r3=LD(u32,4,(32u+r6),6546383u);
ST(u32,4,(0u+r6),r7,6546386u);
ST(u32,4,(32u+r6),r5,6546388u);
if(!zf)goto L63e44f;
L63e3d9:steps+=9;
r1=LD(u32,4,(40u+r6),6546393u);
r0=LD(u32,4,(124u+r6),6546396u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(12u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63e3fa;
L63e3f5:steps+=1;
r0=3u;
L63e3fa:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(100u+r6),6546431u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e408;
L63e405:steps+=1;
{u32 x=r1,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L63e408:steps+=13;
r0=138547333u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6546445u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6546445u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
ST(u32,4,(4u+r6),113u,6546468u);
{u32 t=6546160u,p=r4-4;ST(u32,4,p,6546480u,6546475u);r4=p;pc=t;goto out;}
L63e430:steps+=2;
{u32 x=LD(u32,4,(100u+r6),6546480u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e448;
L63e436:steps+=2;
r1=LD(u16,2,(50u+r7),6546486u);
{u32 t=6546160u,p=r4-4;ST(u32,4,p,6546495u,6546490u);r4=p;pc=t;goto out;}
L63e43f:steps+=2;
r1=LD(u16,2,(48u+r7),6546495u);
{u32 t=6546160u,p=r4-4;ST(u32,4,p,6546504u,6546499u);r4=p;pc=t;goto out;}
L63e448:steps+=1;
ST(u32,4,(48u+r7),1u,6546504u);
L63e44f:steps+=2;
{u32 x=LD(u32,4,(20u+r6),6546511u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e46f;
L63e455:steps+=2;
r0=r7;
{u32 t=6546208u,p=r4-4;ST(u32,4,p,6546524u,6546519u);r4=p;pc=t;goto out;}
L63e45c:steps+=2;
{u32 x=LD(u32,4,(16u+r7),6546524u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e490;
L63e462:steps+=1;
ST(u32,4,(32u+r6),4294967295u,6546530u);
L63e469:steps+=5;
{u32 x=LD(u32,4,r4,6546537u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6546538u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6546541u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6546542u);r4+=4;goto out;}
L63e46f:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6546543u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e490;
L63e475:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63e490;
L63e479:steps+=2;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e490;
L63e47e:steps+=7;
r1=LD(u32,4,(8484328u),6546558u);
{u32 x=LD(u32,4,r4,6546564u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6546565u);r4+=4;r6=x;}
ST(u32,4,(24u+r7),r1,6546566u);
r0=4294967291u;
{u32 x=LD(u32,4,r4,6546574u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6546575u);r4+=4;goto out;}
L63e490:steps+=3;
r0=LD(u32,4,(4u+r6),6546576u);
{u32 x=r0,y=(666u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e4b2;
L63e49a:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6546586u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e4b8;
L63e4a0:steps+=7;
r2=LD(u32,4,(8484328u),6546592u);
{u32 x=LD(u32,4,r4,6546598u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6546599u);r4+=4;r6=x;}
ST(u32,4,(24u+r7),r2,6546600u);
r0=4294967291u;
{u32 x=LD(u32,4,r4,6546608u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6546609u);r4+=4;goto out;}
L63e4b2:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6546610u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e4c9;
L63e4b8:steps+=2;
{u32 x=LD(u32,4,(108u+r6),6546616u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e4c9;
L63e4be:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e529;
L63e4c2:steps+=2;
{u32 x=r0,y=(666u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e529;
L63e4c9:steps+=6;
r0=LD(u32,4,(124u+r6),6546633u);
r0=(0u+r0+(r0<<1));
r1=LD(u32,4,(8032056u+(r0<<2)),6546639u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6546646u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6546647u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6546650u,6546648u);r4=p;pc=t;goto out;}
L63e4da:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e4e7;
L63e4e2:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e4ee;
L63e4e7:steps+=1;
ST(u32,4,(4u+r6),666u,6546663u);
L63e4ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e56f;
L63e4f2:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e56f;
L63e4f7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e529;
L63e4fc:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf)goto L63e50a;
L63e503:steps+=1;
{u32 t=6586112u,p=r4-4;ST(u32,4,p,6546696u,6546691u);r4=p;pc=t;goto out;}
L63e508:steps+=1;
goto L63e518;
L63e50a:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6546698u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6546700u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6585968u,p=r4-4;ST(u32,4,p,6546709u,6546704u);r4=p;pc=t;goto out;}
L63e515:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e518:steps+=2;
r0=r7;
{u32 t=6546208u,p=r4-4;ST(u32,4,p,6546719u,6546714u);r4=p;pc=t;goto out;}
L63e51f:steps+=2;
{u32 x=LD(u32,4,(16u+r7),6546719u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6546530u;goto out_flags;}goto L63e462;}
L63e529:steps+=2;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6546537u;goto out_flags;}goto L63e469;}
L63e532:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6546738u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e541;
L63e538:steps+=5;
{u32 x=LD(u32,4,r4,6546744u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6546745u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6546751u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6546752u);r4+=4;goto out;}
L63e541:steps+=3;
r1=LD(u16,2,(50u+r7),6546753u);
r0=r6;
{u32 t=6546160u,p=r4-4;ST(u32,4,p,6546764u,6546759u);r4=p;pc=t;goto out;}
L63e54c:steps+=2;
r1=LD(u16,2,(48u+r7),6546764u);
{u32 t=6546160u,p=r4-4;ST(u32,4,p,6546773u,6546768u);r4=p;pc=t;goto out;}
L63e555:steps+=2;
r0=r7;
{u32 t=6546208u,p=r4-4;ST(u32,4,p,6546780u,6546775u);r4=p;pc=t;goto out;}
L63e55c:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r6),6546782u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6546785u);r4+=4;r3=x;}
ST(u32,4,(24u+r6),4294967295u,6546786u);
{u32 x=LD(u32,4,r4,6546793u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6546797u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6546798u);r4+=4;goto out;}
L63e56f:steps+=2;
{u32 x=LD(u32,4,(16u+r7),6546799u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6546537u;goto out_flags;}goto L63e469;}
L63e579:steps+=6;
{u32 x=LD(u32,4,r4,6546809u);r4+=4;r3=x;}
ST(u32,4,(32u+r6),4294967295u,6546810u);
{u32 x=LD(u32,4,r4,6546817u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6546820u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6546821u);r4+=4;goto out;}
L63e586:steps+=2;
r2=LD(u32,4,(8484316u),6546822u);
ST(u32,4,(24u+r7),r2,6546828u);
L63e58f:steps+=4;
{u32 x=LD(u32,4,r4,6546831u);r4+=4;r6=x;}
r0=4294967294u;
{u32 x=LD(u32,4,r4,6546837u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6546838u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63e5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6546848u:goto L63e5a0;
case 6546856u:goto L63e5a8;
case 6546867u:goto L63e5b3;
case 6546876u:goto L63e5bc;
case 6546881u:goto L63e5c1;
case 6546889u:goto L63e5c9;
case 6546896u:goto L63e5d0;
case 6546903u:goto L63e5d7;
case 6546913u:goto L63e5e1;
case 6546916u:goto L63e5e4;
case 6546926u:goto L63e5ee;
case 6546936u:goto L63e5f8;
case 6546939u:goto L63e5fb;
case 6546949u:goto L63e605;
case 6546959u:goto L63e60f;
case 6546962u:goto L63e612;
case 6546972u:goto L63e61c;
case 6546982u:goto L63e626;
case 6546985u:goto L63e629;
case 6546998u:goto L63e636;
case 6547024u:goto L63e650;
case 6547406u:goto L63e7ce;
case 6547413u:goto L63e7d5;
case 6547422u:goto L63e7de;
default:goto out_flags;}
L63e5a0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e650;
L63e5a8:steps+=3;
r0=LD(u32,4,(28u+r6),6546856u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e650;
L63e5b3:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6546867u);r4=p;}
r7=LD(u32,4,(4u+r0),6546868u);
{u32 x=r7,y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e5d0;
L63e5bc:steps+=2;
{u32 x=r7,y=(113u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e5d0;
L63e5c1:steps+=2;
{u32 x=r7,y=(666u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e5d0;
L63e5c9:steps+=3;
r0=4294967294u;
{u32 x=LD(u32,4,r4,6546894u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6546895u);r4+=4;goto out;}
L63e5d0:steps+=3;
r0=LD(u32,4,(8u+r0),6546896u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e5e4;
L63e5d7:steps+=5;
r1=LD(u32,4,(36u+r6),6546903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546906u);r4=p;}
r0=LD(u32,4,(40u+r6),6546907u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546910u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6546913u,6546911u);r4=p;pc=t;goto out;}
L63e5e1:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e5e4:steps+=4;
r2=LD(u32,4,(28u+r6),6546916u);
r0=LD(u32,4,(60u+r2),6546919u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e5fb;
L63e5ee:steps+=5;
r1=LD(u32,4,(36u+r6),6546926u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546929u);r4=p;}
r0=LD(u32,4,(40u+r6),6546930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546933u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6546936u,6546934u);r4=p;pc=t;goto out;}
L63e5f8:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e5fb:steps+=4;
r2=LD(u32,4,(28u+r6),6546939u);
r0=LD(u32,4,(56u+r2),6546942u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e612;
L63e605:steps+=5;
r1=LD(u32,4,(36u+r6),6546949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546952u);r4=p;}
r0=LD(u32,4,(40u+r6),6546953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546956u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6546959u,6546957u);r4=p;pc=t;goto out;}
L63e60f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e612:steps+=4;
r2=LD(u32,4,(28u+r6),6546962u);
r0=LD(u32,4,(48u+r2),6546965u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e629;
L63e61c:steps+=5;
r1=LD(u32,4,(36u+r6),6546972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546975u);r4=p;}
r0=LD(u32,4,(40u+r6),6546976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546979u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6546982u,6546980u);r4=p;pc=t;goto out;}
L63e626:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e629:steps+=6;
r2=LD(u32,4,(28u+r6),6546985u);
r0=LD(u32,4,(40u+r6),6546988u);
r1=LD(u32,4,(36u+r6),6546991u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6546994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546995u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6546998u,6546996u);r4=p;pc=t;goto out;}
L63e636:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(113u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(28u+r6),0u,6547009u);
{u32 x=LD(u32,4,r4,6547016u);r4+=4;r7=x;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6547023u);r4+=4;goto out;}
L63e650:steps+=2;
r0=4294967294u;
{pc=LD(u32,4,r4,6547029u);r4+=4;goto out;}
L63e7ce:steps+=2;
r6=r3;
{u32 t=6546848u,p=r4-4;ST(u32,4,p,6547413u,6547408u);r4=p;pc=t;goto out;}
L63e7d5:steps+=5;
{u32 x=LD(u32,4,r4,6547413u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6547414u);r4+=4;r6=x;}
r0=4294967292u;
{u32 x=LD(u32,4,r4,6547420u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6547421u);r4+=4;goto out;}
L63e7de:steps+=4;
{u32 x=LD(u32,4,r4,6547422u);r4+=4;r6=x;}
r0=4294967294u;
{u32 x=LD(u32,4,r4,6547428u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6547429u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63e7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6547440u:goto L63e7f0;
case 6547450u:goto L63e7fa;
case 6547452u:goto L63e7fc;
case 6547456u:goto L63e800;
case 6547460u:goto L63e804;
case 6547474u:goto L63e812;
case 6547487u:goto L63e81f;
case 6547493u:goto L63e825;
case 6547507u:goto L63e833;
default:goto out_flags;}
L63e7f0:steps+=5;
r0=LD(u32,4,(4u+r7),6547440u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6547443u);r4=p;}
r6=r0;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63e7fc;
L63e7fa:steps+=1;
r6=r1;
L63e7fc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e804;
L63e800:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6547458u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6547459u);r4+=4;goto out;}
L63e804:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6547462u);
r0=LD(u32,4,(28u+r7),6547465u);
{u32 x=LD(u32,4,(24u+r0),6547468u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e825;
L63e812:steps+=6;
r1=LD(u32,4,(0u+r7),6547474u);
r2=LD(u32,4,(48u+r7),6547476u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6547479u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6547480u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6547481u);r4=p;}
{u32 t=6588864u,p=r4-4;ST(u32,4,p,6547487u,6547482u);r4=p;pc=t;goto out;}
L63e81f:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r7),r0,6547490u);
L63e825:steps+=6;
r0=LD(u32,4,(0u+r7),6547493u);
r1=LD(u32,4,(8u+r4),6547495u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6547499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547500u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6547501u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6547507u,6547502u);r4=p;pc=t;goto out;}
L63e833:steps+=6;
{u32 x=LD(u32,4,(0u+r7),6547507u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6547507u);}
{u32 x=LD(u32,4,(8u+r7),6547509u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6547509u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,6547517u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6547518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63e840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6547520u:goto L63e840;
case 6547560u:goto L63e868;
default:goto out_flags;}
L63e840:steps+=15;
r0=LD(u32,4,(36u+r6),6547520u);
r1=LD(u32,4,(68u+r6),6547523u);
r2=LD(u32,4,(60u+r6),6547526u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6547529u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r6),r0,6547532u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(4294967294u+r2+(r1<<1)),((r7>>0)&65535u),6547537u);
r0=LD(u32,4,(68u+r6),6547542u);
r2=LD(u32,4,(60u+r6),6547545u);
r1=(4294967294u+r0+(r0<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6547552u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6547553u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6547554u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6547560u,6547555u);r4=p;pc=t;goto out;}
L63e868:steps+=23;
r0=LD(u32,4,(124u+r6),6547560u);
r0=(0u+r0+(r0<<1));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u16,2,(8032050u+r0+(r0<<0)),6547568u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r6),r1,6547578u);
r2=LD(u16,2,(8032048u+r0),6547581u);
ST(u32,4,(132u+r6),r2,6547588u);
r1=LD(u16,2,(8032052u+r0),6547594u);
ST(u32,4,(136u+r6),r1,6547601u);
r2=LD(u16,2,(8032054u+r0),6547607u);
r0=2u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(100u+r6),r7,6547622u);
ST(u32,4,(84u+r6),r7,6547625u);
ST(u32,4,(108u+r6),r7,6547628u);
ST(u32,4,(96u+r6),r7,6547631u);
ST(u32,4,(64u+r6),r7,6547634u);
ST(u32,4,(116u+r6),r2,6547637u);
ST(u32,4,(112u+r6),r0,6547640u);
ST(u32,4,(88u+r6),r0,6547643u);
{u32 x=LD(u32,4,r4,6547646u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6547647u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63e8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6547648u:goto L63e8c0;
case 6547695u:goto L63e8ef;
case 6547709u:goto L63e8fd;
case 6547717u:goto L63e905;
case 6547748u:goto L63e924;
case 6547753u:goto L63e929;
case 6547762u:goto L63e932;
case 6547766u:goto L63e936;
case 6547784u:goto L63e948;
case 6547798u:goto L63e956;
case 6547808u:goto L63e960;
case 6547823u:goto L63e96f;
case 6547829u:goto L63e975;
case 6547842u:goto L63e982;
case 6547855u:goto L63e98f;
case 6547868u:goto L63e99c;
case 6547881u:goto L63e9a9;
case 6547894u:goto L63e9b6;
case 6547907u:goto L63e9c3;
case 6547920u:goto L63e9d0;
case 6547933u:goto L63e9dd;
case 6547937u:goto L63e9e1;
case 6547957u:goto L63e9f5;
case 6547968u:goto L63ea00;
case 6547983u:goto L63ea0f;
case 6548001u:goto L63ea21;
case 6548012u:goto L63ea2c;
case 6548019u:goto L63ea33;
case 6548021u:goto L63ea35;
default:goto out_flags;}
L63e8c0:steps+=16;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(116u+r7),6547651u);
r2=LD(u32,4,(100u+r7),6547654u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6547657u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6547658u);r4=p;}
r5=LD(u32,4,(112u+r7),6547659u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6547662u);r4=p;}
r6=LD(u32,4,(136u+r7),6547663u);
ST(u32,4,(16u+r4),r1,6547669u);
r1=LD(u32,4,(48u+r7),6547673u);
ST(u32,4,(20u+r4),r6,6547676u);
r6=LD(u32,4,(36u+r7),6547680u);
r3=(4294967034u+r6);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63e8fd;
L63e8ef:steps+=4;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(262u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,6547703u);
goto L63e905;
L63e8fd:steps+=1;
ST(u32,4,(24u+r4),0u,6547709u);
L63e905:steps+=7;
{u32 x=r5,y=(LD(u32,4,(132u+r7),6547717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u8,1,(4294967295u+r1+(r5<<0)),6547723u);
ST(u8,1,(14u+r4),((r2>>0)&255u),6547728u);
r2=LD(u8,1,(0u+r1+(r5<<0)),6547732u);
r6=(258u+r1);
ST(u8,1,(15u+r4),((r2>>0)&255u),6547742u);
if(cf)goto L63e929;
L63e924:steps+=1;
{u32 k=(2u)&31;if(k){u32 x=LD(u32,4,(16u+r4),6547748u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6547748u);}}
L63e929:steps+=3;
r2=LD(u32,4,(108u+r7),6547753u);
{u32 x=LD(u32,4,(20u+r4),6547756u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63e936;
L63e932:steps+=1;
ST(u32,4,(20u+r4),r2,6547762u);
L63e936:steps+=5;
r2=LD(u32,4,(48u+r7),6547766u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(15u+r4),6547769u)))<<0)&255u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(0u+r2+(r5<<0)),6547775u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ea0f;
L63e948:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(14u+r4),6547784u)))<<0)&255u);
{u32 x=LD(u8,1,(4294967295u+r2+(r5<<0)),6547788u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ea0f;
L63e956:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6547798u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r1),6547800u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ea0f;
L63e960:steps+=4;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r2),6547808u)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(1u+r1),6547814u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ea0f;
L63e96f:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L63e975:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6547829u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6547838u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e9e1;
L63e982:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6547842u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6547851u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e9e1;
L63e98f:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6547855u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6547864u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e9e1;
L63e99c:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6547868u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6547877u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e9e1;
L63e9a9:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6547881u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6547890u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e9e1;
L63e9b6:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6547894u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6547903u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e9e1;
L63e9c3:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6547907u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6547916u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e9e1;
L63e9d0:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6547920u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6547929u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e9e1;
L63e9dd:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6547829u;goto out_flags;}goto L63e975;}
L63e9e1:steps+=6;
r2=r1;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(258u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967038u+r6);
if(((sf^of)|zf))goto L63ea0f;
L63e9f5:steps+=4;
{u32 x=r2,y=(LD(u32,4,(20u+r4),6547957u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r7),r0,6547961u);
r5=r2;
if(!(sf^of))goto L63ea2c;
L63ea00:steps+=4;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r2+(r1<<0)),6547968u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r1<<0)),6547972u)))<<0)&255u);
ST(u8,1,(14u+r4),((r3>>0)&255u),6547975u);
ST(u8,1,(15u+r4),((r2>>0)&255u),6547979u);
L63ea0f:steps+=6;
r2=LD(u32,4,(44u+r7),6547983u);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(56u+r7),6547988u);
r0=LD(u16,2,(0u+r0+(r2<<1)),6547991u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6547995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63ea2c;
L63ea21:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6548001u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6548001u);}
if(!zf){if(steps>=X->end){pc=6547766u;goto out_flags;}goto L63e936;}
L63ea2c:steps+=3;
r0=LD(u32,4,(108u+r7),6548012u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63ea35;
L63ea33:steps+=1;
r0=r5;
L63ea35:steps+=5;
{u32 x=LD(u32,4,r4,6548021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6548022u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6548023u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6548027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63ea40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6548032u:goto L63ea40;
case 6548038u:goto L63ea46;
case 6548053u:goto L63ea55;
case 6548057u:goto L63ea59;
case 6548061u:goto L63ea5d;
case 6548065u:goto L63ea61;
case 6548070u:goto L63ea66;
case 6548077u:goto L63ea6d;
case 6548091u:goto L63ea7b;
case 6548105u:goto L63ea89;
case 6548128u:goto L63eaa0;
case 6548139u:goto L63eaab;
case 6548143u:goto L63eaaf;
case 6548145u:goto L63eab1;
case 6548153u:goto L63eab9;
case 6548161u:goto L63eac1;
case 6548172u:goto L63eacc;
case 6548176u:goto L63ead0;
case 6548178u:goto L63ead2;
case 6548186u:goto L63eada;
case 6548188u:goto L63eadc;
case 6548196u:goto L63eae4;
case 6548213u:goto L63eaf5;
case 6548227u:goto L63eb03;
case 6548259u:goto L63eb23;
case 6548267u:goto L63eb2b;
case 6548279u:goto L63eb37;
default:goto out_flags;}
L63ea40:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6548032u);r4=p;}
r3=LD(u32,4,(36u+r6),6548033u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6548036u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6548037u);r4=p;}
L63ea46:steps+=6;
r0=LD(u32,4,(100u+r6),6548038u);
r5=LD(u32,4,(52u+r6),6548041u);
r1=LD(u32,4,(108u+r6),6548044u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf)goto L63ea61;
L63ea55:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ea6d;
L63ea59:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ea6d;
L63ea5d:steps+=2;
r5=r3;
goto L63eadc;
L63ea61:steps+=2;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ea6d;
L63ea66:steps+=2;
r5=4294967294u;
goto L63eadc;
L63ea6d:steps+=4;
r1=LD(u32,4,(36u+r6),6548077u);
r2=(4294967034u+r3+(r1<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63eadc;
L63ea7b:steps+=6;
r0=LD(u32,4,(48u+r6),6548091u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6548094u);r4=p;}
r1=(0u+r0+(r3<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6548098u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6548099u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6548105u,6548100u);r4=p;pc=t;goto out;}
L63ea89:steps+=8;
r2=LD(u32,4,(68u+r6),6548105u);
r0=LD(u32,4,(60u+r6),6548108u);
{u32 x=LD(u32,4,(104u+r6),6548111u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r6),z,6548111u);}
{u32 x=LD(u32,4,(100u+r6),6548114u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6548114u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r6),6548120u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r6),z,6548120u);}
r1=(0u+r0+(r2<<1));
r7=r7;
L63eaa0:steps+=4;
r0=LD(u16,2,(4294967294u+r1),6548128u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63eaaf;
L63eaab:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63eab1;
L63eaaf:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63eab1:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6548148u);
if(!zf){if(steps>=X->end){pc=6548128u;goto out_flags;}goto L63eaa0;}
L63eab9:steps+=3;
r1=LD(u32,4,(56u+r6),6548153u);
r2=r3;
r1=(0u+r1+(r3<<1));
L63eac1:steps+=4;
r0=LD(u16,2,(4294967294u+r1),6548161u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63ead0;
L63eacc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63ead2;
L63ead0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63ead2:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6548181u);
if(!zf){if(steps>=X->end){pc=6548161u;goto out_flags;}goto L63eac1;}
L63eada:steps+=1;
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L63eadc:steps+=3;
r7=LD(u32,4,(0u+r6),6548188u);
{u32 x=LD(u32,4,(4u+r7),6548190u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63eb37;
L63eae4:steps+=6;
r2=LD(u32,4,(108u+r6),6548196u);
{u32 x=r2,y=(LD(u32,4,(100u+r6),6548199u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r5;
{u32 x=r2,y=(LD(u32,4,(48u+r6),6548204u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6548207u);r4=p;}
{u32 t=6547440u,p=r4-4;ST(u32,4,p,6548213u,6548208u);r4=p;pc=t;goto out;}
L63eaf5:steps+=5;
{u32 x=LD(u32,4,(108u+r6),6548213u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6548213u);}
r2=LD(u32,4,(108u+r6),6548216u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63eb23;
L63eb03:steps+=11;
r0=LD(u32,4,(100u+r6),6548227u);
r1=LD(u32,4,(48u+r6),6548230u);
r7=(0u+r0+(r1<<0));
r0=LD(u8,1,(0u+r7),6548236u);
r1=LD(u32,4,(80u+r6),6548239u);
ST(u32,4,(64u+r6),r0,6548242u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u8,1,(1u+r7),6548247u);
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(76u+r6),6548253u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r6),r0,6548256u);
L63eb23:steps+=2;
{u32 x=r2,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63eb37;
L63eb2b:steps+=3;
r2=LD(u32,4,(0u+r6),6548267u);
{u32 x=LD(u32,4,(4u+r2),6548269u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6548038u;goto out_flags;}goto L63ea46;}
L63eb37:steps+=4;
{u32 x=LD(u32,4,r4,6548279u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6548280u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6548281u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6548282u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63eb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6548288u:goto L63eb40;
case 6548310u:goto L63eb56;
case 6548312u:goto L63eb58;
case 6548320u:goto L63eb60;
case 6548325u:goto L63eb65;
case 6548336u:goto L63eb70;
case 6548357u:goto L63eb85;
case 6548361u:goto L63eb89;
case 6548373u:goto L63eb95;
case 6548380u:goto L63eb9c;
case 6548382u:goto L63eb9e;
case 6548394u:goto L63ebaa;
case 6548410u:goto L63ebba;
case 6548417u:goto L63ebc1;
case 6548438u:goto L63ebd6;
case 6548442u:goto L63ebda;
case 6548449u:goto L63ebe1;
case 6548451u:goto L63ebe3;
case 6548461u:goto L63ebed;
case 6548477u:goto L63ebfd;
case 6548488u:goto L63ec08;
case 6548494u:goto L63ec0e;
case 6548502u:goto L63ec16;
case 6548509u:goto L63ec1d;
case 6548516u:goto L63ec24;
case 6548518u:goto L63ec26;
case 6548541u:goto L63ec3d;
case 6548557u:goto L63ec4d;
case 6548566u:goto L63ec56;
case 6548582u:goto L63ec66;
default:goto out_flags;}
L63eb40:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6548288u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6548289u);r4=p;}
r6=LD(u32,4,(12u+r4),6548290u);
r0=LD(u32,4,(12u+r6),6548294u);
r5=65535u;
{u32 x=r0,y=(4294967291u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6548307u);r4=p;}
if(!cf)goto L63eb58;
L63eb56:steps+=1;
r5=r0;
L63eb58:steps+=3;
r0=LD(u32,4,(108u+r6),6548312u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63eb70;
L63eb60:steps+=1;
{u32 t=6548032u,p=r4-4;ST(u32,4,p,6548325u,6548320u);r4=p;pc=t;goto out;}
L63eb65:steps+=3;
r0=LD(u32,4,(108u+r6),6548325u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ec0e;
L63eb70:steps+=6;
{u32 x=LD(u32,4,(100u+r6),6548336u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6548336u);}
r1=LD(u32,4,(84u+r6),6548339u);
r2=LD(u32,4,(100u+r6),6548342u);
ST(u32,4,(108u+r6),0u,6548345u);
r0=(0u+r1+(r5<<0));
if(zf)goto L63eb89;
L63eb85:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63ebc1;
L63eb89:steps+=5;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r6),r2,6548365u);
ST(u32,4,(100u+r6),r0,6548368u);
if((sf^of))goto L63eb9c;
L63eb95:steps+=3;
r2=LD(u32,4,(48u+r6),6548373u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L63eb9e;
L63eb9c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L63eb9e:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6548384u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 t=6586608u,p=r4-4;ST(u32,4,p,6548394u,6548389u);r4=p;pc=t;goto out;}
L63ebaa:steps+=5;
r0=LD(u32,4,(100u+r6),6548394u);
ST(u32,4,(84u+r6),r0,6548397u);
r0=LD(u32,4,(0u+r6),6548400u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6546208u,p=r4-4;ST(u32,4,p,6548410u,6548405u);r4=p;pc=t;goto out;}
L63ebba:steps+=3;
r1=LD(u32,4,(0u+r6),6548410u);
{u32 x=LD(u32,4,(16u+r1),6548412u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ec08;
L63ebc1:steps+=7;
r2=LD(u32,4,(84u+r6),6548417u);
r0=LD(u32,4,(100u+r6),6548420u);
r1=LD(u32,4,(36u+r6),6548423u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6548312u;goto out_flags;}goto L63eb58;}
L63ebd6:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63ebe1;
L63ebda:steps+=3;
r1=LD(u32,4,(48u+r6),6548442u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L63ebe3;
L63ebe1:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L63ebe3:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6548451u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 t=6586608u,p=r4-4;ST(u32,4,p,6548461u,6548456u);r4=p;pc=t;goto out;}
L63ebed:steps+=5;
r2=LD(u32,4,(100u+r6),6548461u);
r0=LD(u32,4,(0u+r6),6548464u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r6),r2,6548469u);
{u32 t=6546208u,p=r4-4;ST(u32,4,p,6548477u,6548472u);r4=p;pc=t;goto out;}
L63ebfd:steps+=3;
r0=LD(u32,4,(0u+r6),6548477u);
{u32 x=LD(u32,4,(16u+r0),6548479u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6548312u;goto out_flags;}goto L63eb58;}
L63ec08:steps+=5;
{u32 x=LD(u32,4,r4,6548488u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6548489u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6548492u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6548493u);r4+=4;goto out;}
L63ec0e:steps+=3;
r5=LD(u32,4,(20u+r4),6548494u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6548488u;goto out_flags;}goto L63ec08;}
L63ec16:steps+=3;
r7=LD(u32,4,(84u+r6),6548502u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63ec24;
L63ec1d:steps+=3;
r1=LD(u32,4,(48u+r6),6548509u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L63ec26;
L63ec24:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L63ec26:steps+=9;
r0=LD(u32,4,(100u+r6),6548518u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6548531u);r4=p;}
r1=r6;
r7=r2;
{u32 t=6586608u,p=r4-4;ST(u32,4,p,6548541u,6548536u);r4=p;pc=t;goto out;}
L63ec3d:steps+=5;
r0=LD(u32,4,(100u+r6),6548541u);
ST(u32,4,(84u+r6),r0,6548544u);
r0=LD(u32,4,(0u+r6),6548547u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6546208u,p=r4-4;ST(u32,4,p,6548557u,6548552u);r4=p;pc=t;goto out;}
L63ec4d:steps+=4;
r1=LD(u32,4,(0u+r6),6548557u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r1),6548561u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ec66;
L63ec56:steps+=8;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6548572u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6548573u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6548574u);r4+=4;r5=x;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6548581u);r4+=4;goto out;}
L63ec66:steps+=7;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6548588u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6548589u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6548590u);r4+=4;r5=x;}
r0=(1u+r0+(r0<<0));
{pc=LD(u32,4,r4,6548595u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63ec80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6548608u:goto L63ec80;
case 6548624u:goto L63ec90;
case 6548634u:goto L63ec9a;
case 6548639u:goto L63ec9f;
case 6548649u:goto L63eca9;
case 6548660u:goto L63ecb4;
case 6548668u:goto L63ecbc;
case 6548673u:goto L63ecc1;
case 6548733u:goto L63ecfd;
case 6548737u:goto L63ed01;
case 6548754u:goto L63ed12;
case 6548763u:goto L63ed1b;
case 6548772u:goto L63ed24;
case 6548775u:goto L63ed27;
case 6548785u:goto L63ed31;
case 6548876u:goto L63ed8c;
case 6548888u:goto L63ed98;
case 6548901u:goto L63eda5;
case 6548944u:goto L63edd0;
case 6548949u:goto L63edd5;
case 6548960u:goto L63ede0;
case 6549027u:goto L63ee23;
case 6549032u:goto L63ee28;
case 6549075u:goto L63ee53;
case 6549166u:goto L63eeae;
case 6549169u:goto L63eeb1;
case 6549177u:goto L63eeb9;
case 6549184u:goto L63eec0;
case 6549191u:goto L63eec7;
case 6549193u:goto L63eec9;
case 6549208u:goto L63eed8;
case 6549224u:goto L63eee8;
case 6549235u:goto L63eef3;
case 6549242u:goto L63eefa;
case 6549249u:goto L63ef01;
case 6549256u:goto L63ef08;
case 6549258u:goto L63ef0a;
case 6549287u:goto L63ef27;
case 6549303u:goto L63ef37;
case 6549312u:goto L63ef40;
case 6549330u:goto L63ef52;
default:goto out_flags;}
L63ec80:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6548608u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6548609u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6548610u);r4=p;}
r6=LD(u32,4,(16u+r4),6548611u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6548615u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=1u;

L63ec90:steps+=3;
r0=LD(u32,4,(108u+r6),6548624u);
{u32 x=r0,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63ecbc;
L63ec9a:steps+=1;
{u32 t=6548032u,p=r4-4;ST(u32,4,p,6548639u,6548634u);r4=p;pc=t;goto out;}
L63ec9f:steps+=3;
r0=LD(u32,4,(108u+r6),6548639u);
{u32 x=r0,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63ecb4;
L63eca9:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6548649u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63eef3;
L63ecb4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63eefa;
L63ecbc:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63ecfd;
L63ecc1:steps+=19;
r0=LD(u32,4,(64u+r6),6548673u);
r1=LD(u32,4,(80u+r6),6548676u);
r2=LD(u32,4,(100u+r6),6548679u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(48u+r6),6548684u);
r1=LD(u8,1,(2u+r1+(r2<<0)),6548687u);
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(76u+r6),6548694u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r6),6548697u);
ST(u32,4,(64u+r6),r0,6548700u);
r5=LD(u16,2,(0u+r1+(r0<<1)),6548703u);
r0=LD(u32,4,(44u+r6),6548707u);
r1=LD(u32,4,(56u+r6),6548710u);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1+(r0<<1)),((r5>>0)&65535u),6548715u);
r2=LD(u32,4,(64u+r6),6548719u);
r0=LD(u32,4,(60u+r6),6548722u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(100u+r6),6548725u)))<<0)&65535u);
ST(u16,2,(0u+r0+(r2<<1)),((r1>>0)&65535u),6548729u);
L63ecfd:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ed27;
L63ed01:steps+=6;
r2=LD(u32,4,(100u+r6),6548737u);
r0=LD(u32,4,(36u+r6),6548740u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63ed27;
L63ed12:steps+=2;
{u32 x=LD(u32,4,(128u+r6),6548754u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ed27;
L63ed1b:steps+=3;
r0=r5;
r7=r6;
{u32 t=6547648u,p=r4-4;ST(u32,4,p,6548772u,6548767u);r4=p;pc=t;goto out;}
L63ed24:steps+=1;
ST(u32,4,(88u+r6),r0,6548772u);
L63ed27:steps+=2;
{u32 x=LD(u32,4,(88u+r6),6548775u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63ee53;
L63ed31:steps+=19;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(100u+r6),6548785u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(104u+r6),6548789u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
r2=LD(u32,4,(5784u+r6),6548793u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(88u+r6),6548799u)))<<0)&255u);
r7=LD(u32,4,(5788u+r6),6548802u);
r1=((r1>>0)&65535u);
ST(u16,2,(0u+r7+(r2<<1)),((r1>>0)&65535u),6548811u);
r2=LD(u32,4,(5776u+r6),6548815u);
r7=LD(u32,4,(5784u+r6),6548821u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r2+(r7<<0)),((r0>>0)&255u),6548829u);
{u32 x=LD(u32,4,(5784u+r6),6548832u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5784u+r6),z,6548832u);}
r0=((r0>>0)&255u);
r2=LD(u8,1,(7997496u+r0),6548841u);
{u32 x=LD(u16,2,(1168u+r6+(r2<<2)),6548848u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(1168u+r6+(r2<<2)),z,6548848u);}
r0=(1168u+r6+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&65535u),y=(256u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63ed98;
L63ed8c:steps+=3;
r0=((r1>>0)&65535u);
r0=LD(u8,1,(7996984u+r0),6548879u);
goto L63eda5;
L63ed98:steps+=3;
r1=((r1>>0)&65535u);
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=LD(u8,1,(7997240u+r1),6548894u);
L63eda5:steps+=12;
{u32 x=LD(u16,2,(2432u+r6+(r0<<2)),6548901u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2432u+r6+(r0<<2)),z,6548901u);}
r2=LD(u32,4,(5780u+r6),6548909u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(5784u+r6),6548919u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
r7=r0;
r0=LD(u32,4,(88u+r6),6548930u);
{u32 x=LD(u32,4,(108u+r6),6548933u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6548933u);}
{u32 x=r0,y=(LD(u32,4,(120u+r6),6548936u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(108u+r6),6548939u);
if(!(cf|zf))goto L63ee28;
L63edd0:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63ee28;
L63edd5:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r6),r0,6548952u);
goto L63ede0;
L63ede0:steps+=21;
{u32 x=LD(u32,4,(100u+r6),6548960u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6548960u);}
r2=LD(u32,4,(100u+r6),6548963u);
r1=LD(u32,4,(48u+r6),6548966u);
r0=LD(u8,1,(2u+r2+(r1<<0)),6548969u);
r5=LD(u32,4,(64u+r6),6548974u);
r1=LD(u32,4,(80u+r6),6548977u);
{u32 x=r2,y=(LD(u32,4,(44u+r6),6548980u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(60u+r6),6548985u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(76u+r6),6548990u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r6),r0,6548993u);
r5=LD(u16,2,(0u+r1+(r0<<1)),6548996u);
r0=LD(u32,4,(56u+r6),6549000u);
ST(u16,2,(0u+r0+(r2<<1)),((r5>>0)&65535u),6549003u);
r1=LD(u32,4,(64u+r6),6549007u);
r2=LD(u32,4,(60u+r6),6549010u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(100u+r6),6549013u)))<<0)&65535u);
ST(u16,2,(0u+r2+(r1<<1)),((r0>>0)&65535u),6549017u);
{u32 x=LD(u32,4,(88u+r6),6549021u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r6),z,6549021u);}
if(!zf){if(steps>=X->end){pc=6548960u;goto out_flags;}goto L63ede0;}
L63ee23:steps+=1;
goto L63eeae;
L63ee28:steps+=14;
{u32 x=LD(u32,4,(100u+r6),6549032u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6549032u);}
r1=LD(u32,4,(100u+r6),6549035u);
r2=LD(u32,4,(48u+r6),6549038u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(80u+r6),6549043u);
ST(u32,4,(88u+r6),0u,6549046u);
r0=LD(u8,1,(0u+r2),6549053u);
ST(u32,4,(64u+r6),r0,6549056u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u8,1,(1u+r2),6549061u);
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(76u+r6),6549067u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r6),r0,6549070u);
goto L63eeb1;
L63ee53:steps+=20;
r2=LD(u32,4,(100u+r6),6549075u);
r0=LD(u32,4,(48u+r6),6549078u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r0<<0)),6549081u)))<<0)&255u);
r1=LD(u32,4,(5784u+r6),6549084u);
r2=LD(u32,4,(5788u+r6),6549090u);
ST(u16,2,(0u+r2+(r1<<1)),0u,6549096u);
r2=LD(u32,4,(5784u+r6),6549102u);
r1=LD(u32,4,(5776u+r6),6549108u);
ST(u8,1,(0u+r1+(r2<<0)),((r0>>0)&255u),6549114u);
{u32 x=LD(u32,4,(5784u+r6),6549117u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5784u+r6),z,6549117u);}
r0=((r0>>0)&255u);
{u32 x=LD(u16,2,(140u+r6+(r0<<2)),6549126u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(140u+r6+(r0<<2)),z,6549126u);}
r1=LD(u32,4,(5780u+r6),6549134u);
r0=(140u+r6+(r0<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(5784u+r6),6549151u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(108u+r6),6549160u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6549160u);}
r7=r2;
L63eeae:steps+=1;
{u32 x=LD(u32,4,(100u+r6),6549166u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6549166u);}
L63eeb1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6548624u;goto out_flags;}goto L63ec90;}
L63eeb9:steps+=3;
r2=LD(u32,4,(84u+r6),6549177u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63eec7;
L63eec0:steps+=3;
r1=LD(u32,4,(48u+r6),6549184u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L63eec9;
L63eec7:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L63eec9:steps+=6;
r0=LD(u32,4,(100u+r6),6549193u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6549196u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 t=6586608u,p=r4-4;ST(u32,4,p,6549208u,6549203u);r4=p;pc=t;goto out;}
L63eed8:steps+=5;
r0=LD(u32,4,(100u+r6),6549208u);
ST(u32,4,(84u+r6),r0,6549211u);
r0=LD(u32,4,(0u+r6),6549214u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6546208u,p=r4-4;ST(u32,4,p,6549224u,6549219u);r4=p;pc=t;goto out;}
L63eee8:steps+=3;
r1=LD(u32,4,(0u+r6),6549224u);
{u32 x=LD(u32,4,(16u+r1),6549226u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6548624u;goto out_flags;}goto L63ec90;}
L63eef3:steps+=6;
{u32 x=LD(u32,4,r4,6549235u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6549236u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6549237u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6549240u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6549241u);r4+=4;goto out;}
L63eefa:steps+=3;
r7=LD(u32,4,(84u+r6),6549242u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63ef08;
L63ef01:steps+=3;
r1=LD(u32,4,(48u+r6),6549249u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L63ef0a;
L63ef08:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L63ef0a:steps+=10;
r0=LD(u32,4,(100u+r6),6549258u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=4u;
{u32 x=LD(u32,4,(24u+r4),6549268u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6549272u);r4=p;}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
r7=r2;
{u32 t=6586608u,p=r4-4;ST(u32,4,p,6549287u,6549282u);r4=p;pc=t;goto out;}
L63ef27:steps+=5;
r0=LD(u32,4,(100u+r6),6549287u);
ST(u32,4,(84u+r6),r0,6549290u);
r0=LD(u32,4,(0u+r6),6549293u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6546208u,p=r4-4;ST(u32,4,p,6549303u,6549298u);r4=p;pc=t;goto out;}
L63ef37:steps+=4;
r1=LD(u32,4,(0u+r6),6549303u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r1),6549307u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ef52;
L63ef40:steps+=9;
{u32 x=LD(u32,4,(24u+r4),6549312u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6549316u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6549320u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6549321u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6549322u);r4+=4;r3=x;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6549329u);r4+=4;goto out;}
L63ef52:steps+=8;
{u32 x=LD(u32,4,(24u+r4),6549330u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6549334u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6549338u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6549339u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6549340u);r4+=4;r3=x;}
r0=(1u+r0+(r0<<0));
{pc=LD(u32,4,r4,6549345u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63ef70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6549360u:goto L63ef70;
case 6549382u:goto L63ef86;
case 6549392u:goto L63ef90;
case 6549397u:goto L63ef95;
case 6549411u:goto L63efa3;
case 6549419u:goto L63efab;
case 6549427u:goto L63efb3;
case 6549432u:goto L63efb8;
case 6549496u:goto L63eff8;
case 6549524u:goto L63f014;
case 6549532u:goto L63f01c;
case 6549550u:goto L63f02e;
case 6549558u:goto L63f036;
case 6549565u:goto L63f03d;
case 6549568u:goto L63f040;
case 6549576u:goto L63f048;
case 6549584u:goto L63f050;
case 6549589u:goto L63f055;
case 6549602u:goto L63f062;
case 6549605u:goto L63f065;
case 6549617u:goto L63f071;
case 6549626u:goto L63f07a;
case 6549723u:goto L63f0db;
case 6549735u:goto L63f0e7;
case 6549748u:goto L63f0f4;
case 6549792u:goto L63f120;
case 6549802u:goto L63f12a;
case 6549863u:goto L63f167;
case 6549869u:goto L63f16d;
case 6549897u:goto L63f189;
case 6549904u:goto L63f190;
case 6549911u:goto L63f197;
case 6549913u:goto L63f199;
case 6549925u:goto L63f1a5;
case 6549941u:goto L63f1b5;
case 6549946u:goto L63f1ba;
case 6549952u:goto L63f1c0;
case 6549960u:goto L63f1c8;
case 6549970u:goto L63f1d2;
case 6550053u:goto L63f225;
case 6550060u:goto L63f22c;
case 6550067u:goto L63f233;
case 6550069u:goto L63f235;
case 6550084u:goto L63f244;
case 6550100u:goto L63f254;
case 6550118u:goto L63f266;
case 6550133u:goto L63f275;
case 6550139u:goto L63f27b;
case 6550213u:goto L63f2c5;
case 6550220u:goto L63f2cc;
case 6550227u:goto L63f2d3;
case 6550229u:goto L63f2d5;
case 6550252u:goto L63f2ec;
case 6550268u:goto L63f2fc;
case 6550277u:goto L63f305;
case 6550295u:goto L63f317;
default:goto out_flags;}
L63ef70:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6549360u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6549361u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6549362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6549363u);r4=p;}
r6=LD(u32,4,(20u+r4),6549364u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6549368u);r4=p;}
ST(u32,4,(16u+r4),0u,6549369u);
r5=1u;
L63ef86:steps+=3;
r0=LD(u32,4,(108u+r6),6549382u);
{u32 x=r0,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63efb3;
L63ef90:steps+=1;
{u32 t=6548032u,p=r4-4;ST(u32,4,p,6549397u,6549392u);r4=p;pc=t;goto out;}
L63ef95:steps+=4;
r0=LD(u32,4,(108u+r6),6549397u);
{u32 x=r0,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(28u+r4),6549405u);
if(!cf)goto L63efab;
L63efa3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f1c0;
L63efab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f275;
L63efb3:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63eff8;
L63efb8:steps+=20;
r0=LD(u32,4,(64u+r6),6549432u);
r1=LD(u32,4,(80u+r6),6549435u);
r2=LD(u32,4,(100u+r6),6549438u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(48u+r6),6549443u);
r1=LD(u8,1,(2u+r1+(r2<<0)),6549446u);
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(76u+r6),6549453u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r6),6549456u);
ST(u32,4,(64u+r6),r0,6549459u);
r0=LD(u16,2,(0u+r1+(r0<<1)),6549462u);
r1=LD(u32,4,(44u+r6),6549466u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(56u+r6),6549471u);
ST(u16,2,(0u+r2+(r1<<1)),((r0>>0)&65535u),6549474u);
r1=LD(u32,4,(60u+r6),6549478u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(100u+r6),6549481u)))<<0)&65535u);
ST(u32,4,(16u+r4),r0,6549485u);
r0=LD(u32,4,(64u+r6),6549489u);
ST(u16,2,(0u+r1+(r0<<1)),((r2>>0)&65535u),6549492u);
L63eff8:steps+=9;
r0=LD(u32,4,(88u+r6),6549496u);
r1=LD(u32,4,(104u+r6),6549499u);
ST(u32,4,(112u+r6),r0,6549502u);
r0=LD(u32,4,(16u+r4),6549505u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=2u;
ST(u32,4,(92u+r6),r1,6549516u);
ST(u32,4,(88u+r6),r3,6549519u);
if(zf)goto L63f065;
L63f014:steps+=3;
r2=LD(u32,4,(112u+r6),6549524u);
{u32 x=r2,y=(LD(u32,4,(120u+r6),6549527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f065;
L63f01c:steps+=6;
r1=LD(u32,4,(100u+r6),6549532u);
r2=LD(u32,4,(36u+r6),6549535u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63f065;
L63f02e:steps+=2;
{u32 x=LD(u32,4,(128u+r6),6549550u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f040;
L63f036:steps+=2;
r7=r6;
{u32 t=6547648u,p=r4-4;ST(u32,4,p,6549565u,6549560u);r4=p;pc=t;goto out;}
L63f03d:steps+=1;
ST(u32,4,(88u+r6),r0,6549565u);
L63f040:steps+=3;
r0=LD(u32,4,(88u+r6),6549568u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63f065;
L63f048:steps+=2;
{u32 x=LD(u32,4,(128u+r6),6549576u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f062;
L63f050:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f065;
L63f055:steps+=4;
r0=LD(u32,4,(100u+r6),6549589u);
{u32 x=r0,y=(LD(u32,4,(104u+r6),6549592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63f065;
L63f062:steps+=1;
ST(u32,4,(88u+r6),r3,6549602u);
L63f065:steps+=3;
r0=LD(u32,4,(112u+r6),6549605u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63f1c8;
L63f071:steps+=2;
{u32 x=LD(u32,4,(88u+r6),6549617u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63f1c8;
L63f07a:steps+=21;
r1=LD(u32,4,(100u+r6),6549626u);
r2=LD(u32,4,(108u+r6),6549629u);
r3=LD(u32,4,(5788u+r6),6549632u);
r7=(4294967293u+r1+(r2<<0));
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(92u+r6),6549642u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
r2=LD(u32,4,(5784u+r6),6549646u);
{u32 x=((r1>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r1>>0)&65535u);
ST(u16,2,(0u+r3+(r2<<1)),((r1>>0)&65535u),6549658u);
r2=LD(u32,4,(5776u+r6),6549662u);
r3=LD(u32,4,(5784u+r6),6549668u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r2+(r3<<0)),((r0>>0)&255u),6549676u);
{u32 x=LD(u32,4,(5784u+r6),6549679u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5784u+r6),z,6549679u);}
r0=((r0>>0)&255u);
r2=LD(u8,1,(7997496u+r0),6549688u);
{u32 x=LD(u16,2,(1168u+r6+(r2<<2)),6549695u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(1168u+r6+(r2<<2)),z,6549695u);}
r0=(1168u+r6+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&65535u),y=(256u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f0e7;
L63f0db:steps+=3;
r0=((r1>>0)&65535u);
r0=LD(u8,1,(7996984u+r0),6549726u);
goto L63f0f4;
L63f0e7:steps+=3;
r1=((r1>>0)&65535u);
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=LD(u8,1,(7997240u+r1),6549741u);
L63f0f4:steps+=13;
{u32 x=LD(u16,2,(2432u+r6+(r0<<2)),6549748u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2432u+r6+(r0<<2)),z,6549748u);}
r2=LD(u32,4,(5780u+r6),6549756u);
r0=LD(u32,4,(112u+r6),6549762u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(5784u+r6),6549769u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(108u+r6),6549782u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6549782u);}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r6),r0,6549788u);

L63f120:steps+=4;
{u32 x=LD(u32,4,(100u+r6),6549792u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6549792u);}
r2=LD(u32,4,(100u+r6),6549795u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63f167;
L63f12a:steps+=19;
r0=LD(u32,4,(64u+r6),6549802u);
r1=LD(u32,4,(80u+r6),6549805u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(48u+r6),6549810u);
r1=LD(u8,1,(2u+r1+(r2<<0)),6549813u);
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(76u+r6),6549820u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r6),6549823u);
ST(u32,4,(64u+r6),r0,6549826u);
r0=LD(u16,2,(0u+r1+(r0<<1)),6549829u);
r1=LD(u32,4,(44u+r6),6549833u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(56u+r6),6549838u);
ST(u16,2,(0u+r2+(r1<<1)),((r0>>0)&65535u),6549841u);
r1=LD(u32,4,(60u+r6),6549845u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(100u+r6),6549848u)))<<0)&65535u);
ST(u32,4,(16u+r4),r0,6549852u);
r0=LD(u32,4,(64u+r6),6549856u);
ST(u16,2,(0u+r1+(r0<<1)),((r2>>0)&65535u),6549859u);
L63f167:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6549863u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r6),z,6549863u);}
if(!zf){if(steps>=X->end){pc=6549792u;goto out_flags;}goto L63f120;}
L63f16d:steps+=6;
{u32 x=LD(u32,4,(100u+r6),6549869u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6549869u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(100u+r6),6549874u);
ST(u32,4,(96u+r6),0u,6549877u);
ST(u32,4,(88u+r6),2u,6549884u);
if(zf){if(steps>=X->end){pc=6549382u;goto out_flags;}goto L63ef86;}
L63f189:steps+=3;
r2=LD(u32,4,(84u+r6),6549897u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63f197;
L63f190:steps+=3;
r1=LD(u32,4,(48u+r6),6549904u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L63f199;
L63f197:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L63f199:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6549913u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 t=6586608u,p=r4-4;ST(u32,4,p,6549925u,6549920u);r4=p;pc=t;goto out;}
L63f1a5:steps+=5;
r0=LD(u32,4,(100u+r6),6549925u);
ST(u32,4,(84u+r6),r0,6549928u);
r0=LD(u32,4,(0u+r6),6549931u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6546208u,p=r4-4;ST(u32,4,p,6549941u,6549936u);r4=p;pc=t;goto out;}
L63f1b5:steps+=2;
r1=LD(u32,4,(0u+r6),6549941u);
{u32 x=LD(u32,4,(16u+r1),6549943u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L63f1ba:steps+=1;
if(!zf){if(steps>=X->end){pc=6549382u;goto out_flags;}goto L63ef86;}
L63f1c0:steps+=7;
{u32 x=LD(u32,4,r4,6549952u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6549953u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6549954u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6549957u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6549958u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6549959u);r4+=4;goto out;}
L63f1c8:steps+=2;
{u32 x=LD(u32,4,(96u+r6),6549960u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f266;
L63f1d2:steps+=17;
r2=LD(u32,4,(100u+r6),6549970u);
r0=LD(u32,4,(48u+r6),6549973u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r2+(r0<<0)),6549976u)))<<0)&255u);
r1=LD(u32,4,(5784u+r6),6549980u);
r2=LD(u32,4,(5788u+r6),6549986u);
ST(u16,2,(0u+r2+(r1<<1)),0u,6549992u);
r1=LD(u32,4,(5776u+r6),6549998u);
r2=LD(u32,4,(5784u+r6),6550004u);
ST(u8,1,(0u+r1+(r2<<0)),((r0>>0)&255u),6550010u);
{u32 x=LD(u32,4,(5784u+r6),6550013u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5784u+r6),z,6550013u);}
r0=((r0>>0)&255u);
{u32 x=LD(u16,2,(140u+r6+(r0<<2)),6550022u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(140u+r6+(r0<<2)),z,6550022u);}
r1=LD(u32,4,(5780u+r6),6550030u);
r0=(140u+r6+(r0<<2));
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(5784u+r6),6550045u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f254;
L63f225:steps+=3;
r2=LD(u32,4,(84u+r6),6550053u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63f233;
L63f22c:steps+=3;
r1=LD(u32,4,(48u+r6),6550060u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L63f235;
L63f233:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L63f235:steps+=6;
r0=LD(u32,4,(100u+r6),6550069u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6550072u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 t=6586608u,p=r4-4;ST(u32,4,p,6550084u,6550079u);r4=p;pc=t;goto out;}
L63f244:steps+=5;
r2=LD(u32,4,(100u+r6),6550084u);
r0=LD(u32,4,(0u+r6),6550087u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r6),r2,6550092u);
{u32 t=6546208u,p=r4-4;ST(u32,4,p,6550100u,6550095u);r4=p;pc=t;goto out;}
L63f254:steps+=5;
r0=LD(u32,4,(0u+r6),6550100u);
{u32 x=LD(u32,4,(100u+r6),6550102u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6550102u);}
{u32 x=LD(u32,4,(108u+r6),6550105u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6550105u);}
{u32 x=LD(u32,4,(16u+r0),6550109u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=6549946u;goto out_flags;}goto L63f1ba;}
L63f266:steps+=4;
{u32 x=LD(u32,4,(100u+r6),6550118u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6550118u);}
{u32 x=LD(u32,4,(108u+r6),6550121u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6550121u);}
ST(u32,4,(96u+r6),r5,6550125u);
{if(steps>=X->end){pc=6549382u;goto out_flags;}goto L63ef86;}
L63f275:steps+=2;
{u32 x=LD(u32,4,(96u+r6),6550133u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f2c5;
L63f27b:steps+=14;
r1=LD(u32,4,(100u+r6),6550139u);
r2=LD(u32,4,(48u+r6),6550142u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r1+(r2<<0)),6550145u)))<<0)&255u);
r1=LD(u32,4,(5784u+r6),6550149u);
r2=LD(u32,4,(5788u+r6),6550155u);
ST(u16,2,(0u+r2+(r1<<1)),0u,6550161u);
r2=LD(u32,4,(5784u+r6),6550167u);
r1=LD(u32,4,(5776u+r6),6550173u);
ST(u8,1,(0u+r1+(r2<<0)),((r0>>0)&255u),6550179u);
{u32 x=LD(u32,4,(5784u+r6),6550182u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5784u+r6),z,6550182u);}
r0=((r0>>0)&255u);
{u32 x=LD(u16,2,(140u+r6+(r0<<2)),6550191u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(140u+r6+(r0<<2)),z,6550191u);}
r0=(140u+r6+(r0<<2));
ST(u32,4,(96u+r6),0u,6550206u);
L63f2c5:steps+=3;
r7=LD(u32,4,(84u+r6),6550213u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63f2d3;
L63f2cc:steps+=3;
r1=LD(u32,4,(48u+r6),6550220u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L63f2d5;
L63f2d3:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L63f2d5:steps+=9;
r0=LD(u32,4,(100u+r6),6550229u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6550242u);r4=p;}
r1=r6;
r7=r2;
{u32 t=6586608u,p=r4-4;ST(u32,4,p,6550252u,6550247u);r4=p;pc=t;goto out;}
L63f2ec:steps+=5;
r0=LD(u32,4,(100u+r6),6550252u);
ST(u32,4,(84u+r6),r0,6550255u);
r0=LD(u32,4,(0u+r6),6550258u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6546208u,p=r4-4;ST(u32,4,p,6550268u,6550263u);r4=p;pc=t;goto out;}
L63f2fc:steps+=4;
r1=LD(u32,4,(0u+r6),6550268u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r1),6550272u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f317;
L63f305:steps+=10;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6550283u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6550284u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6550285u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6550286u);r4+=4;r3=x;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6550293u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6550294u);r4+=4;goto out;}
L63f317:steps+=9;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6550301u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6550302u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6550303u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6550304u);r4+=4;r3=x;}
r0=(1u+r0+(r0<<0));
{u32 x=LD(u32,4,r4,6550309u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6550310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63f330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6550320u:goto L63f330;
case 6550329u:goto L63f339;
case 6550336u:goto L63f340;
case 6550356u:goto L63f354;
case 6550359u:goto L63f357;
case 6550368u:goto L63f360;
case 6550393u:goto L63f379;
case 6550396u:goto L63f37c;
case 6550405u:goto L63f385;
case 6550425u:goto L63f399;
case 6550431u:goto L63f39f;
case 6550459u:goto L63f3bb;
case 6550462u:goto L63f3be;
case 6550468u:goto L63f3c4;
case 6550488u:goto L63f3d8;
case 6550494u:goto L63f3de;
case 6550521u:goto L63f3f9;
case 6550524u:goto L63f3fc;
case 6550533u:goto L63f405;
case 6550553u:goto L63f419;
case 6550562u:goto L63f422;
case 6550582u:goto L63f436;
case 6550588u:goto L63f43c;
case 6550608u:goto L63f450;
case 6550614u:goto L63f456;
case 6550634u:goto L63f46a;
default:goto out_flags;}
L63f330:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6550320u),y=(1048576u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f357;
L63f339:steps+=3;
r0=LD(u32,4,(92u+r6),6550329u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f357;
L63f340:steps+=7;
r1=LD(u32,4,(236u+r6),6550336u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6550345u);r4=p;}
r2=(256u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6550352u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6550353u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6550356u,6550354u);r4=p;pc=t;goto out;}
L63f354:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63f357:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6550359u),y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f37c;
L63f360:steps+=7;
r0=LD(u32,4,(108u+r6),6550368u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6550371u);r4=p;}
r0=LD(u32,4,(236u+r6),6550372u);
r1=(256u+r6);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6550387u);r4=p;}
{u32 t=6519344u,p=r4-4;ST(u32,4,p,6550393u,6550388u);r4=p;pc=t;goto out;}
L63f379:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63f37c:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6550396u),y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f399;
L63f385:steps+=4;
r0=LD(u32,4,(236u+r6),6550405u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(256u+r6);
{u32 t=6519264u,p=r4-4;ST(u32,4,p,6550425u,6550420u);r4=p;pc=t;goto out;}
L63f399:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6550425u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f3be;
L63f39f:steps+=6;
r1=LD(u32,4,(236u+r6),6550431u);
r0=LD(u8,1,(295u+r6),6550437u);
r2=(256u+r6);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6550453u);r4=p;}
{u32 t=6550640u,p=r4-4;ST(u32,4,p,6550459u,6550454u);r4=p;pc=t;goto out;}
L63f3bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63f3be:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6550462u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f3d8;
L63f3c4:steps+=4;
r0=LD(u32,4,(236u+r6),6550468u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(256u+r6);
{u32 t=6519216u,p=r4-4;ST(u32,4,p,6550488u,6550483u);r4=p;pc=t;goto out;}
L63f3d8:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6550488u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f3fc;
L63f3de:steps+=6;
r1=LD(u32,4,(236u+r6),6550494u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(385u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6550509u);r4=p;}
r2=(256u+r6);
{u32 t=6550928u,p=r4-4;ST(u32,4,p,6550521u,6550516u);r4=p;pc=t;goto out;}
L63f3f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63f3fc:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6550524u),y=(524288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f419;
L63f405:steps+=4;
r0=LD(u32,4,(236u+r6),6550533u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(256u+r6);
{u32 t=6551936u,p=r4-4;ST(u32,4,p,6550553u,6550548u);r4=p;pc=t;goto out;}
L63f419:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6550553u),y=(131072u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f436;
L63f422:steps+=4;
r0=LD(u32,4,(236u+r6),6550562u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(256u+r6);
{u32 t=6551584u,p=r4-4;ST(u32,4,p,6550582u,6550577u);r4=p;pc=t;goto out;}
L63f436:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6550582u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f450;
L63f43c:steps+=4;
r0=LD(u32,4,(236u+r6),6550588u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(256u+r6);
{u32 t=6519984u,p=r4-4;ST(u32,4,p,6550608u,6550603u);r4=p;pc=t;goto out;}
L63f450:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6550608u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f46a;
L63f456:steps+=4;
r0=LD(u32,4,(236u+r6),6550614u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(256u+r6);
{pc=6519168u;goto out_flags;}
L63f46a:steps+=1;
{pc=LD(u32,4,r4,6550634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63f470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6550640u:goto L63f470;
case 6550655u:goto L63f47f;
case 6550661u:goto L63f485;
case 6550675u:goto L63f493;
case 6550680u:goto L63f498;
case 6550685u:goto L63f49d;
case 6550702u:goto L63f4ae;
case 6550704u:goto L63f4b0;
case 6550719u:goto L63f4bf;
case 6550733u:goto L63f4cd;
case 6550736u:goto L63f4d0;
case 6550744u:goto L63f4d8;
case 6550747u:goto L63f4db;
case 6550749u:goto L63f4dd;
case 6550751u:goto L63f4df;
case 6550755u:goto L63f4e3;
case 6550782u:goto L63f4fe;
case 6550784u:goto L63f500;
case 6550801u:goto L63f511;
case 6550816u:goto L63f520;
case 6550830u:goto L63f52e;
case 6550833u:goto L63f531;
case 6550841u:goto L63f539;
case 6550846u:goto L63f53e;
case 6550861u:goto L63f54d;
case 6550864u:goto L63f550;
case 6550870u:goto L63f556;
case 6550872u:goto L63f558;
case 6550880u:goto L63f560;
case 6550884u:goto L63f564;
case 6550896u:goto L63f570;
case 6550901u:goto L63f575;
case 6550913u:goto L63f581;
default:goto out_flags;}
L63f470:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6550640u);r4=p;}
r7=LD(u32,4,(8u+r4),6550641u);
{u32 x=LD(u8,1,(9u+r7),6550645u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f4fe;
L63f47f:steps+=2;
{u32 x=LD(u8,1,(10u+r7),6550655u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f4fe;
L63f485:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6550661u);r4=p;}
r2=r0;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6550667u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6550668u);r4=p;}
if(zf)goto L63f53e;
L63f493:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L63f500;
L63f498:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L63f4e3;
L63f49d:steps+=7;
r7=LD(u32,4,(0u+r7),6550685u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r1;
r6=r1;
r1=4u;
if((cf|zf))goto L63f4df;
L63f4ae:steps+=1;
r7=r7;
L63f4b0:steps+=6;
r3=LD(u8,1,(0u+r5),6550704u);
{u32 x=r3,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f4cd;
L63f4bf:steps+=5;
ST(u8,1,(0u+r6),((r2>>0)&255u),6550719u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=4u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L63f4d0;
L63f4cd:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L63f4d0:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6550704u;goto out_flags;}goto L63f4b0;}
L63f4d8:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L63f4db:steps+=1;
if(zf)goto L63f4df;
L63f4dd:steps+=1;
ST(u8,1,(0u+r6),((r2>>0)&255u),6550749u);
L63f4df:steps+=1;
r7=LD(u32,4,(20u+r4),6550751u);
L63f4e3:steps+=11;
ST(u8,1,(9u+r7),((r0>>0)&255u),6550755u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6550758u;if(X->exec(X->cpu,2,67920612818954ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6550758u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(11u+r7),((r0>>0)&255u),6550761u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(0u+r7),6550767u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,6550770u);r4+=4;r6=x;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6550777u);r4+=4;r5=x;}
ST(u32,4,(4u+r7),r0,6550778u);
{u32 x=LD(u32,4,r4,6550781u);r4+=4;r3=x;}
L63f4fe:steps+=2;
{u32 x=LD(u32,4,r4,6550782u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6550783u);r4+=4;goto out;}
L63f500:steps+=7;
r7=LD(u32,4,(0u+r7),6550784u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r1;
r6=r1;
r1=6u;
if((cf|zf)){if(steps>=X->end){pc=6550751u;goto out_flags;}goto L63f4df;}
L63f511:steps+=6;
r3=LD(u8,1,(0u+r5),6550801u);
{u32 x=r3,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f52e;
L63f520:steps+=5;
ST(u8,1,(0u+r6),((r2>>0)&255u),6550816u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=6u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L63f531;
L63f52e:steps+=1;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L63f531:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6550801u;goto out_flags;}goto L63f511;}
L63f539:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=6550747u;goto out_flags;}goto L63f4db;}
L63f53e:steps+=6;
r6=LD(u32,4,(0u+r7),6550846u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r1;
r2=128u;
if((cf|zf)){if(steps>=X->end){pc=6550755u;goto out_flags;}goto L63f4e3;}
L63f54d:steps+=1;
r1=(0u+r1);
L63f550:steps+=2;
{u32 x=LD(u8,1,(0u+r5),6550864u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f558;
L63f556:steps+=1;
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L63f558:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63f564;
L63f560:steps+=2;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
goto L63f570;
L63f564:steps+=4;
ST(u8,1,(0u+r1),((r3>>0)&255u),6550884u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=128u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L63f570:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6550864u;goto out_flags;}goto L63f550;}
L63f575:steps+=2;
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6550755u;goto out_flags;}goto L63f4e3;}
L63f581:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),6550913u);
{if(steps>=X->end){pc=6550755u;goto out_flags;}goto L63f4e3;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
