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
u32 a1_f4162a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285088u:goto L4162a0;
default:goto out_flags;}
L4162a0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(237u+r1),4285088u)))<<0)&255u);
{pc=LD(u32,4,r4,4285094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4162b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285104u:goto L4162b0;
case 4285120u:goto L4162c0;
default:goto out_flags;}
L4162b0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4285104u;if(X->exec(X->cpu,4,66322884985132ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4285104u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4285110u);r4+=4;goto out;}
L4162c0:steps+=2;
r0=LD(u32,4,(400u+r1),4285120u);
{pc=LD(u32,4,r4,4285126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4162d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285136u:goto L4162d0;
case 4285152u:goto L4162e0;
case 4285161u:goto L4162e9;
case 4285166u:goto L4162ee;
default:goto out_flags;}
L4162d0:steps+=5;
r0=r1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4285138u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(226u+r0),((r1>>0)&255u),4285144u);
if(zf)goto L4162e9;
L4162e0:steps+=2;
ST(u32,4,(4u+r4),r0,4285152u);
{pc=4319088u;goto out_flags;}
L4162e9:steps+=1;
{u32 t=4319472u,p=r4-4;ST(u32,4,p,4285166u,4285161u);r4=p;pc=t;goto out;}
L4162ee:steps+=1;
{pc=LD(u32,4,r4,4285166u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285184u:goto L416300;
default:goto out_flags;}
L416300:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4285184u)))<<0)&255u);
ST(u8,1,(235u+r1),((r0>>0)&255u),4285188u);
{pc=LD(u32,4,r4,4285194u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285200u:goto L416310;
default:goto out_flags;}
L416310:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4285200u)))<<0)&255u);
ST(u8,1,(238u+r1),((r0>>0)&255u),4285204u);
{pc=LD(u32,4,r4,4285210u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285216u:goto L416320;
default:goto out_flags;}
L416320:steps+=2;
ST(u8,1,(2321u+r0),1u,4285216u);
{pc=LD(u32,4,r4,4285223u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285232u:goto L416330;
default:goto out_flags;}
L416330:steps+=2;
r0=LD(u32,4,(1980u+r0),4285232u);
{pc=LD(u32,4,r4,4285238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285248u:goto L416340;
case 4285288u:goto L416368;
default:goto out_flags;}
L416340:steps+=2;
r0=LD(u32,4,(2404u+r0),4285248u);
{pc=LD(u32,4,r4,4285254u);r4+=4;goto out;}
L416368:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4285290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285296u:goto L416370;
default:goto out_flags;}
L416370:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(2092u+r1),4285298u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{pc=LD(u32,4,r4,4285307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285312u:goto L416380;
default:goto out_flags;}
L416380:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2414u+r0),4285312u)))<<0)&255u);
{pc=LD(u32,4,r4,4285318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285328u:goto L416390;
default:goto out_flags;}
L416390:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2332u+r0),4285328u)))<<0)&255u);
{pc=LD(u32,4,r4,4285334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4163a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285344u:goto L4163a0;
default:goto out_flags;}
L4163a0:steps+=2;
ST(u8,1,(298u+r0),0u,4285344u);
{pc=LD(u32,4,r4,4285351u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4163b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285360u:goto L4163b0;
default:goto out_flags;}
L4163b0:steps+=2;
ST(u8,1,(300u+r0),1u,4285360u);
{pc=LD(u32,4,r4,4285367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4163c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285376u:goto L4163c0;
default:goto out_flags;}
L4163c0:steps+=2;
ST(u8,1,(385u+r0),1u,4285376u);
{pc=LD(u32,4,r4,4285383u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4163d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285392u:goto L4163d0;
default:goto out_flags;}
L4163d0:steps+=2;
r0=LD(u32,4,(344u+r0),4285392u);
{pc=LD(u32,4,r4,4285398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4163e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285408u:goto L4163e0;
default:goto out_flags;}
L4163e0:steps+=3;
r0=LD(u32,4,(8546544u),4285408u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r0),4285413u)))<<0)&255u);
{pc=LD(u32,4,r4,4285416u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4163f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285424u:goto L4163f0;
default:goto out_flags;}
L4163f0:steps+=2;
r0=8042188u;
{pc=LD(u32,4,r4,4285429u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285440u:goto L416400;
default:goto out_flags;}
L416400:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(73u+r1),4285440u)))<<0)&255u);
{pc=LD(u32,4,r4,4285443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285456u:goto L416410;
default:goto out_flags;}
L416410:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r1),4285456u)))<<0)&255u);
{pc=LD(u32,4,r4,4285459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285472u:goto L416420;
default:goto out_flags;}
L416420:steps+=4;
ST(u8,1,(74u+r0),1u,4285472u);
ST(u32,4,(60u+r0),r1,4285476u);
ST(u32,4,(68u+r0),r2,4285479u);
{pc=LD(u32,4,r4,4285482u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285504u:goto L416440;
default:goto out_flags;}
L416440:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(80u+r1),4285504u)))<<0)&255u);
{pc=LD(u32,4,r4,4285507u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285520u:goto L416450;
default:goto out_flags;}
L416450:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(74u+r1),4285520u)))<<0)&255u);
{pc=LD(u32,4,r4,4285523u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285536u:goto L416460;
default:goto out_flags;}
L416460:steps+=2;
r0=LD(u32,4,(40u+r1),4285536u);
{pc=LD(u32,4,r4,4285539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285552u:goto L416470;
default:goto out_flags;}
L416470:steps+=2;
r0=LD(u32,4,(44u+r1),4285552u);
{pc=LD(u32,4,r4,4285555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285568u:goto L416480;
default:goto out_flags;}
L416480:steps+=2;
r0=LD(u32,4,(48u+r1),4285568u);
{pc=LD(u32,4,r4,4285571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285584u:goto L416490;
default:goto out_flags;}
L416490:steps+=2;
r0=LD(u32,4,(52u+r1),4285584u);
{pc=LD(u32,4,r4,4285587u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4164a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285600u:goto L4164a0;
case 4285623u:goto L4164b7;
case 4285631u:goto L4164bf;
case 4285641u:goto L4164c9;
case 4285649u:goto L4164d1;
default:goto out_flags;}
L4164a0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4285600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),4285606u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4285609u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r5),4285610u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4285615u);r4=p;}
r6=r1;
ST(u32,4,(40u+r6),r0,4285618u);
if(zf)goto L4164bf;
L4164b7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4285623u);r4=p;}
r2=r6;
{u32 t=4822048u,p=r4-4;ST(u32,4,p,4285631u,4285626u);r4=p;pc=t;goto out;}
L4164bf:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r5),4285633u);
ST(u32,4,(44u+r6),r0,4285636u);
if(zf)goto L4164d1;
L4164c9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4285641u);r4=p;}
r2=r6;
{u32 t=4822144u,p=r4-4;ST(u32,4,p,4285649u,4285644u);r4=p;pc=t;goto out;}
L4164d1:steps+=5;
{u32 x=LD(u32,4,r4,4285649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4285650u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4285653u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4285654u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4164e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285664u:goto L4164e0;
default:goto out_flags;}
L4164e0:steps+=2;
ST(u32,4,(52u+r0),r1,4285664u);
{pc=LD(u32,4,r4,4285667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4164f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285680u:goto L4164f0;
default:goto out_flags;}
L4164f0:steps+=2;
ST(u32,4,(48u+r0),r1,4285680u);
{pc=LD(u32,4,r4,4285683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285696u:goto L416500;
default:goto out_flags;}
L416500:steps+=3;
ST(u32,4,(48u+r0),r1,4285696u);
ST(u32,4,(52u+r0),r2,4285699u);
{pc=LD(u32,4,r4,4285702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285712u:goto L416510;
case 4285773u:goto L41654d;
default:goto out_flags;}
L416510:steps+=3;
r0=LD(u32,4,(8546644u),4285712u);
ST(u32,4,(40u+r0),0u,4285717u);
{pc=LD(u32,4,r4,4285724u);r4+=4;goto out;}
L41654d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4285775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285776u:goto L416550;
case 4285799u:goto L416567;
case 4285806u:goto L41656e;
case 4285808u:goto L416570;
default:goto out_flags;}
L416550:steps+=7;
r2=LD(u32,4,(8546708u),4285776u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(17u+r0),((r1>>0)&255u),4285784u);
ST(u8,1,(16u+r0),((r1>>0)&255u),4285787u);
ST(u32,4,(12u+r0),16u,4285790u);
ST(u32,4,(8u+r0),r1,4285797u);
r2=LD(u32,4,(196u+r2),4285800u);
goto L41656e;
L416567:steps+=3;
{u32 x=LD(u8,1,(50322u+r3),4285799u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(50322u+r3),z,4285799u);}
{u32 x=LD(u8,1,(143197264u+r1),4285805u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(143197264u+r1),z,4285805u);}
{pc=LD(u32,4,r4,4285811u);r4+=4;goto out;}
L41656e:steps+=3;
ST(u32,4,(4u+r0),r2,4285806u);
ST(u32,4,(0u+r0),r1,4285809u);
{pc=LD(u32,4,r4,4285811u);r4+=4;goto out;}
L416570:steps+=3;
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4285812u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285840u:goto L416590;
default:goto out_flags;}
L416590:steps+=10;
r2=LD(u32,4,(8546708u),4285840u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(17u+r0),((r1>>0)&255u),4285848u);
ST(u8,1,(16u+r0),((r1>>0)&255u),4285851u);
ST(u32,4,(12u+r0),16u,4285854u);
ST(u32,4,(8u+r0),r1,4285861u);
r2=LD(u32,4,(196u+r2),4285864u);
ST(u32,4,(4u+r0),r2,4285870u);
ST(u32,4,(0u+r0),r1,4285873u);
{pc=LD(u32,4,r4,4285875u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4165c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285888u:goto L4165c0;
case 4285894u:goto L4165c6;
case 4285900u:goto L4165cc;
case 4285937u:goto L4165f1;
case 4285946u:goto L4165fa;
case 4285950u:goto L4165fe;
case 4285957u:goto L416605;
case 4285962u:goto L41660a;
case 4285972u:goto L416614;
case 4285984u:goto L416620;
case 4285993u:goto L416629;
case 4286001u:goto L416631;
default:goto out_flags;}
L4165c0:steps+=2;
{u32 x=LD(u8,1,(16u+r1),4285888u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416631;
L4165c6:steps+=2;
{u32 x=LD(u8,1,(17u+r1),4285894u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416631;
L4165cc:steps+=12;
r0=LD(u32,4,(0u+r1),4285900u);
{u32 x=LD(u32,4,(4u+r1),4285902u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,4285902u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,4285914u);
r0=LD(u32,4,(12u+r1),4285916u);
{u32 x=LD(u32,4,(8u+r1),4285919u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4285919u);}
r2=LD(u32,4,(8u+r1),4285922u);
{u32 x=r2,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4285931u);r4=p;}
r6=LD(u32,4,(4u+r1),4285932u);
if(((sf^of)|zf))goto L4165fa;
L4165f1:steps+=2;
ST(u32,4,(8u+r1),255u,4285937u);
goto L416605;
L4165fa:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41660a;
L4165fe:steps+=1;
ST(u32,4,(8u+r1),0u,4285950u);
L416605:steps+=2;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r1),r0,4285959u);
L41660a:steps+=2;
r0=LD(u32,4,(8539728u),4285962u);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4285972u,4285967u);r4=p;pc=t;goto out;}
L416614:steps+=3;
r2=r0;
r0=LD(u32,4,(8539396u),4285974u);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4285984u,4285979u);r4=p;pc=t;goto out;}
L416620:steps+=5;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4285990u);r4+=4;r6=x;}
if(!((sf^of)|zf))goto L416631;
L416629:steps+=2;
ST(u8,1,(16u+r1),1u,4285993u);
ST(u8,1,(17u+r1),0u,4285997u);
L416631:steps+=1;
{pc=LD(u32,4,r4,4286001u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4286016u:goto L416640;
case 4286030u:goto L41664e;
case 4286040u:goto L416658;
case 4286066u:goto L416672;
case 4286083u:goto L416683;
case 4286098u:goto L416692;
case 4286123u:goto L4166ab;
case 4286148u:goto L4166c4;
case 4286161u:goto L4166d1;
case 4286184u:goto L4166e8;
case 4286207u:goto L4166ff;
case 4286233u:goto L416719;
case 4286259u:goto L416733;
case 4286285u:goto L41674d;
case 4286311u:goto L416767;
case 4286320u:goto L416770;
case 4286349u:goto L41678d;
case 4286378u:goto L4167aa;
case 4286407u:goto L4167c7;
case 4286436u:goto L4167e4;
case 4286445u:goto L4167ed;
case 4286460u:goto L4167fc;
case 4286467u:goto L416803;
case 4286496u:goto L416820;
case 4286525u:goto L41683d;
case 4286554u:goto L41685a;
case 4286583u:goto L416877;
case 4286592u:goto L416880;
case 4286599u:goto L416887;
default:goto out_flags;}
L416640:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(16u+r7),4286019u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4286023u);r4=p;}
if(!zf)goto L416887;
L41664e:steps+=2;
{u32 x=LD(u8,1,(17u+r7),4286030u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416887;
L416658:steps+=7;
r0=LD(u32,4,(0u+r7),4286040u);
r3=LD(u32,4,(8546708u),4286042u);
{u32 x=128u,p=r4-4;ST(u32,4,p,x,4286048u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4286053u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4286058u);r4=p;}
r1=r3;
{u32 t=5561600u,p=r4-4;ST(u32,4,p,4286066u,4286061u);r4=p;pc=t;goto out;}
L416672:steps+=4;
r1=r0;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(8u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,4286083u,4286078u);r4=p;pc=t;goto out;}
L416683:steps+=3;
r1=r6;
ST(u32,4,(20u+r4),128u,4286085u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4286098u,4286093u);r4=p;pc=t;goto out;}
L416692:steps+=8;
r1=LD(u32,4,(196u+r3),4286098u);
r2=LD(u32,4,(192u+r3),4286104u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4286110u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4286111u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4286112u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4286114u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4286123u,4286118u);r4=p;pc=t;goto out;}
L4166ab:steps+=4;
r1=LD(u32,4,(8546708u),4286123u);
r0=LD(u32,4,(2376u+r1),4286129u);
{u32 x=LD(u8,1,(237u+r0),4286135u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416887;
L4166c4:steps+=3;
r3=LD(u32,4,(8539840u),4286148u);
r0=r3;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4286161u,4286156u);r4=p;pc=t;goto out;}
L4166d1:steps+=9;
r2=LD(u32,4,(196u+r1),4286161u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4286176u);r4=p;}
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,4286184u,4286179u);r4=p;pc=t;goto out;}
L4166e8:steps+=9;
r1=LD(u32,4,(192u+r1),4286184u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4286199u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4286207u,4286202u);r4=p;pc=t;goto out;}
L4166ff:steps+=7;
r2=LD(u32,4,(4u+r7),4286207u);
r1=LD(u32,4,(8539396u),4286210u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4286216u);r4=p;}
{u32 x=243u,p=r4-4;ST(u32,4,p,x,4286217u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286222u);r4=p;}
r0=2u;
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4286233u,4286228u);r4=p;pc=t;goto out;}
L416719:steps+=7;
r0=LD(u32,4,(4u+r7),4286233u);
r1=LD(u32,4,(8540636u),4286236u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4286242u);r4=p;}
{u32 x=343u,p=r4-4;ST(u32,4,p,x,4286243u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286248u);r4=p;}
r0=2u;
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4286259u,4286254u);r4=p;pc=t;goto out;}
L416733:steps+=7;
r1=LD(u32,4,(4u+r7),4286259u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4286262u);r4=p;}
r1=LD(u32,4,(8539140u),4286263u);
{u32 x=443u,p=r4-4;ST(u32,4,p,x,4286269u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286274u);r4=p;}
r0=2u;
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4286285u,4286280u);r4=p;pc=t;goto out;}
L41674d:steps+=7;
r2=LD(u32,4,(4u+r7),4286285u);
r1=LD(u32,4,(8540684u),4286288u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4286294u);r4=p;}
{u32 x=543u,p=r4-4;ST(u32,4,p,x,4286295u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286300u);r4=p;}
r0=2u;
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4286311u,4286306u);r4=p;pc=t;goto out;}
L416767:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4286311u);r4=p;}
r1=r6;
{u32 t=5191968u,p=r4-4;ST(u32,4,p,4286320u,4286315u);r4=p;pc=t;goto out;}
L416770:steps+=8;
r0=LD(u32,4,(4u+r7),4286320u);
r1=LD(u32,4,(8539728u),4286323u);
{u32 x=r0,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4286332u);r4=p;}
{u32 x=238u,p=r4-4;ST(u32,4,p,x,4286333u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286338u);r4=p;}
r0=8u;
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4286349u,4286344u);r4=p;pc=t;goto out;}
L41678d:steps+=8;
r1=LD(u32,4,(4u+r7),4286349u);
{u32 x=r1,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4286355u);r4=p;}
r1=LD(u32,4,(8539728u),4286356u);
{u32 x=338u,p=r4-4;ST(u32,4,p,x,4286362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286367u);r4=p;}
r0=8u;
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4286378u,4286373u);r4=p;pc=t;goto out;}
L4167aa:steps+=8;
r2=LD(u32,4,(4u+r7),4286378u);
r1=LD(u32,4,(8539728u),4286381u);
{u32 x=r2,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4286390u);r4=p;}
{u32 x=438u,p=r4-4;ST(u32,4,p,x,4286391u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286396u);r4=p;}
r0=8u;
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4286407u,4286402u);r4=p;pc=t;goto out;}
L4167c7:steps+=8;
r0=LD(u32,4,(4u+r7),4286407u);
{u32 x=r0,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4286413u);r4=p;}
{u32 x=538u,p=r4-4;ST(u32,4,p,x,4286414u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286419u);r4=p;}
r1=LD(u32,4,(8539728u),4286420u);
r0=8u;
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4286436u,4286431u);r4=p;pc=t;goto out;}
L4167e4:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4286436u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4286445u,4286440u);r4=p;pc=t;goto out;}
L4167ed:steps+=5;
r1=LD(u32,4,(8u+r7),4286445u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4286448u);r4=p;}
r2=r1;
r0=(12u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4286460u,4286455u);r4=p;pc=t;goto out;}
L4167fc:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4286467u,4286462u);r4=p;pc=t;goto out;}
L416803:steps+=8;
r1=LD(u32,4,(4u+r7),4286467u);
{u32 x=r1,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4286473u);r4=p;}
r1=LD(u32,4,(8539728u),4286474u);
{u32 x=238u,p=r4-4;ST(u32,4,p,x,4286480u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286485u);r4=p;}
r0=8u;
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4286496u,4286491u);r4=p;pc=t;goto out;}
L416820:steps+=8;
r2=LD(u32,4,(4u+r7),4286496u);
r1=LD(u32,4,(8539728u),4286499u);
{u32 x=r2,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4286508u);r4=p;}
{u32 x=338u,p=r4-4;ST(u32,4,p,x,4286509u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286514u);r4=p;}
r0=8u;
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4286525u,4286520u);r4=p;pc=t;goto out;}
L41683d:steps+=8;
r0=LD(u32,4,(4u+r7),4286525u);
r1=LD(u32,4,(8539728u),4286528u);
{u32 x=r0,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4286537u);r4=p;}
{u32 x=438u,p=r4-4;ST(u32,4,p,x,4286538u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286543u);r4=p;}
r0=8u;
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4286554u,4286549u);r4=p;pc=t;goto out;}
L41685a:steps+=8;
r1=LD(u32,4,(4u+r7),4286554u);
{u32 x=r1,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4286560u);r4=p;}
r1=LD(u32,4,(8539728u),4286561u);
{u32 x=538u,p=r4-4;ST(u32,4,p,x,4286567u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286572u);r4=p;}
r0=8u;
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4286583u,4286578u);r4=p;pc=t;goto out;}
L416877:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4286583u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4286592u,4286587u);r4=p;pc=t;goto out;}
L416880:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4286592u);r4=p;}
{u32 t=5191968u,p=r4-4;ST(u32,4,p,4286599u,4286594u);r4=p;pc=t;goto out;}
L416887:steps+=3;
{u32 x=LD(u32,4,r4,4286599u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4286603u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4286608u:goto L416890;
case 4286657u:goto L4168c1;
case 4286799u:goto L41694f;
case 4286851u:goto L416983;
case 4286873u:goto L416999;
case 4286895u:goto L4169af;
case 4286917u:goto L4169c5;
case 4286999u:goto L416a17;
case 4287006u:goto L416a1e;
case 4287041u:goto L416a41;
case 4287043u:goto L416a43;
case 4287192u:goto L416ad8;
case 4287336u:goto L416b68;
case 4287366u:goto L416b86;
case 4287377u:goto L416b91;
case 4287383u:goto L416b97;
case 4287394u:goto L416ba2;
case 4287400u:goto L416ba8;
case 4287411u:goto L416bb3;
case 4287422u:goto L416bbe;
case 4287433u:goto L416bc9;
case 4287444u:goto L416bd4;
case 4287455u:goto L416bdf;
case 4287466u:goto L416bea;
case 4287477u:goto L416bf5;
case 4287488u:goto L416c00;
case 4287499u:goto L416c0b;
case 4287510u:goto L416c16;
case 4287521u:goto L416c21;
case 4287532u:goto L416c2c;
case 4287543u:goto L416c37;
case 4287549u:goto L416c3d;
case 4287560u:goto L416c48;
case 4287566u:goto L416c4e;
case 4287577u:goto L416c59;
case 4287588u:goto L416c64;
case 4287599u:goto L416c6f;
case 4287610u:goto L416c7a;
case 4287616u:goto L416c80;
case 4287627u:goto L416c8b;
case 4287633u:goto L416c91;
case 4287644u:goto L416c9c;
case 4287650u:goto L416ca2;
case 4287661u:goto L416cad;
case 4287672u:goto L416cb8;
case 4287683u:goto L416cc3;
case 4287694u:goto L416cce;
case 4287705u:goto L416cd9;
case 4287824u:goto L416d50;
case 4287831u:goto L416d57;
case 4287847u:goto L416d67;
case 4287861u:goto L416d75;
case 4287868u:goto L416d7c;
case 4287874u:goto L416d82;
case 4287884u:goto L416d8c;
case 4287892u:goto L416d94;
case 4287908u:goto L416da4;
case 4287924u:goto L416db4;
case 4287930u:goto L416dba;
case 4287941u:goto L416dc5;
case 4287996u:goto L416dfc;
case 4288006u:goto L416e06;
case 4288016u:goto L416e10;
case 4288026u:goto L416e1a;
case 4288055u:goto L416e37;
case 4288060u:goto L416e3c;
case 4288081u:goto L416e51;
case 4288097u:goto L416e61;
case 4288111u:goto L416e6f;
case 4288125u:goto L416e7d;
case 4288141u:goto L416e8d;
case 4288147u:goto L416e93;
case 4288149u:goto L416e95;
case 4288151u:goto L416e97;
default:goto out_flags;}
L416890:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4286608u);r4=p;}
{u32 x=7947776u,p=r4-4;ST(u32,4,p,x,4286610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4286615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4286621u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4286625u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4286626u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286627u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4286628u);r4=p;}
r0=LD(u32,4,(8474856u),4286629u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4286636u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4286641u);
r5=LD(u32,4,(52u+r4),4286647u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4286651u);r4=p;}
{u32 t=4239536u,p=r4-4;ST(u32,4,p,4286657u,4286652u);r4=p;pc=t;goto out;}
L4168c1:steps+=21;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),r3,4286659u);
ST(u32,4,(0u+r5),8044924u,4286663u);
ST(u32,4,(136u+r5),8045324u,4286670u);
ST(u32,4,(176u+r5),8045364u,4286680u);
ST(u32,4,(180u+r5),8045404u,4286690u);
ST(u32,4,(184u+r5),8045424u,4286700u);
ST(u32,4,(188u+r5),8045432u,4286710u);
ST(u32,4,(192u+r5),8045440u,4286720u);
ST(u32,4,(208u+r5),r3,4286730u);
ST(u32,4,(212u+r5),r3,4286736u);
ST(u32,4,(216u+r5),r3,4286742u);
r0=15u;
ST(u32,4,(328u+r5),r0,4286753u);
ST(u32,4,(324u+r5),r3,4286759u);
ST(u8,1,(308u+r5),((r3>>0)&255u),4286765u);
ST(u32,4,(356u+r5),r0,4286771u);
ST(u32,4,(352u+r5),r3,4286777u);
ST(u8,1,(336u+r5),((r3>>0)&255u),4286783u);
ST(u8,1,(44u+r4),3u,4286789u);
{u32 t=4341760u,p=r4-4;ST(u32,4,p,4286799u,4286794u);r4=p;pc=t;goto out;}
L41694f:steps+=11;
ST(u32,4,(372u+r5),r0,4286799u);
ST(u8,1,(21u+r0),1u,4286805u);
r0=LD(u32,4,(372u+r5),4286809u);
ST(u32,4,(4u+r0),r0,4286815u);
r0=LD(u32,4,(372u+r5),4286818u);
ST(u32,4,(0u+r0),r0,4286824u);
r0=LD(u32,4,(372u+r5),4286826u);
ST(u32,4,(8u+r0),r0,4286832u);
ST(u32,4,(376u+r5),r3,4286835u);
ST(u8,1,(44u+r4),4u,4286841u);
{u32 t=4328896u,p=r4-4;ST(u32,4,p,4286851u,4286846u);r4=p;pc=t;goto out;}
L416983:steps+=4;
ST(u32,4,(384u+r5),r0,4286851u);
ST(u32,4,(388u+r5),r3,4286857u);
ST(u8,1,(44u+r4),5u,4286863u);
{u32 t=4328896u,p=r4-4;ST(u32,4,p,4286873u,4286868u);r4=p;pc=t;goto out;}
L416999:steps+=4;
ST(u32,4,(396u+r5),r0,4286873u);
ST(u32,4,(400u+r5),r3,4286879u);
ST(u8,1,(44u+r4),6u,4286885u);
{u32 t=4328896u,p=r4-4;ST(u32,4,p,4286895u,4286890u);r4=p;pc=t;goto out;}
L4169af:steps+=4;
ST(u32,4,(408u+r5),r0,4286895u);
ST(u32,4,(412u+r5),r3,4286901u);
ST(u8,1,(44u+r4),7u,4286907u);
{u32 t=4328896u,p=r4-4;ST(u32,4,p,4286917u,4286912u);r4=p;pc=t;goto out;}
L4169c5:steps+=15;
ST(u32,4,(420u+r5),r0,4286917u);
ST(u32,4,(424u+r5),r3,4286923u);
ST(u32,4,(436u+r5),r3,4286929u);
ST(u32,4,(440u+r5),r3,4286935u);
ST(u32,4,(444u+r5),r3,4286941u);
ST(u32,4,(452u+r5),r3,4286947u);
ST(u32,4,(456u+r5),r3,4286953u);
ST(u32,4,(460u+r5),r3,4286959u);
r0=LD(u32,4,(56u+r4),4286965u);
ST(u8,1,(44u+r4),10u,4286969u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4286974u);r4=p;}
ST(u32,4,(364u+r5),r0,4286976u);
ST(u32,4,(8538832u),r5,4286982u);
ST(u8,1,(238u+r5),((r3>>0)&255u),4286988u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4286999u,4286994u);r4=p;pc=t;goto out;}
L416a17:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416a41;
L416a1e:steps+=9;
r1=LD(u32,4,(8546708u),4287006u);
ST(u8,1,(17u+r0),((r3>>0)&255u),4287012u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4287015u);
ST(u32,4,(12u+r0),16u,4287018u);
ST(u32,4,(8u+r0),r3,4287025u);
r2=LD(u32,4,(196u+r1),4287028u);
ST(u32,4,(4u+r0),r2,4287034u);
ST(u32,4,(0u+r0),r3,4287037u);
goto L416a43;
L416a41:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L416a43:steps+=64;
ST(u32,4,(220u+r5),r0,4287043u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4287051u);r4=p;}
r0=4317776u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287057u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4287062u);r4=p;}
r2=4317008u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4287068u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287069u);r4=p;}
r0=4318800u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287075u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287078u);r4=p;}
r0=4321056u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287084u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287087u);r4=p;}
r0=4321376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287093u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287096u);r4=p;}
r0=4285104u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287102u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287105u);r4=p;}
r0=4321104u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287111u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287114u);r4=p;}
r0=4285088u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287120u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287123u);r4=p;}
r0=4302352u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287129u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287132u);r4=p;}
r0=4285120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287138u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287141u);r4=p;}
r0=4285200u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287147u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287150u);r4=p;}
r0=4298800u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287156u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287159u);r4=p;}
r0=4321408u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287165u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287168u);r4=p;}
r0=4285024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287174u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287177u);r4=p;}
r0=4302240u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287183u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287186u);r4=p;}
r0=4285184u;
L416ad8:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287192u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287195u);r4=p;}
r0=4284896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287201u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287204u);r4=p;}
r0=4319760u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287210u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287213u);r4=p;}
r0=4319648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287219u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287222u);r4=p;}
r0=4319040u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287228u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287231u);r4=p;}
r0=4320144u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287237u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287240u);r4=p;}
r0=4320256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287246u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287249u);r4=p;}
r0=4275840u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287255u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287258u);r4=p;}
r0=4300816u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287264u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287267u);r4=p;}
r0=4285136u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287273u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287276u);r4=p;}
r0=4301504u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287282u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287285u);r4=p;}
r0=4301392u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287291u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287294u);r4=p;}
r0=4301248u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287300u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287303u);r4=p;}
r0=4295072u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287309u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287312u);r4=p;}
r0=4300896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287318u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287321u);r4=p;}
r0=4296192u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287327u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287330u);r4=p;}
r0=4300336u;
L416b68:steps+=11;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287336u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287339u);r4=p;}
r0=4285008u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287345u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4287346u);r4=p;}
r0=4302576u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287352u);r4=p;}
r0=(296u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287360u);r4=p;}
{u32 t=4324336u,p=r4-4;ST(u32,4,p,4287366u,4287361u);r4=p;pc=t;goto out;}
L416b86:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287366u);r4=p;}
r7=8042824u;
{u32 t=4345760u,p=r4-4;ST(u32,4,p,4287377u,4287372u);r4=p;pc=t;goto out;}
L416b91:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287377u);r4=p;}
{u32 t=4346128u,p=r4-4;ST(u32,4,p,4287383u,4287378u);r4=p;pc=t;goto out;}
L416b97:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287383u);r4=p;}
r7=8042844u;
{u32 t=4346480u,p=r4-4;ST(u32,4,p,4287394u,4287389u);r4=p;pc=t;goto out;}
L416ba2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287394u);r4=p;}
{u32 t=4346848u,p=r4-4;ST(u32,4,p,4287400u,4287395u);r4=p;pc=t;goto out;}
L416ba8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287400u);r4=p;}
r7=8042876u;
{u32 t=4345760u,p=r4-4;ST(u32,4,p,4287411u,4287406u);r4=p;pc=t;goto out;}
L416bb3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287411u);r4=p;}
r7=8042896u;
{u32 t=4347200u,p=r4-4;ST(u32,4,p,4287422u,4287417u);r4=p;pc=t;goto out;}
L416bbe:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287422u);r4=p;}
r7=8042912u;
{u32 t=4347568u,p=r4-4;ST(u32,4,p,4287433u,4287428u);r4=p;pc=t;goto out;}
L416bc9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287433u);r4=p;}
r7=8042932u;
{u32 t=4347568u,p=r4-4;ST(u32,4,p,4287444u,4287439u);r4=p;pc=t;goto out;}
L416bd4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287444u);r4=p;}
r7=8042952u;
{u32 t=4347568u,p=r4-4;ST(u32,4,p,4287455u,4287450u);r4=p;pc=t;goto out;}
L416bdf:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287455u);r4=p;}
r7=8042984u;
{u32 t=4347568u,p=r4-4;ST(u32,4,p,4287466u,4287461u);r4=p;pc=t;goto out;}
L416bea:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287466u);r4=p;}
r7=8042996u;
{u32 t=4347568u,p=r4-4;ST(u32,4,p,4287477u,4287472u);r4=p;pc=t;goto out;}
L416bf5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287477u);r4=p;}
r7=8043016u;
{u32 t=4347568u,p=r4-4;ST(u32,4,p,4287488u,4287483u);r4=p;pc=t;goto out;}
L416c00:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287488u);r4=p;}
r7=8043032u;
{u32 t=4346480u,p=r4-4;ST(u32,4,p,4287499u,4287494u);r4=p;pc=t;goto out;}
L416c0b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287499u);r4=p;}
r7=8043044u;
{u32 t=4347936u,p=r4-4;ST(u32,4,p,4287510u,4287505u);r4=p;pc=t;goto out;}
L416c16:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287510u);r4=p;}
r7=8043064u;
{u32 t=4347568u,p=r4-4;ST(u32,4,p,4287521u,4287516u);r4=p;pc=t;goto out;}
L416c21:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287521u);r4=p;}
r7=8043080u;
{u32 t=4348304u,p=r4-4;ST(u32,4,p,4287532u,4287527u);r4=p;pc=t;goto out;}
L416c2c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287532u);r4=p;}
r7=8043100u;
{u32 t=4348304u,p=r4-4;ST(u32,4,p,4287543u,4287538u);r4=p;pc=t;goto out;}
L416c37:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287543u);r4=p;}
{u32 t=4348672u,p=r4-4;ST(u32,4,p,4287549u,4287544u);r4=p;pc=t;goto out;}
L416c3d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287549u);r4=p;}
r7=8043140u;
{u32 t=4347568u,p=r4-4;ST(u32,4,p,4287560u,4287555u);r4=p;pc=t;goto out;}
L416c48:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287560u);r4=p;}
{u32 t=4349024u,p=r4-4;ST(u32,4,p,4287566u,4287561u);r4=p;pc=t;goto out;}
L416c4e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287566u);r4=p;}
r7=8043184u;
{u32 t=4347936u,p=r4-4;ST(u32,4,p,4287577u,4287572u);r4=p;pc=t;goto out;}
L416c59:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287577u);r4=p;}
r7=8043196u;
{u32 t=4346480u,p=r4-4;ST(u32,4,p,4287588u,4287583u);r4=p;pc=t;goto out;}
L416c64:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287588u);r4=p;}
r7=8043212u;
{u32 t=4346480u,p=r4-4;ST(u32,4,p,4287599u,4287594u);r4=p;pc=t;goto out;}
L416c6f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287599u);r4=p;}
r7=8043236u;
{u32 t=4347568u,p=r4-4;ST(u32,4,p,4287610u,4287605u);r4=p;pc=t;goto out;}
L416c7a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287610u);r4=p;}
{u32 t=4349376u,p=r4-4;ST(u32,4,p,4287616u,4287611u);r4=p;pc=t;goto out;}
L416c80:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287616u);r4=p;}
r7=8043272u;
{u32 t=4347936u,p=r4-4;ST(u32,4,p,4287627u,4287622u);r4=p;pc=t;goto out;}
L416c8b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287627u);r4=p;}
{u32 t=4349728u,p=r4-4;ST(u32,4,p,4287633u,4287628u);r4=p;pc=t;goto out;}
L416c91:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287633u);r4=p;}
r7=8043300u;
{u32 t=4347568u,p=r4-4;ST(u32,4,p,4287644u,4287639u);r4=p;pc=t;goto out;}
L416c9c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287644u);r4=p;}
{u32 t=4350080u,p=r4-4;ST(u32,4,p,4287650u,4287645u);r4=p;pc=t;goto out;}
L416ca2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287650u);r4=p;}
r7=8043324u;
{u32 t=4347200u,p=r4-4;ST(u32,4,p,4287661u,4287656u);r4=p;pc=t;goto out;}
L416cad:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287661u);r4=p;}
r7=8043340u;
{u32 t=4347568u,p=r4-4;ST(u32,4,p,4287672u,4287667u);r4=p;pc=t;goto out;}
L416cb8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287672u);r4=p;}
r1=8043360u;
{u32 t=4324592u,p=r4-4;ST(u32,4,p,4287683u,4287678u);r4=p;pc=t;goto out;}
L416cc3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287683u);r4=p;}
r1=8043384u;
{u32 t=4324592u,p=r4-4;ST(u32,4,p,4287694u,4287689u);r4=p;pc=t;goto out;}
L416cce:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287694u);r4=p;}
r1=8043404u;
{u32 t=4324592u,p=r4-4;ST(u32,4,p,4287705u,4287700u);r4=p;pc=t;goto out;}
L416cd9:steps+=21;
r0=4u;
ST(u32,4,(276u+r5),r0,4287710u);
ST(u32,4,(272u+r5),r0,4287716u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(60u+r4),4287722u)))<<0)&255u);
ST(u32,4,(296u+r5),r3,4287726u);
ST(u32,4,(240u+r5),301u,4287732u);
ST(u32,4,(244u+r5),309u,4287742u);
ST(u8,1,(231u+r5),((r0>>0)&255u),4287752u);
ST(u8,1,(232u+r5),((r3>>0)&255u),4287758u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4287766u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287766u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287768u;if(X->exec(X->cpu,5,67422396612908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287768u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(234u+r5),((r3>>0)&255u),4287774u);
ST(u8,1,(237u+r5),((r3>>0)&255u),4287780u);
ST(u32,4,(288u+r5),r3,4287786u);
ST(u32,4,(292u+r5),r3,4287792u);
ST(u8,1,(239u+r5),((r3>>0)&255u),4287798u);
ST(u32,4,(284u+r5),r3,4287804u);
ST(u32,4,(280u+r5),r3,4287810u);
ST(u8,1,(236u+r5),((r3>>0)&255u),4287816u);
if(!zf)goto L416d7c;
L416d50:steps+=2;
{u32 x=60u,p=r4-4;ST(u32,4,p,x,4287824u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4287831u,4287826u);r4=p;pc=t;goto out;}
L416d57:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,4287834u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(44u+r4),11u,4287840u);
if(zf)goto L416d75;
L416d67:steps+=5;
r1=LD(u32,4,(364u+r5),4287847u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4287853u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4287854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287855u);r4=p;}
{u32 t=4275888u,p=r4-4;ST(u32,4,p,4287861u,4287856u);r4=p;pc=t;goto out;}
L416d75:steps+=2;
ST(u8,1,(44u+r4),10u,4287861u);
goto L416d82;
L416d7c:steps+=1;
ST(u32,4,(8546544u),r3,4287868u);
L416d82:steps+=3;
r1=LD(u32,4,(8546644u),4287874u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416d94;
L416d8c:steps+=4;
r2=LD(u32,4,(0u+r1),4287884u);
r0=LD(u32,4,(0u+r2),4287886u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4287888u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4287892u,4287890u);r4=p;pc=t;goto out;}
L416d94:steps+=3;
{u32 x=476u,p=r4-4;ST(u32,4,p,x,4287892u);r4=p;}
ST(u32,4,(8546644u),r3,4287897u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4287908u,4287903u);r4=p;pc=t;goto out;}
L416da4:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,4287911u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(44u+r4),12u,4287917u);
if(zf)goto L416dba;
L416db4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287924u);r4=p;}
{u32 t=4822960u,p=r4-4;ST(u32,4,p,4287930u,4287925u);r4=p;pc=t;goto out;}
L416dba:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4287930u);r4=p;}
ST(u8,1,(48u+r4),10u,4287931u);
{u32 t=4294352u,p=r4-4;ST(u32,4,p,4287941u,4287936u);r4=p;pc=t;goto out;}
L416dc5:steps+=13;
r1=LD(u32,4,(276u+r5),4287941u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(252u+r5),r3,4287952u);
ST(u32,4,(256u+r5),r3,4287958u);
ST(u32,4,(268u+r5),r3,4287964u);
ST(u32,4,(0u+r0),r3,4287970u);
r2=(204u+r5);
ST(u32,4,(80u+r4),r4,4287978u);
ST(u32,4,(8u+r0),r3,4287982u);
ST(u32,4,(12u+r0),r3,4287985u);
ST(u32,4,(16u+r0),r3,4287988u);
{u32 t=4327456u,p=r4-4;ST(u32,4,p,4287996u,4287991u);r4=p;pc=t;goto out;}
L416dfc:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(276u+r5),4287998u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L416e61;
L416e06:steps+=2;
ST(u32,4,(60u+r4),r3,4288006u);
r3=(0u+r3);
L416e10:steps+=3;
r0=LD(u32,4,(208u+r5),4288016u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416e37;
L416e1a:steps+=10;
r1=LD(u32,4,(212u+r5),4288026u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4288039u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4288039u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L416e3c;
L416e37:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4288060u,4288055u);r4=p;pc=t;goto out;}
L416e3c:steps+=4;
r6=LD(u32,4,(208u+r5),4288060u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),4288066u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(272u+r5),4288070u);
{u32 t=4322032u,p=r4-4;ST(u32,4,p,4288081u,4288076u);r4=p;pc=t;goto out;}
L416e51:steps+=4;
{u32 x=LD(u32,4,(60u+r4),4288081u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,4288081u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(276u+r5),4288089u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4288016u;goto out_flags;}goto L416e10;}
L416e61:steps+=5;
{u32 x=308u,p=r4-4;ST(u32,4,p,x,4288097u);r4=p;}
ST(u32,4,(428u+r5),r3,4288102u);
ST(u32,4,(264u+r5),r3,4288108u);
ST(u8,1,(224u+r5),((r3>>0)&255u),4288114u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4288125u,4288120u);r4=p;pc=t;goto out;}
L416e6f:steps+=3;
{u32 x=LD(u32,4,(0u+r0),4288111u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4288111u);}
{u32 x=LD(u8,1,(57501u+r0),4288113u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(57501u+r0),z,4288113u);}
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=4288121u;goto out_flags;}
L416e7d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,4288128u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(44u+r4),13u,4288134u);
if(zf)goto L416e95;
L416e8d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288141u);r4=p;}
{u32 t=4857136u,p=r4-4;ST(u32,4,p,4288147u,4288142u);r4=p;pc=t;goto out;}
L416e93:steps+=1;
goto L416e97;
L416e95:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L416e97:steps+=22;
ST(u32,4,(360u+r5),r0,4288151u);
ST(u8,1,(225u+r5),((r3>>0)&255u),4288157u);
ST(u8,1,(230u+r5),((r3>>0)&255u),4288163u);
ST(u32,4,(248u+r5),r3,4288169u);
ST(u8,1,(233u+r5),((r3>>0)&255u),4288175u);
ST(u8,1,(228u+r5),1u,4288181u);
ST(u8,1,(229u+r5),((r3>>0)&255u),4288188u);
ST(u8,1,(226u+r5),((r3>>0)&255u),4288194u);
ST(u8,1,(227u+r5),((r3>>0)&255u),4288200u);
ST(u32,4,(260u+r5),4294967295u,4288206u);
ST(u8,1,(464u+r5),((r3>>0)&255u),4288216u);
ST(u8,1,(235u+r5),((r3>>0)&255u),4288222u);
r0=r5;
r1=LD(u32,4,(36u+r4),4288230u);
ST(u32,4,(0u+X->fs),r1,4288234u);
{u32 x=LD(u32,4,r4,4288241u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4288242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4288243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4288244u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4288245u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4288249u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4288256u:goto L416f00;
case 4288264u:goto L416f08;
case 4288271u:goto L416f0f;
case 4288277u:goto L416f15;
case 4288280u:goto L416f18;
case 4288288u:goto L416f20;
case 4288294u:goto L416f26;
default:goto out_flags;}
L416f00:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4288256u);r4=p;}
r6=r1;
{u32 t=4288304u,p=r4-4;ST(u32,4,p,4288264u,4288259u);r4=p;pc=t;goto out;}
L416f08:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4288264u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416f18;
L416f0f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4288271u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4288277u,4288272u);r4=p;pc=t;goto out;}
L416f15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L416f18:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4288282u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4288283u);r4+=8;goto out;}
L416f20:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4288288u);r4=p;}
{u32 t=4328752u,p=r4-4;ST(u32,4,p,4288294u,4288289u);r4=p;pc=t;goto out;}
L416f26:steps+=2;
{u32 x=LD(u32,4,r4,4288294u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4288295u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4288304u:goto L416f30;
case 4288454u:goto L416fc6;
case 4288464u:goto L416fd0;
case 4288470u:goto L416fd6;
case 4288473u:goto L416fd9;
case 4288483u:goto L416fe3;
case 4288496u:goto L416ff0;
case 4288514u:goto L417002;
case 4288525u:goto L41700d;
case 4288536u:goto L417018;
case 4288559u:goto L41702f;
case 4288560u:goto L417030;
case 4288571u:goto L41703b;
case 4288579u:goto L417043;
case 4288590u:goto L41704e;
case 4288617u:goto L417069;
case 4288672u:goto L4170a0;
case 4288679u:goto L4170a7;
case 4288684u:goto L4170ac;
case 4288688u:goto L4170b0;
case 4288693u:goto L4170b5;
case 4288698u:goto L4170ba;
case 4288716u:goto L4170cc;
case 4288721u:goto L4170d1;
case 4288726u:goto L4170d6;
case 4288730u:goto L4170da;
case 4288744u:goto L4170e8;
case 4288751u:goto L4170ef;
case 4288756u:goto L4170f4;
case 4288760u:goto L4170f8;
case 4288765u:goto L4170fd;
case 4288770u:goto L417102;
case 4288788u:goto L417114;
case 4288793u:goto L417119;
case 4288798u:goto L41711e;
case 4288802u:goto L417122;
case 4288816u:goto L417130;
case 4288823u:goto L417137;
case 4288828u:goto L41713c;
case 4288832u:goto L417140;
case 4288837u:goto L417145;
case 4288842u:goto L41714a;
case 4288860u:goto L41715c;
case 4288865u:goto L417161;
case 4288870u:goto L417166;
case 4288874u:goto L41716a;
case 4288896u:goto L417180;
case 4288904u:goto L417188;
case 4288912u:goto L417190;
case 4288917u:goto L417195;
case 4288921u:goto L417199;
case 4288925u:goto L41719d;
case 4288930u:goto L4171a2;
case 4288935u:goto L4171a7;
case 4288940u:goto L4171ac;
case 4288951u:goto L4171b7;
case 4288959u:goto L4171bf;
case 4288968u:goto L4171c8;
case 4288978u:goto L4171d2;
case 4288993u:goto L4171e1;
case 4289006u:goto L4171ee;
case 4289014u:goto L4171f6;
case 4289025u:goto L417201;
case 4289084u:goto L41723c;
case 4289088u:goto L417240;
case 4289096u:goto L417248;
case 4289109u:goto L417255;
case 4289135u:goto L41726f;
case 4289146u:goto L41727a;
case 4289152u:goto L417280;
case 4289160u:goto L417288;
case 4289173u:goto L417295;
case 4289210u:goto L4172ba;
case 4289216u:goto L4172c0;
case 4289224u:goto L4172c8;
case 4289237u:goto L4172d5;
case 4289247u:goto L4172df;
case 4289255u:goto L4172e7;
case 4289281u:goto L417301;
case 4289289u:goto L417309;
case 4289328u:goto L417330;
case 4289349u:goto L417345;
case 4289360u:goto L417350;
case 4289370u:goto L41735a;
case 4289379u:goto L417363;
case 4289380u:goto L417364;
case 4289387u:goto L41736b;
case 4289388u:goto L41736c;
case 4289401u:goto L417379;
case 4289408u:goto L417380;
case 4289417u:goto L417389;
case 4289432u:goto L417398;
case 4289439u:goto L41739f;
case 4289443u:goto L4173a3;
case 4289461u:goto L4173b5;
case 4289476u:goto L4173c4;
case 4289490u:goto L4173d2;
case 4289500u:goto L4173dc;
case 4289503u:goto L4173df;
case 4289559u:goto L417417;
case 4289588u:goto L417434;
case 4289597u:goto L41743d;
case 4289606u:goto L417446;
case 4289622u:goto L417456;
case 4289635u:goto L417463;
case 4289646u:goto L41746e;
case 4289656u:goto L417478;
case 4289659u:goto L41747b;
case 4289675u:goto L41748b;
case 4289680u:goto L417490;
case 4289695u:goto L41749f;
case 4289699u:goto L4174a3;
case 4289710u:goto L4174ae;
case 4289720u:goto L4174b8;
case 4289728u:goto L4174c0;
case 4289737u:goto L4174c9;
case 4289754u:goto L4174da;
case 4289761u:goto L4174e1;
case 4289763u:goto L4174e3;
case 4289787u:goto L4174fb;
case 4289802u:goto L41750a;
case 4289816u:goto L417518;
case 4289826u:goto L417522;
case 4289829u:goto L417525;
case 4289884u:goto L41755c;
case 4289913u:goto L417579;
case 4289922u:goto L417582;
case 4289931u:goto L41758b;
case 4289947u:goto L41759b;
case 4289984u:goto L4175c0;
case 4290005u:goto L4175d5;
case 4290020u:goto L4175e4;
case 4290024u:goto L4175e8;
case 4290035u:goto L4175f3;
case 4290045u:goto L4175fd;
case 4290048u:goto L417600;
case 4290057u:goto L417609;
case 4290074u:goto L41761a;
case 4290081u:goto L417621;
case 4290083u:goto L417623;
case 4290107u:goto L41763b;
case 4290122u:goto L41764a;
case 4290136u:goto L417658;
case 4290146u:goto L417662;
case 4290149u:goto L417665;
case 4290204u:goto L41769c;
case 4290233u:goto L4176b9;
case 4290242u:goto L4176c2;
case 4290251u:goto L4176cb;
case 4290267u:goto L4176db;
case 4290288u:goto L4176f0;
case 4290298u:goto L4176fa;
case 4290304u:goto L417700;
case 4290307u:goto L417703;
case 4290335u:goto L41771f;
case 4290351u:goto L41772f;
case 4290363u:goto L41773b;
case 4290366u:goto L41773e;
case 4290417u:goto L417771;
case 4290425u:goto L417779;
case 4290438u:goto L417786;
case 4290450u:goto L417792;
case 4290492u:goto L4177bc;
case 4290496u:goto L4177c0;
case 4290504u:goto L4177c8;
case 4290517u:goto L4177d5;
case 4290529u:goto L4177e1;
case 4290571u:goto L41780b;
case 4290576u:goto L417810;
case 4290584u:goto L417818;
case 4290597u:goto L417825;
case 4290609u:goto L417831;
case 4290651u:goto L41785b;
case 4290656u:goto L417860;
case 4290664u:goto L417868;
case 4290677u:goto L417875;
case 4290689u:goto L417881;
case 4290717u:goto L41789d;
case 4290730u:goto L4178aa;
case 4290742u:goto L4178b6;
case 4290745u:goto L4178b9;
case 4290777u:goto L4178d9;
case 4290789u:goto L4178e5;
case 4290792u:goto L4178e8;
case 4290821u:goto L417905;
case 4290838u:goto L417916;
case 4290850u:goto L417922;
case 4290853u:goto L417925;
case 4290889u:goto L417949;
case 4290930u:goto L417972;
case 4290932u:goto L417974;
case 4290944u:goto L417980;
case 4290950u:goto L417986;
default:goto out_flags;}
L416f30:steps+=32;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4288304u);r4=p;}
{u32 x=7898572u,p=r4-4;ST(u32,4,p,x,4288306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4288311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288317u);r4=p;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4288324u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4288325u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4288326u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4288327u);r4=p;}
r0=LD(u32,4,(8474856u),4288328u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288335u);r4=p;}
r0=(216u+r4);
ST(u32,4,(0u+X->fs),r0,4288343u);
r5=r1;
ST(u32,4,(76u+r4),r5,4288351u);
r1=(136u+r5);
ST(u32,4,(0u+r5),8044924u,4288361u);
ST(u32,4,(0u+r1),8045324u,4288368u);
ST(u32,4,(176u+r5),8045364u,4288374u);
ST(u32,4,(180u+r5),8045404u,4288384u);
ST(u32,4,(184u+r5),8045424u,4288394u);
ST(u32,4,(188u+r5),8045432u,4288404u);
ST(u32,4,(192u+r5),8045440u,4288414u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4288424u);r4=p;}
ST(u32,4,(228u+r4),10u,4288426u);
r0=LD(u32,4,(0u+r1),4288437u);
r0=LD(u32,4,(32u+r0),4288439u);
{u32 x=8042412u,p=r4-4;ST(u32,4,p,x,4288442u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4288451u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4288454u,4288452u);r4=p;pc=t;goto out;}
L416fc6:steps+=3;
r0=LD(u32,4,(220u+r5),4288454u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416fd9;
L416fd0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288464u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4288470u,4288465u);r4=p;pc=t;goto out;}
L416fd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L416fd9:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(296u+r5),4288475u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41700d;
L416fe3:steps+=1;
goto L416ff0;
L416ff0:steps+=5;
r1=LD(u32,4,(364u+r5),4288496u);
r2=LD(u32,4,(0u+r1),4288502u);
r0=LD(u32,4,(252u+r2),4288504u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4288510u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4288514u,4288512u);r4=p;pc=t;goto out;}
L417002:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(296u+r5),4288517u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4288496u;goto out_flags;}goto L416ff0;}
L41700d:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4288525u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4288527u);r4=p;}
r1=r5;
{u32 t=5345056u,p=r4-4;ST(u32,4,p,4288536u,4288531u);r4=p;pc=t;goto out;}
L417018:steps+=6;
r1=LD(u32,4,(372u+r5),4288536u);
r3=LD(u32,4,(4u+r1),4288542u);
{u32 x=LD(u8,1,(21u+r3),4288545u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=(368u+r5);
r7=r3;
if(!zf)goto L41704e;
L41702f:steps+=1;

L417030:steps+=4;
r2=LD(u32,4,(8u+r7),4288560u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4288563u);r4=p;}
r1=r6;
{u32 t=4328640u,p=r4-4;ST(u32,4,p,4288571u,4288566u);r4=p;pc=t;goto out;}
L41703b:steps+=3;
r7=LD(u32,4,(0u+r7),4288571u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4288573u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4288579u,4288574u);r4=p;pc=t;goto out;}
L417043:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r7),4288582u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r7;
if(zf){if(steps>=X->end){pc=4288560u;goto out_flags;}goto L417030;}
L41704e:steps+=9;
r0=LD(u32,4,(4u+r6),4288590u);
ST(u32,4,(4u+r0),r0,4288593u);
r0=LD(u32,4,(4u+r6),4288596u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4288601u);
ST(u32,4,(0u+r0),r0,4288604u);
r6=LD(u32,4,(4u+r6),4288606u);
ST(u32,4,(8u+r6),r6,4288609u);
{u32 t=4342720u,p=r4-4;ST(u32,4,p,4288617u,4288612u);r4=p;pc=t;goto out;}
L417069:steps+=14;
ST(u32,4,(28u+r4),r0,4288617u);
ST(u8,1,(17u+r0),1u,4288621u);
r0=LD(u32,4,(28u+r4),4288625u);
ST(u32,4,(4u+r0),r0,4288629u);
r0=LD(u32,4,(28u+r4),4288632u);
ST(u32,4,(0u+r0),r0,4288636u);
r0=LD(u32,4,(28u+r4),4288638u);
ST(u32,4,(8u+r0),r0,4288642u);
ST(u32,4,(32u+r4),r7,4288645u);
ST(u8,1,(224u+r4),11u,4288649u);
r0=LD(u32,4,(384u+r5),4288657u);
r7=LD(u32,4,(0u+r0),4288663u);
r6=(380u+r5);

L4170a0:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),4288674u);
if(zf)goto L4170ac;
L4170a7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4288684u,4288679u);r4=p;pc=t;goto out;}
L4170ac:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4170da;
L4170b0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4288688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4170ba;
L4170b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4288698u,4288693u);r4=p;pc=t;goto out;}
L4170ba:steps+=6;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288701u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4288706u);r4=p;}
r3=(72u+r4);
{u32 t=4324064u,p=r4-4;ST(u32,4,p,4288716u,4288711u);r4=p;pc=t;goto out;}
L4170cc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4288716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4170d6;
L4170d1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4288726u,4288721u);r4=p;pc=t;goto out;}
L4170d6:steps+=2;
r7=LD(u32,4,(0u+r7),4288726u);
{if(steps>=X->end){pc=4288672u;goto out_flags;}goto L4170a0;}
L4170da:steps+=3;
r0=LD(u32,4,(408u+r5),4288730u);
r6=LD(u32,4,(0u+r0),4288736u);
r7=(404u+r5);
L4170e8:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4288746u);
if(zf)goto L4170f4;
L4170ef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4288756u,4288751u);r4=p;pc=t;goto out;}
L4170f4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417122;
L4170f8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4288760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417102;
L4170fd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4288770u,4288765u);r4=p;pc=t;goto out;}
L417102:steps+=6;
r2=(8u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4288773u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288778u);r4=p;}
r3=(72u+r4);
{u32 t=4324064u,p=r4-4;ST(u32,4,p,4288788u,4288783u);r4=p;pc=t;goto out;}
L417114:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4288788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41711e;
L417119:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4288798u,4288793u);r4=p;pc=t;goto out;}
L41711e:steps+=2;
r6=LD(u32,4,(0u+r6),4288798u);
{if(steps>=X->end){pc=4288744u;goto out_flags;}goto L4170e8;}
L417122:steps+=3;
r0=LD(u32,4,(420u+r5),4288802u);
r6=LD(u32,4,(0u+r0),4288808u);
r7=(416u+r5);
L417130:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4288818u);
if(zf)goto L41713c;
L417137:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4288828u,4288823u);r4=p;pc=t;goto out;}
L41713c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41716a;
L417140:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4288832u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41714a;
L417145:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4288842u,4288837u);r4=p;pc=t;goto out;}
L41714a:steps+=6;
r1=(8u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4288845u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4288850u);r4=p;}
r3=(72u+r4);
{u32 t=4324064u,p=r4-4;ST(u32,4,p,4288860u,4288855u);r4=p;pc=t;goto out;}
L41715c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4288860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417166;
L417161:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4288870u,4288865u);r4=p;pc=t;goto out;}
L417166:steps+=2;
r6=LD(u32,4,(0u+r6),4288870u);
{if(steps>=X->end){pc=4288816u;goto out_flags;}goto L417130;}
L41716a:steps+=6;
r0=LD(u32,4,(28u+r4),4288874u);
r7=LD(u32,4,(0u+r0),4288878u);
r6=(24u+r4);
ST(u32,4,(68u+r4),r7,4288884u);
ST(u32,4,(64u+r4),r6,4288888u);
r4=(0u+r4);
L417180:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(28u+r4),4288898u);
if(zf)goto L417190;
L417188:steps+=3;
r1=(24u+r4);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417195;
L417190:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4288917u,4288912u);r4=p;pc=t;goto out;}
L417195:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4171d2;
L417199:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4171a2;
L41719d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4288930u,4288925u);r4=p;pc=t;goto out;}
L4171a2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4288930u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4171ac;
L4171a7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4288940u,4288935u);r4=p;pc=t;goto out;}
L4171ac:steps+=3;
r2=LD(u32,4,(12u+r7),4288940u);
r1=LD(u32,4,(8546644u),4288943u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4288949u);r4=p;}
L4171b7:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4288951u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4288953u);r4=p;}
{u32 t=4828144u,p=r4-4;ST(u32,4,p,4288959u,4288954u);r4=p;pc=t;goto out;}
L4171bf:steps+=2;
r6=(64u+r4);
{u32 t=4337840u,p=r4-4;ST(u32,4,p,4288968u,4288963u);r4=p;pc=t;goto out;}
L4171c8:steps+=3;
r7=LD(u32,4,(68u+r4),4288968u);
r6=LD(u32,4,(64u+r4),4288972u);
{if(steps>=X->end){pc=4288896u;goto out_flags;}goto L417180;}
L4171d2:steps+=5;
r0=LD(u32,4,(28u+r4),4288978u);
r7=LD(u32,4,(4u+r0),4288982u);
{u32 x=LD(u8,1,(17u+r7),4288985u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(!zf)goto L417201;
L4171e1:steps+=4;
r1=LD(u32,4,(8u+r6),4288993u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4288996u);r4=p;}
r1=(28u+r4);
{u32 t=4329664u,p=r4-4;ST(u32,4,p,4289006u,4289001u);r4=p;pc=t;goto out;}
L4171ee:steps+=3;
r6=LD(u32,4,(0u+r6),4289006u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4289008u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4289014u,4289009u);r4=p;pc=t;goto out;}
L4171f6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r6),4289017u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=4288993u;goto out_flags;}goto L4171e1;}
L417201:steps+=16;
r0=LD(u32,4,(28u+r4),4289025u);
ST(u32,4,(4u+r0),r0,4289029u);
r0=LD(u32,4,(28u+r4),4289032u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,4289038u);
ST(u32,4,(0u+r0),r0,4289042u);
r0=LD(u32,4,(28u+r4),4289044u);
ST(u32,4,(8u+r0),r0,4289048u);
r1=LD(u32,4,(384u+r5),4289051u);
r0=LD(u32,4,(0u+r1),4289057u);
ST(u32,4,(0u+r1),r1,4289059u);
r1=LD(u32,4,(384u+r5),4289061u);
ST(u32,4,(4u+r1),r1,4289067u);
{u32 x=r0,y=(LD(u32,4,(384u+r5),4289070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(388u+r5),r2,4289076u);
if(zf)goto L417255;
L41723c:steps+=1;
r4=(0u+r4);
L417240:steps+=3;
r6=LD(u32,4,(0u+r0),4289088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4289090u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4289096u,4289091u);r4=p;pc=t;goto out;}
L417248:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(384u+r5),4289099u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4289088u;goto out_flags;}goto L417240;}
L417255:steps+=8;
r1=LD(u32,4,(408u+r5),4289109u);
r0=LD(u32,4,(0u+r1),4289115u);
ST(u32,4,(0u+r1),r1,4289117u);
r1=LD(u32,4,(408u+r5),4289119u);
ST(u32,4,(4u+r1),r1,4289125u);
{u32 x=r0,y=(LD(u32,4,(408u+r5),4289128u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(412u+r5),0u,4289134u);
if(zf)goto L417295;
goto L41727a;
L41726f:steps+=3;
{u32 x=LD(u32,4,(0u+r1+(r0<<0)),4289135u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u8,1,(0u+r0),4289142u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4289142u);}
if(zf)goto L417295;
L41727a:steps+=1;
r3=(0u+r3);
L417280:steps+=3;
r6=LD(u32,4,(0u+r0),4289152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4289154u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4289160u,4289155u);r4=p;pc=t;goto out;}
L417288:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(408u+r5),4289163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4289152u;goto out_flags;}goto L417280;}
L417295:steps+=8;
r1=LD(u32,4,(420u+r5),4289173u);
r0=LD(u32,4,(0u+r1),4289179u);
ST(u32,4,(0u+r1),r1,4289181u);
r1=LD(u32,4,(420u+r5),4289183u);
ST(u32,4,(4u+r1),r1,4289189u);
{u32 x=r0,y=(LD(u32,4,(420u+r5),4289192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(424u+r5),0u,4289198u);
if(zf)goto L4172d5;
L4172ba:steps+=1;
r3=(0u+r3);
L4172c0:steps+=3;
r6=LD(u32,4,(0u+r0),4289216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4289218u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4289224u,4289219u);r4=p;pc=t;goto out;}
L4172c8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(420u+r5),4289227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4289216u;goto out_flags;}goto L4172c0;}
L4172d5:steps+=3;
r1=LD(u32,4,(8546544u),4289237u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4172e7;
L4172df:steps+=4;
r2=LD(u32,4,(0u+r1),4289247u);
r0=LD(u32,4,(0u+r2),4289249u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4289251u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4289255u,4289253u);r4=p;pc=t;goto out;}
L4172e7:steps+=7;
r1=LD(u32,4,(8546644u),4289255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r1),r0,4289263u);
r1=LD(u32,4,(360u+r5),4289266u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546544u),r0,4289274u);
if(zf)goto L417309;
L417301:steps+=4;
r2=LD(u32,4,(0u+r1),4289281u);
r0=LD(u32,4,(0u+r2),4289283u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4289285u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4289289u,4289287u);r4=p;pc=t;goto out;}
L417309:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4289291u);r4=p;}
{u32 x=8043432u,p=r4-4;ST(u32,4,p,x,4289293u);r4=p;}
r1=(44u+r4);
ST(u32,4,(8538832u),r0,4289302u);
ST(u32,4,(68u+r4),15u,4289307u);
ST(u32,4,(64u+r4),r0,4289315u);
ST(u8,1,(48u+r4),((r0>>0)&255u),4289319u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4289328u,4289323u);r4=p;pc=t;goto out;}
L417330:steps+=4;
ST(u8,1,(224u+r4),12u,4289328u);
r1=LD(u32,4,(8546584u),4289336u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4289349u,4289344u);r4=p;pc=t;goto out;}
L417345:steps+=3;
r0=16u;
{u32 x=LD(u32,4,(60u+r4),4289354u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41735a;
L417350:steps+=3;
r2=LD(u32,4,(40u+r4),4289360u);
ST(u32,4,(20u+r4),r2,4289364u);
goto L417364;
L41735a:steps+=3;
r1=(40u+r4);
ST(u32,4,(20u+r4),r1,4289374u);
r2=r1;
goto L417364;
L417363:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4289379u;if(X->exec(X->cpu,3,67424417647570ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 4289379u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L417379;
goto L41736b;
L417364:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r6),4289382u);
if(!zf)goto L417379;
L41736b:steps+=4;
r2=LD(u32,4,(8u+r6),4289387u);
ST(u32,4,(0u+r2),0u,4289390u);
{u32 x=LD(u32,4,(8u+r6),4289396u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4289396u);}
goto L4173c4;
L41736c:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4289388u);r4=p;}
{u32 x=((r3>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0),4289391u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),4289393u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4289393u);}
{u32 x=LD(u8,1,(0u+r1),4289395u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,4289395u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r3>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L417379:steps+=3;
r0=r2;
r7=(1u+r0);
r7=r7;
L417380:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4289408u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4289408u;goto out_flags;}goto L417380;}
L417389:steps+=6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(16u+r6),4289421u);
r1=LD(u32,4,(60u+r0),4289424u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4289427u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4173a3;
L417398:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4289439u,4289434u);r4=p;pc=t;goto out;}
L41739f:steps+=1;
r2=LD(u32,4,(20u+r4),4289439u);
L4173a3:steps+=6;
r3=LD(u32,4,(8u+r6),4289443u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4289446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4289447u);r4=p;}
r0=r7;
ST(u32,4,(0u+r3),5u,4289450u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,4289461u,4289456u);r4=p;pc=t;goto out;}
L4173b5:steps+=4;
ST(u32,4,(8u+r3),r0,4289461u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),4289467u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4289467u);}
r0=16u;
L4173c4:steps+=3;
ST(u8,1,(224u+r4),11u,4289476u);
{u32 x=LD(u32,4,(60u+r4),4289484u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4173df;
L4173d2:steps+=3;
r2=LD(u32,4,(40u+r4),4289490u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4289494u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4289500u,4289495u);r4=p;pc=t;goto out;}
L4173dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4173df:steps+=17;
r1=LD(u32,4,(8546584u),4289503u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r4),15u,4289511u);
ST(u32,4,(56u+r4),r3,4289519u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4289523u);
r0=LD(u32,4,(120u+r1),4289527u);
r2=LD(u32,4,(8u+r0),4289530u);
ST(u32,4,(0u+r2),r3,4289533u);
{u32 x=LD(u32,4,(8u+r0),4289535u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4289535u);}
r6=LD(u32,4,(120u+r1),4289539u);
r7=LD(u32,4,(8u+r6),4289542u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4289545u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4289549u);r4=p;}
r0=LD(u32,4,(72u+r6),4289550u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4289553u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4289559u,4289554u);r4=p;pc=t;goto out;}
L417417:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4289559u);
ST(u32,4,(0u+r0),r1,4289562u);
r2=LD(u32,4,(4294967288u+r7),4289564u);
ST(u32,4,(8u+r0),r2,4289567u);
r1=LD(u32,4,(4294967292u+r7),4289570u);
ST(u32,4,(12u+r0),r1,4289573u);
r0=LD(u32,4,(8u+r6),4289576u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4289582u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L417456;
L417434:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4289588u);
{u32 x=LD(u8,1,(5u+r2),4289591u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417456;
L41743d:steps+=3;
r0=LD(u32,4,(72u+r6),4289597u);
{u32 x=LD(u8,1,(5u+r0),4289600u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417456;
L417446:steps+=5;
r1=LD(u32,4,(16u+r6),4289606u);
{u32 x=LD(u8,1,(5u+r0),4289609u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4289609u);}
r2=LD(u32,4,(36u+r1),4289613u);
ST(u32,4,(28u+r0),r2,4289616u);
ST(u32,4,(36u+r1),r0,4289619u);
L417456:steps+=8;
{u32 x=LD(u32,4,(8u+r6),4289622u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4289622u);}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4289626u);r4=p;}
{u32 x=8043440u,p=r4-4;ST(u32,4,p,x,4289628u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4289637u);
ST(u32,4,(64u+r4),r3,4289645u);
ST(u8,1,(48u+r4),0u,4289649u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4289659u,4289654u);r4=p;pc=t;goto out;}
L417463:steps+=5;
{u32 x=((r0>>0)&255u),y=(44u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(68u+r4),15u,4289637u);
ST(u32,4,(64u+r4),r3,4289645u);
ST(u8,1,(48u+r4),0u,4289649u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4289659u,4289654u);r4=p;pc=t;goto out;}
L41746e:steps+=4;
{u32 x=LD(u32,4,r4,4289646u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(48u+r4),0u,4289649u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4289659u,4289654u);r4=p;pc=t;goto out;}
L417478:steps+=6;
{u32 x=r0,y=(2227634174u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=((r0>>0)&255u),y=(224u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),4289663u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4289663u);}
{u32 x=LD(u8,1,(1763184011u),4289665u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1763184011u),z,4289665u);}
{u32 x=LD(u8,1,(0u+r0),4289671u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4289671u);}
X->fpc=4289674u;X->fault=2;goto fault;
L41747b:steps+=3;
ST(u8,1,(224u+r4),13u,4289659u);
r1=LD(u32,4,(8546584u),4289667u);
r6=r1;
L41748b:steps+=1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4289680u,4289675u);r4=p;pc=t;goto out;}
L417490:steps+=4;
r0=LD(u32,4,(40u+r4),4289680u);
r1=16u;
{u32 x=LD(u32,4,(60u+r4),4289689u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4174a3;
L41749f:steps+=1;
r0=(40u+r4);
L4174a3:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r6),4289701u);
ST(u32,4,(20u+r4),r0,4289704u);
if(!zf)goto L4174b8;
L4174ae:steps+=4;
r2=LD(u32,4,(8u+r6),4289710u);
ST(u32,4,(0u+r2),r3,4289713u);
{u32 x=LD(u32,4,(8u+r6),4289715u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4289715u);}
goto L41750a;
L4174b8:steps+=2;
r2=(1u+r0);
goto L4174c0;
L4174c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4289728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4289728u;goto out_flags;}goto L4174c0;}
L4174c9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4289739u);
r0=LD(u32,4,(16u+r6),4289743u);
r1=LD(u32,4,(60u+r0),4289746u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4289749u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4174e3;
L4174da:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4289761u,4289756u);r4=p;pc=t;goto out;}
L4174e1:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4174e3:steps+=7;
r2=LD(u32,4,(20u+r4),4289763u);
r7=LD(u32,4,(8u+r6),4289767u);
r0=LD(u32,4,(64u+r4),4289770u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4289774u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4289775u);r4=p;}
ST(u32,4,(0u+r7),5u,4289776u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,4289787u,4289782u);r4=p;pc=t;goto out;}
L4174fb:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,4289790u);
{u32 x=LD(u32,4,(8u+r6),4289793u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4289793u);}
r1=16u;
L41750a:steps+=3;
ST(u8,1,(224u+r4),11u,4289802u);
{u32 x=LD(u32,4,(60u+r4),4289810u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L417525;
L417518:steps+=3;
r0=LD(u32,4,(40u+r4),4289816u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4289820u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4289826u,4289821u);r4=p;pc=t;goto out;}
L417522:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L417525:steps+=16;
r1=LD(u32,4,(8546584u),4289829u);
ST(u32,4,(60u+r4),15u,4289835u);
ST(u32,4,(56u+r4),r3,4289843u);
ST(u8,1,(40u+r4),0u,4289847u);
r0=LD(u32,4,(120u+r1),4289852u);
r2=LD(u32,4,(8u+r0),4289855u);
ST(u32,4,(0u+r2),r3,4289858u);
{u32 x=LD(u32,4,(8u+r0),4289860u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4289860u);}
r6=LD(u32,4,(120u+r1),4289864u);
r7=LD(u32,4,(8u+r6),4289867u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4289870u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4289874u);r4=p;}
r0=LD(u32,4,(72u+r6),4289875u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4289878u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4289884u,4289879u);r4=p;pc=t;goto out;}
L41755c:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4289884u);
ST(u32,4,(0u+r0),r1,4289887u);
r2=LD(u32,4,(4294967288u+r7),4289889u);
ST(u32,4,(8u+r0),r2,4289892u);
r1=LD(u32,4,(4294967292u+r7),4289895u);
ST(u32,4,(12u+r0),r1,4289898u);
r0=LD(u32,4,(8u+r6),4289901u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4289907u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41759b;
L417579:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4289913u);
{u32 x=LD(u8,1,(5u+r2),4289916u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41759b;
L417582:steps+=3;
r0=LD(u32,4,(72u+r6),4289922u);
{u32 x=LD(u8,1,(5u+r0),4289925u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41759b;
L41758b:steps+=5;
r1=LD(u32,4,(16u+r6),4289931u);
{u32 x=LD(u8,1,(5u+r0),4289934u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4289934u);}
r2=LD(u32,4,(36u+r1),4289938u);
ST(u32,4,(28u+r0),r2,4289941u);
ST(u32,4,(36u+r1),r0,4289944u);
L41759b:steps+=8;
{u32 x=LD(u32,4,(8u+r6),4289947u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4289947u);}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4289951u);r4=p;}
{u32 x=8042424u,p=r4-4;ST(u32,4,p,x,4289953u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4289962u);
ST(u32,4,(64u+r4),r3,4289970u);
ST(u8,1,(48u+r4),0u,4289974u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4289984u,4289979u);r4=p;pc=t;goto out;}
L4175c0:steps+=4;
ST(u8,1,(224u+r4),14u,4289984u);
r1=LD(u32,4,(8546584u),4289992u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4290005u,4290000u);r4=p;pc=t;goto out;}
L4175d5:steps+=4;
r0=LD(u32,4,(40u+r4),4290005u);
r1=16u;
{u32 x=LD(u32,4,(60u+r4),4290014u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4175e8;
L4175e4:steps+=1;
r0=(40u+r4);
L4175e8:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r6),4290026u);
ST(u32,4,(20u+r4),r0,4290029u);
if(!zf)goto L4175fd;
L4175f3:steps+=4;
r2=LD(u32,4,(8u+r6),4290035u);
ST(u32,4,(0u+r2),r3,4290038u);
{u32 x=LD(u32,4,(8u+r6),4290040u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4290040u);}
goto L41764a;
L4175fd:steps+=1;
r2=(1u+r0);
L417600:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4290048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4290048u;goto out_flags;}goto L417600;}
L417609:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4290059u);
r0=LD(u32,4,(16u+r6),4290063u);
r1=LD(u32,4,(60u+r0),4290066u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4290069u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L417623;
L41761a:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4290081u,4290076u);r4=p;pc=t;goto out;}
L417621:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L417623:steps+=7;
r2=LD(u32,4,(20u+r4),4290083u);
r7=LD(u32,4,(8u+r6),4290087u);
r0=LD(u32,4,(64u+r4),4290090u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4290094u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4290095u);r4=p;}
ST(u32,4,(0u+r7),5u,4290096u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,4290107u,4290102u);r4=p;pc=t;goto out;}
L41763b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,4290110u);
{u32 x=LD(u32,4,(8u+r6),4290113u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4290113u);}
r1=16u;
L41764a:steps+=3;
ST(u8,1,(224u+r4),11u,4290122u);
{u32 x=LD(u32,4,(60u+r4),4290130u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L417665;
L417658:steps+=3;
r0=LD(u32,4,(40u+r4),4290136u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290140u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4290146u,4290141u);r4=p;pc=t;goto out;}
L417662:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L417665:steps+=16;
r1=LD(u32,4,(8546584u),4290149u);
ST(u32,4,(60u+r4),15u,4290155u);
ST(u32,4,(56u+r4),r3,4290163u);
ST(u8,1,(40u+r4),0u,4290167u);
r0=LD(u32,4,(120u+r1),4290172u);
r2=LD(u32,4,(8u+r0),4290175u);
ST(u32,4,(0u+r2),r3,4290178u);
{u32 x=LD(u32,4,(8u+r0),4290180u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4290180u);}
r6=LD(u32,4,(120u+r1),4290184u);
r7=LD(u32,4,(8u+r6),4290187u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4290190u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290194u);r4=p;}
r0=LD(u32,4,(72u+r6),4290195u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4290198u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4290204u,4290199u);r4=p;pc=t;goto out;}
L41769c:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4290204u);
ST(u32,4,(0u+r0),r1,4290207u);
r2=LD(u32,4,(4294967288u+r7),4290209u);
ST(u32,4,(8u+r0),r2,4290212u);
r1=LD(u32,4,(4294967292u+r7),4290215u);
ST(u32,4,(12u+r0),r1,4290218u);
r0=LD(u32,4,(8u+r6),4290221u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4290227u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4176db;
L4176b9:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4290233u);
{u32 x=LD(u8,1,(5u+r2),4290236u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4176db;
L4176c2:steps+=3;
r0=LD(u32,4,(72u+r6),4290242u);
{u32 x=LD(u8,1,(5u+r0),4290245u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4176db;
L4176cb:steps+=5;
r1=LD(u32,4,(16u+r6),4290251u);
{u32 x=LD(u8,1,(5u+r0),4290254u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4290254u);}
r2=LD(u32,4,(36u+r1),4290258u);
ST(u32,4,(28u+r0),r2,4290261u);
ST(u32,4,(36u+r1),r0,4290264u);
L4176db:steps+=4;
{u32 x=LD(u32,4,(8u+r6),4290267u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4290267u);}
r0=(24u+r4);
ST(u8,1,(224u+r4),10u,4290275u);
{u32 t=4330224u,p=r4-4;ST(u32,4,p,4290288u,4290283u);r4=p;pc=t;goto out;}
L4176f0:steps+=3;
r0=LD(u32,4,(452u+r5),4290288u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417703;
L4176fa:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290298u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4290304u,4290299u);r4=p;pc=t;goto out;}
L417700:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L417703:steps+=6;
ST(u32,4,(452u+r5),r3,4290307u);
ST(u32,4,(456u+r5),r3,4290313u);
ST(u32,4,(460u+r5),r3,4290319u);
r0=LD(u32,4,(436u+r5),4290325u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41773e;
L41771f:steps+=4;
r1=LD(u32,4,(76u+r4),4290335u);
r7=LD(u32,4,(440u+r5),4290339u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4290345u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4290351u,4290346u);r4=p;pc=t;goto out;}
L41772f:steps+=3;
r0=LD(u32,4,(436u+r5),4290351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290357u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4290363u,4290358u);r4=p;pc=t;goto out;}
L41773b:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41773e:steps+=11;
ST(u32,4,(436u+r5),r3,4290366u);
ST(u32,4,(440u+r5),r3,4290372u);
ST(u32,4,(444u+r5),r3,4290378u);
r1=LD(u32,4,(420u+r5),4290384u);
r0=LD(u32,4,(0u+r1),4290390u);
ST(u32,4,(0u+r1),r1,4290392u);
r1=LD(u32,4,(420u+r5),4290394u);
ST(u32,4,(4u+r1),r1,4290400u);
{u32 x=r0,y=(LD(u32,4,(420u+r5),4290403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(424u+r5),r3,4290409u);
if(zf)goto L417786;
L417771:steps+=3;
r6=LD(u32,4,(0u+r0),4290417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290419u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4290425u,4290420u);r4=p;pc=t;goto out;}
L417779:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(420u+r5),4290428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4290417u;goto out_flags;}goto L417771;}
L417786:steps+=3;
r0=LD(u32,4,(420u+r5),4290438u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290444u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4290450u,4290445u);r4=p;pc=t;goto out;}
L417792:steps+=10;
ST(u32,4,(420u+r5),r3,4290450u);
r1=LD(u32,4,(408u+r5),4290456u);
r0=LD(u32,4,(0u+r1),4290462u);
ST(u32,4,(0u+r1),r1,4290464u);
r1=LD(u32,4,(408u+r5),4290466u);
ST(u32,4,(4u+r1),r1,4290472u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(408u+r5),4290478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(412u+r5),r3,4290484u);
if(zf)goto L4177d5;
L4177bc:steps+=1;
r4=(0u+r4);
L4177c0:steps+=3;
r6=LD(u32,4,(0u+r0),4290496u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290498u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4290504u,4290499u);r4=p;pc=t;goto out;}
L4177c8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(408u+r5),4290507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4290496u;goto out_flags;}goto L4177c0;}
L4177d5:steps+=3;
r0=LD(u32,4,(408u+r5),4290517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290523u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4290529u,4290524u);r4=p;pc=t;goto out;}
L4177e1:steps+=10;
ST(u32,4,(408u+r5),r3,4290529u);
r1=LD(u32,4,(396u+r5),4290535u);
r0=LD(u32,4,(0u+r1),4290541u);
ST(u32,4,(0u+r1),r1,4290543u);
r1=LD(u32,4,(396u+r5),4290545u);
ST(u32,4,(4u+r1),r1,4290551u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(396u+r5),4290557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(400u+r5),r3,4290563u);
if(zf)goto L417825;
L41780b:steps+=1;
goto L417810;
L417810:steps+=3;
r6=LD(u32,4,(0u+r0),4290576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290578u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4290584u,4290579u);r4=p;pc=t;goto out;}
L417818:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(396u+r5),4290587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4290576u;goto out_flags;}goto L417810;}
L417825:steps+=3;
r0=LD(u32,4,(396u+r5),4290597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290603u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4290609u,4290604u);r4=p;pc=t;goto out;}
L417831:steps+=10;
ST(u32,4,(396u+r5),r3,4290609u);
r1=LD(u32,4,(384u+r5),4290615u);
r0=LD(u32,4,(0u+r1),4290621u);
ST(u32,4,(0u+r1),r1,4290623u);
r1=LD(u32,4,(384u+r5),4290625u);
ST(u32,4,(4u+r1),r1,4290631u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(384u+r5),4290637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(388u+r5),r3,4290643u);
if(zf)goto L417875;
L41785b:steps+=1;
goto L417860;
L417860:steps+=3;
r6=LD(u32,4,(0u+r0),4290656u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290658u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4290664u,4290659u);r4=p;pc=t;goto out;}
L417868:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(384u+r5),4290667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4290656u;goto out_flags;}goto L417860;}
L417875:steps+=3;
r0=LD(u32,4,(384u+r5),4290677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290683u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4290689u,4290684u);r4=p;pc=t;goto out;}
L417881:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(368u+r5);
ST(u32,4,(384u+r5),r3,4290698u);
ST(u8,1,(224u+r4),3u,4290704u);
{u32 t=4328752u,p=r4-4;ST(u32,4,p,4290717u,4290712u);r4=p;pc=t;goto out;}
L41789d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(356u+r5),4290722u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4178b9;
L4178aa:steps+=3;
r0=LD(u32,4,(336u+r5),4290730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290736u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4290742u,4290737u);r4=p;pc=t;goto out;}
L4178b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4178b9:steps+=6;
r7=15u;
ST(u32,4,(356u+r5),r7,4290750u);
ST(u32,4,(352u+r5),r3,4290756u);
ST(u8,1,(336u+r5),0u,4290762u);
{u32 x=LD(u32,4,(328u+r5),4290769u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4178e8;
L4178d9:steps+=3;
r0=LD(u32,4,(308u+r5),4290777u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290783u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4290789u,4290784u);r4=p;pc=t;goto out;}
L4178e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4178e8:steps+=6;
ST(u32,4,(328u+r5),r7,4290792u);
ST(u32,4,(324u+r5),r3,4290798u);
ST(u8,1,(308u+r5),0u,4290804u);
r0=LD(u32,4,(208u+r5),4290811u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417925;
L417905:steps+=5;
r2=LD(u32,4,(76u+r4),4290821u);
r1=LD(u32,4,(212u+r5),4290825u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4290831u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4290832u);r4=p;}
{u32 t=4357616u,p=r4-4;ST(u32,4,p,4290838u,4290833u);r4=p;pc=t;goto out;}
L417916:steps+=3;
r0=LD(u32,4,(208u+r5),4290838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290844u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4290850u,4290845u);r4=p;pc=t;goto out;}
L417922:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L417925:steps+=6;
r1=r5;
ST(u32,4,(208u+r5),r3,4290855u);
ST(u32,4,(212u+r5),r3,4290861u);
ST(u32,4,(216u+r5),r3,4290867u);
ST(u32,4,(224u+r4),4294967295u,4290873u);
{u32 t=4244592u,p=r4-4;ST(u32,4,p,4290889u,4290884u);r4=p;pc=t;goto out;}
L417949:steps+=9;
r1=LD(u32,4,(216u+r4),4290889u);
ST(u32,4,(0u+X->fs),r1,4290896u);
{u32 x=LD(u32,4,r4,4290903u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4290904u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4290905u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4290906u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4290907u);r4+=4;r3=x;}
{u32 x=r4,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4290914u);r4+=4;goto out;}
L417972:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4290930u;if(X->exec(X->cpu,15,21474836480ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 4290930u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=4290931u;X->fault=2;goto fault;
L417974:steps+=4;
{u32 x=LD(u32,4,(0u+r0),4290932u),y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4290932u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{pc=LD(u32,4,r4,4290939u);r4+=4;goto out;}
L417980:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4290944u);r4=p;}
{u32 t=4330224u,p=r4-4;ST(u32,4,p,4290950u,4290945u);r4=p;pc=t;goto out;}
L417986:steps+=2;
{u32 x=LD(u32,4,r4,4290950u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4290951u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f417990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4290960u:goto L417990;
case 4291074u:goto L417a02;
case 4291094u:goto L417a16;
case 4291105u:goto L417a21;
case 4291109u:goto L417a25;
case 4291118u:goto L417a2e;
case 4291139u:goto L417a43;
case 4291149u:goto L417a4d;
case 4291152u:goto L417a50;
case 4291221u:goto L417a95;
case 4291250u:goto L417ab2;
case 4291259u:goto L417abb;
case 4291268u:goto L417ac4;
case 4291284u:goto L417ad4;
case 4291325u:goto L417afd;
case 4291349u:goto L417b15;
case 4291364u:goto L417b24;
case 4291368u:goto L417b28;
case 4291377u:goto L417b31;
case 4291397u:goto L417b45;
case 4291407u:goto L417b4f;
case 4291410u:goto L417b52;
case 4291482u:goto L417b9a;
case 4291511u:goto L417bb7;
case 4291520u:goto L417bc0;
case 4291529u:goto L417bc9;
case 4291545u:goto L417bd9;
case 4291570u:goto L417bf2;
case 4291575u:goto L417bf7;
case 4291587u:goto L417c03;
case 4291592u:goto L417c08;
case 4291596u:goto L417c0c;
case 4291611u:goto L417c1b;
case 4291646u:goto L417c3e;
case 4291658u:goto L417c4a;
case 4291662u:goto L417c4e;
case 4291669u:goto L417c55;
case 4291697u:goto L417c71;
case 4291702u:goto L417c76;
case 4291720u:goto L417c88;
case 4291744u:goto L417ca0;
case 4291750u:goto L417ca6;
case 4291764u:goto L417cb4;
case 4291789u:goto L417ccd;
case 4291795u:goto L417cd3;
case 4291809u:goto L417ce1;
case 4291834u:goto L417cfa;
case 4291890u:goto L417d32;
case 4291917u:goto L417d4d;
case 4291947u:goto L417d6b;
case 4291954u:goto L417d72;
case 4291959u:goto L417d77;
case 4291961u:goto L417d79;
case 4291965u:goto L417d7d;
case 4291970u:goto L417d82;
case 4291979u:goto L417d8b;
case 4291995u:goto L417d9b;
case 4292016u:goto L417db0;
case 4292030u:goto L417dbe;
case 4292052u:goto L417dd4;
case 4292064u:goto L417de0;
case 4292081u:goto L417df1;
case 4292085u:goto L417df5;
case 4292144u:goto L417e30;
case 4292146u:goto L417e32;
case 4292157u:goto L417e3d;
case 4292174u:goto L417e4e;
case 4292179u:goto L417e53;
case 4292196u:goto L417e64;
case 4292203u:goto L417e6b;
case 4292227u:goto L417e83;
case 4292234u:goto L417e8a;
case 4292239u:goto L417e8f;
case 4292254u:goto L417e9e;
case 4292277u:goto L417eb5;
case 4292298u:goto L417eca;
case 4292318u:goto L417ede;
case 4292323u:goto L417ee3;
case 4292360u:goto L417f08;
case 4292369u:goto L417f11;
case 4292380u:goto L417f1c;
case 4292400u:goto L417f30;
case 4292404u:goto L417f34;
case 4292424u:goto L417f48;
case 4292429u:goto L417f4d;
case 4292464u:goto L417f70;
case 4292473u:goto L417f79;
case 4292482u:goto L417f82;
case 4292499u:goto L417f93;
case 4292503u:goto L417f97;
case 4292519u:goto L417fa7;
case 4292539u:goto L417fbb;
case 4292544u:goto L417fc0;
case 4292578u:goto L417fe2;
case 4292587u:goto L417feb;
case 4292596u:goto L417ff4;
case 4292613u:goto L418005;
case 4292617u:goto L418009;
case 4292630u:goto L418016;
case 4292672u:goto L418040;
case 4292686u:goto L41804e;
case 4292708u:goto L418064;
case 4292749u:goto L41808d;
case 4292766u:goto L41809e;
case 4292770u:goto L4180a2;
case 4292798u:goto L4180be;
case 4292811u:goto L4180cb;
case 4292821u:goto L4180d5;
case 4292834u:goto L4180e2;
case 4292837u:goto L4180e5;
case 4292868u:goto L418104;
default:goto out_flags;}
L417990:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4290960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4290966u);r4=p;}
{u32 x=7941118u,p=r4-4;ST(u32,4,p,x,4290968u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4290973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290979u);r4=p;}
{u32 x=r4,y=(356u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4290986u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(348u+r4),r0,4290993u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4291000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4291001u);r4=p;}
r0=LD(u32,4,(8474856u),4291002u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291009u);r4=p;}
r0=(368u+r4);
ST(u32,4,(0u+X->fs),r0,4291017u);
r0=4u;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4291028u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8043452u,p=r4-4;ST(u32,4,p,x,4291032u);r4=p;}
r1=(32u+r4);
ST(u32,4,(272u+r7),r0,4291041u);
ST(u32,4,(276u+r7),r0,4291047u);
ST(u32,4,(56u+r4),15u,4291053u);
ST(u32,4,(52u+r4),r3,4291061u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4291065u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4291074u,4291069u);r4=p;pc=t;goto out;}
L417a02:steps+=4;
ST(u32,4,(376u+r4),r3,4291074u);
r1=LD(u32,4,(8546584u),4291081u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4291094u,4291089u);r4=p;pc=t;goto out;}
L417a16:steps+=3;
{u32 x=LD(u32,4,(48u+r4),4291094u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),4291099u);
if(!cf)goto L417a25;
L417a21:steps+=1;
r0=(28u+r4);
L417a25:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291109u);r4=p;}
r0=LD(u32,4,(120u+r6),4291110u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4291118u,4291113u);r4=p;pc=t;goto out;}
L417a2e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(376u+r4),4294967295u,4291121u);
{u32 x=LD(u32,4,(48u+r4),4291132u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L417a50;
L417a43:steps+=3;
r0=LD(u32,4,(28u+r4),4291139u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291143u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4291149u,4291144u);r4=p;pc=t;goto out;}
L417a4d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L417a50:steps+=18;
r6=LD(u32,4,(8546584u),4291152u);
r2=LD(u32,4,(272u+r7),4291158u);
ST(u32,4,(44u+r4),r3,4291164u);
ST(u32,4,(48u+r4),15u,4291168u);
ST(u8,1,(28u+r4),0u,4291176u);
r0=LD(u32,4,(120u+r6),4291181u);
r1=LD(u32,4,(8u+r0),4291184u);
ST(u32,4,(0u+r1),4u,4291187u);
ST(u32,4,(8u+r1),r2,4291193u);
{u32 x=LD(u32,4,(8u+r0),4291196u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4291196u);}
r6=LD(u32,4,(120u+r6),4291200u);
r3=LD(u32,4,(8u+r6),4291203u);
r0=LD(u32,4,(72u+r6),4291206u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4291209u);r4=p;}
r1=(4294967264u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4291214u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4291215u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4291221u,4291216u);r4=p;pc=t;goto out;}
L417a95:steps+=10;
r2=LD(u32,4,(4294967280u+r3),4291221u);
ST(u32,4,(0u+r0),r2,4291224u);
r1=LD(u32,4,(4294967288u+r3),4291226u);
ST(u32,4,(8u+r0),r1,4291229u);
r2=LD(u32,4,(4294967292u+r3),4291232u);
ST(u32,4,(12u+r0),r2,4291235u);
r0=LD(u32,4,(8u+r6),4291238u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4291244u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L417ad4;
L417ab2:steps+=3;
r0=LD(u32,4,(4294967288u+r0),4291250u);
{u32 x=LD(u8,1,(5u+r0),4291253u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417ad4;
L417abb:steps+=3;
r0=LD(u32,4,(72u+r6),4291259u);
{u32 x=LD(u8,1,(5u+r0),4291262u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417ad4;
L417ac4:steps+=5;
r1=LD(u32,4,(16u+r6),4291268u);
{u32 x=LD(u8,1,(5u+r0),4291271u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4291271u);}
r2=LD(u32,4,(36u+r1),4291275u);
ST(u32,4,(28u+r0),r2,4291278u);
ST(u32,4,(36u+r1),r0,4291281u);
L417ad4:steps+=8;
{u32 x=LD(u32,4,(8u+r6),4291284u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4291284u);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4291288u);r4=p;}
{u32 x=8043464u,p=r4-4;ST(u32,4,p,x,4291290u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4291299u);
ST(u32,4,(52u+r4),0u,4291307u);
ST(u8,1,(36u+r4),0u,4291315u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4291325u,4291320u);r4=p;pc=t;goto out;}
L417afd:steps+=4;
ST(u32,4,(376u+r4),1u,4291325u);
r1=LD(u32,4,(8546584u),4291336u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4291349u,4291344u);r4=p;pc=t;goto out;}
L417b15:steps+=4;
r0=LD(u32,4,(28u+r4),4291349u);
r3=16u;
{u32 x=LD(u32,4,(48u+r4),4291358u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L417b28;
L417b24:steps+=1;
r0=(28u+r4);
L417b28:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291368u);r4=p;}
r0=LD(u32,4,(120u+r6),4291369u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4291377u,4291372u);r4=p;pc=t;goto out;}
L417b31:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(376u+r4),4294967295u,4291380u);
{u32 x=LD(u32,4,(48u+r4),4291391u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L417b52;
L417b45:steps+=3;
r0=LD(u32,4,(28u+r4),4291397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291401u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4291407u,4291402u);r4=p;pc=t;goto out;}
L417b4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L417b52:steps+=18;
r6=LD(u32,4,(8546584u),4291410u);
r2=LD(u32,4,(276u+r7),4291416u);
ST(u32,4,(48u+r4),15u,4291422u);
ST(u32,4,(44u+r4),0u,4291430u);
ST(u8,1,(28u+r4),0u,4291438u);
r0=LD(u32,4,(120u+r6),4291443u);
r1=LD(u32,4,(8u+r0),4291446u);
ST(u32,4,(0u+r1),4u,4291449u);
ST(u32,4,(8u+r1),r2,4291455u);
{u32 x=LD(u32,4,(8u+r0),4291458u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4291458u);}
r6=LD(u32,4,(120u+r6),4291461u);
r3=LD(u32,4,(8u+r6),4291464u);
r0=LD(u32,4,(72u+r6),4291467u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4291470u);r4=p;}
r1=(4294967264u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4291475u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4291476u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4291482u,4291477u);r4=p;pc=t;goto out;}
L417b9a:steps+=10;
r2=LD(u32,4,(4294967280u+r3),4291482u);
ST(u32,4,(0u+r0),r2,4291485u);
r1=LD(u32,4,(4294967288u+r3),4291487u);
ST(u32,4,(8u+r0),r1,4291490u);
r2=LD(u32,4,(4294967292u+r3),4291493u);
ST(u32,4,(12u+r0),r2,4291496u);
r0=LD(u32,4,(8u+r6),4291499u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4291505u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L417bd9;
L417bb7:steps+=3;
r0=LD(u32,4,(4294967288u+r0),4291511u);
{u32 x=LD(u8,1,(5u+r0),4291514u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417bd9;
L417bc0:steps+=3;
r0=LD(u32,4,(72u+r6),4291520u);
{u32 x=LD(u8,1,(5u+r0),4291523u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417bd9;
L417bc9:steps+=5;
r1=LD(u32,4,(16u+r6),4291529u);
{u32 x=LD(u8,1,(5u+r0),4291532u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4291532u);}
r2=LD(u32,4,(36u+r1),4291536u);
ST(u32,4,(28u+r0),r2,4291539u);
ST(u32,4,(36u+r1),r0,4291542u);
L417bd9:steps+=6;
{u32 x=LD(u32,4,(8u+r6),4291545u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4291545u);}
r3=(204u+r7);
ST(u8,1,(231u+r7),0u,4291555u);
r6=LD(u32,4,(8u+r3),4291562u);
{u32 x=LD(u32,4,(4u+r3),4291565u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L417bf7;
L417bf2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4291575u,4291570u);r4=p;pc=t;goto out;}
L417bf7:steps+=4;
r0=LD(u32,4,(4u+r3),4291575u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4291578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4291581u);
if((cf|zf))goto L417c0c;
L417c03:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4291592u,4291587u);r4=p;pc=t;goto out;}
L417c08:steps+=1;
r0=LD(u32,4,(16u+r4),4291592u);
L417c0c:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4291596u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4291597u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291598u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4291599u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291604u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4291605u);r4=p;}
{u32 t=4327808u,p=r4-4;ST(u32,4,p,4291611u,4291606u);r4=p;pc=t;goto out;}
L417c1b:steps+=11;
r1=LD(u32,4,(276u+r7),4291611u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,4291624u);
r2=r3;
ST(u32,4,(36u+r4),r4,4291628u);
ST(u32,4,(8u+r0),r6,4291632u);
ST(u32,4,(12u+r0),r6,4291635u);
ST(u32,4,(16u+r0),r6,4291638u);
{u32 t=4327456u,p=r4-4;ST(u32,4,p,4291646u,4291641u);r4=p;pc=t;goto out;}
L417c3e:steps+=3;
{u32 x=LD(u32,4,(276u+r7),4291646u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,4291652u);
if(((sf^of)|zf))goto L417ca0;
L417c4a:steps+=1;
ST(u32,4,(16u+r4),r6,4291658u);
L417c4e:steps+=3;
r0=LD(u32,4,(4u+r3),4291662u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417c71;
L417c55:steps+=10;
r1=LD(u32,4,(8u+r3),4291669u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4291679u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4291679u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4291691u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L417c76;
L417c71:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4291702u,4291697u);r4=p;pc=t;goto out;}
L417c76:steps+=4;
r6=LD(u32,4,(4u+r3),4291702u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),4291705u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(272u+r7),4291709u);
{u32 t=4322032u,p=r4-4;ST(u32,4,p,4291720u,4291715u);r4=p;pc=t;goto out;}
L417c88:steps+=6;
r0=LD(u32,4,(20u+r4),4291720u);
{u32 x=LD(u32,4,(16u+r4),4291724u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4291724u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(276u+r7),4291732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4291738u);
if((sf^of)){if(steps>=X->end){pc=4291662u;goto out_flags;}goto L417c4e;}
L417ca0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4291744u);r4=p;}
{u32 t=4824256u,p=r4-4;ST(u32,4,p,4291750u,4291745u);r4=p;pc=t;goto out;}
L417ca6:steps+=5;
r1=LD(u32,4,(8546644u),4291750u);
r2=LD(u32,4,(0u+r1),4291756u);
r0=LD(u32,4,(12u+r2),4291758u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4291761u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4291764u,4291762u);r4=p;pc=t;goto out;}
L417cb4:steps+=8;
r1=LD(u32,4,(8546644u),4291764u);
r2=LD(u32,4,(0u+r1),4291770u);
r2=LD(u32,4,(32u+r2),4291772u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4291775u);r4=p;}
{u32 x=8043476u,p=r4-4;ST(u32,4,p,x,4291777u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291786u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4291789u,4291787u);r4=p;pc=t;goto out;}
L417ccd:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4291789u);r4=p;}
{u32 t=4277840u,p=r4-4;ST(u32,4,p,4291795u,4291790u);r4=p;pc=t;goto out;}
L417cd3:steps+=5;
r1=LD(u32,4,(8546544u),4291795u);
r0=LD(u32,4,(0u+r1),4291801u);
r2=LD(u32,4,(12u+r0),4291803u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4291806u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4291809u,4291807u);r4=p;pc=t;goto out;}
L417ce1:steps+=8;
r1=LD(u32,4,(8546544u),4291809u);
r0=LD(u32,4,(0u+r1),4291815u);
r0=LD(u32,4,(32u+r0),4291817u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4291820u);r4=p;}
{u32 x=8043476u,p=r4-4;ST(u32,4,p,x,4291822u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4291831u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4291834u,4291832u);r4=p;pc=t;goto out;}
L417cfa:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4291834u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4291836u);r4=p;}
r1=(340u+r4);
ST(u8,1,(224u+r7),1u,4291848u);
ST(u32,4,(364u+r4),15u,4291855u);
ST(u32,4,(360u+r4),0u,4291866u);
ST(u8,1,(344u+r4),0u,4291877u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4291890u,4291885u);r4=p;pc=t;goto out;}
L417d32:steps+=5;
ST(u32,4,(376u+r4),2u,4291890u);
r1=LD(u32,4,(364u+r7),4291901u);
r0=LD(u32,4,(1980u+r1),4291907u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417d9b;
L417d4d:steps+=9;
r2=LD(u32,4,(136u+r0),4291917u);
r2=LD(u32,4,(32u+r2),4291923u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4291926u);r4=p;}
{u32 x=r0,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=8043484u,p=r4-4;ST(u32,4,p,x,4291933u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4291942u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,4291947u,4291945u);r4=p;pc=t;goto out;}
L417d6b:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4291947u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417d79;
L417d72:steps+=1;
{u32 t=7118528u,p=r4-4;ST(u32,4,p,4291959u,4291954u);r4=p;pc=t;goto out;}
L417d77:steps+=1;
goto L417d7d;
L417d79:steps+=1;
r0=LD(u32,4,(68u+r4),4291961u);
L417d7d:steps+=2;
r1=r0;
r6=(1u+r1);
L417d82:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4291970u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4291970u;goto out_flags;}goto L417d82;}
L417d8b:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4291981u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291982u);r4=p;}
r1=(340u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4291995u,4291990u);r4=p;pc=t;goto out;}
L417d9b:steps+=3;
{u32 x=LD(u32,4,(276u+r7),4291995u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,4292002u);
if(((sf^of)|zf))goto L417eb5;
L417db0:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(272u+r7),4292018u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L417e9e;
L417dbe:steps+=8;
r1=LD(u32,4,(8546644u),4292030u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292036u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292038u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4292040u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4292041u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4292043u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292045u);r4=p;}
{u32 t=4827600u,p=r4-4;ST(u32,4,p,4292052u,4292047u);r4=p;pc=t;goto out;}
L417dd4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292052u);r4=p;}
r0=LD(u32,4,(36u+r4),4292053u);
r1=r7;
{u32 t=4297440u,p=r4-4;ST(u32,4,p,4292064u,4292059u);r4=p;pc=t;goto out;}
L417de0:steps+=4;
r1=LD(u32,4,(364u+r7),4292064u);
r6=r0;
ST(u32,4,(16u+r4),r6,4292072u);
{u32 t=4493136u,p=r4-4;ST(u32,4,p,4292081u,4292076u);r4=p;pc=t;goto out;}
L417df1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417e32;
L417df5:steps+=15;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(24u+r1),15u,4292090u);
ST(u32,4,(20u+r1),0u,4292097u);
ST(u8,1,(4u+r1),((r0>>0)&255u),4292104u);
r0=LD(u32,4,(48u+r4),4292107u);
r0=(0u+r3+(r0<<2));
ST(u32,4,(44u+r4),r4,4292114u);
r2=(0u+(r0<<3));
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4292125u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292129u);r4=p;}
r0=(8492784u+(r2<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292138u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4292144u,4292139u);r4=p;pc=t;goto out;}
L417e30:steps+=1;
goto L417e8a;
L417e32:steps+=3;
r0=LD(u32,4,(352u+r4),4292146u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L417e8f;
L417e3d:steps+=5;
r6=LD(u32,4,(272u+r7),4292157u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),4292163u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L417e53;
L417e4e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4292179u,4292174u);r4=p;pc=t;goto out;}
L417e53:steps+=3;
{u32 x=LD(u32,4,(356u+r4),4292179u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(336u+r4),4292187u);
if(!cf)goto L417e6b;
L417e64:steps+=1;
r0=(336u+r4);
L417e6b:steps+=7;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),4292203u));
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(80u+r4),r4,4292212u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4292216u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,4292217u);r4=p;}
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4292227u,4292222u);r4=p;pc=t;goto out;}
L417e83:steps+=2;
r6=LD(u32,4,(52u+r4),4292227u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L417e8a:steps+=1;
{u32 t=4820384u,p=r4-4;ST(u32,4,p,4292239u,4292234u);r4=p;pc=t;goto out;}
L417e8f:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(272u+r7),4292242u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4292030u;goto out_flags;}goto L417dbe;}
L417e9e:steps+=5;
r0=LD(u32,4,(20u+r4),4292254u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(276u+r7),4292261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4292267u);
if((sf^of)){if(steps>=X->end){pc=4292016u;goto out_flags;}goto L417db0;}
L417eb5:steps+=3;
{u32 x=LD(u32,4,(352u+r4),4292277u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(464u+r7),1u,4292285u);
if(!zf)goto L418016;
L417eca:steps+=4;
r2=LD(u32,4,(364u+r7),4292298u);
{u32 x=LD(u8,1,(2414u+r2),4292304u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=8043516u;
if(!zf)goto L417ee3;
L417ede:steps+=1;
r6=8043528u;
L417ee3:steps+=10;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r0=r6;
r2=(1u+r0);
ST(u32,4,(24u+r1),15u,4292335u);
ST(u32,4,(20u+r1),0u,4292342u);
ST(u32,4,(80u+r4),r4,4292349u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4292353u);
ST(u32,4,(44u+r4),r2,4292356u);
L417f08:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4292360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4292360u;goto out_flags;}goto L417f08;}
L417f11:steps+=4;
{u32 x=r0,y=(LD(u32,4,(44u+r4),4292369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292373u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4292374u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4292380u,4292375u);r4=p;pc=t;goto out;}
L417f1c:steps+=5;
r0=LD(u32,4,(364u+r7),4292380u);
r1=LD(u32,4,(2384u+r0),4292386u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4292392u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4292400u,4292395u);r4=p;pc=t;goto out;}
L417f30:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417fa7;
L417f34:steps+=4;
r2=LD(u32,4,(364u+r7),4292404u);
{u32 x=LD(u8,1,(2414u+r2),4292410u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=8043536u;
if(!zf)goto L417f4d;
L417f48:steps+=1;
r6=8043552u;
L417f4d:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4292429u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r0=r6;
ST(u32,4,(24u+r1),15u,4292438u);
ST(u32,4,(20u+r1),0u,4292445u);
ST(u32,4,(84u+r4),r4,4292452u);
ST(u8,1,(4u+r1),0u,4292456u);
r3=(1u+r0);

L417f70:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4292464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4292464u;goto out_flags;}goto L417f70;}
L417f79:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292475u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4292476u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4292482u,4292477u);r4=p;pc=t;goto out;}
L417f82:steps+=3;
r0=LD(u32,4,(364u+r7),4292482u);
r1=LD(u32,4,(2384u+r0),4292488u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4292499u,4292494u);r4=p;pc=t;goto out;}
L417f93:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417fa7;
L417f97:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292503u);r4=p;}
{u32 x=8043564u,p=r4-4;ST(u32,4,p,x,4292505u);r4=p;}
r0=(68u+r4);
goto L418040;
L417fa7:steps+=4;
r0=LD(u32,4,(364u+r7),4292519u);
{u32 x=LD(u8,1,(2414u+r0),4292525u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=8043536u;
if(!zf)goto L417fc0;
L417fbb:steps+=1;
r6=8043552u;
L417fc0:steps+=9;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4292544u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r0=r6;
ST(u32,4,(24u+r1),15u,4292553u);
ST(u32,4,(20u+r1),0u,4292560u);
ST(u32,4,(84u+r4),r4,4292567u);
ST(u8,1,(4u+r1),0u,4292571u);
r3=(1u+r0);
L417fe2:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4292578u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4292578u;goto out_flags;}goto L417fe2;}
L417feb:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4292590u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4292596u,4292591u);r4=p;pc=t;goto out;}
L417ff4:steps+=3;
r1=LD(u32,4,(364u+r7),4292596u);
r1=LD(u32,4,(2384u+r1),4292602u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4292613u,4292608u);r4=p;pc=t;goto out;}
L418005:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41804e;
L418009:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292617u);r4=p;}
{u32 x=8043564u,p=r4-4;ST(u32,4,p,x,4292619u);r4=p;}
r0=(68u+r4);
goto L418040;
L418016:steps+=9;
r0=LD(u32,4,(8547524u),4292630u);
r0=LD(u32,4,(120u+r0),4292635u);
r1=LD(u32,4,(8u+r0),4292638u);
ST(u32,4,(0u+r1),1u,4292641u);
ST(u32,4,(8u+r1),1u,4292647u);
{u32 x=LD(u32,4,(8u+r0),4292654u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4292654u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4292658u);r4=p;}
{u32 x=8043584u,p=r4-4;ST(u32,4,p,x,4292660u);r4=p;}
r0=(204u+r4);
L418040:steps+=5;
r1=LD(u32,4,(8546644u),4292672u);
r2=LD(u32,4,(0u+r1),4292678u);
r2=LD(u32,4,(32u+r2),4292680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292683u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4292686u,4292684u);r4=p;pc=t;goto out;}
L41804e:steps+=4;
r0=LD(u32,4,(364u+r7),4292686u);
ST(u8,1,(464u+r7),0u,4292692u);
{u32 x=LD(u8,1,(2414u+r0),4292699u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4180be;
L418064:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4292708u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(84u+r4),r4,4292715u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4292719u);r4=p;}
ST(u32,4,(24u+r1),15u,4292721u);
ST(u32,4,(20u+r1),0u,4292728u);
{u32 x=8043600u,p=r4-4;ST(u32,4,p,x,4292735u);r4=p;}
ST(u8,1,(4u+r1),0u,4292740u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4292749u,4292744u);r4=p;pc=t;goto out;}
L41808d:steps+=3;
r1=LD(u32,4,(364u+r7),4292749u);
r1=LD(u32,4,(2384u+r1),4292755u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4292766u,4292761u);r4=p;pc=t;goto out;}
L41809e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4180be;
L4180a2:steps+=8;
r1=LD(u32,4,(8546644u),4292770u);
r2=LD(u32,4,(0u+r1),4292776u);
r2=LD(u32,4,(32u+r2),4292778u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292781u);r4=p;}
{u32 x=8043620u,p=r4-4;ST(u32,4,p,x,4292783u);r4=p;}
r0=(204u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292795u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4292798u,4292796u);r4=p;pc=t;goto out;}
L4180be:steps+=3;
r6=LD(u32,4,(364u+r7),4292798u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292804u);r4=p;}
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4292811u,4292806u);r4=p;pc=t;goto out;}
L4180cb:steps+=2;
{u32 x=LD(u32,4,(356u+r4),4292811u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4180e5;
L4180d5:steps+=3;
r0=LD(u32,4,(336u+r4),4292821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292828u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4292834u,4292829u);r4=p;pc=t;goto out;}
L4180e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4180e5:steps+=8;
r1=LD(u32,4,(368u+r4),4292837u);
ST(u32,4,(0u+X->fs),r1,4292844u);
{u32 x=LD(u32,4,r4,4292851u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4292852u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4292853u);r4+=4;r3=x;}
r1=LD(u32,4,(348u+r4),4292854u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4292868u,4292863u);r4=p;pc=t;goto out;}
L418104:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4292870u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4292871u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f418110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4292880u:goto L418110;
case 4293035u:goto L4181ab;
case 4293056u:goto L4181c0;
case 4293067u:goto L4181cb;
case 4293071u:goto L4181cf;
case 4293080u:goto L4181d8;
case 4293102u:goto L4181ee;
case 4293112u:goto L4181f8;
case 4293115u:goto L4181fb;
case 4293176u:goto L418238;
case 4293205u:goto L418255;
case 4293214u:goto L41825e;
case 4293223u:goto L418267;
case 4293239u:goto L418277;
case 4293276u:goto L41829c;
case 4293297u:goto L4182b1;
case 4293312u:goto L4182c0;
case 4293316u:goto L4182c4;
case 4293325u:goto L4182cd;
case 4293342u:goto L4182de;
case 4293352u:goto L4182e8;
case 4293355u:goto L4182eb;
case 4293423u:goto L41832f;
case 4293452u:goto L41834c;
case 4293461u:goto L418355;
case 4293470u:goto L41835e;
case 4293486u:goto L41836e;
case 4293503u:goto L41837f;
case 4293536u:goto L4183a0;
case 4293545u:goto L4183a9;
case 4293553u:goto L4183b1;
case 4293560u:goto L4183b8;
case 4293586u:goto L4183d2;
case 4293591u:goto L4183d7;
case 4293609u:goto L4183e9;
case 4293625u:goto L4183f9;
case 4293631u:goto L4183ff;
case 4293645u:goto L41840d;
case 4293670u:goto L418426;
case 4293684u:goto L418434;
case 4293691u:goto L41843b;
case 4293705u:goto L418449;
case 4293743u:goto L41846f;
case 4293753u:goto L418479;
case 4293768u:goto L418488;
case 4293783u:goto L418497;
case 4293788u:goto L41849c;
case 4293805u:goto L4184ad;
case 4293812u:goto L4184b4;
case 4293836u:goto L4184cc;
case 4293848u:goto L4184d8;
case 4293855u:goto L4184df;
case 4293870u:goto L4184ee;
case 4293885u:goto L4184fd;
case 4293929u:goto L418529;
case 4293949u:goto L41853d;
case 4293963u:goto L41854b;
case 4293977u:goto L418559;
case 4293990u:goto L418566;
case 4293993u:goto L418569;
case 4294027u:goto L41858b;
case 4294040u:goto L418598;
case 4294043u:goto L41859b;
default:goto out_flags;}
L418110:steps+=33;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4292880u);r4=p;}
{u32 x=7941046u,p=r4-4;ST(u32,4,p,x,4292882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4292887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292893u);r4=p;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4292900u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4292901u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4292902u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4292903u);r4=p;}
r0=LD(u32,4,(8474856u),4292904u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292911u);r4=p;}
r0=(200u+r4);
ST(u32,4,(0u+X->fs),r0,4292919u);
r6=LD(u32,4,(256u+r4),4292925u);
r5=LD(u32,4,(216u+r4),4292932u);
r0=LD(u32,4,(260u+r4),4292939u);
ST(u32,4,(208u+r4),1u,4292946u);
ST(u32,4,(276u+r5),r0,4292957u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(292u+r4),4292963u)))<<0)&255u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4292970u);r4=p;}
ST(u32,4,(240u+r5),r1,4292972u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8043452u,p=r4-4;ST(u32,4,p,x,4292980u);r4=p;}
r1=(36u+r4);
ST(u8,1,(231u+r5),1u,4292989u);
ST(u32,4,(272u+r5),r6,4292996u);
ST(u32,4,(244u+r5),r2,4293002u);
ST(u8,1,(232u+r5),((r0>>0)&255u),4293008u);
ST(u32,4,(60u+r4),15u,4293014u);
ST(u32,4,(56u+r4),r3,4293022u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4293026u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4293035u,4293030u);r4=p;pc=t;goto out;}
L4181ab:steps+=4;
ST(u8,1,(208u+r4),2u,4293035u);
r1=LD(u32,4,(8546584u),4293043u);
r7=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4293056u,4293051u);r4=p;pc=t;goto out;}
L4181c0:steps+=3;
{u32 x=LD(u32,4,(52u+r4),4293056u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r4),4293061u);
if(!cf)goto L4181cf;
L4181cb:steps+=1;
r0=(32u+r4);
L4181cf:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4293071u);r4=p;}
r0=LD(u32,4,(120u+r7),4293072u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4293080u,4293075u);r4=p;pc=t;goto out;}
L4181d8:steps+=5;
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(208u+r4),1u,4293088u);
{u32 x=LD(u32,4,(52u+r4),4293096u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4181fb;
L4181ee:steps+=3;
r1=LD(u32,4,(32u+r4),4293102u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4293106u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4293112u,4293107u);r4=p;pc=t;goto out;}
L4181f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4181fb:steps+=17;
r2=LD(u32,4,(8546584u),4293115u);
ST(u32,4,(52u+r4),15u,4293121u);
ST(u32,4,(48u+r4),r3,4293129u);
ST(u8,1,(32u+r4),0u,4293133u);
r0=LD(u32,4,(120u+r2),4293138u);
r1=LD(u32,4,(8u+r0),4293141u);
ST(u32,4,(0u+r1),4u,4293144u);
ST(u32,4,(8u+r1),r6,4293150u);
{u32 x=LD(u32,4,(8u+r0),4293153u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4293153u);}
r6=LD(u32,4,(120u+r2),4293156u);
r7=LD(u32,4,(8u+r6),4293159u);
r0=LD(u32,4,(72u+r6),4293162u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4293165u);r4=p;}
r2=(4294967264u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4293169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4293170u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4293176u,4293171u);r4=p;pc=t;goto out;}
L418238:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4293176u);
ST(u32,4,(0u+r0),r1,4293179u);
r2=LD(u32,4,(4294967288u+r7),4293181u);
ST(u32,4,(8u+r0),r2,4293184u);
r1=LD(u32,4,(4294967292u+r7),4293187u);
ST(u32,4,(12u+r0),r1,4293190u);
r0=LD(u32,4,(8u+r6),4293193u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4293199u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L418277;
L418255:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4293205u);
{u32 x=LD(u8,1,(5u+r2),4293208u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418277;
L41825e:steps+=3;
r0=LD(u32,4,(72u+r6),4293214u);
{u32 x=LD(u8,1,(5u+r0),4293217u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418277;
L418267:steps+=5;
r1=LD(u32,4,(16u+r6),4293223u);
{u32 x=LD(u8,1,(5u+r0),4293226u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4293226u);}
r2=LD(u32,4,(36u+r1),4293230u);
ST(u32,4,(28u+r0),r2,4293233u);
ST(u32,4,(36u+r1),r0,4293236u);
L418277:steps+=8;
{u32 x=LD(u32,4,(8u+r6),4293239u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4293239u);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4293243u);r4=p;}
{u32 x=8043464u,p=r4-4;ST(u32,4,p,x,4293245u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4293254u);
ST(u32,4,(56u+r4),r3,4293262u);
ST(u8,1,(40u+r4),0u,4293266u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4293276u,4293271u);r4=p;pc=t;goto out;}
L41829c:steps+=4;
ST(u8,1,(208u+r4),3u,4293276u);
r1=LD(u32,4,(8546584u),4293284u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4293297u,4293292u);r4=p;pc=t;goto out;}
L4182b1:steps+=4;
r0=LD(u32,4,(32u+r4),4293297u);
r7=16u;
{u32 x=LD(u32,4,(52u+r4),4293306u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4182c4;
L4182c0:steps+=1;
r0=(32u+r4);
L4182c4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4293316u);r4=p;}
r0=LD(u32,4,(120u+r6),4293317u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4293325u,4293320u);r4=p;pc=t;goto out;}
L4182cd:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(208u+r4),1u,4293328u);
{u32 x=LD(u32,4,(52u+r4),4293336u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4182eb;
L4182de:steps+=3;
r0=LD(u32,4,(32u+r4),4293342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4293346u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4293352u,4293347u);r4=p;pc=t;goto out;}
L4182e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4182eb:steps+=18;
r2=LD(u32,4,(8546584u),4293355u);
r6=LD(u32,4,(260u+r4),4293361u);
ST(u32,4,(52u+r4),15u,4293368u);
ST(u32,4,(48u+r4),r3,4293376u);
ST(u8,1,(32u+r4),0u,4293380u);
r0=LD(u32,4,(120u+r2),4293385u);
r1=LD(u32,4,(8u+r0),4293388u);
ST(u32,4,(0u+r1),4u,4293391u);
ST(u32,4,(8u+r1),r6,4293397u);
{u32 x=LD(u32,4,(8u+r0),4293400u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4293400u);}
r6=LD(u32,4,(120u+r2),4293403u);
r7=LD(u32,4,(8u+r6),4293406u);
r0=LD(u32,4,(72u+r6),4293409u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4293412u);r4=p;}
r1=(4294967264u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4293416u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4293417u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4293423u,4293418u);r4=p;pc=t;goto out;}
L41832f:steps+=10;
r2=LD(u32,4,(4294967280u+r7),4293423u);
ST(u32,4,(0u+r0),r2,4293426u);
r1=LD(u32,4,(4294967288u+r7),4293428u);
ST(u32,4,(8u+r0),r1,4293431u);
r2=LD(u32,4,(4294967292u+r7),4293434u);
ST(u32,4,(12u+r0),r2,4293437u);
r0=LD(u32,4,(8u+r6),4293440u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4293446u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41836e;
L41834c:steps+=3;
r0=LD(u32,4,(4294967288u+r0),4293452u);
{u32 x=LD(u8,1,(5u+r0),4293455u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41836e;
L418355:steps+=3;
r0=LD(u32,4,(72u+r6),4293461u);
{u32 x=LD(u8,1,(5u+r0),4293464u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41836e;
L41835e:steps+=5;
r1=LD(u32,4,(16u+r6),4293470u);
{u32 x=LD(u8,1,(5u+r0),4293473u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4293473u);}
r2=LD(u32,4,(36u+r1),4293477u);
ST(u32,4,(28u+r0),r2,4293480u);
ST(u32,4,(36u+r1),r0,4293483u);
L41836e:steps+=4;
{u32 x=LD(u32,4,(8u+r6),4293486u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4293486u);}
r7=(204u+r5);
r6=r7;
{u32 t=4322544u,p=r4-4;ST(u32,4,p,4293503u,4293498u);r4=p;pc=t;goto out;}
L41837f:steps+=10;
r1=LD(u32,4,(276u+r5),4293503u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r3,4293514u);
r2=r7;
ST(u32,4,(44u+r4),r4,4293518u);
ST(u32,4,(8u+r0),r3,4293522u);
ST(u32,4,(12u+r0),r3,4293525u);
ST(u32,4,(16u+r0),r3,4293528u);
{u32 t=4327456u,p=r4-4;ST(u32,4,p,4293536u,4293531u);r4=p;pc=t;goto out;}
L4183a0:steps+=2;
{u32 x=LD(u32,4,(276u+r5),4293536u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4183f9;
L4183a9:steps+=1;
ST(u32,4,(24u+r4),0u,4293545u);
L4183b1:steps+=3;
r0=LD(u32,4,(4u+r7),4293553u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4183d2;
L4183b8:steps+=10;
r1=LD(u32,4,(8u+r7),4293560u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4293570u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4293570u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4183d7;
L4183d2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4293591u,4293586u);r4=p;pc=t;goto out;}
L4183d7:steps+=4;
r6=LD(u32,4,(4u+r7),4293591u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),4293594u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(272u+r5),4293598u);
{u32 t=4322032u,p=r4-4;ST(u32,4,p,4293609u,4293604u);r4=p;pc=t;goto out;}
L4183e9:steps+=4;
{u32 x=LD(u32,4,(24u+r4),4293609u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4293609u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(276u+r5),4293617u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4293553u;goto out_flags;}goto L4183b1;}
L4183f9:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4293625u);r4=p;}
{u32 t=4824256u,p=r4-4;ST(u32,4,p,4293631u,4293626u);r4=p;pc=t;goto out;}
L4183ff:steps+=5;
r1=LD(u32,4,(8546644u),4293631u);
r0=LD(u32,4,(0u+r1),4293637u);
r2=LD(u32,4,(12u+r0),4293639u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4293642u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4293645u,4293643u);r4=p;pc=t;goto out;}
L41840d:steps+=8;
r1=LD(u32,4,(8546644u),4293645u);
r0=LD(u32,4,(0u+r1),4293651u);
r0=LD(u32,4,(32u+r0),4293653u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4293656u);r4=p;}
{u32 x=8043476u,p=r4-4;ST(u32,4,p,x,4293658u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4293667u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4293670u,4293668u);r4=p;pc=t;goto out;}
L418426:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(276u+r5),4293672u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4184fd;
L418434:steps+=1;
r0=LD(u32,4,(284u+r4),4293684u);
L41843b:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(272u+r5),4293693u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4184ee;
L418449:steps+=12;
r1=LD(u32,4,(252u+r4),4293705u);
r2=LD(u32,4,(248u+r4),4293712u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4293719u);r4=p;}
r1=LD(u32,4,(8546644u),4293720u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4293731u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4293732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4293733u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4293734u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4293736u);r4=p;}
{u32 t=4827600u,p=r4-4;ST(u32,4,p,4293743u,4293738u);r4=p;pc=t;goto out;}
L41846f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4293743u);r4=p;}
r0=r3;
r1=r5;
{u32 t=4297440u,p=r4-4;ST(u32,4,p,4293753u,4293748u);r4=p;pc=t;goto out;}
L418479:steps+=4;
ST(u32,4,(24u+r4),r0,4293753u);
r0=LD(u32,4,(284u+r4),4293757u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4184df;
L418488:steps+=5;
r6=LD(u32,4,(272u+r5),4293768u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41849c;
L418497:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4293788u,4293783u);r4=p;pc=t;goto out;}
L41849c:steps+=3;
{u32 x=LD(u32,4,(288u+r4),4293788u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(268u+r4),4293796u);
if(!cf)goto L4184b4;
L4184ad:steps+=1;
r0=(268u+r4);
L4184b4:steps+=7;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),4293812u));
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(84u+r4),r4,4293821u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4293825u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,4293826u);r4=p;}
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4293836u,4293831u);r4=p;pc=t;goto out;}
L4184cc:steps+=3;
r6=LD(u32,4,(60u+r4),4293836u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=4820384u,p=r4-4;ST(u32,4,p,4293848u,4293843u);r4=p;pc=t;goto out;}
L4184d8:steps+=1;
r0=LD(u32,4,(284u+r4),4293848u);
L4184df:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(272u+r5),4293858u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4293705u;goto out_flags;}goto L418449;}
L4184ee:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(276u+r5),4293873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4293691u;goto out_flags;}goto L41843b;}
L4184fd:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(84u+r4),r4,4293890u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4293894u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4293896u);r4=p;}
r2=(256u+r4);
ST(u32,4,(24u+r1),15u,4293905u);
ST(u32,4,(20u+r1),0u,4293912u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4293919u);r4=p;}
ST(u8,1,(4u+r1),0u,4293920u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4293929u,4293924u);r4=p;pc=t;goto out;}
L418529:steps+=4;
r6=(136u+r5);
r3=8043640u;
r7=(88u+r4);
{u32 t=4350496u,p=r4-4;ST(u32,4,p,4293949u,4293944u);r4=p;pc=t;goto out;}
L41853d:steps+=4;
r6=LD(u32,4,(364u+r5),4293949u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4293957u);r4=p;}
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4293963u,4293958u);r4=p;pc=t;goto out;}
L41854b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(244u+r4),4293968u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L418569;
L418559:steps+=3;
r0=LD(u32,4,(224u+r4),4293977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4293984u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4293990u,4293985u);r4=p;pc=t;goto out;}
L418566:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L418569:steps+=5;
{u32 x=LD(u32,4,(288u+r4),4293993u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),15u,4294000u);
ST(u32,4,(240u+r4),r3,4294011u);
ST(u8,1,(224u+r4),((r3>>0)&255u),4294018u);
if(cf)goto L41859b;
L41858b:steps+=3;
r1=LD(u32,4,(268u+r4),4294027u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4294034u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4294040u,4294035u);r4=p;pc=t;goto out;}
L418598:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41859b:steps+=9;
r1=LD(u32,4,(200u+r4),4294043u);
ST(u32,4,(0u+X->fs),r1,4294050u);
{u32 x=LD(u32,4,r4,4294057u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4294058u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4294059u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4294060u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4294061u);r4+=4;r3=x;}
{u32 x=r4,y=(192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4294068u);r4+=84;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4185c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4294080u:goto L4185c0;
case 4294152u:goto L418608;
case 4294157u:goto L41860d;
case 4294189u:goto L41862d;
case 4294213u:goto L418645;
case 4294228u:goto L418654;
case 4294238u:goto L41865e;
case 4294241u:goto L418661;
case 4294273u:goto L418681;
case 4294301u:goto L41869d;
case 4294308u:goto L4186a4;
case 4294318u:goto L4186ae;
case 4294321u:goto L4186b1;
default:goto out_flags;}
L4185c0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4294080u);r4=p;}
{u32 x=7951072u,p=r4-4;ST(u32,4,p,x,4294082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4294087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294093u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4294097u);r4=p;}
r0=LD(u32,4,(8474856u),4294098u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294105u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4294110u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(36u+r4),r4,4294121u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4294127u);r4=p;}
ST(u32,4,(24u+r1),15u,4294129u);
ST(u32,4,(20u+r1),r3,4294136u);
{u32 x=8043656u,p=r4-4;ST(u32,4,p,x,4294139u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4294144u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4294152u,4294147u);r4=p;pc=t;goto out;}
L418608:steps+=1;
{u32 t=5001360u,p=r4-4;ST(u32,4,p,4294157u,4294152u);r4=p;pc=t;goto out;}
L41860d:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4294157u);r4=p;}
{u32 x=8043676u,p=r4-4;ST(u32,4,p,x,4294159u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4294168u);
ST(u32,4,(40u+r4),r3,4294176u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4294180u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4294189u,4294184u);r4=p;pc=t;goto out;}
L41862d:steps+=9;
ST(u32,4,(76u+r4),r3,4294189u);
r1=LD(u32,4,(8546584u),4294193u);
r0=LD(u32,4,(0u+r1),4294199u);
r0=LD(u32,4,(32u+r0),4294201u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4294204u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4294205u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4294210u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4294213u,4294211u);r4=p;pc=t;goto out;}
L418645:steps+=3;
ST(u32,4,(76u+r4),4294967295u,4294213u);
{u32 x=LD(u32,4,(36u+r4),4294221u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L418661;
L418654:steps+=3;
r1=LD(u32,4,(16u+r4),4294228u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4294232u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4294238u,4294233u);r4=p;pc=t;goto out;}
L41865e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L418661:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4294241u);r4=p;}
{u32 x=8043704u,p=r4-4;ST(u32,4,p,x,4294243u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4294252u);
ST(u32,4,(68u+r4),r3,4294260u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4294264u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4294273u,4294268u);r4=p;pc=t;goto out;}
L418681:steps+=9;
ST(u32,4,(76u+r4),1u,4294273u);
r1=LD(u32,4,(8546584u),4294281u);
r2=LD(u32,4,(0u+r1),4294287u);
r2=LD(u32,4,(32u+r2),4294289u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4294292u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4294293u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294298u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4294301u,4294299u);r4=p;pc=t;goto out;}
L41869d:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4294301u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4186b1;
L4186a4:steps+=3;
r0=LD(u32,4,(44u+r4),4294308u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294312u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4294318u,4294313u);r4=p;pc=t;goto out;}
L4186ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4186b1:steps+=6;
r1=LD(u32,4,(68u+r4),4294321u);
ST(u32,4,(0u+X->fs),r1,4294325u);
{u32 x=LD(u32,4,r4,4294332u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4294333u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4294337u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4186d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4294352u:goto L4186d0;
case 4294412u:goto L41870c;
case 4294422u:goto L418716;
case 4294439u:goto L418727;
case 4294457u:goto L418739;
case 4294459u:goto L41873b;
case 4294495u:goto L41875f;
case 4294512u:goto L418770;
case 4294525u:goto L41877d;
case 4294548u:goto L418794;
case 4294553u:goto L418799;
case 4294563u:goto L4187a3;
case 4294582u:goto L4187b6;
case 4294597u:goto L4187c5;
case 4294601u:goto L4187c9;
case 4294603u:goto L4187cb;
case 4294643u:goto L4187f3;
case 4294654u:goto L4187fe;
case 4294663u:goto L418807;
case 4294693u:goto L418825;
case 4294705u:goto L418831;
case 4294726u:goto L418846;
case 4294744u:goto L418858;
case 4294748u:goto L41885c;
case 4294750u:goto L41885e;
case 4294792u:goto L418888;
case 4294808u:goto L418898;
case 4294821u:goto L4188a5;
case 4294854u:goto L4188c6;
case 4294890u:goto L4188ea;
case 4294914u:goto L418902;
case 4294925u:goto L41890d;
case 4294935u:goto L418917;
case 4294938u:goto L41891a;
case 4294968u:goto L418938;
case 4294978u:goto L418942;
case 4294981u:goto L418945;
case 4295047u:goto L418987;
default:goto out_flags;}
L4186d0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4294352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4294358u);r4=p;}
{u32 x=7940977u,p=r4-4;ST(u32,4,p,x,4294360u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4294365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294371u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4294375u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4294376u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4294377u);r4=p;}
r0=LD(u32,4,(8474856u),4294378u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294385u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4294390u);
r3=LD(u32,4,(8u+r5),4294396u);
{u32 x=LD(u8,1,(231u+r3),4294399u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418799;
L41870c:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4294412u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4294422u,4294417u);r4=p;pc=t;goto out;}
L418716:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4294425u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r7,4294433u);
if(zf)goto L41873b;
L418727:steps+=5;
r1=(176u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4294445u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294446u);r4=p;}
r1=2u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4294457u,4294452u);r4=p;pc=t;goto out;}
L418739:steps+=1;
r7=r0;
L41873b:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4294459u);
ST(u8,1,(385u+r7),1u,4294467u);
r2=LD(u32,4,(8540308u),4294474u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r7;
ST(u32,4,(176u+r7),r2,4294484u);
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4294495u,4294490u);r4=p;pc=t;goto out;}
L41875f:steps+=4;
r1=LD(u32,4,(176u+r7),4294495u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4294501u);r4=p;}
r6=(32u+r4);
{u32 t=5206032u,p=r4-4;ST(u32,4,p,4294512u,4294507u);r4=p;pc=t;goto out;}
L418770:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294512u);r4=p;}
r0=LD(u32,4,(0u+r7),4294513u);
r0=LD(u32,4,(156u+r0),4294515u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4294525u,4294523u);r4=p;pc=t;goto out;}
L41877d:steps+=4;
r0=(368u+r3);
r3=(20u+r4);
ST(u32,4,(20u+r4),2u,4294535u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4294548u,4294543u);r4=p;pc=t;goto out;}
L418794:steps+=2;
r3=LD(u32,4,(8u+r5),4294548u);
ST(u32,4,(0u+r0),r7,4294551u);
L418799:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4294553u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4294563u,4294558u);r4=p;pc=t;goto out;}
L4187a3:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4294566u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),1u,4294572u);
if(zf)goto L4187c9;
L4187b6:steps+=5;
{u32 x=r3,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4294588u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294589u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4294597u,4294592u);r4=p;pc=t;goto out;}
L4187c5:steps+=2;
r7=r0;
goto L4187cb;
L4187c9:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4187cb:steps+=8;
ST(u32,4,(96u+r4),4294967295u,4294603u);
r3=LD(u32,4,(0u+r7),4294611u);
ST(u8,1,(385u+r7),1u,4294613u);
r1=LD(u32,4,(8540312u),4294620u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4294626u);r4=p;}
r6=(32u+r4);
ST(u32,4,(176u+r7),r1,4294632u);
{u32 t=5206032u,p=r4-4;ST(u32,4,p,4294643u,4294638u);r4=p;pc=t;goto out;}
L4187f3:steps+=4;
r2=LD(u32,4,(156u+r3),4294643u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294649u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4294654u,4294652u);r4=p;pc=t;goto out;}
L4187fe:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r7;
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4294663u,4294658u);r4=p;pc=t;goto out;}
L418807:steps+=6;
r6=LD(u32,4,(8u+r5),4294663u);
r0=(368u+r6);
r3=(20u+r4);
ST(u32,4,(20u+r4),0u,4294676u);
ST(u32,4,(24u+r4),r0,4294684u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4294693u,4294688u);r4=p;pc=t;goto out;}
L418825:steps+=3;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4294693u);r4=p;}
ST(u32,4,(0u+r0),r7,4294698u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4294705u,4294700u);r4=p;pc=t;goto out;}
L418831:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4294708u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),2u,4294716u);
if(zf)goto L41885c;
L418846:steps+=5;
{u32 x=r6,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4294732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294733u);r4=p;}
r1=1u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4294744u,4294739u);r4=p;pc=t;goto out;}
L418858:steps+=2;
r7=r0;
goto L41885e;
L41885c:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L41885e:steps+=8;
ST(u32,4,(96u+r4),4294967295u,4294750u);
ST(u8,1,(385u+r7),1u,4294758u);
ST(u8,1,(300u+r7),1u,4294765u);
r0=LD(u32,4,(8539288u),4294772u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r7;
ST(u32,4,(176u+r7),r0,4294781u);
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4294792u,4294787u);r4=p;pc=t;goto out;}
L418888:steps+=4;
r1=LD(u32,4,(176u+r7),4294792u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4294798u);r4=p;}
r6=(32u+r4);
{u32 t=5206032u,p=r4-4;ST(u32,4,p,4294808u,4294803u);r4=p;pc=t;goto out;}
L418898:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294808u);r4=p;}
r0=LD(u32,4,(0u+r7),4294809u);
r2=LD(u32,4,(156u+r0),4294811u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4294821u,4294819u);r4=p;pc=t;goto out;}
L4188a5:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4294821u);r4=p;}
r6=15u;
{u32 x=8043724u,p=r4-4;ST(u32,4,p,x,4294828u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r6,4294837u);
ST(u32,4,(84u+r4),r3,4294841u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4294845u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4294854u,4294849u);r4=p;pc=t;goto out;}
L4188c6:steps+=8;
ST(u32,4,(96u+r4),3u,4294854u);
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4294862u);r4=p;}
{u32 x=8043732u,p=r4-4;ST(u32,4,p,x,4294864u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r6,4294873u);
ST(u32,4,(56u+r4),r3,4294877u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4294881u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4294890u,4294885u);r4=p;pc=t;goto out;}
L4188ea:steps+=8;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294894u);r4=p;}
{u32 x=4294967276u,p=r4-4;ST(u32,4,p,x,4294895u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4294901u);r4=p;}
r6=r7;
ST(u8,1,(108u+r4),4u,4294904u);
{u32 t=4467696u,p=r4-4;ST(u32,4,p,4294914u,4294909u);r4=p;pc=t;goto out;}
L418902:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4294919u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41891a;
L41890d:steps+=3;
r2=LD(u32,4,(32u+r4),4294925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4294929u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4294935u,4294930u);r4=p;pc=t;goto out;}
L418917:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41891a:steps+=6;
ST(u32,4,(96u+r4),4294967295u,4294938u);
{u32 x=LD(u32,4,(80u+r4),4294946u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4294950u);
ST(u32,4,(48u+r4),r3,4294958u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4294962u);
if(cf)goto L418945;
L418938:steps+=3;
r0=LD(u32,4,(60u+r4),4294968u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294972u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4294978u,4294973u);r4=p;pc=t;goto out;}
L418942:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L418945:steps+=12;
r0=LD(u32,4,(24u+r4),4294981u);
{u32 x=LD(u32,4,(72u+r7),4294985u),y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r7),z,4294985u);}
r2=308u;
ST(u32,4,(336u+r7),r2,4294994u);
r6=90u;
ST(u32,4,(340u+r7),r6,4295005u);
ST(u32,4,(332u+r7),r3,4295011u);
ST(u32,4,(328u+r7),r3,4295017u);
r3=(20u+r4);
ST(u8,1,(301u+r7),1u,4295027u);
ST(u32,4,(20u+r4),1u,4295034u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4295047u,4295042u);r4=p;pc=t;goto out;}
L418987:steps+=10;
ST(u32,4,(0u+r0),r7,4295047u);
r1=LD(u32,4,(88u+r4),4295049u);
ST(u32,4,(0u+X->fs),r1,4295053u);
{u32 x=LD(u32,4,r4,4295060u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4295061u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4295062u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4295063u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4295066u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4295067u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4189a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4295072u:goto L4189a0;
case 4295097u:goto L4189b9;
default:goto out_flags;}
L4189a0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4295072u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4295073u);r4=p;}
r0=(368u+r1);
r3=(4u+r4);
ST(u32,4,(4u+r4),1u,4295084u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4295097u,4295092u);r4=p;pc=t;goto out;}
L4189b9:steps+=6;
r1=LD(u32,4,(0u+r0),4295097u);
r0=LD(u32,4,(0u+r1),4295099u);
{u32 x=LD(u32,4,r4,4295101u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(164u+r0),4295105u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4189d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4295120u:goto L4189d0;
case 4295144u:goto L4189e8;
case 4295168u:goto L418a00;
case 4295188u:goto L418a14;
case 4295192u:goto L418a18;
case 4295197u:goto L418a1d;
case 4295207u:goto L418a27;
case 4295211u:goto L418a2b;
case 4295216u:goto L418a30;
case 4295221u:goto L418a35;
case 4295226u:goto L418a3a;
case 4295238u:goto L418a46;
case 4295243u:goto L418a4b;
case 4295255u:goto L418a57;
case 4295260u:goto L418a5c;
case 4295265u:goto L418a61;
case 4295276u:goto L418a6c;
case 4295290u:goto L418a7a;
case 4295317u:goto L418a95;
case 4295327u:goto L418a9f;
case 4295336u:goto L418aa8;
case 4295349u:goto L418ab5;
default:goto out_flags;}
L4189d0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4295120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(376u+r7),4295129u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4295136u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4295137u);r4=p;}
if(zf)goto L418ab5;
L4189e8:steps+=6;
r0=LD(u32,4,(372u+r7),4295144u);
r6=LD(u32,4,(0u+r0),4295150u);
r3=(368u+r7);
ST(u32,4,(12u+r4),r6,4295158u);
ST(u32,4,(8u+r4),r3,4295162u);
r7=r7;
L418a00:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(372u+r7),4295170u);
r0=(368u+r7);
ST(u32,4,(20u+r4),r1,4295182u);
if(zf)goto L418a18;
L418a14:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418a1d;
L418a18:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4295197u,4295192u);r4=p;pc=t;goto out;}
L418a1d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),4295197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418ab5;
L418a27:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418a30;
L418a2b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4295216u,4295211u);r4=p;pc=t;goto out;}
L418a30:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4295216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418a3a;
L418a35:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4295226u,4295221u);r4=p;pc=t;goto out;}
L418a3a:steps+=4;
r2=LD(u32,4,(12u+r4),4295226u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),4295230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r6),4295233u);
if(!zf)goto L418a4b;
L418a46:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4295243u,4295238u);r4=p;pc=t;goto out;}
L418a4b:steps+=4;
r0=LD(u32,4,(12u+r4),4295243u);
r0=LD(u32,4,(12u+r0),4295247u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L418a7a;
L418a57:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L418a6c;
L418a5c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L418a9f;
L418a61:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4295265u);r4=p;}
{u32 x=563u,p=r4-4;ST(u32,4,p,x,4295267u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,4295272u);r4=p;}
goto L418a95;
L418a6c:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4295276u);r4=p;}
{u32 x=540u,p=r4-4;ST(u32,4,p,x,4295278u);r4=p;}
{u32 x=279u,p=r4-4;ST(u32,4,p,x,4295283u);r4=p;}
goto L418a95;
L418a7a:steps+=8;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(231u+r7),4295290u)))<<0)&255u);
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4295298u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(563u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4295311u);r4=p;}
{u32 x=571u,p=r4-4;ST(u32,4,p,x,4295312u);r4=p;}
L418a95:steps+=4;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,4295317u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4295319u);r4=p;}
r0=r7;
{u32 t=5358800u,p=r4-4;ST(u32,4,p,4295327u,4295322u);r4=p;pc=t;goto out;}
L418a9f:steps+=2;
r6=(8u+r4);
{u32 t=4338048u,p=r4-4;ST(u32,4,p,4295336u,4295331u);r4=p;pc=t;goto out;}
L418aa8:steps+=3;
r3=LD(u32,4,(8u+r4),4295336u);
r6=LD(u32,4,(12u+r4),4295340u);
{if(steps>=X->end){pc=4295168u;goto out_flags;}goto L418a00;}
L418ab5:steps+=5;
{u32 x=LD(u32,4,r4,4295349u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4295350u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4295353u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4295354u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f418ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4295360u:goto L418ac0;
case 4295394u:goto L418ae2;
case 4295402u:goto L418aea;
case 4295410u:goto L418af2;
case 4295430u:goto L418b06;
case 4295436u:goto L418b0c;
case 4295446u:goto L418b16;
case 4295492u:goto L418b44;
case 4295498u:goto L418b4a;
case 4295510u:goto L418b56;
case 4295518u:goto L418b5e;
case 4295530u:goto L418b6a;
case 4295534u:goto L418b6e;
case 4295539u:goto L418b73;
case 4295541u:goto L418b75;
case 4295545u:goto L418b79;
case 4295549u:goto L418b7d;
case 4295553u:goto L418b81;
case 4295561u:goto L418b89;
case 4295566u:goto L418b8e;
case 4295579u:goto L418b9b;
case 4295583u:goto L418b9f;
case 4295596u:goto L418bac;
case 4295598u:goto L418bae;
case 4295600u:goto L418bb0;
case 4295613u:goto L418bbd;
case 4295621u:goto L418bc5;
case 4295625u:goto L418bc9;
case 4295671u:goto L418bf7;
case 4295685u:goto L418c05;
case 4295690u:goto L418c0a;
case 4295705u:goto L418c19;
case 4295709u:goto L418c1d;
case 4295724u:goto L418c2c;
case 4295726u:goto L418c2e;
case 4295732u:goto L418c34;
case 4295744u:goto L418c40;
case 4295758u:goto L418c4e;
case 4295765u:goto L418c55;
default:goto out_flags;}
L418ac0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4295360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),4295366u);
r1=LD(u32,4,(8u+r5),4295369u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4295378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4295379u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295380u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4295381u);r4=p;}
r2=(380u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4295388u);r4=p;}
{u32 t=4295952u,p=r4-4;ST(u32,4,p,4295394u,4295389u);r4=p;pc=t;goto out;}
L418ae2:steps+=4;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418b5e;
L418aea:steps+=2;
{u32 x=LD(u8,1,(231u+r7),4295402u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418b0c;
L418af2:steps+=7;
r0=LD(u32,4,(12u+r5),4295410u);
r1=LD(u32,4,(8u+r5),4295413u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295416u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4295417u);r4=p;}
r2=(416u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4295424u);r4=p;}
{u32 t=4295952u,p=r4-4;ST(u32,4,p,4295430u,4295425u);r4=p;pc=t;goto out;}
L418b06:steps+=3;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418b5e;
L418b0c:steps+=3;
r1=LD(u32,4,(428u+r7),4295436u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418b56;
L418b16:steps+=14;
r0=LD(u32,4,(8547524u),4295446u);
ST(u8,1,(73u+r1),((r3>>0)&255u),4295451u);
r0=LD(u32,4,(120u+r0),4295454u);
r2=LD(u32,4,(8u+r0),4295457u);
ST(u32,4,(0u+r2),1u,4295460u);
ST(u32,4,(8u+r2),r3,4295466u);
{u32 x=LD(u32,4,(8u+r0),4295469u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4295469u);}
r2=LD(u32,4,(0u+r1),4295473u);
r2=LD(u32,4,(32u+r2),4295475u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4295478u);r4=p;}
{u32 x=8068880u,p=r4-4;ST(u32,4,p,x,4295480u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295489u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4295492u,4295490u);r4=p;pc=t;goto out;}
L418b44:steps+=1;
ST(u32,4,(428u+r7),r3,4295492u);
L418b4a:steps+=3;
r1=LD(u32,4,(364u+r7),4295498u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4295504u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4295510u,4295505u);r4=p;pc=t;goto out;}
L418b56:steps+=5;
{u32 x=LD(u32,4,r4,4295510u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4295511u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4295514u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4295515u);r4+=12;goto out;}
L418b5e:steps+=4;
r1=LD(u32,4,(428u+r7),4295518u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418bc5;
L418b6a:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418b75;
L418b6e:steps+=2;
{u32 x=LD(u8,1,(73u+r1),4295534u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418b75;
L418b73:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L418b75:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418bc5;
L418b79:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418bc5;
L418b7d:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4295510u;goto out_flags;}goto L418b56;}
L418b81:steps+=2;
{u32 x=LD(u8,1,(231u+r7),4295553u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418b9f;
L418b89:steps+=2;
{u32 x=LD(u8,1,(72u+r1),4295561u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418bb0;
L418b8e:steps+=5;
r0=LD(u32,4,(12u+r5),4295566u);
r2=LD(u32,4,(8u+r5),4295569u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295572u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4295573u);r4=p;}
{u32 t=4821952u,p=r4-4;ST(u32,4,p,4295579u,4295574u);r4=p;pc=t;goto out;}
L418b9b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
goto L418bae;
L418b9f:steps+=5;
r0=LD(u32,4,(12u+r5),4295583u);
r2=LD(u32,4,(8u+r5),4295586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295589u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4295590u);r4=p;}
{u32 t=4821952u,p=r4-4;ST(u32,4,p,4295596u,4295591u);r4=p;pc=t;goto out;}
L418bac:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L418bae:steps+=1;
if(zf){if(steps>=X->end){pc=4295510u;goto out_flags;}goto L418b56;}
L418bb0:steps+=3;
r1=LD(u32,4,(364u+r7),4295600u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4295606u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4295613u,4295608u);r4=p;pc=t;goto out;}
L418bbd:steps+=5;
{u32 x=LD(u32,4,r4,4295613u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4295614u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4295617u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4295618u);r4+=12;goto out;}
L418bc5:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418bf7;
L418bc9:steps+=14;
r0=LD(u32,4,(8547524u),4295625u);
ST(u8,1,(73u+r1),((r3>>0)&255u),4295630u);
r0=LD(u32,4,(120u+r0),4295633u);
r2=LD(u32,4,(8u+r0),4295636u);
ST(u32,4,(0u+r2),1u,4295639u);
ST(u32,4,(8u+r2),r3,4295645u);
{u32 x=LD(u32,4,(8u+r0),4295648u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4295648u);}
r2=LD(u32,4,(0u+r1),4295652u);
r2=LD(u32,4,(32u+r2),4295654u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4295657u);r4=p;}
{u32 x=8068880u,p=r4-4;ST(u32,4,p,x,4295659u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295668u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4295671u,4295669u);r4=p;pc=t;goto out;}
L418bf7:steps+=3;
{u32 x=LD(u8,1,(231u+r7),4295671u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(428u+r7),r6,4295677u);
if(!zf)goto L418c1d;
L418c05:steps+=2;
{u32 x=LD(u8,1,(72u+r6),4295685u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418c34;
L418c0a:steps+=6;
r0=LD(u32,4,(12u+r5),4295690u);
r1=LD(u32,4,(8u+r5),4295693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295696u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4295697u);r4=p;}
r1=r6;
{u32 t=4821952u,p=r4-4;ST(u32,4,p,4295705u,4295700u);r4=p;pc=t;goto out;}
L418c19:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
goto L418c2e;
L418c1d:steps+=6;
r2=LD(u32,4,(12u+r5),4295709u);
r0=LD(u32,4,(8u+r5),4295712u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4295715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295716u);r4=p;}
r1=r6;
{u32 t=4821952u,p=r4-4;ST(u32,4,p,4295724u,4295719u);r4=p;pc=t;goto out;}
L418c2c:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L418c2e:steps+=1;
if(zf){if(steps>=X->end){pc=4295498u;goto out_flags;}goto L418b4a;}
L418c34:steps+=2;
{u32 x=LD(u8,1,(230u+r7),4295732u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4295498u;goto out_flags;}goto L418b4a;}
L418c40:steps+=3;
r1=LD(u32,4,(428u+r7),4295744u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4295498u;goto out_flags;}goto L418b4a;}
L418c4e:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4295758u);r4=p;}
{u32 t=4821632u,p=r4-4;ST(u32,4,p,4295765u,4295760u);r4=p;pc=t;goto out;}
L418c55:steps+=5;
{u32 x=LD(u32,4,r4,4295765u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4295766u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4295769u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4295770u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f418c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4295776u:goto L418c60;
case 4295856u:goto L418cb0;
case 4295861u:goto L418cb5;
case 4295869u:goto L418cbd;
case 4295879u:goto L418cc7;
case 4295891u:goto L418cd3;
case 4295893u:goto L418cd5;
case 4295905u:goto L418ce1;
case 4295910u:goto L418ce6;
case 4295915u:goto L418ceb;
case 4295919u:goto L418cef;
default:goto out_flags;}
L418c60:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4295776u);r4=p;}
{u32 x=7813097u,p=r4-4;ST(u32,4,p,x,4295778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4295783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295789u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4295793u);r4=p;}
r0=LD(u32,4,(8474856u),4295794u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295801u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4295806u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,4295814u);
ST(u32,4,(24u+r6),15u,4295818u);
ST(u32,4,(20u+r6),r0,4295825u);
ST(u32,4,(16u+r4),r6,4295828u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4295832u);
ST(u32,4,(28u+r4),r0,4295835u);
r0=LD(u32,4,(4u+r3),4295839u);
r7=LD(u32,4,(0u+r0),4295842u);
ST(u32,4,(12u+r4),1u,4295844u);
r4=(0u+r4);
L418cb0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),4295856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418cef;
L418cb5:steps+=2;
r1=LD(u32,4,(8u+r7),4295861u);
{u32 t=4821088u,p=r4-4;ST(u32,4,p,4295869u,4295864u);r4=p;pc=t;goto out;}
L418cbd:steps+=4;
{u32 x=((r0>>0)&255u),y=(81u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4295871u);
r1=r6;
if(!zf)goto L418cd5;
L418cc7:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4295879u);r4=p;}
{u32 x=8043764u,p=r4-4;ST(u32,4,p,x,4295881u);r4=p;}
{u32 t=4332016u,p=r4-4;ST(u32,4,p,4295891u,4295886u);r4=p;pc=t;goto out;}
L418cd3:steps+=1;
goto L418ce1;
L418cd5:steps+=4;
r0=LD(u32,4,(8u+r4),4295893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295897u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4295898u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,4295905u,4295900u);r4=p;pc=t;goto out;}
L418ce1:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),4295905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418ceb;
L418ce6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4295915u,4295910u);r4=p;pc=t;goto out;}
L418ceb:steps+=2;
r7=LD(u32,4,(0u+r7),4295915u);
{if(steps>=X->end){pc=4295856u;goto out_flags;}goto L418cb0;}
L418cef:steps+=7;
r0=r6;
r1=LD(u32,4,(20u+r4),4295921u);
ST(u32,4,(0u+X->fs),r1,4295925u);
{u32 x=LD(u32,4,r4,4295932u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4295933u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4295937u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f418d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4295952u:goto L418d10;
case 4295968u:goto L418d20;
case 4295977u:goto L418d29;
case 4295981u:goto L418d2d;
case 4295986u:goto L418d32;
case 4295990u:goto L418d36;
case 4295998u:goto L418d3e;
case 4296003u:goto L418d43;
case 4296011u:goto L418d4b;
case 4296016u:goto L418d50;
case 4296023u:goto L418d57;
case 4296028u:goto L418d5c;
case 4296048u:goto L418d70;
case 4296052u:goto L418d74;
case 4296056u:goto L418d78;
case 4296061u:goto L418d7d;
case 4296069u:goto L418d85;
case 4296074u:goto L418d8a;
case 4296076u:goto L418d8c;
case 4296088u:goto L418d98;
default:goto out_flags;}
L418d10:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4295955u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4295956u);r4=p;}
r5=LD(u32,4,(20u+r4),4295957u);
r3=LD(u32,4,(4u+r5),4295961u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4295964u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4295965u);r4=p;}
r6=r5;
L418d20:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r5),4295970u);
r7=LD(u32,4,(0u+r0),4295973u);
if(zf)goto L418d2d;
L418d29:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418d32;
L418d2d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4295986u,4295981u);r4=p;pc=t;goto out;}
L418d32:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418d98;
L418d36:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,4295992u);
if(!zf)goto L418d43;
L418d3e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4296003u,4295998u);r4=p;pc=t;goto out;}
L418d43:steps+=3;
r7=LD(u32,4,(4u+r3),4296003u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),4296006u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418d5c;
L418d4b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4296016u,4296011u);r4=p;pc=t;goto out;}
L418d50:steps+=3;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4296016u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r6;
if(!zf)goto L418d5c;
L418d57:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4296028u,4296023u);r4=p;pc=t;goto out;}
L418d5c:steps+=7;
r1=LD(u32,4,(36u+r4),4296028u);
r2=LD(u32,4,(32u+r4),4296032u);
r7=LD(u32,4,(8u+r7),4296036u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4296039u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4296040u);r4=p;}
r0=r7;
{u32 t=4821792u,p=r4-4;ST(u32,4,p,4296048u,4296043u);r4=p;pc=t;goto out;}
L418d70:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418d8c;
L418d74:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418d7d;
L418d78:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4296061u,4296056u);r4=p;pc=t;goto out;}
L418d7d:steps+=3;
r3=LD(u32,4,(4u+r3),4296061u);
{u32 x=r3,y=(LD(u32,4,(4u+r6),4296064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4295968u;goto out_flags;}goto L418d20;}
L418d85:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4296074u,4296069u);r4=p;pc=t;goto out;}
L418d8a:steps+=1;
{if(steps>=X->end){pc=4295968u;goto out_flags;}goto L418d20;}
L418d8c:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,4296078u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4296079u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4296080u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4296081u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4296085u);r4+=16;goto out;}
L418d98:steps+=7;
{u32 x=LD(u32,4,r4,4296088u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4296089u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4296090u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4296093u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4296097u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f418db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4296112u:goto L418db0;
case 4296122u:goto L418dba;
case 4296130u:goto L418dc2;
case 4296134u:goto L418dc6;
case 4296142u:goto L418dce;
case 4296160u:goto L418de0;
case 4296165u:goto L418de5;
case 4296170u:goto L418dea;
case 4296176u:goto L418df0;
default:goto out_flags;}
L418db0:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4296117u);r4=p;}
r7=r2;
if((sf^of))goto L418df0;
L418dba:steps+=2;
{u32 x=r0,y=(LD(u32,4,(272u+r1),4296122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L418df0;
L418dc2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L418df0;
L418dc6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(276u+r1),4296134u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L418df0;
L418dce:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4296142u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296143u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296148u);r4=p;}
r6=(204u+r1);
{u32 t=4322496u,p=r4-4;ST(u32,4,p,4296160u,4296155u);r4=p;pc=t;goto out;}
L418de0:steps+=1;
{u32 t=4322160u,p=r4-4;ST(u32,4,p,4296165u,4296160u);r4=p;pc=t;goto out;}
L418de5:steps+=1;
{u32 t=4325296u,p=r4-4;ST(u32,4,p,4296170u,4296165u);r4=p;pc=t;goto out;}
L418dea:steps+=4;
{u32 x=LD(u32,4,r4,4296170u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4296171u);r4+=4;r7=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4296175u);r4+=4;goto out;}
L418df0:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4296178u);r4+=4;r7=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4296182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f418e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4296192u:goto L418e00;
case 4296220u:goto L418e1c;
case 4296228u:goto L418e24;
case 4296242u:goto L418e32;
case 4296253u:goto L418e3d;
case 4296257u:goto L418e41;
case 4296262u:goto L418e46;
case 4296268u:goto L418e4c;
case 4296272u:goto L418e50;
case 4296277u:goto L418e55;
case 4296282u:goto L418e5a;
case 4296287u:goto L418e5f;
case 4296298u:goto L418e6a;
case 4296306u:goto L418e72;
case 4296311u:goto L418e77;
case 4296316u:goto L418e7c;
case 4296320u:goto L418e80;
case 4296338u:goto L418e92;
case 4296349u:goto L418e9d;
case 4296353u:goto L418ea1;
case 4296358u:goto L418ea6;
case 4296364u:goto L418eac;
case 4296368u:goto L418eb0;
case 4296373u:goto L418eb5;
case 4296378u:goto L418eba;
case 4296383u:goto L418ebf;
case 4296394u:goto L418eca;
case 4296402u:goto L418ed2;
case 4296407u:goto L418ed7;
case 4296412u:goto L418edc;
case 4296416u:goto L418ee0;
case 4296418u:goto L418ee2;
default:goto out_flags;}
L418e00:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4296192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r5),4296201u);
r0=LD(u32,4,(8u+r5),4296204u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4296207u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4296210u);r4=p;}
ST(u32,4,(12u+r4),r6,4296211u);
{u32 t=4296112u,p=r4-4;ST(u32,4,p,4296220u,4296215u);r4=p;pc=t;goto out;}
L418e1c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418ee0;
L418e24:steps+=3;
r0=LD(u32,4,(384u+r6),4296228u);
r7=LD(u32,4,(0u+r0),4296234u);
{u32 x=r6,y=(380u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L418e32:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),4296244u);
ST(u32,4,(20u+r4),r1,4296247u);
if(zf)goto L418e41;
L418e3d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418e46;
L418e41:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4296262u,4296257u);r4=p;pc=t;goto out;}
L418e46:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r4),4296262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418e80;
L418e4c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418e55;
L418e50:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4296277u,4296272u);r4=p;pc=t;goto out;}
L418e55:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4296277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418e5f;
L418e5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4296287u,4296282u);r4=p;pc=t;goto out;}
L418e5f:steps+=4;
r0=LD(u32,4,(8u+r7),4296287u);
r2=LD(u32,4,(8u+r5),4296290u);
{u32 x=r2,y=(LD(u32,4,(48u+r0),4296293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418e72;
L418e6a:steps+=3;
r1=LD(u32,4,(12u+r5),4296298u);
{u32 x=r1,y=(LD(u32,4,(52u+r0),4296301u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418ee2;
L418e72:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4296306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418e7c;
L418e77:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4296316u,4296311u);r4=p;pc=t;goto out;}
L418e7c:steps+=2;
r7=LD(u32,4,(0u+r7),4296316u);
{if(steps>=X->end){pc=4296242u;goto out_flags;}goto L418e32;}
L418e80:steps+=4;
r6=LD(u32,4,(12u+r4),4296320u);
r2=LD(u32,4,(408u+r6),4296324u);
r7=LD(u32,4,(0u+r2),4296330u);
{u32 x=r6,y=(404u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L418e92:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4296340u);
ST(u32,4,(20u+r4),r0,4296343u);
if(zf)goto L418ea1;
L418e9d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418ea6;
L418ea1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4296358u,4296353u);r4=p;pc=t;goto out;}
L418ea6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r4),4296358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418ee0;
L418eac:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418eb5;
L418eb0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4296373u,4296368u);r4=p;pc=t;goto out;}
L418eb5:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4296373u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418ebf;
L418eba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4296383u,4296378u);r4=p;pc=t;goto out;}
L418ebf:steps+=4;
r0=LD(u32,4,(8u+r7),4296383u);
r1=LD(u32,4,(8u+r5),4296386u);
{u32 x=r1,y=(LD(u32,4,(48u+r0),4296389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418ed2;
L418eca:steps+=3;
r2=LD(u32,4,(12u+r5),4296394u);
{u32 x=r2,y=(LD(u32,4,(52u+r0),4296397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418ee2;
L418ed2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4296402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418edc;
L418ed7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4296412u,4296407u);r4=p;pc=t;goto out;}
L418edc:steps+=2;
r7=LD(u32,4,(0u+r7),4296412u);
{if(steps>=X->end){pc=4296338u;goto out_flags;}goto L418e92;}
L418ee0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L418ee2:steps+=5;
{u32 x=LD(u32,4,r4,4296418u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4296419u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4296422u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4296423u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f418ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4296432u:goto L418ef0;
case 4296446u:goto L418efe;
case 4296460u:goto L418f0c;
case 4296467u:goto L418f13;
case 4296474u:goto L418f1a;
case 4296480u:goto L418f20;
case 4296484u:goto L418f24;
case 4296488u:goto L418f28;
case 4296499u:goto L418f33;
case 4296507u:goto L418f3b;
case 4296529u:goto L418f51;
case 4296540u:goto L418f5c;
case 4296556u:goto L418f6c;
case 4296566u:goto L418f76;
case 4296576u:goto L418f80;
default:goto out_flags;}
L418ef0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4296432u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4296433u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4296434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4296435u);r4=p;}
r6=LD(u32,4,(32u+r4),4296436u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4296440u);r4=p;}
{u32 t=4323344u,p=r4-4;ST(u32,4,p,4296446u,4296441u);r4=p;pc=t;goto out;}
L418efe:steps+=5;
r6=LD(u32,4,(28u+r4),4296446u);
r5=(4294967295u+r6);
r0=(1u+r6);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L418f80;
L418f0c:steps+=2;
r3=LD(u32,4,(32u+r4),4296460u);
r0=(1u+r3);
L418f13:steps+=3;
r7=(4294967295u+r3);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L418f76;
L418f1a:steps+=1;
r3=(0u+r3);
L418f20:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418f28;
L418f24:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418f6c;
L418f28:steps+=4;
r1=LD(u32,4,(24u+r4),4296488u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4296492u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4296493u);r4=p;}
{u32 t=4296192u,p=r4-4;ST(u32,4,p,4296499u,4296494u);r4=p;pc=t;goto out;}
L418f33:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4296501u);
if(zf)goto L418f6c;
L418f3b:steps+=8;
r0=LD(u32,4,(36u+r4),4296507u);
r3=LD(u32,4,(4u+r0),4296511u);
r2=LD(u32,4,(4u+r3),4296514u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4296521u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4296522u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4296523u);r4=p;}
{u32 t=4336000u,p=r4-4;ST(u32,4,p,4296529u,4296524u);r4=p;pc=t;goto out;}
L418f51:steps+=3;
r1=LD(u32,4,(36u+r4),4296529u);
r6=r0;
{u32 t=4336064u,p=r4-4;ST(u32,4,p,4296540u,4296535u);r4=p;pc=t;goto out;}
L418f5c:steps+=5;
ST(u32,4,(4u+r3),r6,4296540u);
r0=LD(u32,4,(4u+r6),4296543u);
r3=LD(u32,4,(32u+r4),4296546u);
ST(u32,4,(0u+r0),r6,4296550u);
r6=LD(u32,4,(28u+r4),4296552u);
L418f6c:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(1u+r3);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4296480u;goto out_flags;}goto L418f20;}
L418f76:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=(1u+r6);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4296467u;goto out_flags;}goto L418f13;}
L418f80:steps+=10;
r1=LD(u32,4,(36u+r4),4296576u);
{u32 x=LD(u32,4,r4,4296580u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r1),4296583u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4296586u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4296587u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,4296591u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4296592u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4296593u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f418fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4296608u:goto L418fa0;
case 4296676u:goto L418fe4;
case 4296701u:goto L418ffd;
case 4296705u:goto L419001;
case 4296717u:goto L41900d;
case 4296723u:goto L419013;
case 4296727u:goto L419017;
case 4296772u:goto L419044;
case 4296776u:goto L419048;
case 4296786u:goto L419052;
case 4296810u:goto L41906a;
case 4296816u:goto L419070;
case 4296833u:goto L419081;
case 4296861u:goto L41909d;
case 4296868u:goto L4190a4;
case 4296878u:goto L4190ae;
case 4296888u:goto L4190b8;
case 4296898u:goto L4190c2;
case 4296908u:goto L4190cc;
case 4296918u:goto L4190d6;
case 4296928u:goto L4190e0;
case 4296938u:goto L4190ea;
case 4296946u:goto L4190f2;
case 4296960u:goto L419100;
case 4296971u:goto L41910b;
case 4296976u:goto L419110;
case 4296986u:goto L41911a;
case 4296991u:goto L41911f;
case 4296996u:goto L419124;
case 4297025u:goto L419141;
case 4297045u:goto L419155;
case 4297051u:goto L41915b;
case 4297075u:goto L419173;
case 4297083u:goto L41917b;
case 4297092u:goto L419184;
case 4297100u:goto L41918c;
case 4297106u:goto L419192;
case 4297115u:goto L41919b;
case 4297168u:goto L4191d0;
case 4297184u:goto L4191e0;
case 4297189u:goto L4191e5;
case 4297191u:goto L4191e7;
case 4297241u:goto L419219;
case 4297272u:goto L419238;
case 4297277u:goto L41923d;
case 4297284u:goto L419244;
case 4297318u:goto L419266;
case 4297333u:goto L419275;
case 4297354u:goto L41928a;
case 4297364u:goto L419294;
case 4297374u:goto L41929e;
case 4297377u:goto L4192a1;
default:goto out_flags;}
L418fa0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4296608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4296614u);r4=p;}
{u32 x=7898315u,p=r4-4;ST(u32,4,p,x,4296616u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4296621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296627u);r4=p;}
{u32 x=r4,y=(208u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4296634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4296635u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4296636u);r4=p;}
r0=LD(u32,4,(8474856u),4296637u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296644u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,4296652u);
r7=r1;
r6=LD(u32,4,(8u+r5),4296660u);
{u32 x=LD(u8,1,(231u+r6),4296663u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419244;
L418fe4:steps+=6;
r0=LD(u32,4,(400u+r6),4296676u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4296682u;if(X->exec(X->cpu,4,70239903328680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296682u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4296691u;if(X->exec(X->cpu,4,70239903328016ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296691u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296697u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296697u;}LOAD_REGS;LOAD_FLAGS;
if(!(cf|zf))goto L419001;
L418ffd:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296701u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296701u;}LOAD_REGS;LOAD_FLAGS;
goto L419017;
L419001:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4296707u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4296711u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296711u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L419013;
L41900d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296717u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296717u;}LOAD_REGS;LOAD_FLAGS;
L419013:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296723u;if(X->exec(X->cpu,19,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296723u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296725u;if(X->exec(X->cpu,20,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296725u;}LOAD_REGS;LOAD_FLAGS;
L419017:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296727u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296727u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296731u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296731u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296735u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296735u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296737u;if(X->exec(X->cpu,21,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296737u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296739u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4296739u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296741u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296741u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296745u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296745u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296749u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296749u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296751u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296751u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296755u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296759u;if(X->exec(X->cpu,24,70239903328672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296759u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296765u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296765u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L419048;
L419044:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296772u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296772u;}LOAD_REGS;LOAD_FLAGS;
goto L419052;
L419048:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296776u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296776u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296778u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296778u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296780u;if(X->exec(X->cpu,4,70171183851928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296780u;}LOAD_REGS;LOAD_FLAGS;
L419052:steps+=7;
r7=LD(u32,4,(400u+r6),4296786u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4296792u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296792u;}LOAD_REGS;LOAD_FLAGS;
r0=r7;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4296800u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4296804u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296804u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L419070;
L41906a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296810u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296810u;}LOAD_REGS;LOAD_FLAGS;
L419070:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296816u;if(X->exec(X->cpu,27,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296816u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296820u;if(X->exec(X->cpu,27,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296820u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4296826u;if(X->exec(X->cpu,28,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296826u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4296833u,4296828u);r4=p;pc=t;goto out;}
L419081:steps+=7;
ST(u32,4,(20u+r4),r0,4296833u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4296837u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296837u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967287u+r7);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4296847u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4296855u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296855u;}LOAD_REGS;LOAD_FLAGS;
if(!(cf|zf))goto L4190ea;
L41909d:steps+=1;
{pc=LD(u32,4,(4297404u+(r0<<2)),4296861u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4190a4:steps+=2;
ST(u32,4,(16u+r4),42u,4296868u);
goto L4190f2;
L4190ae:steps+=2;
ST(u32,4,(16u+r4),38u,4296878u);
goto L4190f2;
L4190b8:steps+=2;
ST(u32,4,(16u+r4),34u,4296888u);
goto L4190f2;
L4190c2:steps+=2;
ST(u32,4,(16u+r4),31u,4296898u);
goto L4190f2;
L4190cc:steps+=2;
ST(u32,4,(16u+r4),30u,4296908u);
goto L4190f2;
L4190d6:steps+=2;
ST(u32,4,(16u+r4),27u,4296918u);
goto L4190f2;
L4190e0:steps+=2;
ST(u32,4,(16u+r4),25u,4296928u);
goto L4190f2;
L4190ea:steps+=1;
ST(u32,4,(16u+r4),50u,4296938u);
L4190f2:steps+=3;
r1=LD(u32,4,(396u+r6),4296946u);
r3=LD(u32,4,(0u+r1),4296952u);
r7=(392u+r6);
L419100:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),4296962u);
ST(u32,4,(52u+r4),r2,4296965u);
if(zf)goto L419110;
L41910b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4296976u,4296971u);r4=p;pc=t;goto out;}
L419110:steps+=2;
{u32 x=r3,y=(LD(u32,4,(52u+r4),4296976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4192a1;
L41911a:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),4296986u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419124;
L41911f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4296996u,4296991u);r4=p;pc=t;goto out;}
L419124:steps+=10;
r7=LD(u32,4,(8u+r3),4296996u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4296999u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296999u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(40u+r7),4297003u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4297006u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297006u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,4297008u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4297012u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297012u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297016u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297016u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297018u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297018u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L419155;
L419141:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297025u;if(X->exec(X->cpu,17,67972152426540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297025u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297028u;if(X->exec(X->cpu,24,70239903328656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297028u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297034u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297034u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4191e5;
L419155:steps+=2;
{u32 x=LD(u8,1,(12u+r5),4297045u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419173;
L41915b:steps+=7;
r1=LD(u32,4,(400u+r6),4297051u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),4297062u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(20u+r4),r2,4297069u);
goto L41917b;
L419173:steps+=1;
ST(u32,4,(20u+r4),0u,4297075u);
L41917b:steps+=2;
{u32 x=LD(u32,4,(400u+r6),4297083u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41918c;
L419184:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297092u;if(X->exec(X->cpu,4,70171183719196ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297092u;}LOAD_REGS;LOAD_FLAGS;
goto L419192;
L41918c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297100u;if(X->exec(X->cpu,4,70171183851912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297100u;}LOAD_REGS;LOAD_FLAGS;
L419192:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297106u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297106u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4297115u,4297110u);r4=p;pc=t;goto out;}
L41919b:steps+=15;
r6=LD(u32,4,(84u+r7),4297115u);
ST(u32,4,(32u+r4),r0,4297118u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4297122u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297122u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297126u;if(X->exec(X->cpu,5,68040871903336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297126u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297129u;if(X->exec(X->cpu,4,70239903328656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297135u;if(X->exec(X->cpu,5,68040871903344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297135u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297138u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297138u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297142u;if(X->exec(X->cpu,5,68040871903320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297142u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297145u;if(X->exec(X->cpu,17,67972152426540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297145u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297148u;if(X->exec(X->cpu,5,68040871903328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297148u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297151u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297151u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297155u;if(X->exec(X->cpu,5,67972152426616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297155u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297158u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297158u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297160u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297160u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4958320u,p=r4-4;ST(u32,4,p,4297168u,4297163u);r4=p;pc=t;goto out;}
L4191d0:steps+=5;
r0=LD(u32,4,(20u+r4),4297168u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4297172u);r4=p;}
r0=LD(u32,4,(8546644u),4297173u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4297178u);r4=p;}
{u32 t=4829472u,p=r4-4;ST(u32,4,p,4297184u,4297179u);r4=p;pc=t;goto out;}
L4191e0:steps+=2;
r6=LD(u32,4,(8u+r5),4297184u);
goto L4191e7;
L4191e5:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297189u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297189u;}LOAD_REGS;LOAD_FLAGS;
L4191e7:steps+=15;
r1=LD(u32,4,(8547524u),4297191u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4297197u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297197u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r1),4297201u);
r1=LD(u32,4,(8u+r0),4297204u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4297207u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297207u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4297210u);
{u32 x=LD(u32,4,(8u+r0),4297216u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4297216u);}
r2=LD(u32,4,(0u+r7),4297220u);
r2=LD(u32,4,(32u+r2),4297222u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4297225u);r4=p;}
{u32 x=8043768u,p=r4-4;ST(u32,4,p,x,4297227u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4297236u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4297241u,4297239u);r4=p;pc=t;goto out;}
L419219:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297241u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297241u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(24u+r4),4297245u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4297245u);}
{u32 x=r3,y=(LD(u32,4,(396u+r6),4297250u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4297256u;if(X->exec(X->cpu,18,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297256u;}LOAD_REGS;LOAD_FLAGS;
r7=(392u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4297266u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297266u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L41923d;
L419238:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4297277u,4297272u);r4=p;pc=t;goto out;}
L41923d:steps+=2;
r3=LD(u32,4,(0u+r3),4297277u);
{if(steps>=X->end){pc=4296960u;goto out_flags;}goto L419100;}
L419244:steps+=8;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4297284u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8043784u,p=r4-4;ST(u32,4,p,x,4297288u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,4297297u);
ST(u32,4,(84u+r4),r3,4297305u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4297309u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4297318u,4297313u);r4=p;pc=t;goto out;}
L419266:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4297318u);r4=p;}
r1=r6;
ST(u32,4,(236u+r4),r3,4297321u);
{u32 t=4284896u,p=r4-4;ST(u32,4,p,4297333u,4297328u);r4=p;pc=t;goto out;}
L419275:steps+=8;
r1=(56u+r4);
r2=r7;
r7=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4297343u);r4=p;}
r0=LD(u32,4,(12u+r5),4297344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4297347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4297348u);r4=p;}
{u32 t=4350736u,p=r4-4;ST(u32,4,p,4297354u,4297349u);r4=p;pc=t;goto out;}
L41928a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(80u+r4),4297357u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4192a1;
L419294:steps+=3;
r2=LD(u32,4,(60u+r4),4297364u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4297368u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4297374u,4297369u);r4=p;pc=t;goto out;}
L41929e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4192a1:steps+=9;
r1=LD(u32,4,(224u+r4),4297377u);
ST(u32,4,(0u+X->fs),r1,4297384u);
{u32 x=LD(u32,4,r4,4297391u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4297392u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4297393u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4297394u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4297397u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4297398u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4192e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4297440u:goto L4192e0;
case 4297466u:goto L4192fa;
case 4297495u:goto L419317;
case 4297500u:goto L41931c;
case 4297526u:goto L419336;
case 4297533u:goto L41933d;
case 4297593u:goto L419379;
case 4297606u:goto L419386;
case 4297626u:goto L41939a;
case 4297659u:goto L4193bb;
case 4297667u:goto L4193c3;
case 4297675u:goto L4193cb;
case 4297682u:goto L4193d2;
case 4297690u:goto L4193da;
case 4297699u:goto L4193e3;
case 4297741u:goto L41940d;
case 4297747u:goto L419413;
case 4297768u:goto L419428;
case 4297779u:goto L419433;
default:goto out_flags;}
L4192e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4297440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4297449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4297450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4297451u);r4=p;}
r3=r1;
r7=r0;
r0=LD(u32,4,(208u+r3),4297456u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419317;
L4192fa:steps+=10;
r1=LD(u32,4,(212u+r3),4297466u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297479u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297479u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41931c;
L419317:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4297500u,4297495u);r4=p;pc=t;goto out;}
L41931c:steps+=8;
r1=LD(u32,4,(208u+r3),4297500u);
r2=LD(u32,4,(12u+r5),4297506u);
r0=(0u+r7+(r7<<2));
r0=(0u+r1+(r0<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4297515u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4297520u);r4=p;}
{u32 t=4322160u,p=r4-4;ST(u32,4,p,4297526u,4297521u);r4=p;pc=t;goto out;}
L419336:steps+=2;
r6=r0;
{u32 t=4330976u,p=r4-4;ST(u32,4,p,4297533u,4297528u);r4=p;pc=t;goto out;}
L41933d:steps+=17;
r1=LD(u32,4,(8u+r6),4297533u);
r6=LD(u32,4,(8u+r5),4297536u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(12u+r5),4297546u);
{u32 x=LD(u32,4,(0u+r0),4297549u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4297549u);}
r0=LD(u32,4,(16u+r5),4297551u);
{u32 x=r0,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(48u+r6),r1,4297560u);
ST(u32,4,(52u+r6),r7,4297563u);
r1=LD(u32,4,(276u+r3),4297566u);
{u32 x=r0,y=(LD(u32,4,(240u+r3),4297572u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(231u+r3),4297580u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4297587u);
if(zf)goto L419386;
L419379:steps+=4;
r1=r7;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(244u+r3),4297598u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41939a;
L419386:steps+=7;
r2=r1;
r1=LD(u32,4,(244u+r3),4297608u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r7+(r7<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L41939a:steps+=10;
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r5),4297628u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(231u+r3),4297634u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4297641u);
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r2>>0)&255u),4297650u);
ST(u32,4,(40u+r6),r0,4297654u);
if(zf)goto L4193cb;
L4193bb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4297659u);r4=p;}
r2=r6;
{u32 t=4822048u,p=r4-4;ST(u32,4,p,4297667u,4297662u);r4=p;pc=t;goto out;}
L4193c3:steps+=2;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r4),4297667u)))<<0)&255u);
r1=LD(u32,4,(20u+r4),4297671u);
L4193cb:steps+=3;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r6),r1,4297677u);
if(zf)goto L4193da;
L4193d2:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4297682u);r4=p;}
r2=r6;
{u32 t=4822144u,p=r4-4;ST(u32,4,p,4297690u,4297685u);r4=p;pc=t;goto out;}
L4193da:steps+=2;
{u32 x=LD(u8,1,(231u+r3),4297690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41940d;
L4193e3:steps+=13;
r0=LD(u32,4,(24u+r4),4297699u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(57u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r0<<1));
r0=LD(u32,4,(12u+r5),4297716u);
ST(u32,4,(60u+r6),r1,4297719u);
r1=(4294967293u+r2+(r0<<1));
ST(u8,1,(74u+r6),1u,4297726u);
ST(u32,4,(68u+r6),r1,4297730u);
{u32 x=r3,y=(404u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L419413;
L41940d:steps+=1;
{u32 x=r3,y=(380u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L419413:steps+=8;
r7=LD(u32,4,(4u+r3),4297747u);
r0=LD(u32,4,(4u+r7),4297750u);
r2=(8u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4297756u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4297757u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4297758u);r4=p;}
ST(u32,4,(36u+r4),r3,4297759u);
{u32 t=4336000u,p=r4-4;ST(u32,4,p,4297768u,4297763u);r4=p;pc=t;goto out;}
L419428:steps+=3;
r1=LD(u32,4,(24u+r4),4297768u);
r3=r0;
{u32 t=4336064u,p=r4-4;ST(u32,4,p,4297779u,4297774u);r4=p;pc=t;goto out;}
L419433:steps+=10;
ST(u32,4,(4u+r7),r3,4297779u);
r1=LD(u32,4,(4u+r3),4297782u);
{u32 x=LD(u32,4,r4,4297785u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4297788u);r4+=4;r6=x;}
ST(u32,4,(0u+r1),r3,4297789u);
{u32 x=LD(u32,4,r4,4297791u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4297794u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4297795u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f419450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4297808u:goto L419450;
case 4297827u:goto L419463;
case 4297856u:goto L419480;
case 4297861u:goto L419485;
case 4297888u:goto L4194a0;
case 4297895u:goto L4194a7;
case 4297969u:goto L4194f1;
case 4297998u:goto L41950e;
case 4298003u:goto L419513;
case 4298030u:goto L41952e;
case 4298037u:goto L419535;
default:goto out_flags;}
L419450:steps+=7;
r0=LD(u32,4,(208u+r3),4297808u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4297819u);r4=p;}
r5=LD(u32,4,(20u+r4),4297820u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4297824u);r4=p;}
if(zf)goto L419480;
L419463:steps+=10;
r1=LD(u32,4,(212u+r3),4297827u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297840u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297840u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L419485;
L419480:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4297861u,4297856u);r4=p;pc=t;goto out;}
L419485:steps+=8;
r1=LD(u32,4,(208u+r3),4297861u);
r2=LD(u32,4,(36u+r4),4297867u);
r0=(0u+r7+(r7<<2));
r0=(0u+r1+(r0<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4297877u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4297882u);r4=p;}
{u32 t=4322160u,p=r4-4;ST(u32,4,p,4297888u,4297883u);r4=p;pc=t;goto out;}
L4194a0:steps+=2;
r6=r0;
{u32 t=4330976u,p=r4-4;ST(u32,4,p,4297895u,4297890u);r4=p;pc=t;goto out;}
L4194a7:steps+=24;
r1=LD(u32,4,(8u+r6),4297895u);
r6=LD(u32,4,(32u+r4),4297898u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(36u+r4),4297909u);
{u32 x=LD(u32,4,(0u+r0),4297913u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4297913u);}
ST(u32,4,(48u+r5),r1,4297915u);
ST(u32,4,(52u+r5),r7,4297918u);
r0=LD(u32,4,(276u+r3),4297921u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
r0=(0u+r0+(r1<<1));
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(74u+r5),1u,4297949u);
ST(u32,4,(60u+r5),r1,4297953u);
ST(u32,4,(68u+r5),r0,4297956u);
r0=LD(u32,4,(208u+r3),4297959u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41950e;
L4194f1:steps+=10;
r1=LD(u32,4,(212u+r3),4297969u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4297982u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4297982u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L419513;
L41950e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4298003u,4297998u);r4=p;pc=t;goto out;}
L419513:steps+=8;
r0=LD(u32,4,(208u+r3),4298003u);
r1=LD(u32,4,(28u+r4),4298009u);
r2=(0u+r6+(r6<<2));
r0=(0u+r0+(r2<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4298019u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4298024u);r4=p;}
{u32 t=4322160u,p=r4-4;ST(u32,4,p,4298030u,4298025u);r4=p;pc=t;goto out;}
L41952e:steps+=2;
r6=r0;
{u32 t=4330976u,p=r4-4;ST(u32,4,p,4298037u,4298032u);r4=p;pc=t;goto out;}
L419535:steps+=9;
r1=LD(u32,4,(8u+r6),4298037u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,r4,4298047u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4298048u);r4+=4;r5=x;}
r2=~(r2);
{u32 x=LD(u32,4,(0u+r0),4298051u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4298051u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4298056u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f419550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4298064u:goto L419550;
case 4298081u:goto L419561;
case 4298097u:goto L419571;
case 4298126u:goto L41958e;
case 4298131u:goto L419593;
case 4298154u:goto L4195aa;
case 4298161u:goto L4195b1;
case 4298192u:goto L4195d0;
case 4298199u:goto L4195d7;
default:goto out_flags;}
L419550:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4298067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4298068u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4298069u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4298072u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4298073u);r4=p;}
r7=r1;
{u32 t=4296192u,p=r4-4;ST(u32,4,p,4298081u,4298076u);r4=p;pc=t;goto out;}
L419561:steps+=5;
r5=r0;
r0=LD(u32,4,(208u+r7),4298083u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r5,4298091u);
if(zf)goto L41958e;
L419571:steps+=10;
r1=LD(u32,4,(212u+r7),4298097u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4298110u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4298110u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L419593;
L41958e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4298131u,4298126u);r4=p;pc=t;goto out;}
L419593:steps+=7;
r1=LD(u32,4,(208u+r7),4298131u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4298137u);r4=p;}
r2=(20u+r4);
r0=(0u+r6+(r6<<2));
r0=(0u+r1+(r0<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4298148u);r4=p;}
{u32 t=4322160u,p=r4-4;ST(u32,4,p,4298154u,4298149u);r4=p;pc=t;goto out;}
L4195aa:steps+=2;
r6=r0;
{u32 t=4330976u,p=r4-4;ST(u32,4,p,4298161u,4298156u);r4=p;pc=t;goto out;}
L4195b1:steps+=10;
r1=LD(u32,4,(8u+r6),4298161u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(380u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=~(r2);
{u32 x=LD(u32,4,(0u+r0),4298179u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4298179u);}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298185u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4298186u);r4=p;}
{u32 t=4323408u,p=r4-4;ST(u32,4,p,4298192u,4298187u);r4=p;pc=t;goto out;}
L4195d0:steps+=2;
r6=r5;
{u32 t=4821280u,p=r4-4;ST(u32,4,p,4298199u,4298194u);r4=p;pc=t;goto out;}
L4195d7:steps+=5;
{u32 x=LD(u32,4,r4,4298199u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4298200u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4298201u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4298205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4195e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4298208u:goto L4195e0;
case 4298301u:goto L41963d;
case 4298309u:goto L419645;
case 4298320u:goto L419650;
case 4298373u:goto L419685;
case 4298382u:goto L41968e;
case 4298403u:goto L4196a3;
case 4298418u:goto L4196b2;
case 4298430u:goto L4196be;
case 4298452u:goto L4196d4;
case 4298462u:goto L4196de;
case 4298475u:goto L4196eb;
case 4298486u:goto L4196f6;
case 4298504u:goto L419708;
case 4298526u:goto L41971e;
case 4298536u:goto L419728;
case 4298566u:goto L419746;
case 4298573u:goto L41974d;
case 4298578u:goto L419752;
case 4298580u:goto L419754;
case 4298589u:goto L41975d;
case 4298593u:goto L419761;
case 4298600u:goto L419768;
case 4298612u:goto L419774;
case 4298619u:goto L41977b;
case 4298630u:goto L419786;
case 4298643u:goto L419793;
case 4298666u:goto L4197aa;
case 4298678u:goto L4197b6;
case 4298682u:goto L4197ba;
case 4298693u:goto L4197c5;
case 4298704u:goto L4197d0;
case 4298727u:goto L4197e7;
case 4298748u:goto L4197fc;
case 4298752u:goto L419800;
case 4298754u:goto L419802;
case 4298785u:goto L419821;
default:goto out_flags;}
L4195e0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4298208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4298214u);r4=p;}
{u32 x=7905464u,p=r4-4;ST(u32,4,p,x,4298216u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4298221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298227u);r4=p;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4298234u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(172u+r4),r0,4298241u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4298248u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4298249u);r4=p;}
r0=LD(u32,4,(8474856u),4298250u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298257u);r4=p;}
r0=(192u+r4);
ST(u32,4,(0u+X->fs),r0,4298265u);
r0=LD(u32,4,(16u+r7),4298271u);
r2=LD(u32,4,(224u+r0),4298274u);
r6=r1;
r1=LD(u32,4,(228u+r0),4298282u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4298288u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4298289u);r4=p;}
r1=r6;
ST(u32,4,(24u+r4),r6,4298292u);
{u32 t=4821952u,p=r4-4;ST(u32,4,p,4298301u,4298296u);r4=p;pc=t;goto out;}
L41963d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419800;
L419645:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(80u+r6),4298309u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419800;
L419650:steps+=15;
r0=LD(u32,4,(8547524u),4298320u);
ST(u8,1,(72u+r6),1u,4298325u);
r0=LD(u32,4,(120u+r0),4298329u);
r1=LD(u32,4,(8u+r0),4298332u);
ST(u32,4,(0u+r1),1u,4298335u);
ST(u32,4,(8u+r1),1u,4298341u);
{u32 x=LD(u32,4,(8u+r0),4298348u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4298348u);}
r2=LD(u32,4,(0u+r6),4298352u);
r2=LD(u32,4,(32u+r2),4298354u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4298357u);r4=p;}
{u32 x=8068888u,p=r4-4;ST(u32,4,p,x,4298359u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298368u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4298373u,4298371u);r4=p;pc=t;goto out;}
L419685:steps+=2;
{u32 x=LD(u8,1,(231u+r7),4298373u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4196be;
L41968e:steps+=7;
r3=LD(u32,4,(396u+r7),4298382u);
r1=LD(u32,4,(4u+r3),4298388u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298395u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4298396u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4298397u);r4=p;}
{u32 t=4336000u,p=r4-4;ST(u32,4,p,4298403u,4298398u);r4=p;pc=t;goto out;}
L4196a3:steps+=3;
r1=(392u+r7);
ST(u32,4,(16u+r4),r0,4298409u);
{u32 t=4336064u,p=r4-4;ST(u32,4,p,4298418u,4298413u);r4=p;pc=t;goto out;}
L4196b2:steps+=4;
r0=LD(u32,4,(16u+r4),4298418u);
ST(u32,4,(4u+r3),r0,4298422u);
r1=LD(u32,4,(4u+r0),4298425u);
ST(u32,4,(0u+r1),r0,4298428u);
L4196be:steps+=6;
r1=LD(u32,4,(364u+r7),4298430u);
r2=LD(u32,4,(0u+r1),4298436u);
r0=LD(u32,4,(8539940u),4298438u);
r2=LD(u32,4,(216u+r2),4298443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298449u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4298452u,4298450u);r4=p;pc=t;goto out;}
L4196d4:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4298452u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4298454u);r4=p;}
r1=r6;
{u32 t=4296608u,p=r4-4;ST(u32,4,p,4298462u,4298457u);r4=p;pc=t;goto out;}
L4196de:steps+=2;
{u32 x=LD(u8,1,(231u+r7),4298462u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4197fc;
L4196eb:steps+=2;
r6=(304u+r7);
{u32 t=4321472u,p=r4-4;ST(u32,4,p,4298486u,4298481u);r4=p;pc=t;goto out;}
L4196f6:steps+=3;
r3=(392u+r7);
r6=(156u+r4);
{u32 t=4295776u,p=r4-4;ST(u32,4,p,4298504u,4298499u);r4=p;pc=t;goto out;}
L419708:steps+=5;
r3=r6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4298506u);r4=p;}
r6=r7;
ST(u32,4,(204u+r4),0u,4298510u);
{u32 t=4302016u,p=r4-4;ST(u32,4,p,4298526u,4298521u);r4=p;pc=t;goto out;}
L41971e:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4298528u);r4=p;}
if(zf)goto L4197ba;
L419728:steps+=8;
r1=LD(u32,4,(8546544u),4298536u);
r0=LD(u32,4,(0u+r1),4298542u);
r0=LD(u32,4,(32u+r0),4298544u);
r6=LD(u32,4,(180u+r4),4298547u);
{u32 x=8043808u,p=r4-4;ST(u32,4,p,x,4298554u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4298563u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4298566u,4298564u);r4=p;pc=t;goto out;}
L419746:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4298566u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419754;
L41974d:steps+=1;
{u32 t=7118304u,p=r4-4;ST(u32,4,p,4298578u,4298573u);r4=p;pc=t;goto out;}
L419752:steps+=1;
goto L41975d;
L419754:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4298580u;if(X->exec(X->cpu,4,67216238182428ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4298580u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4298589u,4298584u);r4=p;pc=t;goto out;}
L41975d:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41977b;
L419761:steps+=2;
r0=r7;
{u32 t=4301776u,p=r4-4;ST(u32,4,p,4298600u,4298595u);r4=p;pc=t;goto out;}
L419768:steps+=2;
r1=(156u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4298612u,4298607u);r4=p;pc=t;goto out;}
L419774:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L419802;
L41977b:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4298619u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4298621u);r4=p;}
r1=r7;
{u32 t=4300896u,p=r4-4;ST(u32,4,p,4298630u,4298625u);r4=p;pc=t;goto out;}
L419786:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4298630u);r4=p;}
r6=(392u+r7);
{u32 t=4829728u,p=r4-4;ST(u32,4,p,4298643u,4298638u);r4=p;pc=t;goto out;}
L419793:steps+=4;
r0=(368u+r7);
r3=(16u+r4);
ST(u32,4,(16u+r4),1u,4298653u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4298666u,4298661u);r4=p;pc=t;goto out;}
L4197aa:steps+=2;
r1=(156u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4298678u,4298673u);r4=p;pc=t;goto out;}
L4197b6:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L419802;
L4197ba:steps+=2;
r6=(392u+r7);
{u32 t=4829728u,p=r4-4;ST(u32,4,p,4298693u,4298688u);r4=p;pc=t;goto out;}
L4197c5:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4298693u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4298695u);r4=p;}
r1=r7;
{u32 t=4300896u,p=r4-4;ST(u32,4,p,4298704u,4298699u);r4=p;pc=t;goto out;}
L4197d0:steps+=4;
r0=(368u+r7);
r3=(16u+r4);
ST(u32,4,(16u+r4),1u,4298714u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4298727u,4298722u);r4=p;pc=t;goto out;}
L4197e7:steps+=4;
r1=LD(u32,4,(0u+r0),4298727u);
ST(u8,1,(298u+r1),0u,4298729u);
r1=(156u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4298748u,4298743u);r4=p;pc=t;goto out;}
L4197fc:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L419802;
L419800:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L419802:steps+=8;
r1=LD(u32,4,(192u+r4),4298754u);
ST(u32,4,(0u+X->fs),r1,4298761u);
{u32 x=LD(u32,4,r4,4298768u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4298769u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4298770u);r4+=4;r3=x;}
r1=LD(u32,4,(172u+r4),4298771u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4298785u,4298780u);r4=p;pc=t;goto out;}
L419821:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4298787u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4298788u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f419830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4298800u:goto L419830;
case 4298884u:goto L419884;
case 4298906u:goto L41989a;
case 4298912u:goto L4198a0;
case 4298942u:goto L4198be;
case 4298949u:goto L4198c5;
case 4298954u:goto L4198ca;
case 4298956u:goto L4198cc;
case 4298965u:goto L4198d5;
case 4298969u:goto L4198d9;
case 4298976u:goto L4198e0;
case 4298978u:goto L4198e2;
case 4298989u:goto L4198ed;
case 4299002u:goto L4198fa;
case 4299025u:goto L419911;
case 4299027u:goto L419913;
case 4299038u:goto L41991e;
case 4299049u:goto L419929;
case 4299072u:goto L419940;
case 4299081u:goto L419949;
case 4299091u:goto L419953;
case 4299104u:goto L419960;
case 4299107u:goto L419963;
case 4299139u:goto L419983;
default:goto out_flags;}
L419830:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4298800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4298806u);r4=p;}
{u32 x=7898248u,p=r4-4;ST(u32,4,p,x,4298808u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4298813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298819u);r4=p;}
{u32 x=r4,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4298826u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),r0,4298833u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4298840u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4298841u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4298842u);r4=p;}
r0=LD(u32,4,(8474856u),4298843u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298850u);r4=p;}
r0=(192u+r4);
ST(u32,4,(0u+X->fs),r0,4298858u);
r7=r1;
r3=(392u+r7);
r6=(156u+r4);
{u32 t=4295776u,p=r4-4;ST(u32,4,p,4298884u,4298879u);r4=p;pc=t;goto out;}
L419884:steps+=5;
r3=r6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4298886u);r4=p;}
r6=r7;
ST(u32,4,(204u+r4),0u,4298890u);
{u32 t=4302016u,p=r4-4;ST(u32,4,p,4298906u,4298901u);r4=p;pc=t;goto out;}
L41989a:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4298908u);r4=p;}
if(zf)goto L419913;
L4198a0:steps+=8;
r1=LD(u32,4,(8546544u),4298912u);
r0=LD(u32,4,(0u+r1),4298918u);
r0=LD(u32,4,(32u+r0),4298920u);
r6=LD(u32,4,(180u+r4),4298923u);
{u32 x=8043808u,p=r4-4;ST(u32,4,p,x,4298930u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4298939u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4298942u,4298940u);r4=p;pc=t;goto out;}
L4198be:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4298942u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4198cc;
L4198c5:steps+=1;
{u32 t=7118304u,p=r4-4;ST(u32,4,p,4298954u,4298949u);r4=p;pc=t;goto out;}
L4198ca:steps+=1;
goto L4198d5;
L4198cc:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4298956u;if(X->exec(X->cpu,4,67216238182428ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4298956u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4298965u,4298960u);r4=p;pc=t;goto out;}
L4198d5:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4198e2;
L4198d9:steps+=2;
r0=r7;
{u32 t=4301776u,p=r4-4;ST(u32,4,p,4298976u,4298971u);r4=p;pc=t;goto out;}
L4198e0:steps+=1;
goto L419949;
L4198e2:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4298978u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4298980u);r4=p;}
r1=r7;
{u32 t=4300896u,p=r4-4;ST(u32,4,p,4298989u,4298984u);r4=p;pc=t;goto out;}
L4198ed:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4298989u);r4=p;}
r6=(392u+r7);
{u32 t=4829728u,p=r4-4;ST(u32,4,p,4299002u,4298997u);r4=p;pc=t;goto out;}
L4198fa:steps+=4;
r0=(368u+r7);
r3=(16u+r4);
ST(u32,4,(16u+r4),1u,4299012u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4299025u,4299020u);r4=p;pc=t;goto out;}
L419911:steps+=1;
goto L419949;
L419913:steps+=2;
r6=(392u+r7);
{u32 t=4829728u,p=r4-4;ST(u32,4,p,4299038u,4299033u);r4=p;pc=t;goto out;}
L41991e:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4299038u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4299040u);r4=p;}
r1=r7;
{u32 t=4300896u,p=r4-4;ST(u32,4,p,4299049u,4299044u);r4=p;pc=t;goto out;}
L419929:steps+=4;
r0=(368u+r7);
r3=(16u+r4);
ST(u32,4,(16u+r4),1u,4299059u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4299072u,4299067u);r4=p;pc=t;goto out;}
L419940:steps+=2;
r1=LD(u32,4,(0u+r0),4299072u);
ST(u8,1,(298u+r1),0u,4299074u);
L419949:steps+=2;
{u32 x=LD(u32,4,(180u+r4),4299081u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L419963;
L419953:steps+=3;
r2=LD(u32,4,(160u+r4),4299091u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4299098u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4299104u,4299099u);r4=p;pc=t;goto out;}
L419960:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L419963:steps+=9;
r1=LD(u32,4,(192u+r4),4299107u);
ST(u32,4,(0u+X->fs),r1,4299114u);
{u32 x=LD(u32,4,r4,4299121u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4299122u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4299123u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4299124u);r4+=4;r3=x;}
r1=LD(u32,4,(168u+r4),4299125u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4299139u,4299134u);r4=p;pc=t;goto out;}
L419983:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4299141u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4299142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f419990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4299152u:goto L419990;
case 4299253u:goto L4199f5;
case 4299257u:goto L4199f9;
case 4299266u:goto L419a02;
case 4299270u:goto L419a06;
case 4299280u:goto L419a10;
case 4299285u:goto L419a15;
case 4299302u:goto L419a26;
case 4299363u:goto L419a63;
case 4299375u:goto L419a6f;
case 4299392u:goto L419a80;
case 4299404u:goto L419a8c;
case 4299424u:goto L419aa0;
case 4299428u:goto L419aa4;
case 4299433u:goto L419aa9;
case 4299443u:goto L419ab3;
case 4299447u:goto L419ab7;
case 4299452u:goto L419abc;
case 4299457u:goto L419ac1;
case 4299462u:goto L419ac6;
case 4299522u:goto L419b02;
case 4299571u:goto L419b33;
case 4299661u:goto L419b8d;
case 4299671u:goto L419b97;
case 4299701u:goto L419bb5;
case 4299778u:goto L419c02;
case 4299787u:goto L419c0b;
case 4299839u:goto L419c3f;
case 4299852u:goto L419c4c;
case 4299857u:goto L419c51;
case 4299867u:goto L419c5b;
case 4299872u:goto L419c60;
case 4299877u:goto L419c65;
case 4299882u:goto L419c6a;
case 4299900u:goto L419c7c;
case 4299921u:goto L419c91;
case 4299942u:goto L419ca6;
case 4299946u:goto L419caa;
case 4299956u:goto L419cb4;
case 4299969u:goto L419cc1;
case 4299980u:goto L419ccc;
case 4299998u:goto L419cde;
case 4300020u:goto L419cf4;
case 4300028u:goto L419cfc;
case 4300061u:goto L419d1d;
case 4300068u:goto L419d24;
case 4300073u:goto L419d29;
case 4300075u:goto L419d2b;
case 4300084u:goto L419d34;
case 4300088u:goto L419d38;
case 4300095u:goto L419d3f;
case 4300133u:goto L419d65;
case 4300156u:goto L419d7c;
case 4300158u:goto L419d7e;
case 4300171u:goto L419d8b;
case 4300180u:goto L419d94;
case 4300203u:goto L419dab;
case 4300205u:goto L419dad;
case 4300218u:goto L419dba;
case 4300229u:goto L419dc5;
case 4300252u:goto L419ddc;
case 4300261u:goto L419de5;
case 4300271u:goto L419def;
case 4300284u:goto L419dfc;
case 4300287u:goto L419dff;
case 4300319u:goto L419e1f;
default:goto out_flags;}
L419990:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4299152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4299158u);r4=p;}
{u32 x=7905400u,p=r4-4;ST(u32,4,p,x,4299160u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4299165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4299171u);r4=p;}
{u32 x=r4,y=(480u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4299178u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(472u+r4),r0,4299185u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4299192u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4299193u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4299194u);r4=p;}
r0=LD(u32,4,(8474856u),4299195u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4299202u);r4=p;}
r0=(496u+r4);
ST(u32,4,(0u+X->fs),r0,4299210u);
r0=LD(u32,4,(8u+r5),4299216u);
r7=r1;
r2=LD(u32,4,(396u+r7),4299221u);
ST(u32,4,(36u+r4),r0,4299227u);
r0=(392u+r7);
r1=r2;
r1=LD(u32,4,(0u+r1),4299239u);
ST(u32,4,(24u+r4),r7,4299241u);
r3=r0;
ST(u32,4,(48u+r4),r1,4299247u);
r6=r1;
L4199f5:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419a06;
L4199f9:steps+=3;
r1=LD(u32,4,(36u+r4),4299257u);
{u32 x=LD(u32,4,(8u+r6),4299261u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419a06;
L419a02:steps+=2;
r6=LD(u32,4,(0u+r6),4299266u);
{if(steps>=X->end){pc=4299253u;goto out_flags;}goto L4199f5;}
L419a06:steps+=3;
r1=(392u+r7);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419a15;
L419a10:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4299285u,4299280u);r4=p;pc=t;goto out;}
L419a15:steps+=4;
{u32 x=LD(u8,1,(231u+r7),4299285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,4299292u);
ST(u32,4,(32u+r4),r6,4299296u);
if(zf)goto L419a8c;
L419a26:steps+=16;
r6=LD(u32,4,(36u+r4),4299302u);
r2=LD(u32,4,(8547524u),4299306u);
ST(u8,1,(72u+r6),0u,4299312u);
r0=LD(u32,4,(120u+r2),4299316u);
r1=LD(u32,4,(8u+r0),4299319u);
ST(u32,4,(0u+r1),1u,4299322u);
ST(u32,4,(8u+r1),0u,4299328u);
{u32 x=LD(u32,4,(8u+r0),4299335u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4299335u);}
r0=LD(u32,4,(0u+r6),4299339u);
r2=LD(u32,4,(32u+r0),4299341u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4299344u);r4=p;}
{u32 x=8068888u,p=r4-4;ST(u32,4,p,x,4299346u);r4=p;}
r1=(196u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4299358u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4299363u,4299361u);r4=p;pc=t;goto out;}
L419a63:steps+=2;
{u32 x=r6,y=(LD(u32,4,(428u+r7),4299363u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419caa;
L419a6f:steps+=2;
ST(u32,4,(428u+r7),0u,4299375u);
goto L419caa;
L419a80:steps+=3;
r6=LD(u32,4,(32u+r4),4299392u);
r3=LD(u32,4,(28u+r4),4299396u);
r7=LD(u32,4,(24u+r4),4299400u);
L419a8c:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(396u+r7),4299406u);
r0=(392u+r7);
ST(u32,4,(48u+r4),r2,4299418u);
if(zf)goto L419aa4;
L419aa0:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419aa9;
L419aa4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4299433u,4299428u);r4=p;pc=t;goto out;}
L419aa9:steps+=2;
{u32 x=r6,y=(LD(u32,4,(48u+r4),4299433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419ca6;
L419ab3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419abc;
L419ab7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4299452u,4299447u);r4=p;pc=t;goto out;}
L419abc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4299452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419ac6;
L419ac1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4299462u,4299457u);r4=p;pc=t;goto out;}
L419ac6:steps+=17;
r3=LD(u32,4,(8u+r6),4299462u);
r0=LD(u32,4,(8547524u),4299465u);
ST(u8,1,(72u+r3),0u,4299470u);
r0=LD(u32,4,(120u+r0),4299474u);
r1=LD(u32,4,(8u+r0),4299477u);
ST(u32,4,(0u+r1),1u,4299480u);
ST(u32,4,(8u+r1),0u,4299486u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4299493u);r4=p;}
r6=16u;
{u32 x=LD(u32,4,(8u+r0),4299500u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4299500u);}
r2=LD(u32,4,(0u+r3),4299503u);
r2=LD(u32,4,(32u+r2),4299505u);
{u32 x=8068888u,p=r4-4;ST(u32,4,p,x,4299508u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4299517u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4299522u,4299520u);r4=p;pc=t;goto out;}
L419b02:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=4299522u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299522u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8547524u),4299524u);
r0=LD(u32,4,(120u+r0),4299529u);
r1=LD(u32,4,(8u+r0),4299532u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4299535u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299535u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4299538u);
{u32 x=LD(u32,4,(8u+r0),4299544u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4299544u);}
r2=LD(u32,4,(0u+r3),4299547u);
r2=LD(u32,4,(32u+r2),4299549u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4299552u);r4=p;}
{u32 x=8043768u,p=r4-4;ST(u32,4,p,x,4299554u);r4=p;}
r0=(332u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4299566u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4299571u,4299569u);r4=p;pc=t;goto out;}
L419b33:steps+=24;
r1=LD(u32,4,(48u+r3),4299571u);
r0=LD(u32,4,(52u+r3),4299574u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(24u+r4),4299580u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(51u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(240u+r2),4299587u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(244u+r7),4299593u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(84u+r3),4299599u);
r7=LD(u32,4,(8546644u),4299602u);
ST(u32,4,(40u+r4),r1,4299608u);
ST(u32,4,(20u+r4),r0,4299612u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4299616u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299616u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4299620u;if(X->exec(X->cpu,5,66941360275560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299620u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4299623u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299623u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4299627u;if(X->exec(X->cpu,5,66941360275568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299627u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4299630u;if(X->exec(X->cpu,17,66872640798760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4299633u;if(X->exec(X->cpu,5,66941360275544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299633u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4299636u;if(X->exec(X->cpu,17,66872640798764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299636u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4299639u;if(X->exec(X->cpu,5,66941360275552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299639u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4299642u;if(X->exec(X->cpu,4,70171183719196ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299642u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4299648u;if(X->exec(X->cpu,5,66872640798840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299648u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4299651u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299651u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4299653u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299653u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4958320u,p=r4-4;ST(u32,4,p,4299661u,4299656u);r4=p;pc=t;goto out;}
L419b8d:steps+=2;
{u32 x=LD(u8,1,(80u+r3),4299661u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419c3f;
L419b97:steps+=8;
{u32 x=LD(u32,4,(472u+r7),4299671u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(472u+r7),z,4299671u);}
r0=LD(u32,4,(40u+r3),4299678u);
r6=LD(u32,4,(44u+r3),4299681u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
ST(u8,1,(80u+r3),1u,4299688u);
ST(u32,4,(20u+r4),r0,4299692u);
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4299701u,4299696u);r4=p;pc=t;goto out;}
L419bb5:steps+=22;
r1=LD(u32,4,(8547524u),4299701u);
r0=LD(u32,4,(120u+r1),4299707u);
r1=LD(u32,4,(8u+r0),4299710u);
r2=LD(u32,4,(20u+r4),4299713u);
ST(u32,4,(8u+r1),r2,4299717u);
ST(u32,4,(0u+r1),4u,4299720u);
r2=16u;
{u32 x=LD(u32,4,(8u+r0),4299731u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4299731u);}
r0=LD(u32,4,(8547524u),4299734u);
r0=LD(u32,4,(120u+r0),4299739u);
r1=LD(u32,4,(8u+r0),4299742u);
ST(u32,4,(0u+r1),4u,4299745u);
ST(u32,4,(8u+r1),r6,4299751u);
{u32 x=LD(u32,4,(8u+r0),4299754u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4299754u);}
r2=LD(u32,4,(0u+r7),4299757u);
r2=LD(u32,4,(32u+r2),4299759u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4299762u);r4=p;}
{u32 x=8069124u,p=r4-4;ST(u32,4,p,x,4299764u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4299773u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4299778u,4299776u);r4=p;pc=t;goto out;}
L419c02:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4299787u,4299782u);r4=p;pc=t;goto out;}
L419c0b:steps+=14;
r0=LD(u32,4,(8547524u),4299787u);
r0=LD(u32,4,(120u+r0),4299792u);
r1=LD(u32,4,(8u+r0),4299795u);
ST(u32,4,(0u+r1),1u,4299798u);
ST(u32,4,(8u+r1),1u,4299804u);
{u32 x=LD(u32,4,(8u+r0),4299811u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4299811u);}
r2=LD(u32,4,(0u+r7),4299815u);
r2=LD(u32,4,(32u+r2),4299817u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4299820u);r4=p;}
{u32 x=8069140u,p=r4-4;ST(u32,4,p,x,4299822u);r4=p;}
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4299834u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4299839u,4299837u);r4=p;pc=t;goto out;}
L419c3f:steps+=4;
r7=LD(u32,4,(28u+r4),4299839u);
r6=LD(u32,4,(32u+r4),4299843u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),4299847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419c51;
L419c4c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4299857u,4299852u);r4=p;pc=t;goto out;}
L419c51:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),4299859u);
ST(u32,4,(32u+r4),r0,4299861u);
if(!zf)goto L419c60;
L419c5b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4299872u,4299867u);r4=p;pc=t;goto out;}
L419c60:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4299872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419c6a;
L419c65:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4299882u,4299877u);r4=p;pc=t;goto out;}
L419c6a:steps+=4;
r0=LD(u32,4,(24u+r4),4299882u);
{u32 x=r0,y=(392u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r0),4299891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4299392u;goto out_flags;}goto L419a80;}
L419c7c:steps+=8;
r1=LD(u32,4,(4u+r6),4299900u);
r2=LD(u32,4,(0u+r6),4299903u);
ST(u32,4,(0u+r1),r2,4299905u);
r0=LD(u32,4,(0u+r6),4299907u);
r1=LD(u32,4,(4u+r6),4299909u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4299912u);r4=p;}
ST(u32,4,(4u+r0),r1,4299913u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4299921u,4299916u);r4=p;pc=t;goto out;}
L419c91:steps+=5;
r0=LD(u32,4,(28u+r4),4299921u);
{u32 x=r0,y=(392u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r0),4299933u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4299933u);}
{if(steps>=X->end){pc=4299392u;goto out_flags;}goto L419a80;}
L419ca6:steps+=1;
r6=LD(u32,4,(36u+r4),4299942u);
L419caa:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4299946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4299948u);r4=p;}
r1=r6;
{u32 t=4296608u,p=r4-4;ST(u32,4,p,4299956u,4299951u);r4=p;pc=t;goto out;}
L419cb4:steps+=2;
{u32 x=LD(u8,1,(231u+r7),4299956u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419dff;
L419cc1:steps+=2;
r6=(304u+r7);
{u32 t=4321472u,p=r4-4;ST(u32,4,p,4299980u,4299975u);r4=p;pc=t;goto out;}
L419ccc:steps+=3;
r3=(392u+r7);
r6=(460u+r4);
{u32 t=4295776u,p=r4-4;ST(u32,4,p,4299998u,4299993u);r4=p;pc=t;goto out;}
L419cde:steps+=5;
r3=r6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4300000u);r4=p;}
r6=r7;
ST(u32,4,(508u+r4),0u,4300004u);
{u32 t=4302016u,p=r4-4;ST(u32,4,p,4300020u,4300015u);r4=p;pc=t;goto out;}
L419cf4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419dad;
L419cfc:steps+=10;
r1=LD(u32,4,(8546544u),4300028u);
r0=LD(u32,4,(0u+r1),4300034u);
r0=LD(u32,4,(32u+r0),4300036u);
r6=LD(u32,4,(480u+r4),4300039u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4300048u);r4=p;}
{u32 x=8043808u,p=r4-4;ST(u32,4,p,x,4300049u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4300058u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4300061u,4300059u);r4=p;pc=t;goto out;}
L419d1d:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4300061u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419d2b;
L419d24:steps+=1;
{u32 t=7118304u,p=r4-4;ST(u32,4,p,4300073u,4300068u);r4=p;pc=t;goto out;}
L419d29:steps+=1;
goto L419d34;
L419d2b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4300075u;if(X->exec(X->cpu,4,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300075u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4300084u,4300079u);r4=p;pc=t;goto out;}
L419d34:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L419d7e;
L419d38:steps+=2;
r0=r7;
{u32 t=4301776u,p=r4-4;ST(u32,4,p,4300095u,4300090u);r4=p;pc=t;goto out;}
L419d3f:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4300100u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4300104u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4300106u);r4=p;}
r2=(496u+r4);
ST(u32,4,(24u+r1),15u,4300114u);
ST(u32,4,(20u+r1),r3,4300121u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4300124u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4300125u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4300133u,4300128u);r4=p;pc=t;goto out;}
L419d65:steps+=4;
r6=LD(u32,4,(8546544u),4300133u);
r3=8043836u;
r7=(216u+r4);
{u32 t=4350496u,p=r4-4;ST(u32,4,p,4300156u,4300151u);r4=p;pc=t;goto out;}
L419d7c:steps+=1;
goto L419de5;
L419d7e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4300158u);r4=p;}
r6=(392u+r7);
{u32 t=4829728u,p=r4-4;ST(u32,4,p,4300171u,4300166u);r4=p;pc=t;goto out;}
L419d8b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4300171u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4300172u);r4=p;}
r1=r7;
{u32 t=4300896u,p=r4-4;ST(u32,4,p,4300180u,4300175u);r4=p;pc=t;goto out;}
L419d94:steps+=4;
r0=(368u+r7);
r3=(20u+r4);
ST(u32,4,(20u+r4),1u,4300190u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4300203u,4300198u);r4=p;pc=t;goto out;}
L419dab:steps+=1;
goto L419de5;
L419dad:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4300205u);r4=p;}
r6=(392u+r7);
{u32 t=4829728u,p=r4-4;ST(u32,4,p,4300218u,4300213u);r4=p;pc=t;goto out;}
L419dba:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4300218u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4300220u);r4=p;}
r1=r7;
{u32 t=4300896u,p=r4-4;ST(u32,4,p,4300229u,4300224u);r4=p;pc=t;goto out;}
L419dc5:steps+=4;
r0=(368u+r7);
r3=(20u+r4);
ST(u32,4,(20u+r4),1u,4300239u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4300252u,4300247u);r4=p;pc=t;goto out;}
L419ddc:steps+=2;
r0=LD(u32,4,(0u+r0),4300252u);
ST(u8,1,(298u+r0),0u,4300254u);
L419de5:steps+=2;
{u32 x=LD(u32,4,(484u+r4),4300261u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L419dff;
L419def:steps+=3;
r1=LD(u32,4,(464u+r4),4300271u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4300278u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4300284u,4300279u);r4=p;pc=t;goto out;}
L419dfc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L419dff:steps+=9;
r1=LD(u32,4,(496u+r4),4300287u);
ST(u32,4,(0u+X->fs),r1,4300294u);
{u32 x=LD(u32,4,r4,4300301u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4300302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4300303u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4300304u);r4+=4;r3=x;}
r1=LD(u32,4,(472u+r4),4300305u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4300319u,4300314u);r4=p;pc=t;goto out;}
L419e1f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4300321u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4300322u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f419e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4300336u:goto L419e30;
case 4300367u:goto L419e4f;
case 4300385u:goto L419e61;
case 4300392u:goto L419e68;
case 4300397u:goto L419e6d;
case 4300405u:goto L419e75;
case 4300410u:goto L419e7a;
case 4300415u:goto L419e7f;
case 4300472u:goto L419eb8;
case 4300552u:goto L419f08;
case 4300565u:goto L419f15;
case 4300574u:goto L419f1e;
case 4300625u:goto L419f51;
case 4300634u:goto L419f5a;
case 4300639u:goto L419f5f;
case 4300652u:goto L419f6c;
case 4300677u:goto L419f85;
case 4300685u:goto L419f8d;
case 4300695u:goto L419f97;
case 4300706u:goto L419fa2;
case 4300715u:goto L419fab;
case 4300743u:goto L419fc7;
case 4300752u:goto L419fd0;
case 4300777u:goto L419fe9;
case 4300787u:goto L419ff3;
case 4300791u:goto L419ff7;
case 4300802u:goto L41a002;
default:goto out_flags;}
L419e30:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4300336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4300348u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4300349u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4300350u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4300351u);r4=p;}
r5=r1;
{u32 x=LD(u32,4,(400u+r5),4300354u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a002;
L419e4f:steps+=4;
r0=LD(u32,4,(396u+r5),4300367u);
r6=LD(u32,4,(0u+r0),4300373u);
r3=(392u+r5);
ST(u32,4,(20u+r4),r6,4300381u);
L419e61:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),4300387u);
if(zf)goto L419e6d;
L419e68:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4300397u,4300392u);r4=p;pc=t;goto out;}
L419e6d:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419f6c;
L419e75:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4300405u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419e7f;
L419e7a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4300415u,4300410u);r4=p;pc=t;goto out;}
L419e7f:steps+=16;
r7=LD(u32,4,(8u+r6),4300415u);
r1=LD(u32,4,(8547524u),4300418u);
ST(u8,1,(72u+r7),0u,4300424u);
r0=LD(u32,4,(120u+r1),4300428u);
r1=LD(u32,4,(8u+r0),4300431u);
ST(u32,4,(0u+r1),1u,4300434u);
ST(u32,4,(8u+r1),0u,4300440u);
{u32 x=LD(u32,4,(8u+r0),4300447u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4300447u);}
r2=LD(u32,4,(0u+r7),4300451u);
r2=LD(u32,4,(32u+r2),4300453u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4300456u);r4=p;}
{u32 x=8068888u,p=r4-4;ST(u32,4,p,x,4300458u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4300467u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4300472u,4300470u);r4=p;pc=t;goto out;}
L419eb8:steps+=22;
r1=LD(u32,4,(48u+r7),4300472u);
r0=LD(u32,4,(52u+r7),4300475u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(240u+r5),4300481u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(51u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(244u+r5),4300490u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(84u+r7),4300496u);
ST(u32,4,(24u+r4),r1,4300499u);
ST(u32,4,(28u+r4),r0,4300503u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4300507u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300507u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4300511u;if(X->exec(X->cpu,5,68040871903336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300511u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4300514u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300514u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4300518u;if(X->exec(X->cpu,5,68040871903344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300518u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4300521u;if(X->exec(X->cpu,17,67972152426536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300521u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4300524u;if(X->exec(X->cpu,5,68040871903320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300524u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4300527u;if(X->exec(X->cpu,17,67972152426540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300527u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4300530u;if(X->exec(X->cpu,5,68040871903328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300530u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4300533u;if(X->exec(X->cpu,4,70171183719196ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300533u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4300539u;if(X->exec(X->cpu,5,67972152426616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300539u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4300542u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300542u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4300544u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300544u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4958320u,p=r4-4;ST(u32,4,p,4300552u,4300547u);r4=p;pc=t;goto out;}
L419f08:steps+=4;
r0=LD(u32,4,(8546644u),4300552u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4300557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4300559u);r4=p;}
{u32 t=4829472u,p=r4-4;ST(u32,4,p,4300565u,4300560u);r4=p;pc=t;goto out;}
L419f15:steps+=2;
{u32 x=LD(u8,1,(231u+r5),4300565u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419f51;
L419f1e:steps+=15;
r2=LD(u32,4,(8547524u),4300574u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4300580u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300580u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r2),4300582u);
r1=LD(u32,4,(8u+r0),4300585u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4300588u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300588u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4300591u);
{u32 x=LD(u32,4,(8u+r0),4300597u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4300597u);}
r0=LD(u32,4,(0u+r7),4300601u);
r2=LD(u32,4,(32u+r0),4300603u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4300606u);r4=p;}
{u32 x=8043768u,p=r4-4;ST(u32,4,p,x,4300608u);r4=p;}
r1=(176u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4300620u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4300625u,4300623u);r4=p;pc=t;goto out;}
L419f51:steps+=3;
r6=LD(u32,4,(20u+r4),4300625u);
{u32 x=r6,y=(LD(u32,4,(4u+r3),4300629u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419f5f;
L419f5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4300639u,4300634u);r4=p;pc=t;goto out;}
L419f5f:steps+=4;
r0=LD(u32,4,(0u+r6),4300639u);
ST(u32,4,(20u+r4),r0,4300641u);
r6=r0;
{if(steps>=X->end){pc=4300385u;goto out_flags;}goto L419e61;}
L419f6c:steps+=8;
r1=LD(u32,4,(4u+r3),4300652u);
r0=LD(u32,4,(0u+r1),4300655u);
ST(u32,4,(0u+r1),r1,4300657u);
r1=LD(u32,4,(4u+r3),4300659u);
ST(u32,4,(4u+r1),r1,4300662u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),4300665u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),0u,4300668u);
if(zf)goto L419f97;
L419f85:steps+=3;
r6=LD(u32,4,(0u+r0),4300677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4300679u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4300685u,4300680u);r4=p;pc=t;goto out;}
L419f8d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r3),4300688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4300677u;goto out_flags;}goto L419f85;}
L419f97:steps+=2;
r6=(304u+r5);
{u32 t=4321472u,p=r4-4;ST(u32,4,p,4300706u,4300701u);r4=p;pc=t;goto out;}
L419fa2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4300706u);r4=p;}
r6=r3;
{u32 t=4829728u,p=r4-4;ST(u32,4,p,4300715u,4300710u);r4=p;pc=t;goto out;}
L419fab:steps+=8;
r1=LD(u32,4,(8546644u),4300715u);
r2=LD(u32,4,(0u+r1),4300721u);
r2=LD(u32,4,(32u+r2),4300723u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4300726u);r4=p;}
{u32 x=8043856u,p=r4-4;ST(u32,4,p,x,4300728u);r4=p;}
r0=(176u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4300740u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4300743u,4300741u);r4=p;pc=t;goto out;}
L419fc7:steps+=2;
{u32 x=LD(u8,1,(231u+r5),4300743u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a002;
L419fd0:steps+=8;
r1=LD(u32,4,(8546544u),4300752u);
r0=LD(u32,4,(0u+r1),4300758u);
r0=LD(u32,4,(32u+r0),4300760u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4300763u);r4=p;}
{u32 x=8043876u,p=r4-4;ST(u32,4,p,x,4300765u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4300774u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4300777u,4300775u);r4=p;pc=t;goto out;}
L419fe9:steps+=3;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4300781u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4300787u,4300782u);r4=p;pc=t;goto out;}
L419ff3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a002;
L419ff7:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4300791u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4300793u);r4=p;}
r1=r5;
{u32 t=4300896u,p=r4-4;ST(u32,4,p,4300802u,4300797u);r4=p;pc=t;goto out;}
L41a002:steps+=7;
{u32 x=LD(u32,4,r4,4300802u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4300803u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4300804u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4300805u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4300808u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4300809u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41a010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4300816u:goto L41a010;
case 4300825u:goto L41a019;
case 4300834u:goto L41a022;
case 4300857u:goto L41a039;
case 4300869u:goto L41a045;
case 4300873u:goto L41a049;
case 4300880u:goto L41a050;
default:goto out_flags;}
L41a010:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4300816u);r4=p;}
{u32 x=LD(u8,1,(8u+r4),4300817u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4300822u);r4=p;}
if(zf)goto L41a022;
L41a019:steps+=2;
{u32 x=LD(u8,1,(225u+r1),4300825u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a050;
L41a022:steps+=4;
r0=(368u+r1);
r3=(4u+r4);
ST(u32,4,(4u+r4),1u,4300844u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4300857u,4300852u);r4=p;pc=t;goto out;}
L41a039:steps+=4;
r0=LD(u32,4,(0u+r0),4300857u);
{u32 x=LD(u8,1,(86u+r0),4300859u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r4),4300863u);
if(zf)goto L41a049;
L41a045:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a050;
L41a049:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4300873u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4300874u);r4=p;}
{u32 t=4467920u,p=r4-4;ST(u32,4,p,4300880u,4300875u);r4=p;pc=t;goto out;}
L41a050:steps+=3;
{u32 x=LD(u32,4,r4,4300880u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4300881u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4300882u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41a060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4300896u:goto L41a060;
case 4300937u:goto L41a089;
case 4300970u:goto L41a0aa;
case 4300980u:goto L41a0b4;
case 4300989u:goto L41a0bd;
case 4301000u:goto L41a0c8;
case 4301008u:goto L41a0d0;
case 4301036u:goto L41a0ec;
case 4301043u:goto L41a0f3;
case 4301153u:goto L41a161;
case 4301159u:goto L41a167;
case 4301172u:goto L41a174;
case 4301188u:goto L41a184;
case 4301192u:goto L41a188;
case 4301198u:goto L41a18e;
case 4301204u:goto L41a194;
case 4301215u:goto L41a19f;
case 4301239u:goto L41a1b7;
default:goto out_flags;}
L41a060:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4300896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4300905u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4300906u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4300907u);r4=p;}
r7=r1;
r0=(368u+r7);
r3=(16u+r4);
ST(u32,4,(20u+r4),r7,4300920u);
ST(u32,4,(16u+r4),1u,4300924u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4300937u,4300932u);r4=p;pc=t;goto out;}
L41a089:steps+=12;
r6=LD(u32,4,(0u+r0),4300937u);
r3=LD(u32,4,(8u+r5),4300939u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(86u+r6),4300942u)))<<0)&255u);
r2=LD(u32,4,(0u+r6),4300945u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(85u+r6),((r0>>0)&255u),4300952u);
r0=LD(u32,4,(148u+r2),4300955u);
ST(u8,1,(14u+r4),((r1>>0)&255u),4300961u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4300965u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4300970u,4300968u);r4=p;pc=t;goto out;}
L41a0aa:steps+=2;
{u32 x=LD(u8,1,(12u+r5),4300970u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a1b7;
L41a0b4:steps+=2;
{u32 x=LD(u8,1,(231u+r7),4300980u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a0d0;
L41a0bd:steps+=2;
r1=LD(u32,4,(8546544u),4300989u);
{u32 t=4279184u,p=r4-4;ST(u32,4,p,4301000u,4300995u);r4=p;pc=t;goto out;}
L41a0c8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a1b7;
L41a0d0:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(225u+r7),4301008u)))<<0)&255u);
ST(u8,1,(225u+r7),0u,4301014u);
ST(u8,1,(15u+r4),((r1>>0)&255u),4301021u);
r1=LD(u32,4,(176u+r6),4301025u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4301036u,4301031u);r4=p;pc=t;goto out;}
L41a0ec:steps+=2;
r7=r0;
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4301043u,4301038u);r4=p;pc=t;goto out;}
L41a0f3:steps+=22;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(192u+r6),r1,4301045u);
ST(u32,4,(208u+r6),r7,4301051u);
ST(u32,4,(212u+r6),r1,4301057u);
r1=(0u+r7+(r7<<0));
ST(u32,4,(224u+r6),r1,4301066u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r7+(r7<<1));
ST(u32,4,(240u+r6),r1,4301079u);
ST(u32,4,(196u+r6),r2,4301085u);
ST(u32,4,(228u+r6),r2,4301091u);
ST(u32,4,(244u+r6),r2,4301097u);
ST(u32,4,(200u+r6),r7,4301103u);
ST(u32,4,(216u+r6),r7,4301109u);
ST(u32,4,(232u+r6),r7,4301115u);
ST(u32,4,(248u+r6),r7,4301121u);
ST(u32,4,(204u+r6),r0,4301127u);
ST(u32,4,(220u+r6),r0,4301133u);
ST(u32,4,(236u+r6),r0,4301139u);
ST(u32,4,(252u+r6),r0,4301145u);
if(zf)goto L41a167;
L41a161:steps+=2;
{u32 x=LD(u8,1,(14u+r4),4301153u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a174;
L41a167:steps+=3;
r2=LD(u32,4,(20u+r4),4301159u);
{u32 x=LD(u8,1,(238u+r2),4301163u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a184;
L41a174:steps+=7;
ST(u8,1,(301u+r6),1u,4301172u);
{u32 x=LD(u32,4,r4,4301179u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4301180u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4301181u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4301184u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4301185u);r4+=12;goto out;}
L41a184:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a1b7;
L41a188:steps+=2;
{u32 x=LD(u8,1,(14u+r4),4301192u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a194;
L41a18e:steps+=2;
{u32 x=LD(u8,1,(15u+r4),4301198u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a1b7;
L41a194:steps+=2;
r1=LD(u32,4,(344u+r6),4301204u);
{u32 t=5429088u,p=r4-4;ST(u32,4,p,4301215u,4301210u);r4=p;pc=t;goto out;}
L41a19f:steps+=4;
ST(u8,1,(301u+r6),0u,4301215u);
r3=(348u+r6);
r6=LD(u32,4,(344u+r6),4301228u);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4301239u,4301234u);r4=p;pc=t;goto out;}
L41a1b7:steps+=6;
{u32 x=LD(u32,4,r4,4301239u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4301240u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4301241u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4301244u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4301245u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41a1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301248u:goto L41a1c0;
case 4301287u:goto L41a1e7;
case 4301298u:goto L41a1f2;
case 4301302u:goto L41a1f6;
case 4301307u:goto L41a1fb;
case 4301315u:goto L41a203;
case 4301319u:goto L41a207;
case 4301324u:goto L41a20c;
case 4301329u:goto L41a211;
case 4301334u:goto L41a216;
case 4301353u:goto L41a229;
case 4301365u:goto L41a235;
case 4301376u:goto L41a240;
default:goto out_flags;}
L41a1c0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4301248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4301257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301258u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4301259u);r4=p;}
r6=(368u+r1);
r3=(12u+r4);
r0=(16u+r4);
ST(u32,4,(12u+r4),2u,4301274u);
{u32 t=4322928u,p=r4-4;ST(u32,4,p,4301287u,4301282u);r4=p;pc=t;goto out;}
L41a1e7:steps+=4;
r7=LD(u32,4,(16u+r4),4301287u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),4301293u);
if(zf)goto L41a1f6;
L41a1f2:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a1fb;
L41a1f6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4301307u,4301302u);r4=p;pc=t;goto out;}
L41a1fb:steps+=3;
r6=LD(u32,4,(20u+r4),4301307u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a240;
L41a203:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a20c;
L41a207:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4301324u,4301319u);r4=p;pc=t;goto out;}
L41a20c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4301324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a216;
L41a211:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4301334u,4301329u);r4=p;pc=t;goto out;}
L41a216:steps+=7;
r6=LD(u32,4,(16u+r6),4301334u);
r0=LD(u32,4,(0u+r6),4301337u);
r3=LD(u32,4,(8u+r5),4301339u);
r2=LD(u32,4,(148u+r0),4301342u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4301348u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4301353u,4301351u);r4=p;pc=t;goto out;}
L41a229:steps+=5;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(85u+r6),((r0>>0)&255u),4301360u);
if(!zf)goto L41a240;
L41a235:steps+=5;
r2=LD(u32,4,(0u+r6),4301365u);
r0=LD(u32,4,(124u+r2),4301367u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4301370u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4301376u,4301374u);r4=p;pc=t;goto out;}
L41a240:steps+=6;
{u32 x=LD(u32,4,r4,4301376u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4301377u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4301378u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4301381u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4301382u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41a250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301392u:goto L41a250;
case 4301431u:goto L41a277;
case 4301442u:goto L41a282;
case 4301446u:goto L41a286;
case 4301451u:goto L41a28b;
case 4301459u:goto L41a293;
case 4301463u:goto L41a297;
case 4301468u:goto L41a29c;
case 4301473u:goto L41a2a1;
case 4301478u:goto L41a2a6;
case 4301492u:goto L41a2b4;
default:goto out_flags;}
L41a250:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4301392u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4301401u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301402u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4301403u);r4=p;}
r6=(368u+r1);
r3=(12u+r4);
r0=(16u+r4);
ST(u32,4,(12u+r4),2u,4301418u);
{u32 t=4322928u,p=r4-4;ST(u32,4,p,4301431u,4301426u);r4=p;pc=t;goto out;}
L41a277:steps+=4;
r7=LD(u32,4,(16u+r4),4301431u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),4301437u);
if(zf)goto L41a286;
L41a282:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a28b;
L41a286:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4301451u,4301446u);r4=p;pc=t;goto out;}
L41a28b:steps+=3;
r6=LD(u32,4,(20u+r4),4301451u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a2b4;
L41a293:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a29c;
L41a297:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4301468u,4301463u);r4=p;pc=t;goto out;}
L41a29c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4301468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a2a6;
L41a2a1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4301478u,4301473u);r4=p;pc=t;goto out;}
L41a2a6:steps+=6;
r1=LD(u32,4,(16u+r6),4301478u);
r0=LD(u32,4,(0u+r1),4301481u);
r2=LD(u32,4,(8u+r5),4301483u);
r0=LD(u32,4,(124u+r0),4301486u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4301489u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4301492u,4301490u);r4=p;pc=t;goto out;}
L41a2b4:steps+=6;
{u32 x=LD(u32,4,r4,4301492u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4301493u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4301494u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4301497u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4301498u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41a2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301504u:goto L41a2c0;
case 4301543u:goto L41a2e7;
case 4301554u:goto L41a2f2;
case 4301558u:goto L41a2f6;
case 4301563u:goto L41a2fb;
case 4301575u:goto L41a307;
case 4301579u:goto L41a30b;
case 4301584u:goto L41a310;
case 4301589u:goto L41a315;
case 4301594u:goto L41a31a;
case 4301603u:goto L41a323;
case 4301712u:goto L41a390;
case 4301756u:goto L41a3bc;
default:goto out_flags;}
L41a2c0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4301504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4301513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4301515u);r4=p;}
r6=(368u+r1);
r3=(12u+r4);
r0=(16u+r4);
ST(u32,4,(12u+r4),2u,4301530u);
{u32 t=4322928u,p=r4-4;ST(u32,4,p,4301543u,4301538u);r4=p;pc=t;goto out;}
L41a2e7:steps+=4;
r7=LD(u32,4,(16u+r4),4301543u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),4301549u);
if(zf)goto L41a2f6;
L41a2f2:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a2fb;
L41a2f6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4301563u,4301558u);r4=p;pc=t;goto out;}
L41a2fb:steps+=3;
r6=LD(u32,4,(20u+r4),4301563u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a3bc;
L41a307:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a310;
L41a30b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4301584u,4301579u);r4=p;pc=t;goto out;}
L41a310:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4301584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a31a;
L41a315:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4301594u,4301589u);r4=p;pc=t;goto out;}
L41a31a:steps+=3;
{u32 x=LD(u8,1,(8u+r5),4301594u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r6),4301598u);
if(zf)goto L41a390;
L41a323:steps+=23;
r1=LD(u32,4,(240u+r0),4301603u);
r2=LD(u32,4,(244u+r0),4301609u);
ST(u32,4,(404u+r0),r1,4301615u);
r1=LD(u32,4,(248u+r0),4301621u);
ST(u32,4,(408u+r0),r2,4301627u);
r2=LD(u32,4,(252u+r0),4301633u);
ST(u32,4,(412u+r0),r1,4301639u);
r1=LD(u32,4,(192u+r0),4301645u);
ST(u32,4,(416u+r0),r2,4301651u);
r2=LD(u32,4,(196u+r0),4301657u);
ST(u32,4,(240u+r0),r1,4301663u);
r1=LD(u32,4,(200u+r0),4301669u);
ST(u32,4,(244u+r0),r2,4301675u);
r2=LD(u32,4,(204u+r0),4301681u);
ST(u32,4,(248u+r0),r1,4301687u);
ST(u8,1,(85u+r0),0u,4301693u);
ST(u32,4,(252u+r0),r2,4301697u);
{u32 x=LD(u32,4,r4,4301703u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4301704u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4301705u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4301708u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4301709u);r4+=8;goto out;}
L41a390:steps+=11;
r2=LD(u32,4,(404u+r0),4301712u);
r1=(404u+r0);
{u32 x=r0,y=(240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,4301729u);
r2=LD(u32,4,(4u+r1),4301731u);
ST(u8,1,(4294967141u+r0),1u,4301734u);
ST(u32,4,(4u+r0),r2,4301741u);
r2=LD(u32,4,(8u+r1),4301744u);
r1=LD(u32,4,(12u+r1),4301747u);
ST(u32,4,(8u+r0),r2,4301750u);
ST(u32,4,(12u+r0),r1,4301753u);
L41a3bc:steps+=6;
{u32 x=LD(u32,4,r4,4301756u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4301757u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4301758u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4301761u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4301762u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41a3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301776u:goto L41a3d0;
case 4301793u:goto L41a3e1;
case 4301804u:goto L41a3ec;
case 4301812u:goto L41a3f4;
case 4301842u:goto L41a412;
case 4301864u:goto L41a428;
case 4301878u:goto L41a436;
case 4301889u:goto L41a441;
case 4301896u:goto L41a448;
case 4302001u:goto L41a4b1;
default:goto out_flags;}
L41a3d0:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4301779u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301780u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4301781u);r4=p;}
r7=r0;
{u32 x=LD(u8,1,(231u+r7),4301784u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a3f4;
L41a3e1:steps+=2;
r1=LD(u32,4,(8546544u),4301793u);
{u32 t=4279184u,p=r4-4;ST(u32,4,p,4301804u,4301799u);r4=p;pc=t;goto out;}
L41a3ec:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a4b1;
L41a3f4:steps+=6;
r0=1u;
ST(u8,1,(225u+r7),((r0>>0)&255u),4301817u);
ST(u32,4,(16u+r4),r0,4301823u);
r0=(368u+r7);
r3=(16u+r4);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4301842u,4301837u);r4=p;pc=t;goto out;}
L41a412:steps+=4;
r6=LD(u32,4,(0u+r0),4301842u);
ST(u8,1,(301u+r6),1u,4301844u);
{u32 x=LD(u8,1,(238u+r7),4301851u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a4b1;
L41a428:steps+=5;
r0=LD(u32,4,(0u+r6),4301864u);
r2=LD(u32,4,(148u+r0),4301866u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4301872u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4301878u,4301876u);r4=p;pc=t;goto out;}
L41a436:steps+=2;
r1=LD(u32,4,(176u+r6),4301878u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4301889u,4301884u);r4=p;pc=t;goto out;}
L41a441:steps+=2;
r7=r0;
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4301896u,4301891u);r4=p;pc=t;goto out;}
L41a448:steps+=18;
r1=(0u+(r7<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(192u+r6),r1,4301905u);
ST(u32,4,(208u+r6),r1,4301911u);
ST(u32,4,(224u+r6),r1,4301917u);
ST(u32,4,(240u+r6),r1,4301923u);
ST(u32,4,(196u+r6),r2,4301929u);
ST(u32,4,(212u+r6),r2,4301935u);
ST(u32,4,(228u+r6),r2,4301941u);
ST(u32,4,(244u+r6),r2,4301947u);
ST(u32,4,(200u+r6),r7,4301953u);
ST(u32,4,(216u+r6),r7,4301959u);
ST(u32,4,(232u+r6),r7,4301965u);
ST(u32,4,(248u+r6),r7,4301971u);
ST(u32,4,(204u+r6),r0,4301977u);
ST(u32,4,(220u+r6),r0,4301983u);
ST(u32,4,(236u+r6),r0,4301989u);
ST(u32,4,(252u+r6),r0,4301995u);
L41a4b1:steps+=5;
{u32 x=LD(u32,4,r4,4302001u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4302002u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4302003u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4302007u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41a4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4302016u:goto L41a4c0;
case 4302035u:goto L41a4d3;
case 4302044u:goto L41a4dc;
case 4302077u:goto L41a4fd;
case 4302085u:goto L41a505;
case 4302089u:goto L41a509;
case 4302094u:goto L41a50e;
case 4302104u:goto L41a518;
case 4302124u:goto L41a52c;
case 4302128u:goto L41a530;
case 4302142u:goto L41a53e;
case 4302154u:goto L41a54a;
case 4302160u:goto L41a550;
case 4302178u:goto L41a562;
case 4302203u:goto L41a57b;
case 4302214u:goto L41a586;
case 4302224u:goto L41a590;
default:goto out_flags;}
L41a4c0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4302016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(156u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r3),4302028u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4302032u);r4=p;}
if(!cf)goto L41a4dc;
L41a4d3:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4302037u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4302040u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4302041u);r4+=8;goto out;}
L41a4dc:steps+=9;
r0=LD(u32,4,(364u+r6),4302044u);
r0=LD(u32,4,(2368u+r0),4302050u);
r1=LD(u32,4,(8u+r0),4302056u);
r7=(4u+r0);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4302062u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4302067u);r4=p;}
ST(u32,4,(28u+r4),r1,4302068u);
{u32 t=4964592u,p=r4-4;ST(u32,4,p,4302077u,4302072u);r4=p;pc=t;goto out;}
L41a4fd:steps+=3;
r0=LD(u32,4,(8u+r4),4302077u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a509;
L41a505:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a50e;
L41a509:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4302094u,4302089u);r4=p;pc=t;goto out;}
L41a50e:steps+=3;
r0=LD(u32,4,(20u+r4),4302094u);
{u32 x=LD(u32,4,(12u+r4),4302098u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4302035u;goto out_flags;}goto L41a4d3;}
L41a518:steps+=7;
r1=LD(u32,4,(20u+r3),4302104u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4302107u);r4=p;}
{u32 x=8043892u,p=r4-4;ST(u32,4,p,x,4302109u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4302114u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4302115u);r4=p;}
r1=r3;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4302124u,4302119u);r4=p;pc=t;goto out;}
L41a52c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a590;
L41a530:steps+=3;
r2=LD(u32,4,(364u+r6),4302128u);
{u32 x=LD(u8,1,(2415u+r2),4302134u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a590;
L41a53e:steps+=3;
r0=LD(u32,4,(220u+r6),4302142u);
{u32 x=LD(u8,1,(17u+r0),4302148u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a590;
L41a54a:steps+=2;
{u32 x=LD(u8,1,(8u+r5),4302154u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a590;
L41a550:steps+=6;
r0=LD(u32,4,(8540028u),4302160u);
r1=r2;
r2=LD(u32,4,(0u+r1),4302167u);
r2=LD(u32,4,(216u+r2),4302169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4302175u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4302178u,4302176u);r4=p;pc=t;goto out;}
L41a562:steps+=8;
r1=LD(u32,4,(8546544u),4302178u);
r0=LD(u32,4,(0u+r1),4302184u);
r0=LD(u32,4,(32u+r0),4302186u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4302189u);r4=p;}
{u32 x=8043904u,p=r4-4;ST(u32,4,p,x,4302191u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4302200u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4302203u,4302201u);r4=p;pc=t;goto out;}
L41a57b:steps+=2;
r0=LD(u32,4,(220u+r6),4302203u);
{u32 t=4285840u,p=r4-4;ST(u32,4,p,4302214u,4302209u);r4=p;pc=t;goto out;}
L41a586:steps+=2;
r1=LD(u32,4,(220u+r6),4302214u);
ST(u8,1,(17u+r1),1u,4302220u);
L41a590:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4302226u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4302229u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4302230u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41a5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4302240u:goto L41a5a0;
case 4302295u:goto L41a5d7;
case 4302304u:goto L41a5e0;
case 4302314u:goto L41a5ea;
case 4302317u:goto L41a5ed;
default:goto out_flags;}
L41a5a0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4302240u);r4=p;}
{u32 x=7797720u,p=r4-4;ST(u32,4,p,x,4302242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4302247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4302253u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4302254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302255u);r4=p;}
r0=LD(u32,4,(8474856u),4302256u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4302263u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4302268u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4302274u);r4=p;}
r3=(32u+r4);
r6=r1;
ST(u32,4,(24u+r4),0u,4302282u);
{u32 t=4302016u,p=r4-4;ST(u32,4,p,4302295u,4302290u);r4=p;pc=t;goto out;}
L41a5d7:steps+=3;
{u32 x=LD(u32,4,(52u+r4),4302295u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L41a5ed;
L41a5e0:steps+=3;
r0=LD(u32,4,(32u+r4),4302304u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4302308u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4302314u,4302309u);r4=p;pc=t;goto out;}
L41a5ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41a5ed:steps+=8;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(12u+r4),4302319u);
ST(u32,4,(0u+X->fs),r1,4302323u);
{u32 x=LD(u32,4,r4,4302330u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4302331u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4302332u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4302336u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41a610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4302352u:goto L41a610;
case 4302392u:goto L41a638;
case 4302401u:goto L41a641;
case 4302406u:goto L41a646;
case 4302410u:goto L41a64a;
case 4302419u:goto L41a653;
case 4302430u:goto L41a65e;
case 4302437u:goto L41a665;
case 4302473u:goto L41a689;
case 4302482u:goto L41a692;
case 4302507u:goto L41a6ab;
case 4302529u:goto L41a6c1;
case 4302536u:goto L41a6c8;
case 4302551u:goto L41a6d7;
case 4302568u:goto L41a6e8;
default:goto out_flags;}
L41a610:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4302352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302364u);r4=p;}
r6=r1;
r0=LD(u32,4,(276u+r6),4302367u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(272u+r6),4302373u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(388u+r6),4302380u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41a6c8;
L41a638:steps+=2;
{u32 x=LD(u8,1,(231u+r6),4302392u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a64a;
L41a641:steps+=1;
{u32 t=4277456u,p=r4-4;ST(u32,4,p,4302406u,4302401u);r4=p;pc=t;goto out;}
L41a646:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a6c8;
L41a64a:steps+=2;
{u32 x=LD(u8,1,(230u+r6),4302410u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a6c8;
L41a653:steps+=5;
r1=LD(u32,4,(16u+r6),4302419u);
r2=LD(u32,4,(0u+r1),4302422u);
r0=LD(u32,4,(32u+r2),4302424u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302427u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4302430u,4302428u);r4=p;pc=t;goto out;}
L41a65e:steps+=2;
r1=r6;
{u32 t=4300336u,p=r4-4;ST(u32,4,p,4302437u,4302432u);r4=p;pc=t;goto out;}
L41a665:steps+=6;
r1=LD(u32,4,(364u+r6),4302437u);
ST(u8,1,(230u+r6),1u,4302443u);
ST(u32,4,(248u+r6),1u,4302450u);
r2=LD(u8,1,(2414u+r1),4302460u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4302467u);r4=p;}
{u32 t=4828304u,p=r4-4;ST(u32,4,p,4302473u,4302468u);r4=p;pc=t;goto out;}
L41a689:steps+=2;
{u32 x=LD(u8,1,(231u+r6),4302473u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a6c1;
L41a692:steps+=8;
r1=LD(u32,4,(8546544u),4302482u);
r0=LD(u32,4,(0u+r1),4302488u);
r0=LD(u32,4,(32u+r0),4302490u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4302493u);r4=p;}
{u32 x=8043272u,p=r4-4;ST(u32,4,p,x,4302495u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4302504u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4302507u,4302505u);r4=p;pc=t;goto out;}
L41a6ab:steps+=6;
r1=LD(u32,4,(364u+r6),4302507u);
r2=LD(u32,4,(0u+r1),4302513u);
r0=LD(u32,4,(8538872u),4302515u);
r2=LD(u32,4,(216u+r2),4302520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4302526u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4302529u,4302527u);r4=p;pc=t;goto out;}
L41a6c1:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4302531u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4302534u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4302535u);r4+=4;goto out;}
L41a6c8:steps+=3;
r1=LD(u32,4,(364u+r6),4302536u);
{u32 x=LD(u8,1,(2414u+r1),4302542u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a6e8;
L41a6d7:steps+=5;
r0=LD(u32,4,(0u+r1),4302551u);
r2=LD(u32,4,(8540180u),4302553u);
r0=LD(u32,4,(216u+r0),4302559u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4302565u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4302568u,4302566u);r4=p;pc=t;goto out;}
L41a6e8:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4302570u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4302573u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4302574u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41a6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4302576u:goto L41a6f0;
case 4302601u:goto L41a709;
case 4302613u:goto L41a715;
case 4302629u:goto L41a725;
case 4302635u:goto L41a72b;
case 4302653u:goto L41a73d;
case 4302657u:goto L41a741;
case 4302674u:goto L41a752;
case 4302680u:goto L41a758;
case 4302701u:goto L41a76d;
case 4302735u:goto L41a78f;
case 4302762u:goto L41a7aa;
case 4302786u:goto L41a7c2;
case 4302790u:goto L41a7c6;
case 4302795u:goto L41a7cb;
case 4302805u:goto L41a7d5;
case 4302809u:goto L41a7d9;
case 4302814u:goto L41a7de;
case 4302819u:goto L41a7e3;
case 4302824u:goto L41a7e8;
case 4302830u:goto L41a7ee;
case 4302839u:goto L41a7f7;
case 4302848u:goto L41a800;
case 4302861u:goto L41a80d;
case 4302865u:goto L41a811;
case 4302870u:goto L41a816;
case 4302881u:goto L41a821;
case 4302886u:goto L41a826;
case 4302903u:goto L41a837;
case 4302930u:goto L41a852;
case 4302955u:goto L41a86b;
case 4302959u:goto L41a86f;
case 4302964u:goto L41a874;
case 4302974u:goto L41a87e;
case 4302978u:goto L41a882;
case 4302983u:goto L41a887;
case 4302988u:goto L41a88c;
case 4302993u:goto L41a891;
case 4303003u:goto L41a89b;
case 4303008u:goto L41a8a0;
case 4303013u:goto L41a8a5;
case 4303028u:goto L41a8b4;
case 4303037u:goto L41a8bd;
case 4303046u:goto L41a8c6;
case 4303066u:goto L41a8da;
case 4303072u:goto L41a8e0;
case 4303080u:goto L41a8e8;
case 4303108u:goto L41a904;
case 4303116u:goto L41a90c;
case 4303142u:goto L41a926;
case 4303169u:goto L41a941;
case 4303189u:goto L41a955;
case 4303193u:goto L41a959;
case 4303198u:goto L41a95e;
case 4303204u:goto L41a964;
case 4303208u:goto L41a968;
case 4303213u:goto L41a96d;
case 4303222u:goto L41a976;
case 4303227u:goto L41a97b;
case 4303237u:goto L41a985;
case 4303246u:goto L41a98e;
case 4303262u:goto L41a99e;
case 4303279u:goto L41a9af;
case 4303306u:goto L41a9ca;
case 4303339u:goto L41a9eb;
case 4303343u:goto L41a9ef;
case 4303348u:goto L41a9f4;
case 4303354u:goto L41a9fa;
case 4303358u:goto L41a9fe;
case 4303363u:goto L41aa03;
case 4303368u:goto L41aa08;
case 4303373u:goto L41aa0d;
case 4303379u:goto L41aa13;
case 4303388u:goto L41aa1c;
case 4303405u:goto L41aa2d;
case 4303423u:goto L41aa3f;
case 4303427u:goto L41aa43;
case 4303445u:goto L41aa55;
case 4303452u:goto L41aa5c;
case 4303477u:goto L41aa75;
case 4303511u:goto L41aa97;
case 4303517u:goto L41aa9d;
case 4303526u:goto L41aaa6;
default:goto out_flags;}
L41a6f0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4302576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4302585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302586u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(8u+r5),4302589u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4302592u);r4=p;}
r7=r1;
if(zf)goto L41a8c6;
L41a709:steps+=3;
r1=LD(u32,4,(364u+r7),4302601u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4302607u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4302613u,4302608u);r4=p;pc=t;goto out;}
L41a715:steps+=4;
r6=1u;
{u32 x=LD(u32,4,(252u+r7),4302618u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(252u+r7),z,4302618u);}
{u32 x=LD(u8,1,(12u+r5),4302624u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a72b;
L41a725:steps+=1;
{u32 x=LD(u32,4,(256u+r7),4302629u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(256u+r7),z,4302629u);}
L41a72b:steps+=5;
r1=LD(u32,4,(364u+r7),4302635u);
r0=LD(u32,4,(0u+r1),4302641u);
r2=LD(u32,4,(292u+r0),4302643u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4302649u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4302653u,4302651u);r4=p;pc=t;goto out;}
L41a73d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a758;
L41a741:steps+=5;
r1=LD(u32,4,(364u+r7),4302657u);
r0=LD(u32,4,(0u+r1),4302663u);
r2=LD(u32,4,(248u+r0),4302665u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302671u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4302674u,4302672u);r4=p;pc=t;goto out;}
L41a752:steps+=1;
{u32 x=LD(u32,4,(296u+r7),4302674u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(296u+r7),z,4302674u);}
L41a758:steps+=5;
ST(u32,4,(16u+r4),r6,4302680u);
r6=(368u+r7);
r3=(16u+r4);
r0=r6;
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4302701u,4302696u);r4=p;pc=t;goto out;}
L41a76d:steps+=7;
r0=LD(u32,4,(0u+r0),4302701u);
r0=LD(u32,4,(344u+r0),4302703u);
ST(u8,1,(356u+r0),0u,4302709u);
r3=(16u+r4);
r0=r6;
ST(u32,4,(16u+r4),1u,4302722u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4302735u,4302730u);r4=p;pc=t;goto out;}
L41a78f:steps+=6;
r1=LD(u32,4,(0u+r0),4302735u);
r3=(16u+r4);
r0=(24u+r4);
ST(u8,1,(85u+r1),0u,4302745u);
ST(u32,4,(16u+r4),2u,4302749u);
{u32 t=4322928u,p=r4-4;ST(u32,4,p,4302762u,4302757u);r4=p;pc=t;goto out;}
L41a7aa:steps+=6;
r3=LD(u32,4,(24u+r4),4302762u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(372u+r7),4302768u);
r0=(368u+r7);
ST(u32,4,(20u+r4),r2,4302780u);
if(zf)goto L41a7c6;
L41a7c2:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a7cb;
L41a7c6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4302795u,4302790u);r4=p;pc=t;goto out;}
L41a7cb:steps+=3;
r6=LD(u32,4,(28u+r4),4302795u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),4302799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a837;
L41a7d5:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a7de;
L41a7d9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4302814u,4302809u);r4=p;pc=t;goto out;}
L41a7de:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4302814u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a7e8;
L41a7e3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4302824u,4302819u);r4=p;pc=t;goto out;}
L41a7e8:steps+=2;
{u32 x=LD(u32,4,(16u+r6),4302824u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a837;
L41a7ee:steps+=2;
{u32 x=LD(u8,1,(234u+r7),4302830u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a811;
L41a7f7:steps+=2;
r6=(24u+r4);
{u32 t=4325040u,p=r4-4;ST(u32,4,p,4302848u,4302843u);r4=p;pc=t;goto out;}
L41a800:steps+=4;
r0=LD(u32,4,(4u+r0),4302848u);
{u32 x=LD(u8,1,(86u+r0),4302851u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(28u+r4),4302855u);
if(zf)goto L41a811;
L41a80d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41a816;
L41a811:steps+=1;
r0=1u;
L41a816:steps+=3;
ST(u8,1,(234u+r7),((r0>>0)&255u),4302870u);
{u32 x=r6,y=(LD(u32,4,(4u+r3),4302876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a826;
L41a821:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4302886u,4302881u);r4=p;pc=t;goto out;}
L41a826:steps+=6;
r6=LD(u32,4,(16u+r6),4302886u);
r2=LD(u32,4,(0u+r6),4302889u);
r0=LD(u32,4,(148u+r2),4302891u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4302897u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4302903u,4302901u);r4=p;pc=t;goto out;}
L41a837:steps+=5;
r3=(16u+r4);
r0=(24u+r4);
r6=(368u+r7);
ST(u32,4,(16u+r4),0u,4302917u);
{u32 t=4322928u,p=r4-4;ST(u32,4,p,4302930u,4302925u);r4=p;pc=t;goto out;}
L41a852:steps+=7;
r6=LD(u32,4,(0u+r0),4302930u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r0),4302934u);
r1=LD(u32,4,(372u+r7),4302937u);
r0=(368u+r7);
ST(u32,4,(28u+r4),r1,4302949u);
if(zf)goto L41a86f;
L41a86b:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a874;
L41a86f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4302964u,4302959u);r4=p;pc=t;goto out;}
L41a874:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r4),4302964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41aa9d;
L41a87e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a887;
L41a882:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4302983u,4302978u);r4=p;pc=t;goto out;}
L41a887:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4302983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a891;
L41a88c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4302993u,4302988u);r4=p;pc=t;goto out;}
L41a891:steps+=2;
{u32 x=LD(u32,4,(16u+r3),4302993u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41aa9d;
L41a89b:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4303003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a8a5;
L41a8a0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4303013u,4303008u);r4=p;pc=t;goto out;}
L41a8a5:steps+=5;
r1=LD(u32,4,(16u+r3),4303013u);
r2=LD(u32,4,(0u+r1),4303016u);
r0=LD(u32,4,(148u+r2),4303018u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4303024u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4303028u,4303026u);r4=p;pc=t;goto out;}
L41a8b4:steps+=4;
r0=LD(u32,4,(0u+r7),4303028u);
r2=LD(u32,4,(68u+r0),4303030u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4303037u,4303035u);r4=p;pc=t;goto out;}
L41a8bd:steps+=6;
{u32 x=LD(u32,4,r4,4303037u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4303038u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4303039u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4303042u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4303043u);r4+=12;goto out;}
L41a8c6:steps+=5;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(252u+r7),4303049u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(252u+r7),z,4303049u);}
{u32 x=LD(u8,1,(12u+r5),4303055u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(252u+r7),4303058u);
if(zf)goto L41a8e0;
L41a8da:steps+=1;
{u32 x=LD(u32,4,(256u+r7),4303066u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(256u+r7),z,4303066u);}
L41a8e0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41aa2d;
L41a8e8:steps+=7;
r0=LD(u32,4,(16u+r7),4303080u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(40u+r7),4303085u);
ST(u32,4,(260u+r7),r1,4303088u);
ST(u32,4,(252u+r7),r3,4303094u);
ST(u32,4,(292u+r7),r3,4303100u);
if(zf)goto L41a926;
L41a904:steps+=2;
{u32 x=LD(u8,1,(220u+r0),4303108u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a926;
L41a90c:steps+=8;
r1=LD(u32,4,(228u+r0),4303116u);
r2=LD(u32,4,(0u+r7),4303122u);
r0=LD(u32,4,(224u+r0),4303124u);
r2=LD(u32,4,(208u+r2),4303130u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4303136u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4303137u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4303142u,4303140u);r4=p;pc=t;goto out;}
L41a926:steps+=5;
r6=(368u+r7);
r3=(16u+r4);
r0=(24u+r4);
ST(u32,4,(16u+r4),2u,4303156u);
{u32 t=4322928u,p=r4-4;ST(u32,4,p,4303169u,4303164u);r4=p;pc=t;goto out;}
L41a941:steps+=5;
r6=LD(u32,4,(24u+r4),4303169u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(372u+r7),4303175u);
r0=(368u+r7);
if(zf)goto L41a959;
L41a955:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a95e;
L41a959:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4303198u,4303193u);r4=p;pc=t;goto out;}
L41a95e:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4303198u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a9af;
L41a964:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a96d;
L41a968:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4303213u,4303208u);r4=p;pc=t;goto out;}
L41a96d:steps+=3;
r0=LD(u32,4,(28u+r4),4303213u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4303217u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a97b;
L41a976:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4303227u,4303222u);r4=p;pc=t;goto out;}
L41a97b:steps+=3;
r1=LD(u32,4,(28u+r4),4303227u);
{u32 x=LD(u32,4,(16u+r1),4303231u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a9af;
L41a985:steps+=2;
{u32 x=LD(u8,1,(234u+r7),4303237u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a9af;
L41a98e:steps+=3;
r6=(24u+r4);
ST(u8,1,(234u+r7),0u,4303250u);
{u32 t=4325040u,p=r4-4;ST(u32,4,p,4303262u,4303257u);r4=p;pc=t;goto out;}
L41a99e:steps+=6;
r0=LD(u32,4,(4u+r0),4303262u);
r2=LD(u32,4,(0u+r0),4303265u);
r1=r0;
r0=LD(u32,4,(148u+r2),4303269u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4303275u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4303279u,4303277u);r4=p;pc=t;goto out;}
L41a9af:steps+=5;
r3=(16u+r4);
r0=(32u+r4);
r6=(368u+r7);
ST(u32,4,(16u+r4),0u,4303293u);
{u32 t=4322928u,p=r4-4;ST(u32,4,p,4303306u,4303301u);r4=p;pc=t;goto out;}
L41a9ca:steps+=9;
r6=LD(u32,4,(0u+r0),4303306u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r0),4303310u);
r1=LD(u32,4,(372u+r7),4303313u);
r0=(368u+r7);
ST(u32,4,(24u+r4),r6,4303325u);
ST(u32,4,(28u+r4),r3,4303329u);
ST(u32,4,(20u+r4),r1,4303333u);
if(zf)goto L41a9ef;
L41a9eb:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a9f4;
L41a9ef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4303348u,4303343u);r4=p;pc=t;goto out;}
L41a9f4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(20u+r4),4303348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41aa2d;
L41a9fa:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41aa03;
L41a9fe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4303363u,4303358u);r4=p;pc=t;goto out;}
L41aa03:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4303363u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41aa0d;
L41aa08:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4303373u,4303368u);r4=p;pc=t;goto out;}
L41aa0d:steps+=2;
{u32 x=LD(u32,4,(16u+r3),4303373u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41aa2d;
L41aa13:steps+=2;
r6=(24u+r4);
{u32 t=4325040u,p=r4-4;ST(u32,4,p,4303388u,4303383u);r4=p;pc=t;goto out;}
L41aa1c:steps+=6;
r0=LD(u32,4,(4u+r0),4303388u);
r2=LD(u32,4,(0u+r0),4303391u);
r1=r0;
r0=LD(u32,4,(148u+r2),4303395u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4303401u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4303405u,4303403u);r4=p;pc=t;goto out;}
L41aa2d:steps+=5;
r1=LD(u32,4,(364u+r7),4303405u);
r2=LD(u32,4,(0u+r1),4303411u);
r0=LD(u32,4,(292u+r2),4303413u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4303419u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4303423u,4303421u);r4=p;pc=t;goto out;}
L41aa3f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41aa5c;
L41aa43:steps+=5;
r1=LD(u32,4,(364u+r7),4303427u);
r2=LD(u32,4,(0u+r1),4303433u);
r0=LD(u32,4,(252u+r2),4303435u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4303441u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4303445u,4303443u);r4=p;pc=t;goto out;}
L41aa55:steps+=1;
{u32 x=LD(u32,4,(296u+r7),4303445u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(296u+r7),z,4303445u);}
L41aa5c:steps+=5;
r6=(368u+r7);
r3=(16u+r4);
r0=r6;
ST(u32,4,(16u+r4),1u,4303464u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4303477u,4303472u);r4=p;pc=t;goto out;}
L41aa75:steps+=8;
r0=LD(u32,4,(0u+r0),4303477u);
r1=LD(u32,4,(344u+r0),4303479u);
r0=1u;
ST(u8,1,(356u+r1),((r0>>0)&255u),4303490u);
ST(u32,4,(16u+r4),r0,4303496u);
r3=(16u+r4);
r0=r6;
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4303511u,4303506u);r4=p;pc=t;goto out;}
L41aa97:steps+=2;
r2=LD(u32,4,(0u+r0),4303511u);
ST(u8,1,(85u+r2),1u,4303513u);
L41aa9d:steps+=4;
r0=LD(u32,4,(0u+r7),4303517u);
r2=LD(u32,4,(68u+r0),4303519u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4303526u,4303524u);r4=p;pc=t;goto out;}
L41aaa6:steps+=6;
{u32 x=LD(u32,4,r4,4303526u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4303527u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4303528u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4303531u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4303532u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
