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
u32 a1_f58a3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5809136u:goto L58a3f0;
case 5809152u:goto L58a400;
case 5809156u:goto L58a404;
case 5809168u:goto L58a410;
case 5809172u:goto L58a414;
case 5809174u:goto L58a416;
case 5809187u:goto L58a423;
case 5809191u:goto L58a427;
case 5809196u:goto L58a42c;
case 5809200u:goto L58a430;
case 5809206u:goto L58a436;
case 5809209u:goto L58a439;
default:goto out_flags;}
L58a3f0:steps+=7;
r0=LD(u32,4,(4u+r0),5809136u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5809139u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5809140u);r4=p;}
r6=LD(u32,4,(4u+r0),5809141u);
{u32 x=LD(u8,1,(73u+r6),5809144u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L58a439;
L58a400:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5809152u);r4=p;}
r3=(4u+r7);
L58a404:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5809156u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5809160u);
r1=(12u+r6);
if(cf)goto L58a414;
L58a410:steps+=2;
r0=LD(u32,4,(0u+r3),5809168u);
goto L58a416;
L58a414:steps+=1;
r0=r3;
L58a416:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809174u);r4=p;}
r2=LD(u32,4,(20u+r1),5809175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809178u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809179u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5809180u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5809187u,5809182u);r4=p;pc=t;goto out;}
L58a423:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58a42c;
L58a427:steps+=2;
r6=LD(u32,4,(8u+r6),5809191u);
goto L58a430;
L58a42c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),5809198u);
L58a430:steps+=2;
{u32 x=LD(u8,1,(73u+r6),5809200u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5809156u;goto out_flags;}goto L58a404;}
L58a436:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,5809208u);r4+=4;r3=x;}
L58a439:steps+=3;
{u32 x=LD(u32,4,r4,5809209u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5809210u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5809211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5809216u:goto L58a440;
case 5809232u:goto L58a450;
case 5809235u:goto L58a453;
case 5809253u:goto L58a465;
case 5809264u:goto L58a470;
case 5809271u:goto L58a477;
case 5809281u:goto L58a481;
default:goto out_flags;}
L58a440:steps+=6;
r0=LD(u32,4,(8u+r1),5809216u);
r2=LD(u32,4,(0u+r0),5809219u);
ST(u32,4,(8u+r1),r2,5809221u);
r2=LD(u32,4,(0u+r0),5809224u);
{u32 x=LD(u8,1,(73u+r2),5809226u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a453;
L58a450:steps+=1;
ST(u32,4,(4u+r2),r1,5809232u);
L58a453:steps+=6;
r2=LD(u32,4,(4u+r1),5809235u);
ST(u32,4,(4u+r0),r2,5809238u);
r2=LD(u32,4,(4u+r4),5809241u);
r2=LD(u32,4,(4u+r2),5809245u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5809248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a470;
L58a465:steps+=4;
ST(u32,4,(4u+r2),r0,5809253u);
ST(u32,4,(0u+r0),r1,5809256u);
ST(u32,4,(4u+r1),r0,5809258u);
{pc=LD(u32,4,r4,5809261u);r4+=8;goto out;}
L58a470:steps+=3;
r2=LD(u32,4,(4u+r1),5809264u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5809267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a481;
L58a477:steps+=4;
ST(u32,4,(0u+r2),r0,5809271u);
ST(u32,4,(0u+r0),r1,5809273u);
ST(u32,4,(4u+r1),r0,5809275u);
{pc=LD(u32,4,r4,5809278u);r4+=8;goto out;}
L58a481:steps+=4;
ST(u32,4,(8u+r2),r0,5809281u);
ST(u32,4,(0u+r0),r1,5809284u);
ST(u32,4,(4u+r1),r0,5809286u);
{pc=LD(u32,4,r4,5809289u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5809296u:goto L58a490;
default:goto out_flags;}
L58a490:steps+=3;
r0=LD(u32,4,(4u+r0),5809296u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5809302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5809312u:goto L58a4a0;
case 5809328u:goto L58a4b0;
case 5809331u:goto L58a4b3;
case 5809349u:goto L58a4c5;
case 5809361u:goto L58a4d1;
case 5809369u:goto L58a4d9;
case 5809381u:goto L58a4e5;
default:goto out_flags;}
L58a4a0:steps+=6;
r0=LD(u32,4,(0u+r1),5809312u);
r2=LD(u32,4,(8u+r0),5809314u);
ST(u32,4,(0u+r1),r2,5809317u);
r2=LD(u32,4,(8u+r0),5809319u);
{u32 x=LD(u8,1,(73u+r2),5809322u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a4b3;
L58a4b0:steps+=1;
ST(u32,4,(4u+r2),r1,5809328u);
L58a4b3:steps+=6;
r2=LD(u32,4,(4u+r1),5809331u);
ST(u32,4,(4u+r0),r2,5809334u);
r2=LD(u32,4,(4u+r4),5809337u);
r2=LD(u32,4,(4u+r2),5809341u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5809344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a4d1;
L58a4c5:steps+=4;
ST(u32,4,(4u+r2),r0,5809349u);
ST(u32,4,(8u+r0),r1,5809352u);
ST(u32,4,(4u+r1),r0,5809355u);
{pc=LD(u32,4,r4,5809358u);r4+=8;goto out;}
L58a4d1:steps+=3;
r2=LD(u32,4,(4u+r1),5809361u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5809364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a4e5;
L58a4d9:steps+=4;
ST(u32,4,(8u+r2),r0,5809369u);
ST(u32,4,(8u+r0),r1,5809372u);
ST(u32,4,(4u+r1),r0,5809375u);
{pc=LD(u32,4,r4,5809378u);r4+=8;goto out;}
L58a4e5:steps+=4;
ST(u32,4,(0u+r2),r0,5809381u);
ST(u32,4,(8u+r0),r1,5809383u);
ST(u32,4,(4u+r1),r0,5809386u);
{pc=LD(u32,4,r4,5809389u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5809392u:goto L58a4f0;
case 5809445u:goto L58a525;
case 5809469u:goto L58a53d;
case 5809499u:goto L58a55b;
case 5809505u:goto L58a561;
case 5809527u:goto L58a577;
case 5809536u:goto L58a580;
case 5809548u:goto L58a58c;
case 5809634u:goto L58a5e2;
case 5809658u:goto L58a5fa;
case 5809668u:goto L58a604;
case 5809673u:goto L58a609;
default:goto out_flags;}
L58a4f0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5809392u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5809395u);r4=p;}
{u32 x=7843009u,p=r4-4;ST(u32,4,p,x,5809397u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5809402u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809408u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5809412u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5809413u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5809414u);r4=p;}
r0=LD(u32,4,(8474856u),5809415u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809422u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5809426u);
ST(u32,4,(4294967280u+r5),r4,5809432u);
r1=1u;
{u32 t=5847184u,p=r4-4;ST(u32,4,p,5809445u,5809440u);r4=p;pc=t;goto out;}
L58a525:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5809449u);
ST(u32,4,(4294967276u+r5),r6,5809452u);
ST(u32,4,(4294967272u+r5),r6,5809455u);
ST(u32,4,(4294967268u+r5),r6,5809458u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5809463u);
if(zf)goto L58a561;
L58a53d:steps+=11;
r0=LD(u32,4,(8u+r5),5809469u);
r1=LD(u32,4,(12u+r5),5809472u);
r2=LD(u32,4,(16u+r5),5809475u);
ST(u32,4,(0u+r6),r0,5809478u);
r0=LD(u32,4,(20u+r5),5809480u);
ST(u32,4,(4u+r6),r1,5809483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809486u);r4=p;}
r1=(12u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5809490u);r4=p;}
ST(u32,4,(8u+r6),r2,5809491u);
{u32 t=5832960u,p=r4-4;ST(u32,4,p,5809499u,5809494u);r4=p;pc=t;goto out;}
L58a55b:steps+=2;
ST(u8,1,(72u+r6),((r3>>0)&255u),5809499u);
ST(u8,1,(73u+r6),((r3>>0)&255u),5809502u);
L58a561:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5809507u);
ST(u32,4,(0u+X->fs),r1,5809510u);
{u32 x=LD(u32,4,r4,5809517u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5809518u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5809519u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5809520u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5809523u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5809524u);r4+=20;goto out;}
L58a577:steps+=3;
r2=LD(u32,4,(4294967276u+r5),5809527u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809530u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5809536u,5809531u);r4=p;pc=t;goto out;}
L58a580:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5809541u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5809542u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5809548u,5809543u);r4=p;pc=t;goto out;}
L58a58c:steps+=1;
X->fpc=5809548u;X->fault=2;goto fault;
L58a5e2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5809636u);
{pc=LD(u32,4,r4,5809638u);r4+=4;goto out;}
L58a5fa:steps+=4;
r0=LD(u32,4,(0u+r6),5809658u);
r1=LD(u32,4,(4u+r6),5809660u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5809663u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a609;
L58a604:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5809673u,5809668u);r4=p;pc=t;goto out;}
L58a609:steps+=3;
r0=LD(u32,4,(4u+r6),5809673u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5809679u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5809696u:goto L58a620;
case 5809701u:goto L58a625;
case 5809706u:goto L58a62a;
case 5809715u:goto L58a633;
case 5809720u:goto L58a638;
case 5809729u:goto L58a641;
case 5809737u:goto L58a649;
case 5809744u:goto L58a650;
case 5809754u:goto L58a65a;
case 5809758u:goto L58a65e;
case 5809767u:goto L58a667;
case 5809775u:goto L58a66f;
case 5809789u:goto L58a67d;
default:goto out_flags;}
L58a620:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5809696u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a62a;
L58a625:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5809706u,5809701u);r4=p;pc=t;goto out;}
L58a62a:steps+=3;
r0=LD(u32,4,(4u+r6),5809706u);
{u32 x=LD(u8,1,(73u+r0),5809709u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58a638;
L58a633:steps+=1;
{pc=7556434u;goto out_flags;}
L58a638:steps+=3;
r1=LD(u32,4,(8u+r0),5809720u);
{u32 x=LD(u8,1,(73u+r1),5809723u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a65e;
L58a641:steps+=3;
r0=LD(u32,4,(0u+r1),5809729u);
{u32 x=LD(u8,1,(73u+r0),5809731u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a65a;
L58a649:steps+=1;
r4=(0u+r4);
L58a650:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5809746u);
{u32 x=LD(u8,1,(73u+r0),5809748u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5809744u;goto out_flags;}goto L58a650;}
L58a65a:steps+=2;
ST(u32,4,(4u+r6),r1,5809754u);
{pc=LD(u32,4,r4,5809757u);r4+=4;goto out;}
L58a65e:steps+=3;
r0=LD(u32,4,(4u+r0),5809758u);
{u32 x=LD(u8,1,(73u+r0),5809761u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a67d;
L58a667:steps+=3;
r1=LD(u32,4,(4u+r6),5809767u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5809770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a67d;
L58a66f:steps+=5;
ST(u32,4,(4u+r6),r0,5809775u);
r2=r0;
r0=LD(u32,4,(4u+r2),5809780u);
{u32 x=LD(u8,1,(73u+r0),5809783u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5809767u;goto out_flags;}goto L58a667;}
L58a67d:steps+=2;
ST(u32,4,(4u+r6),r0,5809789u);
{pc=LD(u32,4,r4,5809792u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5809808u:goto L58a690;
default:goto out_flags;}
L58a690:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5809811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5809824u:goto L58a6a0;
default:goto out_flags;}
L58a6a0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5809827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5809840u:goto L58a6b0;
default:goto out_flags;}
L58a6b0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5809843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5809856u:goto L58a6c0;
default:goto out_flags;}
L58a6c0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,5809861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5809872u:goto L58a6d0;
case 5809891u:goto L58a6e3;
case 5809895u:goto L58a6e7;
case 5809900u:goto L58a6ec;
case 5809908u:goto L58a6f4;
case 5809919u:goto L58a6ff;
case 5809923u:goto L58a703;
case 5809928u:goto L58a708;
case 5809934u:goto L58a70e;
case 5809948u:goto L58a71c;
case 5810000u:goto L58a750;
case 5810004u:goto L58a754;
case 5810010u:goto L58a75a;
case 5810015u:goto L58a75f;
case 5810021u:goto L58a765;
case 5810030u:goto L58a76e;
case 5810043u:goto L58a77b;
case 5810053u:goto L58a785;
default:goto out_flags;}
L58a6d0:steps+=9;
r0=LD(u32,4,(4u+r7),5809872u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5809878u);r4=p;}
r3=LD(u32,4,(24u+r4),5809879u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5809885u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5809886u);r4=p;}
r6=LD(u32,4,(0u+r0),5809887u);
if(zf)goto L58a6e7;
L58a6e3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58a6ec;
L58a6e7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5809900u,5809895u);r4=p;pc=t;goto out;}
L58a6ec:steps+=3;
r5=LD(u32,4,(36u+r4),5809900u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a750;
L58a6f4:steps+=4;
r0=LD(u32,4,(40u+r4),5809908u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5809914u);
if(zf)goto L58a703;
L58a6ff:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58a708;
L58a703:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5809928u,5809923u);r4=p;pc=t;goto out;}
L58a708:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5809928u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a750;
L58a70e:steps+=5;
r1=LD(u32,4,(4u+r7),5809934u);
r2=LD(u32,4,(4u+r1),5809937u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809940u);r4=p;}
r1=r7;
{u32 t=5789888u,p=r4-4;ST(u32,4,p,5809948u,5809943u);r4=p;pc=t;goto out;}
L58a71c:steps+=17;
r0=LD(u32,4,(4u+r7),5809948u);
ST(u32,4,(4u+r0),r0,5809951u);
r0=LD(u32,4,(4u+r7),5809954u);
ST(u32,4,(8u+r7),0u,5809957u);
ST(u32,4,(0u+r0),r0,5809964u);
r0=LD(u32,4,(4u+r7),5809966u);
ST(u32,4,(8u+r0),r0,5809969u);
r0=LD(u32,4,(4u+r7),5809972u);
r1=LD(u32,4,(0u+r0),5809975u);
r0=LD(u32,4,(28u+r4),5809977u);
ST(u32,4,(4u+r0),r1,5809981u);
ST(u32,4,(0u+r0),r7,5809984u);
{u32 x=LD(u32,4,r4,5809986u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5809987u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5809988u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5809992u);r4+=24;goto out;}
L58a750:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58a75a;
L58a754:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5810004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58a75f;
L58a75a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5810015u,5810010u);r4=p;pc=t;goto out;}
L58a75f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5810015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58a785;
L58a765:steps+=2;
r6=(32u+r4);
{u32 t=5812864u,p=r4-4;ST(u32,4,p,5810030u,5810025u);r4=p;pc=t;goto out;}
L58a76e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5810030u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5810031u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5810036u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5810037u);r4=p;}
{u32 t=5825440u,p=r4-4;ST(u32,4,p,5810043u,5810038u);r4=p;pc=t;goto out;}
L58a77b:steps+=3;
r5=LD(u32,4,(36u+r4),5810043u);
r3=LD(u32,4,(32u+r4),5810047u);
{if(steps>=X->end){pc=5810000u;goto out_flags;}goto L58a750;}
L58a785:steps+=8;
r0=LD(u32,4,(28u+r4),5810053u);
{u32 x=LD(u32,4,r4,5810057u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5810058u);
{u32 x=LD(u32,4,r4,5810061u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5810062u);
{u32 x=LD(u32,4,r4,5810064u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5810068u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5810128u:goto L58a7d0;
case 5810144u:goto L58a7e0;
case 5810148u:goto L58a7e4;
case 5810160u:goto L58a7f0;
case 5810164u:goto L58a7f4;
case 5810166u:goto L58a7f6;
case 5810179u:goto L58a803;
case 5810183u:goto L58a807;
case 5810188u:goto L58a80c;
case 5810192u:goto L58a810;
case 5810198u:goto L58a816;
case 5810201u:goto L58a819;
default:goto out_flags;}
L58a7d0:steps+=7;
r0=LD(u32,4,(4u+r0),5810128u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5810131u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5810132u);r4=p;}
r6=LD(u32,4,(4u+r0),5810133u);
{u32 x=LD(u8,1,(45u+r6),5810136u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L58a819;
L58a7e0:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5810144u);r4=p;}
r3=(4u+r7);
L58a7e4:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5810148u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5810152u);
r1=(12u+r6);
if(cf)goto L58a7f4;
L58a7f0:steps+=2;
r0=LD(u32,4,(0u+r3),5810160u);
goto L58a7f6;
L58a7f4:steps+=1;
r0=r3;
L58a7f6:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5810166u);r4=p;}
r2=LD(u32,4,(20u+r1),5810167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5810170u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5810171u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5810172u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5810179u,5810174u);r4=p;pc=t;goto out;}
L58a803:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58a80c;
L58a807:steps+=2;
r6=LD(u32,4,(8u+r6),5810183u);
goto L58a810;
L58a80c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),5810190u);
L58a810:steps+=2;
{u32 x=LD(u8,1,(45u+r6),5810192u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5810148u;goto out_flags;}goto L58a7e4;}
L58a816:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,5810200u);r4+=4;r3=x;}
L58a819:steps+=3;
{u32 x=LD(u32,4,r4,5810201u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5810202u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5810203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5810208u:goto L58a820;
case 5810224u:goto L58a830;
case 5810227u:goto L58a833;
case 5810245u:goto L58a845;
case 5810256u:goto L58a850;
case 5810263u:goto L58a857;
case 5810273u:goto L58a861;
default:goto out_flags;}
L58a820:steps+=6;
r0=LD(u32,4,(8u+r1),5810208u);
r2=LD(u32,4,(0u+r0),5810211u);
ST(u32,4,(8u+r1),r2,5810213u);
r2=LD(u32,4,(0u+r0),5810216u);
{u32 x=LD(u8,1,(45u+r2),5810218u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a833;
L58a830:steps+=1;
ST(u32,4,(4u+r2),r1,5810224u);
L58a833:steps+=6;
r2=LD(u32,4,(4u+r1),5810227u);
ST(u32,4,(4u+r0),r2,5810230u);
r2=LD(u32,4,(4u+r4),5810233u);
r2=LD(u32,4,(4u+r2),5810237u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5810240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a850;
L58a845:steps+=4;
ST(u32,4,(4u+r2),r0,5810245u);
ST(u32,4,(0u+r0),r1,5810248u);
ST(u32,4,(4u+r1),r0,5810250u);
{pc=LD(u32,4,r4,5810253u);r4+=8;goto out;}
L58a850:steps+=3;
r2=LD(u32,4,(4u+r1),5810256u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5810259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a861;
L58a857:steps+=4;
ST(u32,4,(0u+r2),r0,5810263u);
ST(u32,4,(0u+r0),r1,5810265u);
ST(u32,4,(4u+r1),r0,5810267u);
{pc=LD(u32,4,r4,5810270u);r4+=8;goto out;}
L58a861:steps+=4;
ST(u32,4,(8u+r2),r0,5810273u);
ST(u32,4,(0u+r0),r1,5810276u);
ST(u32,4,(4u+r1),r0,5810278u);
{pc=LD(u32,4,r4,5810281u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5810288u:goto L58a870;
case 5810304u:goto L58a880;
case 5810307u:goto L58a883;
case 5810325u:goto L58a895;
case 5810337u:goto L58a8a1;
case 5810345u:goto L58a8a9;
case 5810357u:goto L58a8b5;
default:goto out_flags;}
L58a870:steps+=6;
r0=LD(u32,4,(0u+r1),5810288u);
r2=LD(u32,4,(8u+r0),5810290u);
ST(u32,4,(0u+r1),r2,5810293u);
r2=LD(u32,4,(8u+r0),5810295u);
{u32 x=LD(u8,1,(45u+r2),5810298u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a883;
L58a880:steps+=1;
ST(u32,4,(4u+r2),r1,5810304u);
L58a883:steps+=6;
r2=LD(u32,4,(4u+r1),5810307u);
ST(u32,4,(4u+r0),r2,5810310u);
r2=LD(u32,4,(4u+r4),5810313u);
r2=LD(u32,4,(4u+r2),5810317u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5810320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a8a1;
L58a895:steps+=4;
ST(u32,4,(4u+r2),r0,5810325u);
ST(u32,4,(8u+r0),r1,5810328u);
ST(u32,4,(4u+r1),r0,5810331u);
{pc=LD(u32,4,r4,5810334u);r4+=8;goto out;}
L58a8a1:steps+=3;
r2=LD(u32,4,(4u+r1),5810337u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5810340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a8b5;
L58a8a9:steps+=4;
ST(u32,4,(8u+r2),r0,5810345u);
ST(u32,4,(8u+r0),r1,5810348u);
ST(u32,4,(4u+r1),r0,5810351u);
{pc=LD(u32,4,r4,5810354u);r4+=8;goto out;}
L58a8b5:steps+=4;
ST(u32,4,(0u+r2),r0,5810357u);
ST(u32,4,(8u+r0),r1,5810359u);
ST(u32,4,(4u+r1),r0,5810362u);
{pc=LD(u32,4,r4,5810365u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5810368u:goto L58a8c0;
case 5810421u:goto L58a8f5;
case 5810445u:goto L58a90d;
case 5810492u:goto L58a93c;
case 5810507u:goto L58a94b;
case 5810529u:goto L58a961;
case 5810538u:goto L58a96a;
case 5810550u:goto L58a976;
case 5810626u:goto L58a9c2;
default:goto out_flags;}
L58a8c0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5810368u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5810371u);r4=p;}
{u32 x=7794161u,p=r4-4;ST(u32,4,p,x,5810373u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5810378u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5810384u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5810388u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5810389u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5810390u);r4=p;}
r0=LD(u32,4,(8474856u),5810391u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5810398u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5810402u);
ST(u32,4,(4294967280u+r5),r4,5810408u);
r1=1u;
{u32 t=5847280u,p=r4-4;ST(u32,4,p,5810421u,5810416u);r4=p;pc=t;goto out;}
L58a8f5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5810425u);
ST(u32,4,(4294967276u+r5),r6,5810428u);
ST(u32,4,(4294967272u+r5),r6,5810431u);
ST(u32,4,(4294967268u+r5),r6,5810434u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5810439u);
if(zf)goto L58a94b;
L58a90d:steps+=16;
r0=LD(u32,4,(8u+r5),5810445u);
r1=LD(u32,4,(12u+r5),5810448u);
r2=LD(u32,4,(16u+r5),5810451u);
ST(u32,4,(0u+r6),r0,5810454u);
r0=LD(u32,4,(20u+r5),5810456u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5810459u);r4=p;}
ST(u32,4,(4u+r6),r1,5810461u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,5810467u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5810470u);r4=p;}
ST(u32,4,(24u+r7),15u,5810471u);
ST(u32,4,(20u+r7),r3,5810478u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5810481u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5810484u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5810492u,5810487u);r4=p;pc=t;goto out;}
L58a93c:steps+=5;
r1=LD(u32,4,(20u+r5),5810492u);
r2=LD(u32,4,(28u+r1),5810495u);
ST(u32,4,(28u+r7),r2,5810498u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5810501u);
ST(u8,1,(45u+r6),((r3>>0)&255u),5810504u);
L58a94b:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5810509u);
ST(u32,4,(0u+X->fs),r1,5810512u);
{u32 x=LD(u32,4,r4,5810519u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5810520u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5810521u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5810522u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5810525u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5810526u);r4+=20;goto out;}
L58a961:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5810529u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5810532u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5810538u,5810533u);r4=p;pc=t;goto out;}
L58a96a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5810543u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5810544u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5810550u,5810545u);r4=p;pc=t;goto out;}
L58a976:steps+=1;
X->fpc=5810550u;X->fault=2;goto fault;
L58a9c2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5810628u);
ST(u32,4,(32u+r6),r0,5810635u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5810638u);
{pc=LD(u32,4,r4,5810641u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5810672u:goto L58a9f0;
default:goto out_flags;}
L58a9f0:steps+=2;
{u32 x=r0,y=(53u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5810675u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58aa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5810704u:goto L58aa10;
default:goto out_flags;}
L58aa10:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5810707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58aa20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5810720u:goto L58aa20;
default:goto out_flags;}
L58aa20:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5810723u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58aa30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5810736u:goto L58aa30;
default:goto out_flags;}
L58aa30:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5810739u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58aa40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5810752u:goto L58aa40;
default:goto out_flags;}
L58aa40:steps+=5;
r2=LD(u32,4,(4u+r1),5810752u);
r2=LD(u32,4,(0u+r2),5810755u);
ST(u32,4,(4u+r0),r2,5810757u);
ST(u32,4,(0u+r0),r1,5810760u);
{pc=LD(u32,4,r4,5810762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58aa50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5810768u:goto L58aa50;
default:goto out_flags;}
L58aa50:steps+=2;
r0=LD(u32,4,(8u+r0),5810768u);
{pc=LD(u32,4,r4,5810771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58aa60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5810784u:goto L58aa60;
case 5810814u:goto L58aa7e;
case 5810816u:goto L58aa80;
case 5810832u:goto L58aa90;
case 5810837u:goto L58aa95;
case 5810840u:goto L58aa98;
case 5810845u:goto L58aa9d;
case 5810852u:goto L58aaa4;
case 5810855u:goto L58aaa7;
case 5810862u:goto L58aaae;
case 5810878u:goto L58aabe;
case 5810882u:goto L58aac2;
case 5810885u:goto L58aac5;
case 5810891u:goto L58aacb;
case 5810905u:goto L58aad9;
case 5810912u:goto L58aae0;
case 5810919u:goto L58aae7;
case 5810933u:goto L58aaf5;
case 5810959u:goto L58ab0f;
case 5810968u:goto L58ab18;
case 5810972u:goto L58ab1c;
case 5810984u:goto L58ab28;
case 5810988u:goto L58ab2c;
case 5811000u:goto L58ab38;
default:goto out_flags;}
L58aa60:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r3),5810787u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5810790u);r4=p;}
r5=LD(u32,4,(24u+r4),5810791u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5810795u);r4=p;}
r6=LD(u32,4,(4u+r0),5810796u);
{u32 x=LD(u8,1,(53u+r6),5810799u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5810803u);r4=p;}
r7=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r0>>0)&255u),5810808u);
if(!zf)goto L58aacb;
L58aa7e:steps+=1;
r7=r7;
L58aa80:steps+=5;
r0=LD(u32,4,(36u+r4),5810816u);
r2=16u;
{u32 x=LD(u32,4,(36u+r6),5810825u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(cf)goto L58aa95;
L58aa90:steps+=2;
r1=LD(u32,4,(16u+r6),5810832u);
goto L58aa98;
L58aa95:steps+=1;
r1=(16u+r6);
L58aa98:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5810840u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58aaa4;
L58aa9d:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5810848u);
goto L58aaa7;
L58aaa4:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L58aaa7:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5810855u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5810856u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5810862u,5810857u);r4=p;pc=t;goto out;}
L58aaae:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r0>>0)&255u),5810872u);
if(zf)goto L58aac2;
L58aabe:steps+=2;
r6=LD(u32,4,(0u+r6),5810878u);
goto L58aac5;
L58aac2:steps+=1;
r6=LD(u32,4,(8u+r6),5810882u);
L58aac5:steps+=2;
{u32 x=LD(u8,1,(53u+r6),5810885u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5810816u;goto out_flags;}goto L58aa80;}
L58aacb:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
ST(u32,4,(20u+r4),r6,5810895u);
ST(u32,4,(16u+r4),r3,5810899u);
if(zf)goto L58ab1c;
L58aad9:steps+=3;
r0=LD(u32,4,(4u+r3),5810905u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5810908u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ab0f;
L58aae0:steps+=3;
r1=LD(u32,4,(36u+r4),5810912u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5810916u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5810917u);r4=p;}
L58aae7:steps+=5;
r2=(24u+r4);
r1=r7;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5810925u);r4=p;}
r7=r3;
{u32 t=5811296u,p=r4-4;ST(u32,4,p,5810933u,5810928u);r4=p;pc=t;goto out;}
L58aaf5:steps+=11;
r1=LD(u32,4,(0u+r0),5810933u);
r2=LD(u32,4,(4u+r0),5810935u);
ST(u32,4,(0u+r5),r1,5810938u);
ST(u32,4,(4u+r5),r2,5810941u);
ST(u8,1,(8u+r5),1u,5810944u);
r0=r5;
{u32 x=LD(u32,4,r4,5810950u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5810951u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5810952u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5810956u);r4+=12;goto out;}
L58ab0f:steps+=2;
r6=(16u+r4);
{u32 t=5835152u,p=r4-4;ST(u32,4,p,5810968u,5810963u);r4=p;pc=t;goto out;}
L58ab18:steps+=1;
r6=LD(u32,4,(20u+r4),5810968u);
L58ab1c:steps+=3;
r0=LD(u32,4,(36u+r4),5810972u);
r1=(12u+r6);
{u32 t=5627120u,p=r4-4;ST(u32,4,p,5810984u,5810979u);r4=p;pc=t;goto out;}
L58ab28:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ab38;
L58ab2c:steps+=5;
r0=LD(u32,4,(36u+r4),5810988u);
r1=LD(u32,4,(32u+r4),5810992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5810996u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5810997u);r4=p;}
{if(steps>=X->end){pc=5810919u;goto out_flags;}goto L58aae7;}
L58ab38:steps+=10;
r0=LD(u32,4,(16u+r4),5811000u);
{u32 x=LD(u32,4,r4,5811004u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5811005u);
ST(u32,4,(0u+r5),r0,5811008u);
{u32 x=LD(u32,4,r4,5811011u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5811012u);
r0=r5;
{u32 x=LD(u32,4,r4,5811018u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5811022u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ab60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5811040u:goto L58ab60;
case 5811059u:goto L58ab73;
case 5811063u:goto L58ab77;
case 5811068u:goto L58ab7c;
case 5811076u:goto L58ab84;
case 5811087u:goto L58ab8f;
case 5811091u:goto L58ab93;
case 5811096u:goto L58ab98;
case 5811102u:goto L58ab9e;
case 5811116u:goto L58abac;
case 5811168u:goto L58abe0;
case 5811172u:goto L58abe4;
case 5811178u:goto L58abea;
case 5811183u:goto L58abef;
case 5811189u:goto L58abf5;
case 5811198u:goto L58abfe;
case 5811211u:goto L58ac0b;
case 5811221u:goto L58ac15;
default:goto out_flags;}
L58ab60:steps+=9;
r0=LD(u32,4,(4u+r7),5811040u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5811046u);r4=p;}
r3=LD(u32,4,(24u+r4),5811047u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5811053u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5811054u);r4=p;}
r6=LD(u32,4,(0u+r0),5811055u);
if(zf)goto L58ab77;
L58ab73:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ab7c;
L58ab77:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5811068u,5811063u);r4=p;pc=t;goto out;}
L58ab7c:steps+=3;
r5=LD(u32,4,(36u+r4),5811068u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58abe0;
L58ab84:steps+=4;
r0=LD(u32,4,(40u+r4),5811076u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5811082u);
if(zf)goto L58ab93;
L58ab8f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ab98;
L58ab93:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5811096u,5811091u);r4=p;pc=t;goto out;}
L58ab98:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5811096u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58abe0;
L58ab9e:steps+=5;
r1=LD(u32,4,(4u+r7),5811102u);
r2=LD(u32,4,(4u+r1),5811105u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5811108u);r4=p;}
r1=r7;
{u32 t=5834672u,p=r4-4;ST(u32,4,p,5811116u,5811111u);r4=p;pc=t;goto out;}
L58abac:steps+=17;
r0=LD(u32,4,(4u+r7),5811116u);
ST(u32,4,(4u+r0),r0,5811119u);
r0=LD(u32,4,(4u+r7),5811122u);
ST(u32,4,(8u+r7),0u,5811125u);
ST(u32,4,(0u+r0),r0,5811132u);
r0=LD(u32,4,(4u+r7),5811134u);
ST(u32,4,(8u+r0),r0,5811137u);
r0=LD(u32,4,(4u+r7),5811140u);
r1=LD(u32,4,(0u+r0),5811143u);
r0=LD(u32,4,(28u+r4),5811145u);
ST(u32,4,(4u+r0),r1,5811149u);
ST(u32,4,(0u+r0),r7,5811152u);
{u32 x=LD(u32,4,r4,5811154u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5811155u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5811156u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5811160u);r4+=24;goto out;}
L58abe0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58abea;
L58abe4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5811172u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58abef;
L58abea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5811183u,5811178u);r4=p;pc=t;goto out;}
L58abef:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5811183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ac15;
L58abf5:steps+=2;
r6=(32u+r4);
{u32 t=5835280u,p=r4-4;ST(u32,4,p,5811198u,5811193u);r4=p;pc=t;goto out;}
L58abfe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5811198u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5811199u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5811204u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5811205u);r4=p;}
{u32 t=5826368u,p=r4-4;ST(u32,4,p,5811211u,5811206u);r4=p;pc=t;goto out;}
L58ac0b:steps+=3;
r5=LD(u32,4,(36u+r4),5811211u);
r3=LD(u32,4,(32u+r4),5811215u);
{if(steps>=X->end){pc=5811168u;goto out_flags;}goto L58abe0;}
L58ac15:steps+=8;
r0=LD(u32,4,(28u+r4),5811221u);
{u32 x=LD(u32,4,r4,5811225u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5811226u);
{u32 x=LD(u32,4,r4,5811229u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5811230u);
{u32 x=LD(u32,4,r4,5811232u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5811236u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ac60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5811296u:goto L58ac60;
case 5811345u:goto L58ac91;
case 5811380u:goto L58acb4;
case 5811398u:goto L58acc6;
case 5811421u:goto L58acdd;
case 5811437u:goto L58aced;
case 5811454u:goto L58acfe;
case 5811470u:goto L58ad0e;
case 5811477u:goto L58ad15;
case 5811486u:goto L58ad1e;
case 5811490u:goto L58ad22;
case 5811501u:goto L58ad2d;
case 5811504u:goto L58ad30;
case 5811522u:goto L58ad42;
case 5811531u:goto L58ad4b;
case 5811540u:goto L58ad54;
case 5811562u:goto L58ad6a;
case 5811567u:goto L58ad6f;
case 5811575u:goto L58ad77;
case 5811603u:goto L58ad93;
case 5811605u:goto L58ad95;
case 5811613u:goto L58ad9d;
case 5811635u:goto L58adb3;
case 5811639u:goto L58adb7;
case 5811647u:goto L58adbf;
case 5811675u:goto L58addb;
case 5811691u:goto L58adeb;
default:goto out_flags;}
L58ac60:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5811296u);r4=p;}
{u32 x=7855768u,p=r4-4;ST(u32,4,p,x,5811298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5811303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5811309u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5811313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5811314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5811315u);r4=p;}
r0=LD(u32,4,(8474856u),5811316u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5811323u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5811328u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5811336u),y=(107374181u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58acdd;
L58ac91:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5811345u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5811349u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5811358u);
ST(u32,4,(48u+r4),r6,5811366u);
ST(u8,1,(32u+r4),0u,5811370u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5811380u,5811375u);r4=p;pc=t;goto out;}
L58acb4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5811384u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5811389u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5811398u,5811393u);r4=p;pc=t;goto out;}
L58acc6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5811398u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5811407u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5811408u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5811421u,5811416u);r4=p;pc=t;goto out;}
L58acdd:steps+=7;
r2=LD(u32,4,(116u+r4),5811421u);
r0=LD(u32,4,(4u+r7),5811425u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5811428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5811429u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5811430u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5811431u);r4=p;}
{u32 t=5827488u,p=r4-4;ST(u32,4,p,5811437u,5811432u);r4=p;pc=t;goto out;}
L58aced:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5811439u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5811447u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5811447u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ad0e;
L58acfe:steps+=6;
ST(u32,4,(4u+r0),r5,5811454u);
r0=LD(u32,4,(4u+r7),5811457u);
ST(u32,4,(0u+r0),r5,5811460u);
r1=LD(u32,4,(4u+r7),5811462u);
ST(u32,4,(8u+r1),r5,5811465u);
goto L58ad30;
L58ad0e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5811470u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ad22;
L58ad15:steps+=4;
ST(u32,4,(0u+r6),r5,5811477u);
r0=LD(u32,4,(4u+r7),5811479u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5811482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ad30;
L58ad1e:steps+=2;
ST(u32,4,(0u+r0),r5,5811486u);
goto L58ad30;
L58ad22:steps+=4;
ST(u32,4,(8u+r6),r5,5811490u);
r0=LD(u32,4,(4u+r7),5811493u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5811496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ad30;
L58ad2d:steps+=1;
ST(u32,4,(8u+r0),r5,5811501u);
L58ad30:steps+=5;
r2=LD(u32,4,(4u+r5),5811504u);
{u32 x=LD(u8,1,(52u+r2),5811507u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L58adeb;
L58ad42:steps+=4;
r1=LD(u32,4,(0u+r0),5811522u);
r2=LD(u32,4,(4u+r1),5811524u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5811527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ad95;
L58ad4b:steps+=3;
r2=LD(u32,4,(8u+r2),5811531u);
{u32 x=LD(u8,1,(52u+r2),5811534u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ad6a;
L58ad54:steps+=8;
ST(u8,1,(52u+r1),((r3>>0)&255u),5811540u);
ST(u8,1,(52u+r2),((r3>>0)&255u),5811543u);
r2=LD(u32,4,(0u+r0),5811546u);
r1=LD(u32,4,(4u+r2),5811548u);
ST(u8,1,(52u+r1),0u,5811551u);
r2=LD(u32,4,(0u+r0),5811555u);
r6=LD(u32,4,(4u+r2),5811557u);
goto L58addb;
L58ad6a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5811562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ad77;
L58ad6f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5811567u);r4=p;}
r6=r1;
{u32 t=5827248u,p=r4-4;ST(u32,4,p,5811575u,5811570u);r4=p;pc=t;goto out;}
L58ad77:steps+=9;
r0=LD(u32,4,(4u+r6),5811575u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5811578u);
r1=LD(u32,4,(4u+r6),5811581u);
r2=LD(u32,4,(4u+r1),5811584u);
ST(u8,1,(52u+r2),0u,5811587u);
r0=LD(u32,4,(4u+r6),5811591u);
r1=LD(u32,4,(4u+r0),5811594u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5811597u);r4=p;}
{u32 t=5827344u,p=r4-4;ST(u32,4,p,5811603u,5811598u);r4=p;pc=t;goto out;}
L58ad93:steps+=1;
goto L58addb;
L58ad95:steps+=3;
r2=LD(u32,4,(0u+r2),5811605u);
{u32 x=LD(u8,1,(52u+r2),5811607u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58adb3;
L58ad9d:steps+=8;
ST(u8,1,(52u+r1),((r3>>0)&255u),5811613u);
ST(u8,1,(52u+r2),((r3>>0)&255u),5811616u);
r2=LD(u32,4,(0u+r0),5811619u);
r1=LD(u32,4,(4u+r2),5811621u);
ST(u8,1,(52u+r1),0u,5811624u);
r2=LD(u32,4,(0u+r0),5811628u);
r6=LD(u32,4,(4u+r2),5811630u);
goto L58addb;
L58adb3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5811635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58adbf;
L58adb7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5811639u);r4=p;}
r6=r1;
{u32 t=5827344u,p=r4-4;ST(u32,4,p,5811647u,5811642u);r4=p;pc=t;goto out;}
L58adbf:steps+=9;
r0=LD(u32,4,(4u+r6),5811647u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5811650u);
r1=LD(u32,4,(4u+r6),5811653u);
r2=LD(u32,4,(4u+r1),5811656u);
ST(u8,1,(52u+r2),0u,5811659u);
r0=LD(u32,4,(4u+r6),5811663u);
r1=LD(u32,4,(4u+r0),5811666u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5811669u);r4=p;}
{u32 t=5827248u,p=r4-4;ST(u32,4,p,5811675u,5811670u);r4=p;pc=t;goto out;}
L58addb:steps+=4;
r1=LD(u32,4,(4u+r6),5811675u);
{u32 x=LD(u8,1,(52u+r1),5811678u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5811522u;goto out_flags;}goto L58ad42;}
L58adeb:steps+=14;
r2=LD(u32,4,(4u+r7),5811691u);
r0=LD(u32,4,(4u+r2),5811694u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5811697u);
r0=LD(u32,4,(108u+r4),5811700u);
ST(u32,4,(4u+r0),r5,5811704u);
ST(u32,4,(0u+r0),r7,5811707u);
r1=LD(u32,4,(92u+r4),5811709u);
ST(u32,4,(0u+X->fs),r1,5811713u);
{u32 x=LD(u32,4,r4,5811720u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5811721u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5811722u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5811723u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5811727u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ae20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5811744u:goto L58ae20;
case 5811760u:goto L58ae30;
case 5811776u:goto L58ae40;
case 5811785u:goto L58ae49;
case 5811789u:goto L58ae4d;
case 5811791u:goto L58ae4f;
case 5811796u:goto L58ae54;
case 5811801u:goto L58ae59;
case 5811804u:goto L58ae5c;
case 5811811u:goto L58ae63;
case 5811818u:goto L58ae6a;
case 5811823u:goto L58ae6f;
case 5811827u:goto L58ae73;
case 5811833u:goto L58ae79;
case 5811837u:goto L58ae7d;
default:goto out_flags;}
L58ae20:steps+=7;
r0=LD(u32,4,(4u+r0),5811744u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5811747u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5811748u);r4=p;}
r6=LD(u32,4,(4u+r0),5811749u);
{u32 x=LD(u8,1,(53u+r6),5811752u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L58ae7d;
L58ae30:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5811760u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5811761u);r4=p;}
r7=LD(u32,4,(20u+r4),5811762u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=16u;
r7=r7;
L58ae40:steps+=3;
r1=LD(u32,4,(20u+r4),5811776u);
{u32 x=LD(u32,4,(24u+r1),5811780u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58ae4d;
L58ae49:steps+=2;
r1=LD(u32,4,(0u+r7),5811785u);
goto L58ae4f;
L58ae4d:steps+=1;
r1=r7;
L58ae4f:steps+=2;
{u32 x=LD(u32,4,(36u+r6),5811791u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58ae59;
L58ae54:steps+=2;
r0=LD(u32,4,(16u+r6),5811796u);
goto L58ae5c;
L58ae59:steps+=1;
r0=(16u+r6);
L58ae5c:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5811804u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5811805u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5811811u,5811806u);r4=p;pc=t;goto out;}
L58ae63:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58ae6f;
L58ae6a:steps+=2;
r6=LD(u32,4,(8u+r6),5811818u);
goto L58ae73;
L58ae6f:steps+=2;
r3=r6;
r6=LD(u32,4,(0u+r6),5811825u);
L58ae73:steps+=2;
{u32 x=LD(u8,1,(53u+r6),5811827u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5811776u;goto out_flags;}goto L58ae40;}
L58ae79:steps+=3;
{u32 x=LD(u32,4,r4,5811833u);r4+=4;r7=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5811836u);r4+=4;r5=x;}
L58ae7d:steps+=3;
{u32 x=LD(u32,4,r4,5811837u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5811838u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5811839u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ae90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5811856u:goto L58ae90;
default:goto out_flags;}
L58ae90:steps+=3;
r0=LD(u32,4,(4u+r0),5811856u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5811862u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58aef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5811952u:goto L58aef0;
default:goto out_flags;}
L58aef0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5811955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58af00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5811968u:goto L58af00;
case 5812021u:goto L58af35;
case 5812061u:goto L58af5d;
case 5812083u:goto L58af73;
case 5812091u:goto L58af7b;
case 5812100u:goto L58af84;
default:goto out_flags;}
L58af00:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5811968u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5811971u);r4=p;}
{u32 x=7842960u,p=r4-4;ST(u32,4,p,x,5811973u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5811978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5811984u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5811988u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5811989u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5811990u);r4=p;}
r0=LD(u32,4,(8474856u),5811991u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5811998u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5812002u);
ST(u32,4,(4294967280u+r5),r4,5812008u);
r7=r1;
r6=LD(u32,4,(8u+r5),5812013u);
{u32 t=5812112u,p=r4-4;ST(u32,4,p,5812021u,5812016u);r4=p;pc=t;goto out;}
L58af35:steps+=16;
ST(u32,4,(4u+r6),r0,5812021u);
ST(u32,4,(4294967292u+r5),0u,5812024u);
ST(u32,4,(8u+r6),0u,5812031u);
r1=LD(u32,4,(4u+r7),5812038u);
r2=LD(u32,4,(0u+r1),5812041u);
r0=LD(u32,4,(0u+r0),5812043u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5812045u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5812046u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5812047u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5812048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5812049u);r4=p;}
r0=LD(u32,4,(8u+r5),5812050u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5812053u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5812054u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5812055u);r4=p;}
{u32 t=5854688u,p=r4-4;ST(u32,4,p,5812061u,5812056u);r4=p;pc=t;goto out;}
L58af5d:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5812063u);
ST(u32,4,(0u+X->fs),r1,5812066u);
{u32 x=LD(u32,4,r4,5812073u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5812074u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5812075u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5812076u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5812079u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5812080u);r4+=8;goto out;}
L58af73:steps+=2;
r0=LD(u32,4,(8u+r5),5812083u);
{u32 t=5812208u,p=r4-4;ST(u32,4,p,5812091u,5812086u);r4=p;pc=t;goto out;}
L58af7b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5812091u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5812093u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5812100u,5812095u);r4=p;pc=t;goto out;}
L58af84:steps+=1;
X->fpc=5812100u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58af90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5812112u:goto L58af90;
case 5812122u:goto L58af9a;
case 5812126u:goto L58af9e;
case 5812128u:goto L58afa0;
case 5812135u:goto L58afa7;
case 5812137u:goto L58afa9;
default:goto out_flags;}
L58af90:steps+=2;
r1=1u;
{u32 t=5847408u,p=r4-4;ST(u32,4,p,5812122u,5812117u);r4=p;pc=t;goto out;}
L58af9a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58afa0;
L58af9e:steps+=1;
ST(u32,4,(0u+r0),r0,5812126u);
L58afa0:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58afa9;
L58afa7:steps+=1;
ST(u32,4,(0u+r1),r0,5812135u);
L58afa9:steps+=1;
{pc=LD(u32,4,r4,5812137u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58afb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5812144u:goto L58afb0;
case 5812154u:goto L58afba;
case 5812158u:goto L58afbe;
case 5812164u:goto L58afc4;
case 5812171u:goto L58afcb;
case 5812177u:goto L58afd1;
case 5812184u:goto L58afd8;
case 5812192u:goto L58afe0;
default:goto out_flags;}
L58afb0:steps+=2;
r1=1u;
{u32 t=5847408u,p=r4-4;ST(u32,4,p,5812154u,5812149u);r4=p;pc=t;goto out;}
L58afba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58afc4;
L58afbe:steps+=2;
r1=LD(u32,4,(4u+r4),5812158u);
ST(u32,4,(0u+r0),r1,5812162u);
L58afc4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58afd1;
L58afcb:steps+=2;
r2=LD(u32,4,(8u+r4),5812171u);
ST(u32,4,(0u+r1),r2,5812175u);
L58afd1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58afe0;
L58afd8:steps+=3;
r2=LD(u32,4,(12u+r4),5812184u);
r2=LD(u32,4,(0u+r2),5812188u);
ST(u32,4,(0u+r1),r2,5812190u);
L58afe0:steps+=1;
{pc=LD(u32,4,r4,5812192u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58aff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5812208u:goto L58aff0;
case 5812216u:goto L58aff8;
case 5812225u:goto L58b001;
default:goto out_flags;}
L58aff0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5812208u);r4=p;}
r6=r0;
{u32 t=5827680u,p=r4-4;ST(u32,4,p,5812216u,5812211u);r4=p;pc=t;goto out;}
L58aff8:steps+=3;
r0=LD(u32,4,(4u+r6),5812216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5812219u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5812225u,5812220u);r4=p;pc=t;goto out;}
L58b001:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5812228u);
{u32 x=LD(u32,4,r4,5812235u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5812236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5812240u:goto L58b010;
case 5812290u:goto L58b042;
case 5812327u:goto L58b067;
case 5812349u:goto L58b07d;
case 5812372u:goto L58b094;
default:goto out_flags;}
L58b010:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5812240u);r4=p;}
{u32 x=7819976u,p=r4-4;ST(u32,4,p,x,5812242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5812247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5812253u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5812257u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5812264u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5812269u);
r0=LD(u32,4,(8u+r1),5812275u);
r2=1073741823u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58b094;
L58b042:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5812290u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5812292u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5812301u);
ST(u32,4,(32u+r4),0u,5812309u);
ST(u8,1,(16u+r4),0u,5812317u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5812327u,5812322u);r4=p;pc=t;goto out;}
L58b067:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5812331u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5812336u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5812349u,5812344u);r4=p;pc=t;goto out;}
L58b07d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5812349u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5812358u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5812359u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5812372u,5812367u);r4=p;pc=t;goto out;}
L58b094:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5812375u);
r1=LD(u32,4,(72u+r4),5812378u);
ST(u32,4,(0u+X->fs),r1,5812382u);
{u32 x=LD(u32,4,r4,5812389u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5812393u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5812432u:goto L58b0d0;
default:goto out_flags;}
L58b0d0:steps+=2;
r0=LD(u32,4,(4u+r0),5812432u);
{pc=LD(u32,4,r4,5812435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5812464u:goto L58b0f0;
case 5812483u:goto L58b103;
case 5812487u:goto L58b107;
case 5812492u:goto L58b10c;
case 5812500u:goto L58b114;
case 5812511u:goto L58b11f;
case 5812515u:goto L58b123;
case 5812520u:goto L58b128;
case 5812526u:goto L58b12e;
case 5812540u:goto L58b13c;
case 5812592u:goto L58b170;
case 5812596u:goto L58b174;
case 5812602u:goto L58b17a;
case 5812607u:goto L58b17f;
case 5812613u:goto L58b185;
case 5812622u:goto L58b18e;
case 5812635u:goto L58b19b;
case 5812645u:goto L58b1a5;
default:goto out_flags;}
L58b0f0:steps+=9;
r0=LD(u32,4,(4u+r7),5812464u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5812470u);r4=p;}
r3=LD(u32,4,(24u+r4),5812471u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5812477u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5812478u);r4=p;}
r6=LD(u32,4,(0u+r0),5812479u);
if(zf)goto L58b107;
L58b103:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58b10c;
L58b107:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5812492u,5812487u);r4=p;pc=t;goto out;}
L58b10c:steps+=3;
r5=LD(u32,4,(36u+r4),5812492u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b170;
L58b114:steps+=4;
r0=LD(u32,4,(40u+r4),5812500u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5812506u);
if(zf)goto L58b123;
L58b11f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58b128;
L58b123:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5812520u,5812515u);r4=p;pc=t;goto out;}
L58b128:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5812520u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b170;
L58b12e:steps+=5;
r1=LD(u32,4,(4u+r7),5812526u);
r2=LD(u32,4,(4u+r1),5812529u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5812532u);r4=p;}
r1=r7;
{u32 t=5835024u,p=r4-4;ST(u32,4,p,5812540u,5812535u);r4=p;pc=t;goto out;}
L58b13c:steps+=17;
r0=LD(u32,4,(4u+r7),5812540u);
ST(u32,4,(4u+r0),r0,5812543u);
r0=LD(u32,4,(4u+r7),5812546u);
ST(u32,4,(8u+r7),0u,5812549u);
ST(u32,4,(0u+r0),r0,5812556u);
r0=LD(u32,4,(4u+r7),5812558u);
ST(u32,4,(8u+r0),r0,5812561u);
r0=LD(u32,4,(4u+r7),5812564u);
r1=LD(u32,4,(0u+r0),5812567u);
r0=LD(u32,4,(28u+r4),5812569u);
ST(u32,4,(4u+r0),r1,5812573u);
ST(u32,4,(0u+r0),r7,5812576u);
{u32 x=LD(u32,4,r4,5812578u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5812579u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5812580u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5812584u);r4+=24;goto out;}
L58b170:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58b17a;
L58b174:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5812596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58b17f;
L58b17a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5812607u,5812602u);r4=p;pc=t;goto out;}
L58b17f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5812607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58b1a5;
L58b185:steps+=2;
r6=(32u+r4);
{u32 t=5297552u,p=r4-4;ST(u32,4,p,5812622u,5812617u);r4=p;pc=t;goto out;}
L58b18e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5812622u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5812623u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5812628u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5812629u);r4=p;}
{u32 t=5280960u,p=r4-4;ST(u32,4,p,5812635u,5812630u);r4=p;pc=t;goto out;}
L58b19b:steps+=3;
r5=LD(u32,4,(36u+r4),5812635u);
r3=LD(u32,4,(32u+r4),5812639u);
{if(steps>=X->end){pc=5812592u;goto out_flags;}goto L58b170;}
L58b1a5:steps+=8;
r0=LD(u32,4,(28u+r4),5812645u);
{u32 x=LD(u32,4,r4,5812649u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5812650u);
{u32 x=LD(u32,4,r4,5812653u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5812654u);
{u32 x=LD(u32,4,r4,5812656u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5812660u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5812768u:goto L58b220;
case 5812802u:goto L58b242;
case 5812826u:goto L58b25a;
case 5812836u:goto L58b264;
case 5812841u:goto L58b269;
default:goto out_flags;}
L58b220:steps+=3;
ST(u32,4,(0u+r0),0u,5812768u);
ST(u32,4,(4u+r0),0u,5812774u);
{pc=LD(u32,4,r4,5812781u);r4+=4;goto out;}
L58b242:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5812804u);
{pc=LD(u32,4,r4,5812806u);r4+=4;goto out;}
L58b25a:steps+=4;
r0=LD(u32,4,(0u+r6),5812826u);
r1=LD(u32,4,(4u+r6),5812828u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5812831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b269;
L58b264:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5812841u,5812836u);r4=p;pc=t;goto out;}
L58b269:steps+=3;
r0=LD(u32,4,(4u+r6),5812841u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5812847u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5812864u:goto L58b280;
case 5812869u:goto L58b285;
case 5812874u:goto L58b28a;
case 5812883u:goto L58b293;
case 5812888u:goto L58b298;
case 5812897u:goto L58b2a1;
case 5812905u:goto L58b2a9;
case 5812912u:goto L58b2b0;
case 5812922u:goto L58b2ba;
case 5812926u:goto L58b2be;
case 5812935u:goto L58b2c7;
case 5812943u:goto L58b2cf;
case 5812957u:goto L58b2dd;
default:goto out_flags;}
L58b280:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5812864u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b28a;
L58b285:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5812874u,5812869u);r4=p;pc=t;goto out;}
L58b28a:steps+=3;
r0=LD(u32,4,(4u+r6),5812874u);
{u32 x=LD(u8,1,(45u+r0),5812877u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58b298;
L58b293:steps+=1;
{pc=7556434u;goto out_flags;}
L58b298:steps+=3;
r1=LD(u32,4,(8u+r0),5812888u);
{u32 x=LD(u8,1,(45u+r1),5812891u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b2be;
L58b2a1:steps+=3;
r0=LD(u32,4,(0u+r1),5812897u);
{u32 x=LD(u8,1,(45u+r0),5812899u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b2ba;
L58b2a9:steps+=1;
r4=(0u+r4);
L58b2b0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5812914u);
{u32 x=LD(u8,1,(45u+r0),5812916u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5812912u;goto out_flags;}goto L58b2b0;}
L58b2ba:steps+=2;
ST(u32,4,(4u+r6),r1,5812922u);
{pc=LD(u32,4,r4,5812925u);r4+=4;goto out;}
L58b2be:steps+=3;
r0=LD(u32,4,(4u+r0),5812926u);
{u32 x=LD(u8,1,(45u+r0),5812929u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b2dd;
L58b2c7:steps+=3;
r1=LD(u32,4,(4u+r6),5812935u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5812938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b2dd;
L58b2cf:steps+=5;
ST(u32,4,(4u+r6),r0,5812943u);
r2=r0;
r0=LD(u32,4,(4u+r2),5812948u);
{u32 x=LD(u8,1,(45u+r0),5812951u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5812935u;goto out_flags;}goto L58b2c7;}
L58b2dd:steps+=2;
ST(u32,4,(4u+r6),r0,5812957u);
{pc=LD(u32,4,r4,5812960u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5812976u:goto L58b2f0;
case 5813010u:goto L58b312;
case 5813066u:goto L58b34a;
case 5813076u:goto L58b354;
case 5813081u:goto L58b359;
default:goto out_flags;}
L58b2f0:steps+=3;
ST(u32,4,(0u+r0),0u,5812976u);
ST(u32,4,(4u+r0),0u,5812982u);
{pc=LD(u32,4,r4,5812989u);r4+=4;goto out;}
L58b312:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5813012u);
{pc=LD(u32,4,r4,5813014u);r4+=4;goto out;}
L58b34a:steps+=4;
r0=LD(u32,4,(0u+r6),5813066u);
r1=LD(u32,4,(4u+r6),5813068u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5813071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b359;
L58b354:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5813081u,5813076u);r4=p;pc=t;goto out;}
L58b359:steps+=3;
r0=LD(u32,4,(4u+r6),5813081u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5813087u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5813088u:goto L58b360;
default:goto out_flags;}
L58b360:steps+=2;
{u32 x=r0,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5813091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5813120u:goto L58b380;
default:goto out_flags;}
L58b380:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5813123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5813136u:goto L58b390;
default:goto out_flags;}
L58b390:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5813139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5813152u:goto L58b3a0;
default:goto out_flags;}
L58b3a0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5813155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5813168u:goto L58b3b0;
case 5813217u:goto L58b3e1;
case 5813265u:goto L58b411;
case 5813287u:goto L58b427;
case 5813295u:goto L58b42f;
case 5813304u:goto L58b438;
default:goto out_flags;}
L58b3b0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5813168u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5813171u);r4=p;}
{u32 x=7842928u,p=r4-4;ST(u32,4,p,x,5813173u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5813178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5813184u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5813185u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5813186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5813187u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5813188u);r4=p;}
r0=LD(u32,4,(8474856u),5813189u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5813196u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5813200u);
ST(u32,4,(4294967280u+r5),r4,5813206u);
r6=LD(u32,4,(8u+r5),5813209u);
{u32 t=5829440u,p=r4-4;ST(u32,4,p,5813217u,5813212u);r4=p;pc=t;goto out;}
L58b3e1:steps+=13;
r3=LD(u32,4,(12u+r5),5813217u);
ST(u32,4,(4u+r6),r0,5813220u);
ST(u8,1,(25u+r0),1u,5813223u);
r0=LD(u32,4,(4u+r6),5813227u);
ST(u32,4,(4u+r0),r0,5813230u);
r0=LD(u32,4,(4u+r6),5813233u);
ST(u32,4,(0u+r0),r0,5813236u);
r0=LD(u32,4,(4u+r6),5813238u);
ST(u32,4,(8u+r0),r0,5813241u);
r0=r6;
ST(u32,4,(8u+r6),0u,5813246u);
ST(u32,4,(4294967292u+r5),0u,5813253u);
{u32 t=5829120u,p=r4-4;ST(u32,4,p,5813265u,5813260u);r4=p;pc=t;goto out;}
L58b411:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5813267u);
ST(u32,4,(0u+X->fs),r1,5813270u);
{u32 x=LD(u32,4,r4,5813277u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5813278u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5813279u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5813280u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5813283u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5813284u);r4+=12;goto out;}
L58b427:steps+=2;
r0=LD(u32,4,(8u+r5),5813287u);
{u32 t=5792928u,p=r4-4;ST(u32,4,p,5813295u,5813290u);r4=p;pc=t;goto out;}
L58b42f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5813295u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5813297u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5813304u,5813299u);r4=p;pc=t;goto out;}
L58b438:steps+=1;
X->fpc=5813304u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5813312u:goto L58b440;
default:goto out_flags;}
L58b440:steps+=2;
r0=LD(u32,4,(8u+r0),5813312u);
{pc=LD(u32,4,r4,5813315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5813328u:goto L58b450;
case 5813360u:goto L58b470;
case 5813362u:goto L58b472;
case 5813378u:goto L58b482;
case 5813382u:goto L58b486;
case 5813385u:goto L58b489;
case 5813391u:goto L58b48f;
case 5813405u:goto L58b49d;
case 5813412u:goto L58b4a4;
case 5813428u:goto L58b4b4;
case 5813454u:goto L58b4ce;
case 5813463u:goto L58b4d7;
case 5813471u:goto L58b4df;
case 5813478u:goto L58b4e6;
case 5813497u:goto L58b4f9;
case 5813523u:goto L58b513;
default:goto out_flags;}
L58b450:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5813331u);r4=p;}
r5=LD(u32,4,(16u+r4),5813332u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5813336u);r4=p;}
r6=LD(u32,4,(24u+r4),5813337u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5813341u);r4=p;}
r7=LD(u32,4,(4u+r3),5813342u);
r0=LD(u32,4,(4u+r7),5813345u);
{u32 x=LD(u8,1,(25u+r0),5813348u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(24u+r4),((r1>>0)&255u),5813354u);
if(!zf)goto L58b48f;
L58b470:steps+=1;
r2=LD(u32,4,(0u+r6),5813360u);
L58b472:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5813362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),((r1>>0)&255u),5813372u);
if(zf)goto L58b486;
L58b482:steps+=2;
r0=LD(u32,4,(0u+r0),5813378u);
goto L58b489;
L58b486:steps+=1;
r0=LD(u32,4,(8u+r0),5813382u);
L58b489:steps+=2;
{u32 x=LD(u8,1,(25u+r0),5813385u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5813362u;goto out_flags;}goto L58b472;}
L58b48f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(16u+r4),r0,5813395u);
ST(u32,4,(12u+r4),r3,5813399u);
if(zf)goto L58b4df;
L58b49d:steps+=3;
r0=LD(u32,4,(4u+r3),5813405u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5813408u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b4ce;
L58b4a4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5813412u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5813413u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5813414u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5813420u);r4=p;}
r7=r3;
{u32 t=5813808u,p=r4-4;ST(u32,4,p,5813428u,5813423u);r4=p;pc=t;goto out;}
L58b4b4:steps+=11;
r2=LD(u32,4,(0u+r0),5813428u);
r0=LD(u32,4,(4u+r0),5813430u);
{u32 x=LD(u32,4,r4,5813433u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5813434u);
{u32 x=LD(u32,4,r4,5813437u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,5813438u);
ST(u8,1,(8u+r5),1u,5813441u);
r0=r5;
{u32 x=LD(u32,4,r4,5813447u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5813451u);r4+=12;goto out;}
L58b4ce:steps+=2;
r6=(12u+r4);
{u32 t=5836048u,p=r4-4;ST(u32,4,p,5813463u,5813458u);r4=p;pc=t;goto out;}
L58b4d7:steps+=2;
r0=LD(u32,4,(16u+r4),5813463u);
r6=LD(u32,4,(28u+r4),5813467u);
L58b4df:steps+=3;
r1=LD(u32,4,(12u+r0),5813471u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5813474u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58b513;
L58b4e6:steps+=8;
r2=LD(u32,4,(24u+r4),5813478u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5813482u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5813483u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5813484u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5813489u);r4=p;}
r7=r3;
{u32 t=5813808u,p=r4-4;ST(u32,4,p,5813497u,5813492u);r4=p;pc=t;goto out;}
L58b4f9:steps+=11;
r1=LD(u32,4,(0u+r0),5813497u);
r2=LD(u32,4,(4u+r0),5813499u);
{u32 x=LD(u32,4,r4,5813502u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5813503u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5813504u);
ST(u32,4,(4u+r5),r2,5813507u);
ST(u8,1,(8u+r5),1u,5813510u);
r0=r5;
{u32 x=LD(u32,4,r4,5813516u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5813520u);r4+=12;goto out;}
L58b513:steps+=10;
r1=LD(u32,4,(12u+r4),5813523u);
{u32 x=LD(u32,4,r4,5813527u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5813528u);
{u32 x=LD(u32,4,r4,5813531u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5813532u);
ST(u8,1,(8u+r5),0u,5813535u);
r0=r5;
{u32 x=LD(u32,4,r4,5813541u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5813545u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5813552u:goto L58b530;
case 5813571u:goto L58b543;
case 5813575u:goto L58b547;
case 5813580u:goto L58b54c;
case 5813588u:goto L58b554;
case 5813599u:goto L58b55f;
case 5813603u:goto L58b563;
case 5813608u:goto L58b568;
case 5813614u:goto L58b56e;
case 5813628u:goto L58b57c;
case 5813680u:goto L58b5b0;
case 5813684u:goto L58b5b4;
case 5813690u:goto L58b5ba;
case 5813695u:goto L58b5bf;
case 5813701u:goto L58b5c5;
case 5813710u:goto L58b5ce;
case 5813723u:goto L58b5db;
case 5813733u:goto L58b5e5;
default:goto out_flags;}
L58b530:steps+=9;
r0=LD(u32,4,(4u+r7),5813552u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5813558u);r4=p;}
r3=LD(u32,4,(24u+r4),5813559u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5813565u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5813566u);r4=p;}
r6=LD(u32,4,(0u+r0),5813567u);
if(zf)goto L58b547;
L58b543:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58b54c;
L58b547:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5813580u,5813575u);r4=p;pc=t;goto out;}
L58b54c:steps+=3;
r5=LD(u32,4,(36u+r4),5813580u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b5b0;
L58b554:steps+=4;
r0=LD(u32,4,(40u+r4),5813588u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5813594u);
if(zf)goto L58b563;
L58b55f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58b568;
L58b563:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5813608u,5813603u);r4=p;pc=t;goto out;}
L58b568:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5813608u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b5b0;
L58b56e:steps+=5;
r1=LD(u32,4,(4u+r7),5813614u);
r2=LD(u32,4,(4u+r1),5813617u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5813620u);r4=p;}
r1=r7;
{u32 t=5835568u,p=r4-4;ST(u32,4,p,5813628u,5813623u);r4=p;pc=t;goto out;}
L58b57c:steps+=17;
r0=LD(u32,4,(4u+r7),5813628u);
ST(u32,4,(4u+r0),r0,5813631u);
r0=LD(u32,4,(4u+r7),5813634u);
ST(u32,4,(8u+r7),0u,5813637u);
ST(u32,4,(0u+r0),r0,5813644u);
r0=LD(u32,4,(4u+r7),5813646u);
ST(u32,4,(8u+r0),r0,5813649u);
r0=LD(u32,4,(4u+r7),5813652u);
r1=LD(u32,4,(0u+r0),5813655u);
r0=LD(u32,4,(28u+r4),5813657u);
ST(u32,4,(4u+r0),r1,5813661u);
ST(u32,4,(0u+r0),r7,5813664u);
{u32 x=LD(u32,4,r4,5813666u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5813667u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5813668u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5813672u);r4+=24;goto out;}
L58b5b0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58b5ba;
L58b5b4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5813684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58b5bf;
L58b5ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5813695u,5813690u);r4=p;pc=t;goto out;}
L58b5bf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5813695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58b5e5;
L58b5c5:steps+=2;
r6=(32u+r4);
{u32 t=5815952u,p=r4-4;ST(u32,4,p,5813710u,5813705u);r4=p;pc=t;goto out;}
L58b5ce:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5813710u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5813711u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5813716u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5813717u);r4=p;}
{u32 t=5828368u,p=r4-4;ST(u32,4,p,5813723u,5813718u);r4=p;pc=t;goto out;}
L58b5db:steps+=3;
r5=LD(u32,4,(36u+r4),5813723u);
r3=LD(u32,4,(32u+r4),5813727u);
{if(steps>=X->end){pc=5813680u;goto out_flags;}goto L58b5b0;}
L58b5e5:steps+=8;
r0=LD(u32,4,(28u+r4),5813733u);
{u32 x=LD(u32,4,r4,5813737u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5813738u);
{u32 x=LD(u32,4,r4,5813741u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5813742u);
{u32 x=LD(u32,4,r4,5813744u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5813748u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5813808u:goto L58b630;
case 5813859u:goto L58b663;
case 5813894u:goto L58b686;
case 5813912u:goto L58b698;
case 5813935u:goto L58b6af;
case 5813952u:goto L58b6c0;
case 5813973u:goto L58b6d5;
case 5813986u:goto L58b6e2;
case 5813993u:goto L58b6e9;
case 5814003u:goto L58b6f3;
case 5814007u:goto L58b6f7;
case 5814018u:goto L58b702;
case 5814021u:goto L58b705;
case 5814037u:goto L58b715;
case 5814046u:goto L58b71e;
case 5814055u:goto L58b727;
case 5814077u:goto L58b73d;
case 5814082u:goto L58b742;
case 5814090u:goto L58b74a;
case 5814118u:goto L58b766;
case 5814120u:goto L58b768;
case 5814128u:goto L58b770;
case 5814150u:goto L58b786;
case 5814154u:goto L58b78a;
case 5814162u:goto L58b792;
case 5814190u:goto L58b7ae;
case 5814206u:goto L58b7be;
case 5814210u:goto L58b7c2;
case 5814272u:goto L58b800;
case 5814277u:goto L58b805;
case 5814282u:goto L58b80a;
case 5814286u:goto L58b80e;
case 5814292u:goto L58b814;
default:goto out_flags;}
L58b630:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5813808u);r4=p;}
{u32 x=7819928u,p=r4-4;ST(u32,4,p,x,5813810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5813815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5813821u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5813825u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5813826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5813827u);r4=p;}
r0=LD(u32,4,(8474856u),5813828u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5813835u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5813840u);
r5=LD(u32,4,(108u+r4),5813846u);
{u32 x=LD(u32,4,(8u+r7),5813850u),y=(357913940u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58b6af;
L58b663:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5813859u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5813863u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,5813872u);
ST(u32,4,(44u+r4),r6,5813880u);
ST(u8,1,(28u+r4),0u,5813884u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5813894u,5813889u);r4=p;pc=t;goto out;}
L58b686:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5813898u);r4=p;}
r1=(48u+r4);
ST(u32,4,(96u+r4),r6,5813903u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5813912u,5813907u);r4=p;pc=t;goto out;}
L58b698:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5813912u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5813921u);r4=p;}
ST(u32,4,(52u+r4),7964372u,5813922u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5813935u,5813930u);r4=p;pc=t;goto out;}
L58b6af:steps+=7;
r0=LD(u32,4,(4u+r7),5813935u);
r6=LD(u32,4,(112u+r4),5813938u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5813942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5813944u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5813945u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5813946u);r4=p;}
{u32 t=5829504u,p=r4-4;ST(u32,4,p,5813952u,5813947u);r4=p;pc=t;goto out;}
L58b6c0:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),5813954u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5813962u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5813962u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r6,5813967u);
if(!zf)goto L58b6e2;
L58b6d5:steps+=5;
ST(u32,4,(4u+r0),r6,5813973u);
r2=LD(u32,4,(4u+r7),5813976u);
ST(u32,4,(0u+r2),r6,5813979u);
r0=LD(u32,4,(4u+r7),5813981u);
goto L58b702;
L58b6e2:steps+=2;
{u32 x=LD(u8,1,(104u+r4),5813986u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58b6f7;
L58b6e9:steps+=4;
ST(u32,4,(0u+r5),r6,5813993u);
r0=LD(u32,4,(4u+r7),5813996u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5813999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b705;
L58b6f3:steps+=2;
ST(u32,4,(0u+r0),r6,5814003u);
goto L58b705;
L58b6f7:steps+=4;
ST(u32,4,(8u+r5),r6,5814007u);
r0=LD(u32,4,(4u+r7),5814010u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),5814013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b705;
L58b702:steps+=1;
ST(u32,4,(8u+r0),r6,5814018u);
L58b705:steps+=4;
r1=LD(u32,4,(4u+r6),5814021u);
{u32 x=LD(u8,1,(24u+r1),5814024u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L58b7c2;
L58b715:steps+=4;
r1=LD(u32,4,(0u+r0),5814037u);
r2=LD(u32,4,(4u+r1),5814039u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5814042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b768;
L58b71e:steps+=3;
r2=LD(u32,4,(8u+r2),5814046u);
{u32 x=LD(u8,1,(24u+r2),5814049u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b73d;
L58b727:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),5814055u);
ST(u8,1,(24u+r2),((r3>>0)&255u),5814058u);
r2=LD(u32,4,(0u+r0),5814061u);
r1=LD(u32,4,(4u+r2),5814063u);
ST(u8,1,(24u+r1),0u,5814066u);
r2=LD(u32,4,(0u+r0),5814070u);
r6=LD(u32,4,(4u+r2),5814072u);
goto L58b7ae;
L58b73d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5814077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b74a;
L58b742:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5814082u);r4=p;}
r6=r1;
{u32 t=5829232u,p=r4-4;ST(u32,4,p,5814090u,5814085u);r4=p;pc=t;goto out;}
L58b74a:steps+=9;
r0=LD(u32,4,(4u+r6),5814090u);
ST(u8,1,(24u+r0),((r3>>0)&255u),5814093u);
r1=LD(u32,4,(4u+r6),5814096u);
r2=LD(u32,4,(4u+r1),5814099u);
ST(u8,1,(24u+r2),0u,5814102u);
r0=LD(u32,4,(4u+r6),5814106u);
r1=LD(u32,4,(4u+r0),5814109u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5814112u);r4=p;}
{u32 t=5829360u,p=r4-4;ST(u32,4,p,5814118u,5814113u);r4=p;pc=t;goto out;}
L58b766:steps+=1;
goto L58b7ae;
L58b768:steps+=3;
r2=LD(u32,4,(0u+r2),5814120u);
{u32 x=LD(u8,1,(24u+r2),5814122u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b786;
L58b770:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),5814128u);
ST(u8,1,(24u+r2),((r3>>0)&255u),5814131u);
r2=LD(u32,4,(0u+r0),5814134u);
r1=LD(u32,4,(4u+r2),5814136u);
ST(u8,1,(24u+r1),0u,5814139u);
r2=LD(u32,4,(0u+r0),5814143u);
r6=LD(u32,4,(4u+r2),5814145u);
goto L58b7ae;
L58b786:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5814150u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b792;
L58b78a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5814154u);r4=p;}
r6=r1;
{u32 t=5829360u,p=r4-4;ST(u32,4,p,5814162u,5814157u);r4=p;pc=t;goto out;}
L58b792:steps+=9;
r0=LD(u32,4,(4u+r6),5814162u);
ST(u8,1,(24u+r0),((r3>>0)&255u),5814165u);
r1=LD(u32,4,(4u+r6),5814168u);
r2=LD(u32,4,(4u+r1),5814171u);
ST(u8,1,(24u+r2),0u,5814174u);
r0=LD(u32,4,(4u+r6),5814178u);
r1=LD(u32,4,(4u+r0),5814181u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5814184u);r4=p;}
{u32 t=5829232u,p=r4-4;ST(u32,4,p,5814190u,5814185u);r4=p;pc=t;goto out;}
L58b7ae:steps+=4;
r1=LD(u32,4,(4u+r6),5814190u);
{u32 x=LD(u8,1,(24u+r1),5814193u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5814037u;goto out_flags;}goto L58b715;}
L58b7be:steps+=1;
r6=LD(u32,4,(108u+r4),5814206u);
L58b7c2:steps+=14;
r2=LD(u32,4,(4u+r7),5814210u);
r0=LD(u32,4,(4u+r2),5814213u);
ST(u8,1,(24u+r0),((r3>>0)&255u),5814216u);
r0=LD(u32,4,(100u+r4),5814219u);
ST(u32,4,(4u+r0),r6,5814223u);
ST(u32,4,(0u+r0),r7,5814226u);
r1=LD(u32,4,(84u+r4),5814228u);
ST(u32,4,(0u+X->fs),r1,5814232u);
{u32 x=LD(u32,4,r4,5814239u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5814240u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5814241u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5814242u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5814246u);r4+=20;goto out;}
L58b800:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5814272u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58b80a;
L58b805:steps+=2;
r1=LD(u32,4,(8u+r1),5814277u);
goto L58b80e;
L58b80a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5814284u);
L58b80e:steps+=2;
{u32 x=LD(u8,1,(25u+r1),5814286u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5814272u;goto out_flags;}goto L58b800;}
L58b814:steps+=1;
{pc=LD(u32,4,r4,5814292u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5814304u:goto L58b820;
default:goto out_flags;}
L58b820:steps+=3;
r0=LD(u32,4,(4u+r0),5814304u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5814310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5814400u:goto L58b880;
default:goto out_flags;}
L58b880:steps+=2;
{u32 x=r0,y=(57u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5814403u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5814432u:goto L58b8a0;
default:goto out_flags;}
L58b8a0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5814435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5814448u:goto L58b8b0;
default:goto out_flags;}
L58b8b0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5814451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5814464u:goto L58b8c0;
default:goto out_flags;}
L58b8c0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5814467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5814480u:goto L58b8d0;
default:goto out_flags;}
L58b8d0:steps+=2;
r0=LD(u32,4,(8u+r0),5814480u);
{pc=LD(u32,4,r4,5814483u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58b8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5814496u:goto L58b8e0;
case 5814533u:goto L58b905;
case 5814544u:goto L58b910;
case 5814549u:goto L58b915;
case 5814552u:goto L58b918;
case 5814567u:goto L58b927;
case 5814580u:goto L58b934;
case 5814584u:goto L58b938;
case 5814587u:goto L58b93b;
case 5814593u:goto L58b941;
case 5814597u:goto L58b945;
case 5814611u:goto L58b953;
case 5814618u:goto L58b95a;
case 5814635u:goto L58b96b;
case 5814662u:goto L58b986;
case 5814671u:goto L58b98f;
case 5814675u:goto L58b993;
case 5814687u:goto L58b99f;
case 5814692u:goto L58b9a4;
case 5814695u:goto L58b9a7;
case 5814708u:goto L58b9b4;
case 5814712u:goto L58b9b8;
case 5814734u:goto L58b9ce;
case 5814761u:goto L58b9e9;
default:goto out_flags;}
L58b8e0:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),5814499u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814503u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5814504u);r4=p;}
r5=LD(u32,4,(28u+r4),5814505u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5814509u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5814510u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),5814513u);
r6=LD(u32,4,(4u+r0),5814516u);
{u32 x=LD(u8,1,(57u+r6),5814519u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5814527u);
if(!zf)goto L58b945;
L58b905:steps+=4;
{u32 x=LD(u32,4,(36u+r6),5814533u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),5814537u);
r3=r6;
if(cf)goto L58b915;
L58b910:steps+=2;
r0=LD(u32,4,(16u+r6),5814544u);
goto L58b918;
L58b915:steps+=1;
r0=(16u+r6);
L58b918:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5814552u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814553u);r4=p;}
r0=LD(u32,4,(20u+r7),5814554u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814557u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5814558u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5814567u,5814562u);r4=p;pc=t;goto out;}
L58b927:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),5814574u);
if(zf)goto L58b938;
L58b934:steps+=2;
r6=LD(u32,4,(0u+r6),5814580u);
goto L58b93b;
L58b938:steps+=1;
r6=LD(u32,4,(8u+r6),5814584u);
L58b93b:steps+=2;
{u32 x=LD(u8,1,(57u+r6),5814587u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5814533u;goto out_flags;}goto L58b905;}
L58b941:steps+=1;
r2=LD(u32,4,(32u+r4),5814593u);
L58b945:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,5814601u);
ST(u32,4,(16u+r4),r2,5814605u);
if(zf)goto L58b993;
L58b953:steps+=3;
r1=LD(u32,4,(4u+r2),5814611u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),5814614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58b986;
L58b95a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5814618u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5814619u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814625u);r4=p;}
r1=r3;
r7=r2;
{u32 t=5815040u,p=r4-4;ST(u32,4,p,5814635u,5814630u);r4=p;pc=t;goto out;}
L58b96b:steps+=12;
r1=LD(u32,4,(0u+r0),5814635u);
r2=LD(u32,4,(4u+r0),5814637u);
ST(u32,4,(0u+r5),r1,5814640u);
ST(u32,4,(4u+r5),r2,5814643u);
ST(u8,1,(8u+r5),1u,5814646u);
r0=r5;
{u32 x=LD(u32,4,r4,5814652u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5814653u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5814654u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5814655u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5814659u);r4+=12;goto out;}
L58b986:steps+=2;
r6=(16u+r4);
{u32 t=5835920u,p=r4-4;ST(u32,4,p,5814671u,5814666u);r4=p;pc=t;goto out;}
L58b98f:steps+=1;
r6=LD(u32,4,(20u+r4),5814671u);
L58b993:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5814675u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5814679u);
r1=(12u+r6);
if(cf)goto L58b9a4;
L58b99f:steps+=2;
r0=LD(u32,4,(4u+r7),5814687u);
goto L58b9a7;
L58b9a4:steps+=1;
r0=(4u+r7);
L58b9a7:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814695u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814696u);r4=p;}
r0=LD(u32,4,(20u+r1),5814697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814700u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5814701u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5814708u,5814703u);r4=p;pc=t;goto out;}
L58b9b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58b9e9;
L58b9b8:steps+=8;
r1=LD(u32,4,(36u+r4),5814712u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5814716u);r4=p;}
r7=LD(u32,4,(36u+r4),5814717u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5814721u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814726u);r4=p;}
r1=r3;
{u32 t=5815040u,p=r4-4;ST(u32,4,p,5814734u,5814729u);r4=p;pc=t;goto out;}
L58b9ce:steps+=12;
r1=LD(u32,4,(0u+r0),5814734u);
r2=LD(u32,4,(4u+r0),5814736u);
ST(u32,4,(0u+r5),r1,5814739u);
ST(u32,4,(4u+r5),r2,5814742u);
ST(u8,1,(8u+r5),1u,5814745u);
r0=r5;
{u32 x=LD(u32,4,r4,5814751u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5814752u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5814753u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5814754u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5814758u);r4+=12;goto out;}
L58b9e9:steps+=11;
r0=LD(u32,4,(16u+r4),5814761u);
{u32 x=LD(u32,4,r4,5814765u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5814766u);
ST(u32,4,(0u+r5),r0,5814769u);
{u32 x=LD(u32,4,r4,5814772u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5814773u);
r0=r5;
{u32 x=LD(u32,4,r4,5814779u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5814780u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5814784u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ba10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5814800u:goto L58ba10;
case 5814822u:goto L58ba26;
case 5814830u:goto L58ba2e;
case 5814835u:goto L58ba33;
case 5814847u:goto L58ba3f;
case 5814857u:goto L58ba49;
case 5814865u:goto L58ba51;
case 5814870u:goto L58ba56;
case 5814876u:goto L58ba5c;
case 5814881u:goto L58ba61;
case 5814912u:goto L58ba80;
case 5814916u:goto L58ba84;
case 5814920u:goto L58ba88;
case 5814925u:goto L58ba8d;
case 5814931u:goto L58ba93;
case 5814942u:goto L58ba9e;
case 5814954u:goto L58baaa;
case 5814964u:goto L58bab4;
default:goto out_flags;}
L58ba10:steps+=10;
r0=LD(u32,4,(8765636u),5814800u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814808u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5814809u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5814810u);r4=p;}
r6=LD(u32,4,(28u+r4),5814811u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5814817u);r4=p;}
r7=LD(u32,4,(0u+r0),5814818u);
if(zf)goto L58ba2e;
L58ba26:steps+=2;
{u32 x=r6,y=(8765632u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ba33;
L58ba2e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5814835u,5814830u);r4=p;pc=t;goto out;}
L58ba33:steps+=4;
r3=LD(u32,4,(36u+r4),5814835u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(40u+r4),5814841u);
if(!zf)goto L58ba80;
L58ba3f:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8765636u),5814849u);
if(zf)goto L58ba51;
L58ba49:steps+=2;
{u32 x=r5,y=(8765632u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ba56;
L58ba51:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5814870u,5814865u);r4=p;pc=t;goto out;}
L58ba56:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5814870u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ba80;
L58ba5c:steps+=1;
{u32 t=5830400u,p=r4-4;ST(u32,4,p,5814881u,5814876u);r4=p;pc=t;goto out;}
L58ba61:steps+=11;
r1=LD(u32,4,(8765636u),5814881u);
r0=LD(u32,4,(28u+r4),5814887u);
r2=LD(u32,4,(0u+r1),5814891u);
ST(u32,4,(4u+r0),r2,5814893u);
ST(u32,4,(0u+r0),8765632u,5814896u);
{u32 x=LD(u32,4,r4,5814902u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5814903u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5814904u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5814905u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5814909u);r4+=24;goto out;}
L58ba80:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ba88;
L58ba84:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ba8d;
L58ba88:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5814925u,5814920u);r4=p;pc=t;goto out;}
L58ba8d:steps+=2;
{u32 x=r3,y=(LD(u32,4,(44u+r4),5814925u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58bab4;
L58ba93:steps+=3;
r7=r6;
r6=(32u+r4);
{u32 t=5815744u,p=r4-4;ST(u32,4,p,5814942u,5814937u);r4=p;pc=t;goto out;}
L58ba9e:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814942u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5814943u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814948u);r4=p;}
{u32 t=5829632u,p=r4-4;ST(u32,4,p,5814954u,5814949u);r4=p;pc=t;goto out;}
L58baaa:steps+=3;
r3=LD(u32,4,(36u+r4),5814954u);
r6=LD(u32,4,(32u+r4),5814958u);
{if(steps>=X->end){pc=5814912u;goto out_flags;}goto L58ba80;}
L58bab4:steps+=9;
r0=LD(u32,4,(28u+r4),5814964u);
{u32 x=LD(u32,4,r4,5814968u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5814969u);
{u32 x=LD(u32,4,r4,5814971u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5814972u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,5814973u);
{u32 x=LD(u32,4,r4,5814976u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5814980u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58bb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5815040u:goto L58bb00;
case 5815089u:goto L58bb31;
case 5815124u:goto L58bb54;
case 5815142u:goto L58bb66;
case 5815165u:goto L58bb7d;
case 5815181u:goto L58bb8d;
case 5815198u:goto L58bb9e;
case 5815214u:goto L58bbae;
case 5815221u:goto L58bbb5;
case 5815230u:goto L58bbbe;
case 5815234u:goto L58bbc2;
case 5815245u:goto L58bbcd;
case 5815248u:goto L58bbd0;
case 5815266u:goto L58bbe2;
case 5815275u:goto L58bbeb;
case 5815284u:goto L58bbf4;
case 5815306u:goto L58bc0a;
case 5815311u:goto L58bc0f;
case 5815319u:goto L58bc17;
case 5815347u:goto L58bc33;
case 5815349u:goto L58bc35;
case 5815357u:goto L58bc3d;
case 5815379u:goto L58bc53;
case 5815383u:goto L58bc57;
case 5815391u:goto L58bc5f;
case 5815419u:goto L58bc7b;
case 5815435u:goto L58bc8b;
default:goto out_flags;}
L58bb00:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5815040u);r4=p;}
{u32 x=7865384u,p=r4-4;ST(u32,4,p,x,5815042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5815047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815053u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5815057u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5815058u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5815059u);r4=p;}
r0=LD(u32,4,(8474856u),5815060u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815067u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5815072u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5815080u),y=(97612892u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58bb7d;
L58bb31:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5815089u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5815093u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5815102u);
ST(u32,4,(48u+r4),r6,5815110u);
ST(u8,1,(32u+r4),0u,5815114u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5815124u,5815119u);r4=p;pc=t;goto out;}
L58bb54:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815128u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5815133u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5815142u,5815137u);r4=p;pc=t;goto out;}
L58bb66:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5815142u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815151u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5815152u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5815165u,5815160u);r4=p;pc=t;goto out;}
L58bb7d:steps+=7;
r2=LD(u32,4,(116u+r4),5815165u);
r0=LD(u32,4,(4u+r7),5815169u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815173u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5815174u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815175u);r4=p;}
{u32 t=5830736u,p=r4-4;ST(u32,4,p,5815181u,5815176u);r4=p;pc=t;goto out;}
L58bb8d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5815183u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5815191u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5815191u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bbae;
L58bb9e:steps+=6;
ST(u32,4,(4u+r0),r5,5815198u);
r0=LD(u32,4,(4u+r7),5815201u);
ST(u32,4,(0u+r0),r5,5815204u);
r1=LD(u32,4,(4u+r7),5815206u);
ST(u32,4,(8u+r1),r5,5815209u);
goto L58bbd0;
L58bbae:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5815214u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58bbc2;
L58bbb5:steps+=4;
ST(u32,4,(0u+r6),r5,5815221u);
r0=LD(u32,4,(4u+r7),5815223u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5815226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bbd0;
L58bbbe:steps+=2;
ST(u32,4,(0u+r0),r5,5815230u);
goto L58bbd0;
L58bbc2:steps+=4;
ST(u32,4,(8u+r6),r5,5815234u);
r0=LD(u32,4,(4u+r7),5815237u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5815240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bbd0;
L58bbcd:steps+=1;
ST(u32,4,(8u+r0),r5,5815245u);
L58bbd0:steps+=5;
r2=LD(u32,4,(4u+r5),5815248u);
{u32 x=LD(u8,1,(56u+r2),5815251u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L58bc8b;
L58bbe2:steps+=4;
r1=LD(u32,4,(0u+r0),5815266u);
r2=LD(u32,4,(4u+r1),5815268u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5815271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bc35;
L58bbeb:steps+=3;
r2=LD(u32,4,(8u+r2),5815275u);
{u32 x=LD(u8,1,(56u+r2),5815278u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bc0a;
L58bbf4:steps+=8;
ST(u8,1,(56u+r1),((r3>>0)&255u),5815284u);
ST(u8,1,(56u+r2),((r3>>0)&255u),5815287u);
r2=LD(u32,4,(0u+r0),5815290u);
r1=LD(u32,4,(4u+r2),5815292u);
ST(u8,1,(56u+r1),0u,5815295u);
r2=LD(u32,4,(0u+r0),5815299u);
r6=LD(u32,4,(4u+r2),5815301u);
goto L58bc7b;
L58bc0a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5815306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bc17;
L58bc0f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5815311u);r4=p;}
r6=r1;
{u32 t=5830464u,p=r4-4;ST(u32,4,p,5815319u,5815314u);r4=p;pc=t;goto out;}
L58bc17:steps+=9;
r0=LD(u32,4,(4u+r6),5815319u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5815322u);
r1=LD(u32,4,(4u+r6),5815325u);
r2=LD(u32,4,(4u+r1),5815328u);
ST(u8,1,(56u+r2),0u,5815331u);
r0=LD(u32,4,(4u+r6),5815335u);
r1=LD(u32,4,(4u+r0),5815338u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5815341u);r4=p;}
{u32 t=5830592u,p=r4-4;ST(u32,4,p,5815347u,5815342u);r4=p;pc=t;goto out;}
L58bc33:steps+=1;
goto L58bc7b;
L58bc35:steps+=3;
r2=LD(u32,4,(0u+r2),5815349u);
{u32 x=LD(u8,1,(56u+r2),5815351u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bc53;
L58bc3d:steps+=8;
ST(u8,1,(56u+r1),((r3>>0)&255u),5815357u);
ST(u8,1,(56u+r2),((r3>>0)&255u),5815360u);
r2=LD(u32,4,(0u+r0),5815363u);
r1=LD(u32,4,(4u+r2),5815365u);
ST(u8,1,(56u+r1),0u,5815368u);
r2=LD(u32,4,(0u+r0),5815372u);
r6=LD(u32,4,(4u+r2),5815374u);
goto L58bc7b;
L58bc53:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5815379u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bc5f;
L58bc57:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5815383u);r4=p;}
r6=r1;
{u32 t=5830592u,p=r4-4;ST(u32,4,p,5815391u,5815386u);r4=p;pc=t;goto out;}
L58bc5f:steps+=9;
r0=LD(u32,4,(4u+r6),5815391u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5815394u);
r1=LD(u32,4,(4u+r6),5815397u);
r2=LD(u32,4,(4u+r1),5815400u);
ST(u8,1,(56u+r2),0u,5815403u);
r0=LD(u32,4,(4u+r6),5815407u);
r1=LD(u32,4,(4u+r0),5815410u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5815413u);r4=p;}
{u32 t=5830464u,p=r4-4;ST(u32,4,p,5815419u,5815414u);r4=p;pc=t;goto out;}
L58bc7b:steps+=4;
r1=LD(u32,4,(4u+r6),5815419u);
{u32 x=LD(u8,1,(56u+r1),5815422u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5815266u;goto out_flags;}goto L58bbe2;}
L58bc8b:steps+=14;
r2=LD(u32,4,(4u+r7),5815435u);
r0=LD(u32,4,(4u+r2),5815438u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5815441u);
r0=LD(u32,4,(108u+r4),5815444u);
ST(u32,4,(4u+r0),r5,5815448u);
ST(u32,4,(0u+r0),r7,5815451u);
r1=LD(u32,4,(92u+r4),5815453u);
ST(u32,4,(0u+X->fs),r1,5815457u);
{u32 x=LD(u32,4,r4,5815464u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5815465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5815466u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5815467u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5815471u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58bcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5815488u:goto L58bcc0;
case 5815504u:goto L58bcd0;
case 5815508u:goto L58bcd4;
case 5815520u:goto L58bce0;
case 5815524u:goto L58bce4;
case 5815526u:goto L58bce6;
case 5815539u:goto L58bcf3;
case 5815543u:goto L58bcf7;
case 5815548u:goto L58bcfc;
case 5815552u:goto L58bd00;
case 5815558u:goto L58bd06;
case 5815561u:goto L58bd09;
default:goto out_flags;}
L58bcc0:steps+=7;
r0=LD(u32,4,(4u+r0),5815488u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5815491u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5815492u);r4=p;}
r6=LD(u32,4,(4u+r0),5815493u);
{u32 x=LD(u8,1,(57u+r6),5815496u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L58bd09;
L58bcd0:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5815504u);r4=p;}
r3=(4u+r7);
L58bcd4:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5815508u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5815512u);
r1=(12u+r6);
if(cf)goto L58bce4;
L58bce0:steps+=2;
r0=LD(u32,4,(0u+r3),5815520u);
goto L58bce6;
L58bce4:steps+=1;
r0=r3;
L58bce6:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815526u);r4=p;}
r2=LD(u32,4,(20u+r1),5815527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815530u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815531u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5815532u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5815539u,5815534u);r4=p;pc=t;goto out;}
L58bcf3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58bcfc;
L58bcf7:steps+=2;
r6=LD(u32,4,(8u+r6),5815543u);
goto L58bd00;
L58bcfc:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),5815550u);
L58bd00:steps+=2;
{u32 x=LD(u8,1,(57u+r6),5815552u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5815508u;goto out_flags;}goto L58bcd4;}
L58bd06:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,5815560u);r4+=4;r3=x;}
L58bd09:steps+=3;
{u32 x=LD(u32,4,r4,5815561u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5815562u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5815563u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58bd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5815568u:goto L58bd10;
default:goto out_flags;}
L58bd10:steps+=3;
r0=LD(u32,4,(4u+r0),5815568u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5815574u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58bd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5815584u:goto L58bd20;
case 5815698u:goto L58bd92;
case 5815722u:goto L58bdaa;
case 5815732u:goto L58bdb4;
case 5815737u:goto L58bdb9;
default:goto out_flags;}
L58bd20:steps+=2;
r0=8765632u;
{pc=LD(u32,4,r4,5815589u);r4+=8;goto out;}
L58bd92:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5815700u);
{pc=LD(u32,4,r4,5815702u);r4+=4;goto out;}
L58bdaa:steps+=4;
r0=LD(u32,4,(0u+r6),5815722u);
r1=LD(u32,4,(4u+r6),5815724u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5815727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bdb9;
L58bdb4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5815737u,5815732u);r4=p;pc=t;goto out;}
L58bdb9:steps+=3;
r0=LD(u32,4,(4u+r6),5815737u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5815743u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58bdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5815744u:goto L58bdc0;
case 5815749u:goto L58bdc5;
case 5815754u:goto L58bdca;
case 5815763u:goto L58bdd3;
case 5815768u:goto L58bdd8;
case 5815777u:goto L58bde1;
case 5815785u:goto L58bde9;
case 5815792u:goto L58bdf0;
case 5815802u:goto L58bdfa;
case 5815806u:goto L58bdfe;
case 5815815u:goto L58be07;
case 5815823u:goto L58be0f;
case 5815837u:goto L58be1d;
default:goto out_flags;}
L58bdc0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5815744u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bdca;
L58bdc5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5815754u,5815749u);r4=p;pc=t;goto out;}
L58bdca:steps+=3;
r0=LD(u32,4,(4u+r6),5815754u);
{u32 x=LD(u8,1,(57u+r0),5815757u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58bdd8;
L58bdd3:steps+=1;
{pc=7556434u;goto out_flags;}
L58bdd8:steps+=3;
r1=LD(u32,4,(8u+r0),5815768u);
{u32 x=LD(u8,1,(57u+r1),5815771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bdfe;
L58bde1:steps+=3;
r0=LD(u32,4,(0u+r1),5815777u);
{u32 x=LD(u8,1,(57u+r0),5815779u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bdfa;
L58bde9:steps+=1;
r4=(0u+r4);
L58bdf0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5815794u);
{u32 x=LD(u8,1,(57u+r0),5815796u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5815792u;goto out_flags;}goto L58bdf0;}
L58bdfa:steps+=2;
ST(u32,4,(4u+r6),r1,5815802u);
{pc=LD(u32,4,r4,5815805u);r4+=4;goto out;}
L58bdfe:steps+=3;
r0=LD(u32,4,(4u+r0),5815806u);
{u32 x=LD(u8,1,(57u+r0),5815809u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58be1d;
L58be07:steps+=3;
r1=LD(u32,4,(4u+r6),5815815u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5815818u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58be1d;
L58be0f:steps+=5;
ST(u32,4,(4u+r6),r0,5815823u);
r2=r0;
r0=LD(u32,4,(4u+r2),5815828u);
{u32 x=LD(u8,1,(57u+r0),5815831u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5815815u;goto out_flags;}goto L58be07;}
L58be1d:steps+=2;
ST(u32,4,(4u+r6),r0,5815837u);
{pc=LD(u32,4,r4,5815840u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58be30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5815856u:goto L58be30;
case 5815906u:goto L58be62;
case 5815930u:goto L58be7a;
case 5815940u:goto L58be84;
case 5815945u:goto L58be89;
default:goto out_flags;}
L58be30:steps+=3;
ST(u32,4,(0u+r0),0u,5815856u);
ST(u32,4,(4u+r0),0u,5815862u);
{pc=LD(u32,4,r4,5815869u);r4+=4;goto out;}
L58be62:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5815908u);
{pc=LD(u32,4,r4,5815910u);r4+=4;goto out;}
L58be7a:steps+=4;
r0=LD(u32,4,(0u+r6),5815930u);
r1=LD(u32,4,(4u+r6),5815932u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5815935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58be89;
L58be84:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5815945u,5815940u);r4=p;pc=t;goto out;}
L58be89:steps+=3;
r0=LD(u32,4,(4u+r6),5815945u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5815951u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58be90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5815952u:goto L58be90;
case 5815957u:goto L58be95;
case 5815962u:goto L58be9a;
case 5815971u:goto L58bea3;
case 5815976u:goto L58bea8;
case 5815985u:goto L58beb1;
case 5815993u:goto L58beb9;
case 5816000u:goto L58bec0;
case 5816010u:goto L58beca;
case 5816014u:goto L58bece;
case 5816023u:goto L58bed7;
case 5816031u:goto L58bedf;
case 5816045u:goto L58beed;
default:goto out_flags;}
L58be90:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5815952u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58be9a;
L58be95:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5815962u,5815957u);r4=p;pc=t;goto out;}
L58be9a:steps+=3;
r0=LD(u32,4,(4u+r6),5815962u);
{u32 x=LD(u8,1,(25u+r0),5815965u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58bea8;
L58bea3:steps+=1;
{pc=7556434u;goto out_flags;}
L58bea8:steps+=3;
r1=LD(u32,4,(8u+r0),5815976u);
{u32 x=LD(u8,1,(25u+r1),5815979u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bece;
L58beb1:steps+=3;
r0=LD(u32,4,(0u+r1),5815985u);
{u32 x=LD(u8,1,(25u+r0),5815987u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58beca;
L58beb9:steps+=1;
r4=(0u+r4);
L58bec0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5816002u);
{u32 x=LD(u8,1,(25u+r0),5816004u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5816000u;goto out_flags;}goto L58bec0;}
L58beca:steps+=2;
ST(u32,4,(4u+r6),r1,5816010u);
{pc=LD(u32,4,r4,5816013u);r4+=4;goto out;}
L58bece:steps+=3;
r0=LD(u32,4,(4u+r0),5816014u);
{u32 x=LD(u8,1,(25u+r0),5816017u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58beed;
L58bed7:steps+=3;
r1=LD(u32,4,(4u+r6),5816023u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5816026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58beed;
L58bedf:steps+=5;
ST(u32,4,(4u+r6),r0,5816031u);
r2=r0;
r0=LD(u32,4,(4u+r2),5816036u);
{u32 x=LD(u8,1,(25u+r0),5816039u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5816023u;goto out_flags;}goto L58bed7;}
L58beed:steps+=2;
ST(u32,4,(4u+r6),r0,5816045u);
{pc=LD(u32,4,r4,5816048u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58bf00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5816064u:goto L58bf00;
case 5816088u:goto L58bf18;
case 5816092u:goto L58bf1c;
case 5816102u:goto L58bf26;
case 5816106u:goto L58bf2a;
case 5816110u:goto L58bf2e;
case 5816118u:goto L58bf36;
case 5816130u:goto L58bf42;
case 5816135u:goto L58bf47;
case 5816139u:goto L58bf4b;
case 5816143u:goto L58bf4f;
case 5816151u:goto L58bf57;
case 5816162u:goto L58bf62;
case 5816177u:goto L58bf71;
case 5816191u:goto L58bf7f;
case 5816197u:goto L58bf85;
case 5816201u:goto L58bf89;
case 5816205u:goto L58bf8d;
case 5816213u:goto L58bf95;
case 5816220u:goto L58bf9c;
case 5816224u:goto L58bfa0;
case 5816228u:goto L58bfa4;
case 5816236u:goto L58bfac;
case 5816245u:goto L58bfb5;
case 5816249u:goto L58bfb9;
case 5816256u:goto L58bfc0;
case 5816261u:goto L58bfc5;
case 5816268u:goto L58bfcc;
case 5816293u:goto L58bfe5;
case 5816302u:goto L58bfee;
case 5816305u:goto L58bff1;
case 5816322u:goto L58c002;
case 5816341u:goto L58c015;
case 5816344u:goto L58c018;
case 5816351u:goto L58c01f;
case 5816355u:goto L58c023;
case 5816363u:goto L58c02b;
case 5816367u:goto L58c02f;
case 5816373u:goto L58c035;
case 5816376u:goto L58c038;
case 5816406u:goto L58c056;
case 5816427u:goto L58c06b;
case 5816437u:goto L58c075;
case 5816463u:goto L58c08f;
case 5816479u:goto L58c09f;
case 5816483u:goto L58c0a3;
case 5816492u:goto L58c0ac;
case 5816504u:goto L58c0b8;
case 5816516u:goto L58c0c4;
case 5816530u:goto L58c0d2;
case 5816539u:goto L58c0db;
case 5816543u:goto L58c0df;
case 5816552u:goto L58c0e8;
case 5816554u:goto L58c0ea;
default:goto out_flags;}
L58bf00:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5816067u;if(X->exec(X->cpu,4,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5816067u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5816069u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5816070u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5816071u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5816071u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(20u+r4),5816075u);
r0=LD(u32,4,(4u+r5),5816079u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5816084u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5816085u);r4=p;}
if(!zf)goto L58bf1c;
L58bf18:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L58bf26;
L58bf1c:steps+=4;
r1=LD(u32,4,(12u+r5),5816092u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L58bf26:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bf2e;
L58bf2a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L58bf36;
L58bf2e:steps+=3;
r1=LD(u32,4,(8u+r5),5816110u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L58bf36:steps+=4;
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58bf47;
L58bf42:steps+=1;
{u32 t=5297776u,p=r4-4;ST(u32,4,p,5816135u,5816130u);r4=p;pc=t;goto out;}
L58bf47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bf4f;
L58bf4b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L58bf57;
L58bf4f:steps+=3;
r1=LD(u32,4,(8u+r5),5816143u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L58bf57:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c056;
L58bf62:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58bf7f;
L58bf71:steps+=3;
ST(u32,4,(28u+r4),0u,5816177u);
r2=LD(u32,4,(28u+r4),5816185u);
goto L58bf85;
L58bf7f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,5816193u);
L58bf85:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bf8d;
L58bf89:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L58bf95;
L58bf8d:steps+=3;
r1=LD(u32,4,(8u+r5),5816205u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L58bf95:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58bfb5;
L58bf9c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58bfa4;
L58bfa0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L58bfac;
L58bfa4:steps+=3;
r1=LD(u32,4,(8u+r5),5816228u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L58bfac:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5816239u);
r2=r1;
L58bfb5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58bfc5;
L58bfb9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5816249u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5816256u,5816251u);r4=p;pc=t;goto out;}
L58bfc0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L58bfcc;
L58bfc5:steps+=2;
r1=r2;
{u32 t=5305936u,p=r4-4;ST(u32,4,p,5816268u,5816263u);r4=p;pc=t;goto out;}
L58bfcc:steps+=8;
r3=LD(u32,4,(36u+r4),5816268u);
r1=LD(u32,4,(4u+r5),5816272u);
r7=r0;
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+(r0<<3));
if(zf)goto L58bff1;
L58bfe5:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5816293u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5816294u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5816295u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5816296u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5816302u,5816297u);r4=p;pc=t;goto out;}
L58bfee:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L58bff1:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5816305u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5816305u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5816309u;if(X->exec(X->cpu,5,32581621907456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5816309u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),5816312u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(zf)goto L58c018;
L58c002:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5816328u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5816329u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5816330u);r4=p;}
r1=(8u+r6+(r7<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5816335u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5816341u,5816336u);r4=p;pc=t;goto out;}
L58c015:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L58c018:steps+=3;
r0=LD(u32,4,(4u+r5),5816344u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58c023;
L58c01f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L58c02b;
L58c023:steps+=3;
r6=LD(u32,4,(8u+r5),5816355u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L58c02b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58c038;
L58c02f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5816367u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5816373u,5816368u);r4=p;pc=t;goto out;}
L58c035:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L58c038:steps+=12;
r2=LD(u32,4,(28u+r4),5816376u);
r0=(0u+r7+(r2<<3));
r1=(8u+r7+(r6<<3));
ST(u32,4,(12u+r5),r0,5816387u);
ST(u32,4,(8u+r5),r1,5816390u);
ST(u32,4,(4u+r5),r7,5816393u);
{u32 x=LD(u32,4,r4,5816396u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5816397u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5816398u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5816399u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5816403u);r4+=16;goto out;}
L58c056:steps+=8;
r6=LD(u32,4,(8u+r5),5816406u);
r3=LD(u32,4,(36u+r4),5816409u);
r2=r6;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L58c0b8;
L58c06b:steps+=3;
r1=(8u+r3);
r2=r3;
{u32 t=5846288u,p=r4-4;ST(u32,4,p,5816437u,5816432u);r4=p;pc=t;goto out;}
L58c075:steps+=8;
r7=LD(u32,4,(8u+r5),5816437u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=5794512u,p=r4-4;ST(u32,4,p,5816463u,5816458u);r4=p;pc=t;goto out;}
L58c08f:steps+=6;
{u32 x=LD(u32,4,(8u+r5),5816463u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,5816463u);}
r5=LD(u32,4,(8u+r5),5816467u);
r1=(4294967288u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L58c0ea;
L58c09f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5816479u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5816479u;}LOAD_REGS;LOAD_FLAGS;
L58c0a3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5816483u;if(X->exec(X->cpu,30,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5816483u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5816483u;goto out_flags;}goto L58c0a3;}
L58c0ac:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5816492u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5816492u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5816494u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5816495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5816496u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5816497u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5816501u);r4+=16;goto out;}
L58c0b8:steps+=4;
r7=(4294967288u+r6);
r1=r6;
r2=r7;
{u32 t=5846288u,p=r4-4;ST(u32,4,p,5816516u,5816511u);r4=p;pc=t;goto out;}
L58c0c4:steps+=5;
ST(u32,4,(8u+r5),r0,5816516u);
r0=r7;
r1=r6;
r7=r3;
{u32 t=5846368u,p=r4-4;ST(u32,4,p,5816530u,5816525u);r4=p;pc=t;goto out;}
L58c0d2:steps+=4;
r1=(8u+r3);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L58c0ea;
L58c0db:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5816539u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5816539u;}LOAD_REGS;LOAD_FLAGS;
L58c0df:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5816543u;if(X->exec(X->cpu,30,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5816543u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5816543u;goto out_flags;}goto L58c0df;}
L58c0e8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5816552u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5816552u;}LOAD_REGS;LOAD_FLAGS;
L58c0ea:steps+=6;
{u32 x=LD(u32,4,r4,5816554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5816555u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5816556u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5816557u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5816561u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5816576u:goto L58c100;
default:goto out_flags;}
L58c100:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5816579u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5816592u:goto L58c110;
default:goto out_flags;}
L58c110:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5816597u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5816608u:goto L58c120;
case 5816627u:goto L58c133;
case 5816631u:goto L58c137;
case 5816636u:goto L58c13c;
case 5816644u:goto L58c144;
case 5816655u:goto L58c14f;
case 5816659u:goto L58c153;
case 5816664u:goto L58c158;
case 5816670u:goto L58c15e;
case 5816684u:goto L58c16c;
case 5816736u:goto L58c1a0;
case 5816740u:goto L58c1a4;
case 5816746u:goto L58c1aa;
case 5816751u:goto L58c1af;
case 5816757u:goto L58c1b5;
case 5816766u:goto L58c1be;
case 5816779u:goto L58c1cb;
case 5816789u:goto L58c1d5;
case 5816880u:goto L58c230;
case 5816885u:goto L58c235;
case 5816890u:goto L58c23a;
case 5816894u:goto L58c23e;
case 5816900u:goto L58c244;
default:goto out_flags;}
L58c120:steps+=9;
r0=LD(u32,4,(4u+r7),5816608u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5816614u);r4=p;}
r3=LD(u32,4,(24u+r4),5816615u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5816621u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5816622u);r4=p;}
r6=LD(u32,4,(0u+r0),5816623u);
if(zf)goto L58c137;
L58c133:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58c13c;
L58c137:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5816636u,5816631u);r4=p;pc=t;goto out;}
L58c13c:steps+=3;
r5=LD(u32,4,(36u+r4),5816636u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58c1a0;
L58c144:steps+=4;
r0=LD(u32,4,(40u+r4),5816644u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5816650u);
if(zf)goto L58c153;
L58c14f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58c158;
L58c153:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5816664u,5816659u);r4=p;pc=t;goto out;}
L58c158:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5816664u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58c1a0;
L58c15e:steps+=5;
r1=LD(u32,4,(4u+r7),5816670u);
r2=LD(u32,4,(4u+r1),5816673u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5816676u);r4=p;}
r1=r7;
{u32 t=5836176u,p=r4-4;ST(u32,4,p,5816684u,5816679u);r4=p;pc=t;goto out;}
L58c16c:steps+=17;
r0=LD(u32,4,(4u+r7),5816684u);
ST(u32,4,(4u+r0),r0,5816687u);
r0=LD(u32,4,(4u+r7),5816690u);
ST(u32,4,(8u+r7),0u,5816693u);
ST(u32,4,(0u+r0),r0,5816700u);
r0=LD(u32,4,(4u+r7),5816702u);
ST(u32,4,(8u+r0),r0,5816705u);
r0=LD(u32,4,(4u+r7),5816708u);
r1=LD(u32,4,(0u+r0),5816711u);
r0=LD(u32,4,(28u+r4),5816713u);
ST(u32,4,(4u+r0),r1,5816717u);
ST(u32,4,(0u+r0),r7,5816720u);
{u32 x=LD(u32,4,r4,5816722u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5816723u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5816724u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5816728u);r4+=24;goto out;}
L58c1a0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58c1aa;
L58c1a4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5816740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58c1af;
L58c1aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5816751u,5816746u);r4=p;pc=t;goto out;}
L58c1af:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5816751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58c1d5;
L58c1b5:steps+=2;
r6=(32u+r4);
{u32 t=5831376u,p=r4-4;ST(u32,4,p,5816766u,5816761u);r4=p;pc=t;goto out;}
L58c1be:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5816766u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5816767u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5816772u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5816773u);r4=p;}
{u32 t=5776368u,p=r4-4;ST(u32,4,p,5816779u,5816774u);r4=p;pc=t;goto out;}
L58c1cb:steps+=3;
r5=LD(u32,4,(36u+r4),5816779u);
r3=LD(u32,4,(32u+r4),5816783u);
{if(steps>=X->end){pc=5816736u;goto out_flags;}goto L58c1a0;}
L58c1d5:steps+=8;
r0=LD(u32,4,(28u+r4),5816789u);
{u32 x=LD(u32,4,r4,5816793u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5816794u);
{u32 x=LD(u32,4,r4,5816797u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5816798u);
{u32 x=LD(u32,4,r4,5816800u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5816804u);r4+=24;goto out;}
L58c230:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5816880u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c23a;
L58c235:steps+=2;
r1=LD(u32,4,(8u+r1),5816885u);
goto L58c23e;
L58c23a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5816892u);
L58c23e:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5816894u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5816880u;goto out_flags;}goto L58c230;}
L58c244:steps+=1;
{pc=LD(u32,4,r4,5816900u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5816912u:goto L58c250;
case 5816922u:goto L58c25a;
case 5816928u:goto L58c260;
case 5816965u:goto L58c285;
case 5817042u:goto L58c2d2;
case 5817066u:goto L58c2ea;
case 5817076u:goto L58c2f4;
case 5817081u:goto L58c2f9;
default:goto out_flags;}
L58c250:steps+=2;
r1=1u;
{u32 t=5847584u,p=r4-4;ST(u32,4,p,5816922u,5816917u);r4=p;pc=t;goto out;}
L58c25a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58c285;
L58c260:steps+=12;
r2=LD(u32,4,(4u+r4),5816928u);
ST(u32,4,(0u+r0),r2,5816932u);
r2=LD(u32,4,(8u+r4),5816934u);
ST(u32,4,(4u+r0),r2,5816938u);
r2=LD(u32,4,(12u+r4),5816941u);
ST(u32,4,(8u+r0),r2,5816945u);
r2=LD(u32,4,(0u+r6),5816948u);
ST(u32,4,(12u+r0),r2,5816950u);
r2=LD(u32,4,(4u+r6),5816953u);
ST(u32,4,(16u+r0),r2,5816956u);
ST(u8,1,(20u+r0),((r1>>0)&255u),5816959u);
ST(u8,1,(21u+r0),((r1>>0)&255u),5816962u);
L58c285:steps+=1;
{pc=LD(u32,4,r4,5816965u);r4+=16;goto out;}
L58c2d2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5817044u);
{pc=LD(u32,4,r4,5817046u);r4+=4;goto out;}
L58c2ea:steps+=4;
r0=LD(u32,4,(0u+r6),5817066u);
r1=LD(u32,4,(4u+r6),5817068u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5817071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58c2f9;
L58c2f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5817081u,5817076u);r4=p;pc=t;goto out;}
L58c2f9:steps+=3;
r0=LD(u32,4,(4u+r6),5817081u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5817087u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5817120u:goto L58c320;
default:goto out_flags;}
L58c320:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5817123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5817136u:goto L58c330;
case 5817166u:goto L58c34e;
case 5817168u:goto L58c350;
case 5817176u:goto L58c358;
case 5817185u:goto L58c361;
case 5817188u:goto L58c364;
case 5817207u:goto L58c377;
case 5817216u:goto L58c380;
case 5817219u:goto L58c383;
case 5817238u:goto L58c396;
case 5817248u:goto L58c3a0;
case 5817249u:goto L58c3a1;
default:goto out_flags;}
L58c330:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5817136u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5817137u);r4=p;}
r5=LD(u32,4,(12u+r4),5817138u);
r0=LD(u32,4,(4u+r5),5817142u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5817145u);r4=p;}
r6=LD(u32,4,(0u+r0),5817146u);
ST(u32,4,(0u+r0),r0,5817148u);
r0=LD(u32,4,(4u+r5),5817150u);
ST(u32,4,(4u+r0),r0,5817153u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r5),5817158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r3,5817161u);
if(zf)goto L58c3a1;
L58c34e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5817166u);r4=p;}

L58c350:steps+=3;
{u32 x=LD(u32,4,(60u+r6),5817168u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r6),5817172u);
if(cf)goto L58c364;
L58c358:steps+=3;
r0=LD(u32,4,(40u+r6),5817176u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5817179u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5817185u,5817180u);r4=p;pc=t;goto out;}
L58c361:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L58c364:steps+=5;
ST(u32,4,(60u+r6),15u,5817188u);
ST(u32,4,(56u+r6),r3,5817195u);
ST(u8,1,(40u+r6),((r3>>0)&255u),5817198u);
{u32 x=LD(u32,4,(32u+r6),5817201u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58c383;
L58c377:steps+=3;
r1=LD(u32,4,(12u+r6),5817207u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5817210u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5817216u,5817211u);r4=p;pc=t;goto out;}
L58c380:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L58c383:steps+=5;
ST(u32,4,(32u+r6),15u,5817219u);
ST(u32,4,(28u+r6),r3,5817226u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5817229u);r4=p;}
ST(u8,1,(12u+r6),((r3>>0)&255u),5817230u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5817238u,5817233u);r4=p;pc=t;goto out;}
L58c396:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r5),5817241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(!zf){if(steps>=X->end){pc=5817168u;goto out_flags;}goto L58c350;}
L58c3a0:steps+=1;
{u32 x=LD(u32,4,r4,5817248u);r4+=4;r7=x;}
L58c3a1:steps+=4;
{u32 x=LD(u32,4,r4,5817249u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5817250u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5817251u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5817252u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5817264u:goto L58c3b0;
case 5817317u:goto L58c3e5;
case 5817333u:goto L58c3f5;
case 5817338u:goto L58c3fa;
case 5817345u:goto L58c401;
case 5817350u:goto L58c406;
case 5817362u:goto L58c412;
case 5817387u:goto L58c42b;
case 5817396u:goto L58c434;
case 5817408u:goto L58c440;
default:goto out_flags;}
L58c3b0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5817264u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5817267u);r4=p;}
{u32 x=7794112u,p=r4-4;ST(u32,4,p,x,5817269u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5817274u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5817280u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5817284u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5817285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5817286u);r4=p;}
r0=LD(u32,4,(8474856u),5817287u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5817294u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5817298u);
ST(u32,4,(4294967280u+r5),r4,5817304u);
r1=1u;
{u32 t=5846448u,p=r4-4;ST(u32,4,p,5817317u,5817312u);r4=p;pc=t;goto out;}
L58c3e5:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r6,5817321u);
ST(u32,4,(4294967292u+r5),0u,5817324u);
if(zf)goto L58c3fa;
L58c3f5:steps+=2;
r0=LD(u32,4,(8u+r5),5817333u);
ST(u32,4,(0u+r6),r0,5817336u);
L58c3fa:steps+=3;
r0=(4u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58c406;
L58c401:steps+=2;
r1=LD(u32,4,(12u+r5),5817345u);
ST(u32,4,(0u+r0),r1,5817348u);
L58c406:steps+=4;
r1=LD(u32,4,(16u+r5),5817350u);
r2=(8u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5817356u);r4=p;}
{u32 t=5847696u,p=r4-4;ST(u32,4,p,5817362u,5817357u);r4=p;pc=t;goto out;}
L58c412:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5817367u);
ST(u32,4,(0u+X->fs),r1,5817370u);
{u32 x=LD(u32,4,r4,5817377u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5817378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5817379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5817380u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5817383u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5817384u);r4+=16;goto out;}
L58c42b:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5817387u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5817390u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5817396u,5817391u);r4=p;pc=t;goto out;}
L58c434:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5817399u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5817401u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5817408u,5817403u);r4=p;pc=t;goto out;}
L58c440:steps+=1;
X->fpc=5817408u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5817424u:goto L58c450;
case 5817474u:goto L58c482;
case 5817511u:goto L58c4a7;
case 5817533u:goto L58c4bd;
case 5817556u:goto L58c4d4;
default:goto out_flags;}
L58c450:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5817424u);r4=p;}
{u32 x=7819880u,p=r4-4;ST(u32,4,p,x,5817426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5817431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5817437u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5817441u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5817448u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5817453u);
r0=LD(u32,4,(8u+r1),5817459u);
r2=76695844u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c4d4;
L58c482:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5817474u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5817476u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5817485u);
ST(u32,4,(32u+r4),0u,5817493u);
ST(u8,1,(16u+r4),0u,5817501u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5817511u,5817506u);r4=p;pc=t;goto out;}
L58c4a7:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5817515u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5817520u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5817533u,5817528u);r4=p;pc=t;goto out;}
L58c4bd:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5817533u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5817542u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5817543u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5817556u,5817551u);r4=p;pc=t;goto out;}
L58c4d4:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5817559u);
r1=LD(u32,4,(72u+r4),5817562u);
ST(u32,4,(0u+X->fs),r1,5817566u);
{u32 x=LD(u32,4,r4,5817573u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5817577u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5817632u:goto L58c520;
case 5817656u:goto L58c538;
case 5817698u:goto L58c562;
default:goto out_flags;}
L58c520:steps+=2;
r1=1u;
{pc=5846448u;goto out_flags;}
L58c538:steps+=1;
{pc=LD(u32,4,r4,5817656u);r4+=4;goto out;}
L58c562:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5817700u);
{pc=LD(u32,4,r4,5817702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5817712u:goto L58c570;
case 5817746u:goto L58c592;
default:goto out_flags;}
L58c570:steps+=2;
r0=LD(u32,4,(4u+r0),5817712u);
{pc=LD(u32,4,r4,5817715u);r4+=4;goto out;}
L58c592:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5817748u);
{pc=LD(u32,4,r4,5817750u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5817760u:goto L58c5a0;
case 5817796u:goto L58c5c4;
case 5817801u:goto L58c5c9;
case 5817840u:goto L58c5f0;
case 5817852u:goto L58c5fc;
case 5817857u:goto L58c601;
case 5817862u:goto L58c606;
case 5817898u:goto L58c62a;
case 5817903u:goto L58c62f;
case 5817942u:goto L58c656;
case 5817947u:goto L58c65b;
default:goto out_flags;}
L58c5a0:steps+=2;
r0=LD(u32,4,(4u+r0),5817760u);
{pc=LD(u32,4,r4,5817763u);r4+=4;goto out;}
L58c5c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5817801u,5817796u);r4=p;pc=t;goto out;}
L58c5c9:steps+=4;
ST(u32,4,(0u+r7),r6,5817801u);
ST(u32,4,(4u+r7),r3,5817803u);
r0=r7;
{pc=LD(u32,4,r4,5817808u);r4+=4;goto out;}
L58c5f0:steps+=4;
r0=LD(u32,4,(12u+r4),5817840u);
r7=(0u+r7+(r0<<1));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5817847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58c601;
L58c5fc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5817852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c606;
L58c601:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5817862u,5817857u);r4=p;pc=t;goto out;}
L58c606:steps+=6;
ST(u32,4,(4u+r3),r7,5817862u);
{u32 x=LD(u32,4,r4,5817865u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5817866u);
r0=r3;
{u32 x=LD(u32,4,r4,5817870u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5817871u);r4+=8;goto out;}
L58c62a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5817903u,5817898u);r4=p;pc=t;goto out;}
L58c62f:steps+=4;
r0=LD(u32,4,(4u+r7),5817903u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5817906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5817911u);r4+=4;goto out;}
L58c656:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5817947u,5817942u);r4=p;pc=t;goto out;}
L58c65b:steps+=4;
ST(u32,4,(0u+r6),8761068u,5817947u);
ST(u32,4,(4u+r6),r7,5817953u);
r0=r6;
{pc=LD(u32,4,r4,5817958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5817968u:goto L58c670;
case 5817984u:goto L58c680;
case 5817989u:goto L58c685;
case 5818000u:goto L58c690;
case 5818005u:goto L58c695;
case 5818010u:goto L58c69a;
case 5818042u:goto L58c6ba;
case 5818047u:goto L58c6bf;
default:goto out_flags;}
L58c670:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5817968u);r4=p;}
r5=LD(u32,4,(8u+r4),5817969u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5817973u);r4=p;}
r6=LD(u32,4,(0u+r0),5817974u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5817978u);r4=p;}
r7=LD(u32,4,(4u+r0),5817979u);
if(!zf)goto L58c685;
L58c680:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5817989u,5817984u);r4=p;pc=t;goto out;}
L58c685:steps+=4;
r0=(0u+r3+(r3<<1));
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5817995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58c695;
L58c690:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5818000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c69a;
L58c695:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5818010u,5818005u);r4=p;pc=t;goto out;}
L58c69a:steps+=7;
ST(u32,4,(4u+r5),r7,5818010u);
{u32 x=LD(u32,4,r4,5818013u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,5818014u);
{u32 x=LD(u32,4,r4,5818017u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5818020u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5818021u);r4+=8;goto out;}
L58c6ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5818047u,5818042u);r4=p;pc=t;goto out;}
L58c6bf:steps+=9;
r1=LD(u32,4,(4u+r7),5818047u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),5818050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5818058u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5818058u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5818070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818080u:goto L58c6e0;
case 5818122u:goto L58c70a;
case 5818127u:goto L58c70f;
case 5818164u:goto L58c734;
case 5818169u:goto L58c739;
case 5818208u:goto L58c760;
case 5818220u:goto L58c76c;
case 5818225u:goto L58c771;
case 5818230u:goto L58c776;
case 5818266u:goto L58c79a;
case 5818271u:goto L58c79f;
case 5818298u:goto L58c7ba;
case 5818303u:goto L58c7bf;
default:goto out_flags;}
L58c6e0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5818080u);r4=p;}
r6=LD(u32,4,(0u+r2),5818081u);
ST(u32,4,(0u+r0),r6,5818083u);
r2=LD(u32,4,(4u+r2),5818085u);
ST(u32,4,(4u+r0),r2,5818088u);
r2=LD(u32,4,(0u+r1),5818091u);
ST(u32,4,(8u+r0),r2,5818093u);
r1=LD(u32,4,(4u+r1),5818096u);
ST(u32,4,(12u+r0),r1,5818099u);
{u32 x=LD(u32,4,r4,5818102u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5818103u);r4+=4;goto out;}
L58c70a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5818127u,5818122u);r4=p;pc=t;goto out;}
L58c70f:steps+=6;
r0=LD(u32,4,(4u+r7),5818127u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5818132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5818140u);r4+=4;goto out;}
L58c734:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5818169u,5818164u);r4=p;pc=t;goto out;}
L58c739:steps+=4;
ST(u32,4,(0u+r7),r6,5818169u);
ST(u32,4,(4u+r7),r3,5818171u);
r0=r7;
{pc=LD(u32,4,r4,5818176u);r4+=4;goto out;}
L58c760:steps+=4;
r0=LD(u32,4,(12u+r4),5818208u);
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5818215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58c771;
L58c76c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5818220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c776;
L58c771:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5818230u,5818225u);r4=p;pc=t;goto out;}
L58c776:steps+=6;
ST(u32,4,(4u+r3),r7,5818230u);
{u32 x=LD(u32,4,r4,5818233u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5818234u);
r0=r3;
{u32 x=LD(u32,4,r4,5818238u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5818239u);r4+=8;goto out;}
L58c79a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5818271u,5818266u);r4=p;pc=t;goto out;}
L58c79f:steps+=4;
r0=LD(u32,4,(4u+r7),5818271u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5818274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5818280u);r4+=4;goto out;}
L58c7ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5818303u,5818298u);r4=p;pc=t;goto out;}
L58c7bf:steps+=6;
r0=LD(u32,4,(4u+r7),5818303u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5818308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5818316u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818320u:goto L58c7d0;
case 5818336u:goto L58c7e0;
case 5818341u:goto L58c7e5;
case 5818352u:goto L58c7f0;
case 5818357u:goto L58c7f5;
case 5818362u:goto L58c7fa;
default:goto out_flags;}
L58c7d0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5818320u);r4=p;}
r5=LD(u32,4,(8u+r4),5818321u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5818325u);r4=p;}
r6=LD(u32,4,(0u+r0),5818326u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5818330u);r4=p;}
r7=LD(u32,4,(4u+r0),5818331u);
if(!zf)goto L58c7e5;
L58c7e0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5818341u,5818336u);r4=p;pc=t;goto out;}
L58c7e5:steps+=4;
r0=(0u+r3+(r3<<2));
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5818347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58c7f5;
L58c7f0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5818352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c7fa;
L58c7f5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5818362u,5818357u);r4=p;pc=t;goto out;}
L58c7fa:steps+=7;
ST(u32,4,(4u+r5),r7,5818362u);
{u32 x=LD(u32,4,r4,5818365u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,5818366u);
{u32 x=LD(u32,4,r4,5818369u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5818372u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5818373u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818400u:goto L58c820;
default:goto out_flags;}
L58c820:steps+=2;
ST(u32,4,(0u+r0),0u,5818400u);
{pc=LD(u32,4,r4,5818406u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818416u:goto L58c830;
default:goto out_flags;}
L58c830:steps+=2;
ST(u32,4,(0u+r0),0u,5818416u);
{pc=LD(u32,4,r4,5818422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818432u:goto L58c840;
default:goto out_flags;}
L58c840:steps+=2;
ST(u32,4,(0u+r0),0u,5818432u);
{pc=LD(u32,4,r4,5818438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818512u:goto L58c890;
default:goto out_flags;}
L58c890:steps+=2;
ST(u32,4,(0u+r0),0u,5818512u);
{pc=LD(u32,4,r4,5818518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818528u:goto L58c8a0;
default:goto out_flags;}
L58c8a0:steps+=2;
ST(u32,4,(0u+r0),0u,5818528u);
{pc=LD(u32,4,r4,5818534u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818544u:goto L58c8b0;
default:goto out_flags;}
L58c8b0:steps+=2;
ST(u32,4,(0u+r0),0u,5818544u);
{pc=LD(u32,4,r4,5818550u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818560u:goto L58c8c0;
default:goto out_flags;}
L58c8c0:steps+=2;
ST(u32,4,(0u+r0),0u,5818560u);
{pc=LD(u32,4,r4,5818566u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818576u:goto L58c8d0;
default:goto out_flags;}
L58c8d0:steps+=2;
ST(u32,4,(0u+r0),0u,5818576u);
{pc=LD(u32,4,r4,5818582u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818592u:goto L58c8e0;
default:goto out_flags;}
L58c8e0:steps+=2;
ST(u32,4,(0u+r0),0u,5818592u);
{pc=LD(u32,4,r4,5818598u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58c8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818608u:goto L58c8f0;
case 5818627u:goto L58c903;
case 5818632u:goto L58c908;
case 5818645u:goto L58c915;
case 5818647u:goto L58c917;
case 5818659u:goto L58c923;
case 5818666u:goto L58c92a;
case 5818671u:goto L58c92f;
case 5818679u:goto L58c937;
case 5818692u:goto L58c944;
case 5818697u:goto L58c949;
case 5818704u:goto L58c950;
case 5818716u:goto L58c95c;
case 5818718u:goto L58c95e;
case 5818724u:goto L58c964;
case 5818730u:goto L58c96a;
case 5818735u:goto L58c96f;
case 5818739u:goto L58c973;
case 5818747u:goto L58c97b;
case 5818762u:goto L58c98a;
case 5818779u:goto L58c99b;
case 5818782u:goto L58c99e;
case 5818790u:goto L58c9a6;
case 5818795u:goto L58c9ab;
case 5818798u:goto L58c9ae;
case 5818827u:goto L58c9cb;
case 5818839u:goto L58c9d7;
case 5818857u:goto L58c9e9;
case 5818866u:goto L58c9f2;
default:goto out_flags;}
L58c8f0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5818608u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5818609u);r4=p;}
r5=LD(u32,4,(12u+r4),5818610u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5818614u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5818615u);r4=p;}
r7=LD(u32,4,(24u+r4),5818616u);
{u32 x=LD(u32,4,(20u+r5),5818620u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!cf)goto L58c908;
L58c903:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,5818632u,5818627u);r4=p;pc=t;goto out;}
L58c908:steps+=5;
r0=LD(u32,4,(20u+r5),5818632u);
r3=LD(u32,4,(28u+r4),5818635u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c917;
L58c915:steps+=1;
r3=r0;
L58c917:steps+=5;
r0=LD(u32,4,(20u+r6),5818647u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58c92a;
L58c923:steps+=3;
r2=(0u+r0+(r3<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c92f;
L58c92a:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5818671u,5818666u);r4=p;pc=t;goto out;}
L58c92f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58c9f2;
L58c937:steps+=4;
r7=LD(u32,4,(20u+r6),5818679u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58c949;
L58c944:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5818697u,5818692u);r4=p;pc=t;goto out;}
L58c949:steps+=3;
r0=LD(u32,4,(24u+r6),5818697u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c96f;
L58c950:steps+=5;
r0=LD(u32,4,(20u+r6),5818704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5818707u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5818708u);r4=p;}
r1=r6;
{u32 t=5342864u,p=r4-4;ST(u32,4,p,5818716u,5818711u);r4=p;pc=t;goto out;}
L58c95c:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L58c95e:steps+=1;
if((cf|zf))goto L58c9f2;
L58c964:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5818724u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58c99b;
L58c96a:steps+=2;
r5=LD(u32,4,(4u+r5),5818730u);
goto L58c99e;
L58c96f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5818718u;goto out_flags;}goto L58c95e;}
L58c973:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5818742u);
if(cf)goto L58c98a;
L58c97b:steps+=8;
r0=LD(u32,4,(4u+r6),5818747u);
ST(u16,2,(0u+r0),((r7>>0)&65535u),5818750u);
{u32 x=LD(u32,4,r4,5818753u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5818756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5818757u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5818758u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5818759u);r4+=16;goto out;}
L58c98a:steps+=8;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,5818765u);r4+=4;r7=x;}
ST(u16,2,(0u+r0),0u,5818766u);
r0=r6;
{u32 x=LD(u32,4,r4,5818773u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5818774u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5818775u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5818776u);r4+=16;goto out;}
L58c99b:steps+=1;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L58c99e:steps+=3;
r0=LD(u32,4,(24u+r6),5818782u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58c9ab;
L58c9a6:steps+=2;
r2=LD(u32,4,(4u+r6),5818790u);
goto L58c9ae;
L58c9ab:steps+=1;
r2=(4u+r6);
L58c9ae:steps+=12;
r1=LD(u32,4,(20u+r6),5818798u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5818803u);r4=p;}
r3=LD(u32,4,(28u+r4),5818804u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(0u+r5+(r3<<1));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5818814u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5818817u);r4=p;}
r1=(0u+r2+(r1<<1));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5818821u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5818827u,5818822u);r4=p;pc=t;goto out;}
L58c9cb:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5818830u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5818834u);
if(cf)goto L58c9e9;
L58c9d7:steps+=8;
r0=LD(u32,4,(4u+r6),5818839u);
ST(u16,2,(0u+r0+(r7<<1)),0u,5818842u);
{u32 x=LD(u32,4,r4,5818848u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5818851u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5818852u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5818853u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5818854u);r4+=16;goto out;}
L58c9e9:steps+=2;
r0=(4u+r6);
ST(u16,2,(0u+r0+(r7<<1)),0u,5818860u);
L58c9f2:steps+=6;
{u32 x=LD(u32,4,r4,5818866u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5818869u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5818870u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5818871u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5818872u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ca00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818880u:goto L58ca00;
default:goto out_flags;}
L58ca00:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5818883u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ca10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818896u:goto L58ca10;
case 5818942u:goto L58ca3e;
default:goto out_flags;}
L58ca10:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5818901u);r4+=4;goto out;}
L58ca3e:steps+=1;
{pc=LD(u32,4,r4,5818942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ca40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818944u:goto L58ca40;
default:goto out_flags;}
L58ca40:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5818947u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ca50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818960u:goto L58ca50;
default:goto out_flags;}
L58ca50:steps+=2;
r0=97612893u;
{pc=LD(u32,4,r4,5818965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ca60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818976u:goto L58ca60;
default:goto out_flags;}
L58ca60:steps+=2;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5818979u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ca70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5818992u:goto L58ca70;
default:goto out_flags;}
L58ca70:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,5818997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ca80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5819008u:goto L58ca80;
case 5819057u:goto L58cab1;
case 5819092u:goto L58cad4;
case 5819110u:goto L58cae6;
case 5819133u:goto L58cafd;
case 5819144u:goto L58cb08;
case 5819153u:goto L58cb11;
case 5819158u:goto L58cb16;
case 5819167u:goto L58cb1f;
case 5819171u:goto L58cb23;
case 5819182u:goto L58cb2e;
case 5819191u:goto L58cb37;
case 5819194u:goto L58cb3a;
case 5819206u:goto L58cb46;
case 5819211u:goto L58cb4b;
case 5819215u:goto L58cb4f;
case 5819219u:goto L58cb53;
case 5819222u:goto L58cb56;
case 5819229u:goto L58cb5d;
case 5819235u:goto L58cb63;
case 5819239u:goto L58cb67;
case 5819246u:goto L58cb6e;
case 5819250u:goto L58cb72;
case 5819252u:goto L58cb74;
case 5819260u:goto L58cb7c;
case 5819266u:goto L58cb82;
case 5819273u:goto L58cb89;
case 5819280u:goto L58cb90;
case 5819289u:goto L58cb99;
case 5819302u:goto L58cba6;
case 5819306u:goto L58cbaa;
case 5819315u:goto L58cbb3;
case 5819318u:goto L58cbb6;
case 5819332u:goto L58cbc4;
case 5819344u:goto L58cbd0;
case 5819349u:goto L58cbd5;
case 5819356u:goto L58cbdc;
case 5819360u:goto L58cbe0;
case 5819363u:goto L58cbe3;
case 5819385u:goto L58cbf9;
case 5819396u:goto L58cc04;
case 5819408u:goto L58cc10;
case 5819417u:goto L58cc19;
case 5819423u:goto L58cc1f;
case 5819432u:goto L58cc28;
case 5819447u:goto L58cc37;
case 5819454u:goto L58cc3e;
case 5819460u:goto L58cc44;
case 5819467u:goto L58cc4b;
case 5819475u:goto L58cc53;
case 5819483u:goto L58cc5b;
case 5819498u:goto L58cc6a;
case 5819505u:goto L58cc71;
case 5819528u:goto L58cc88;
case 5819530u:goto L58cc8a;
case 5819536u:goto L58cc90;
case 5819551u:goto L58cc9f;
case 5819557u:goto L58cca5;
case 5819563u:goto L58ccab;
case 5819571u:goto L58ccb3;
case 5819578u:goto L58ccba;
case 5819582u:goto L58ccbe;
case 5819599u:goto L58cccf;
case 5819601u:goto L58ccd1;
case 5819608u:goto L58ccd8;
case 5819624u:goto L58cce8;
case 5819630u:goto L58ccee;
case 5819652u:goto L58cd04;
case 5819655u:goto L58cd07;
case 5819661u:goto L58cd0d;
case 5819670u:goto L58cd16;
case 5819673u:goto L58cd19;
case 5819697u:goto L58cd31;
case 5819711u:goto L58cd3f;
case 5819717u:goto L58cd45;
default:goto out_flags;}
L58ca80:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5819008u);r4=p;}
{u32 x=7819832u,p=r4-4;ST(u32,4,p,x,5819010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5819015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5819021u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5819025u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5819026u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5819027u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5819028u);r4=p;}
r0=LD(u32,4,(8474856u),5819029u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5819036u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5819041u);
r0=LD(u32,4,(116u+r4),5819047u);
{u32 x=LD(u8,1,(49u+r0),5819051u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58cafd;
L58cab1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5819057u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5819061u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5819070u);
ST(u32,4,(48u+r4),r6,5819078u);
ST(u8,1,(32u+r4),0u,5819082u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5819092u,5819087u);r4=p;pc=t;goto out;}
L58cad4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5819096u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5819101u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5819110u,5819105u);r4=p;pc=t;goto out;}
L58cae6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5819110u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5819119u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5819120u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5819133u,5819128u);r4=p;pc=t;goto out;}
L58cafd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5833648u,p=r4-4;ST(u32,4,p,5819144u,5819139u);r4=p;pc=t;goto out;}
L58cb08:steps+=3;
r0=LD(u32,4,(0u+r5),5819144u);
{u32 x=LD(u8,1,(49u+r0),5819147u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58cb16;
L58cb11:steps+=2;
r7=LD(u32,4,(8u+r5),5819153u);
goto L58cb2e;
L58cb16:steps+=3;
r2=LD(u32,4,(8u+r5),5819158u);
{u32 x=LD(u8,1,(49u+r2),5819161u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58cb23;
L58cb1f:steps+=2;
r7=r0;
goto L58cb2e;
L58cb23:steps+=4;
r1=LD(u32,4,(116u+r4),5819171u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5819177u);
if(!zf)goto L58cb99;
L58cb2e:steps+=3;
{u32 x=LD(u8,1,(49u+r7),5819182u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5819186u);
if(!zf)goto L58cb3a;
L58cb37:steps+=1;
ST(u32,4,(4u+r7),r6,5819191u);
L58cb3a:steps+=4;
r2=LD(u32,4,(104u+r4),5819194u);
r0=LD(u32,4,(4u+r2),5819198u);
{u32 x=LD(u32,4,(4u+r0),5819201u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cb4b;
L58cb46:steps+=2;
ST(u32,4,(4u+r0),r7,5819206u);
goto L58cb56;
L58cb4b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5819211u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cb53;
L58cb4f:steps+=2;
ST(u32,4,(0u+r6),r7,5819215u);
goto L58cb56;
L58cb53:steps+=1;
ST(u32,4,(8u+r6),r7,5819219u);
L58cb56:steps+=3;
r3=LD(u32,4,(4u+r2),5819222u);
{u32 x=LD(u32,4,(0u+r3),5819225u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cb74;
L58cb5d:steps+=2;
{u32 x=LD(u8,1,(49u+r7),5819229u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58cb67;
L58cb63:steps+=2;
r0=r6;
goto L58cb72;
L58cb67:steps+=2;
r0=r7;
{u32 t=5833264u,p=r4-4;ST(u32,4,p,5819246u,5819241u);r4=p;pc=t;goto out;}
L58cb6e:steps+=1;
r2=LD(u32,4,(104u+r4),5819246u);
L58cb72:steps+=1;
ST(u32,4,(0u+r3),r0,5819250u);
L58cb74:steps+=3;
r3=LD(u32,4,(4u+r2),5819252u);
{u32 x=LD(u32,4,(8u+r3),5819255u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cbf9;
L58cb7c:steps+=2;
{u32 x=LD(u8,1,(49u+r7),5819260u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58cb89;
L58cb82:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5819268u);
goto L58cbf9;
L58cb89:steps+=2;
r0=r7;
{u32 t=5819888u,p=r4-4;ST(u32,4,p,5819280u,5819275u);r4=p;pc=t;goto out;}
L58cb90:steps+=3;
r2=LD(u32,4,(104u+r4),5819280u);
ST(u32,4,(8u+r3),r0,5819284u);
goto L58cbf9;
L58cb99:steps+=5;
ST(u32,4,(4u+r0),r1,5819289u);
r0=LD(u32,4,(0u+r5),5819292u);
ST(u32,4,(0u+r1),r0,5819295u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5819297u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cbaa;
L58cba6:steps+=2;
r6=r1;
goto L58cbc4;
L58cbaa:steps+=3;
{u32 x=LD(u8,1,(49u+r7),5819306u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5819310u);
if(!zf)goto L58cbb6;
L58cbb3:steps+=1;
ST(u32,4,(4u+r7),r6,5819315u);
L58cbb6:steps+=5;
ST(u32,4,(0u+r6),r7,5819318u);
r2=LD(u32,4,(8u+r5),5819320u);
ST(u32,4,(8u+r1),r2,5819323u);
r0=LD(u32,4,(8u+r5),5819326u);
ST(u32,4,(4u+r0),r1,5819329u);
L58cbc4:steps+=4;
r2=LD(u32,4,(104u+r4),5819332u);
r0=LD(u32,4,(4u+r2),5819336u);
{u32 x=LD(u32,4,(4u+r0),5819339u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cbd5;
L58cbd0:steps+=2;
ST(u32,4,(4u+r0),r1,5819344u);
goto L58cbe3;
L58cbd5:steps+=3;
r0=LD(u32,4,(4u+r5),5819349u);
{u32 x=LD(u32,4,(0u+r0),5819352u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cbe0;
L58cbdc:steps+=2;
ST(u32,4,(0u+r0),r1,5819356u);
goto L58cbe3;
L58cbe0:steps+=1;
ST(u32,4,(8u+r0),r1,5819360u);
L58cbe3:steps+=7;
r0=LD(u32,4,(4u+r5),5819363u);
ST(u32,4,(4u+r1),r0,5819366u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r5),5819369u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1),5819372u)))<<0)&255u);
ST(u8,1,(48u+r1),((r2>>0)&255u),5819375u);
r2=LD(u32,4,(104u+r4),5819378u);
ST(u8,1,(48u+r5),((r0>>0)&255u),5819382u);
L58cbf9:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(48u+r5),5819387u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cd07;
L58cc04:steps+=3;
r0=LD(u32,4,(4u+r2),5819396u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5819399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58cd04;
L58cc10:steps+=2;
{u32 x=LD(u8,1,(48u+r7),5819408u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cd04;
L58cc19:steps+=3;
r1=LD(u32,4,(0u+r6),5819417u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cc8a;
L58cc1f:steps+=3;
r1=LD(u32,4,(8u+r6),5819423u);
{u32 x=LD(u8,1,(48u+r1),5819426u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cc3e;
L58cc28:steps+=5;
ST(u8,1,(48u+r1),((r3>>0)&255u),5819432u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5819435u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,5819438u);
{u32 t=5819808u,p=r4-4;ST(u32,4,p,5819447u,5819442u);r4=p;pc=t;goto out;}
L58cc37:steps+=2;
r1=LD(u32,4,(8u+r6),5819447u);
r2=LD(u32,4,(104u+r4),5819450u);
L58cc3e:steps+=2;
{u32 x=LD(u8,1,(49u+r1),5819454u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ccbe;
L58cc44:steps+=3;
r0=LD(u32,4,(0u+r1),5819460u);
{u32 x=LD(u8,1,(48u+r0),5819462u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cc53;
L58cc4b:steps+=3;
r0=LD(u32,4,(8u+r1),5819467u);
{u32 x=LD(u8,1,(48u+r0),5819470u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ccba;
L58cc53:steps+=3;
r0=LD(u32,4,(8u+r1),5819475u);
{u32 x=LD(u8,1,(48u+r0),5819478u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cc71;
L58cc5b:steps+=5;
r0=LD(u32,4,(0u+r1),5819483u);
ST(u8,1,(48u+r0),((r3>>0)&255u),5819485u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5819488u);r4=p;}
ST(u8,1,(48u+r1),0u,5819489u);
{u32 t=5819920u,p=r4-4;ST(u32,4,p,5819498u,5819493u);r4=p;pc=t;goto out;}
L58cc6a:steps+=2;
r1=LD(u32,4,(8u+r6),5819498u);
r2=LD(u32,4,(104u+r4),5819501u);
L58cc71:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),5819505u)))<<0)&255u);
ST(u8,1,(48u+r1),((r0>>0)&255u),5819508u);
ST(u8,1,(48u+r6),((r3>>0)&255u),5819511u);
r1=LD(u32,4,(8u+r1),5819514u);
ST(u8,1,(48u+r1),((r3>>0)&255u),5819517u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5819520u);r4=p;}
r1=r6;
{u32 t=5819808u,p=r4-4;ST(u32,4,p,5819528u,5819523u);r4=p;pc=t;goto out;}
L58cc88:steps+=1;
goto L58cd04;
L58cc8a:steps+=2;
{u32 x=LD(u8,1,(48u+r1),5819530u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cca5;
L58cc90:steps+=5;
ST(u8,1,(48u+r1),((r3>>0)&255u),5819536u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5819539u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,5819542u);
{u32 t=5819920u,p=r4-4;ST(u32,4,p,5819551u,5819546u);r4=p;pc=t;goto out;}
L58cc9f:steps+=2;
r1=LD(u32,4,(0u+r6),5819551u);
r2=LD(u32,4,(104u+r4),5819553u);
L58cca5:steps+=2;
{u32 x=LD(u8,1,(49u+r1),5819557u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ccbe;
L58ccab:steps+=3;
r0=LD(u32,4,(8u+r1),5819563u);
{u32 x=LD(u8,1,(48u+r0),5819566u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ccd1;
L58ccb3:steps+=3;
r0=LD(u32,4,(0u+r1),5819571u);
{u32 x=LD(u8,1,(48u+r0),5819573u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ccd1;
L58ccba:steps+=1;
ST(u8,1,(48u+r1),0u,5819578u);
L58ccbe:steps+=5;
r1=LD(u32,4,(4u+r2),5819582u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5819587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5819590u);
if(!zf){if(steps>=X->end){pc=5819408u;goto out_flags;}goto L58cc10;}
L58cccf:steps+=1;
goto L58cd04;
L58ccd1:steps+=3;
r0=LD(u32,4,(0u+r1),5819601u);
{u32 x=LD(u8,1,(48u+r0),5819603u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ccee;
L58ccd8:steps+=5;
r0=LD(u32,4,(8u+r1),5819608u);
ST(u8,1,(48u+r0),((r3>>0)&255u),5819611u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5819614u);r4=p;}
ST(u8,1,(48u+r1),0u,5819615u);
{u32 t=5819808u,p=r4-4;ST(u32,4,p,5819624u,5819619u);r4=p;pc=t;goto out;}
L58cce8:steps+=2;
r1=LD(u32,4,(0u+r6),5819624u);
r2=LD(u32,4,(104u+r4),5819626u);
L58ccee:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),5819630u)))<<0)&255u);
ST(u8,1,(48u+r1),((r0>>0)&255u),5819633u);
ST(u8,1,(48u+r6),((r3>>0)&255u),5819636u);
r1=LD(u32,4,(0u+r1),5819639u);
ST(u8,1,(48u+r1),((r3>>0)&255u),5819641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5819644u);r4=p;}
r1=r6;
{u32 t=5819920u,p=r4-4;ST(u32,4,p,5819652u,5819647u);r4=p;pc=t;goto out;}
L58cd04:steps+=1;
ST(u8,1,(48u+r7),((r3>>0)&255u),5819652u);
L58cd07:steps+=2;
{u32 x=LD(u32,4,(44u+r5),5819655u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58cd19;
L58cd0d:steps+=3;
r2=LD(u32,4,(24u+r5),5819661u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5819664u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5819670u,5819665u);r4=p;pc=t;goto out;}
L58cd16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L58cd19:steps+=5;
ST(u32,4,(44u+r5),15u,5819673u);
ST(u32,4,(40u+r5),0u,5819680u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5819687u);r4=p;}
ST(u8,1,(24u+r5),0u,5819688u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5819697u,5819692u);r4=p;pc=t;goto out;}
L58cd31:steps+=5;
r1=LD(u32,4,(108u+r4),5819697u);
r0=LD(u32,4,(8u+r1),5819701u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58cd45;
L58cd3f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5819714u);
L58cd45:steps+=14;
r0=LD(u32,4,(108u+r4),5819717u);
r1=LD(u32,4,(112u+r4),5819721u);
r2=LD(u32,4,(116u+r4),5819725u);
ST(u32,4,(0u+r0),r1,5819729u);
ST(u32,4,(4u+r0),r2,5819731u);
r1=LD(u32,4,(88u+r4),5819734u);
ST(u32,4,(0u+X->fs),r1,5819738u);
{u32 x=LD(u32,4,r4,5819745u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5819746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5819747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5819748u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5819749u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5819753u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58cda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5819808u:goto L58cda0;
case 5819824u:goto L58cdb0;
case 5819827u:goto L58cdb3;
case 5819845u:goto L58cdc5;
case 5819856u:goto L58cdd0;
case 5819863u:goto L58cdd7;
case 5819873u:goto L58cde1;
default:goto out_flags;}
L58cda0:steps+=6;
r0=LD(u32,4,(8u+r1),5819808u);
r2=LD(u32,4,(0u+r0),5819811u);
ST(u32,4,(8u+r1),r2,5819813u);
r2=LD(u32,4,(0u+r0),5819816u);
{u32 x=LD(u8,1,(49u+r2),5819818u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cdb3;
L58cdb0:steps+=1;
ST(u32,4,(4u+r2),r1,5819824u);
L58cdb3:steps+=6;
r2=LD(u32,4,(4u+r1),5819827u);
ST(u32,4,(4u+r0),r2,5819830u);
r2=LD(u32,4,(4u+r4),5819833u);
r2=LD(u32,4,(4u+r2),5819837u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5819840u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cdd0;
L58cdc5:steps+=4;
ST(u32,4,(4u+r2),r0,5819845u);
ST(u32,4,(0u+r0),r1,5819848u);
ST(u32,4,(4u+r1),r0,5819850u);
{pc=LD(u32,4,r4,5819853u);r4+=8;goto out;}
L58cdd0:steps+=3;
r2=LD(u32,4,(4u+r1),5819856u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5819859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58cde1;
L58cdd7:steps+=4;
ST(u32,4,(0u+r2),r0,5819863u);
ST(u32,4,(0u+r0),r1,5819865u);
ST(u32,4,(4u+r1),r0,5819867u);
{pc=LD(u32,4,r4,5819870u);r4+=8;goto out;}
L58cde1:steps+=4;
ST(u32,4,(8u+r2),r0,5819873u);
ST(u32,4,(0u+r0),r1,5819876u);
ST(u32,4,(4u+r1),r0,5819878u);
{pc=LD(u32,4,r4,5819881u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58cdf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5819888u:goto L58cdf0;
case 5819897u:goto L58cdf9;
case 5819904u:goto L58ce00;
case 5819915u:goto L58ce0b;
default:goto out_flags;}
L58cdf0:steps+=3;
r1=LD(u32,4,(8u+r0),5819888u);
{u32 x=LD(u8,1,(49u+r1),5819891u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ce0b;
L58cdf9:steps+=1;
r4=(0u+r4);
L58ce00:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5819906u);
{u32 x=LD(u8,1,(49u+r1),5819909u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5819904u;goto out_flags;}goto L58ce00;}
L58ce0b:steps+=1;
{pc=LD(u32,4,r4,5819915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ce10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5819920u:goto L58ce10;
case 5819936u:goto L58ce20;
case 5819939u:goto L58ce23;
case 5819957u:goto L58ce35;
case 5819969u:goto L58ce41;
case 5819977u:goto L58ce49;
case 5819989u:goto L58ce55;
default:goto out_flags;}
L58ce10:steps+=6;
r0=LD(u32,4,(0u+r1),5819920u);
r2=LD(u32,4,(8u+r0),5819922u);
ST(u32,4,(0u+r1),r2,5819925u);
r2=LD(u32,4,(8u+r0),5819927u);
{u32 x=LD(u8,1,(49u+r2),5819930u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ce23;
L58ce20:steps+=1;
ST(u32,4,(4u+r2),r1,5819936u);
L58ce23:steps+=6;
r2=LD(u32,4,(4u+r1),5819939u);
ST(u32,4,(4u+r0),r2,5819942u);
r2=LD(u32,4,(4u+r4),5819945u);
r2=LD(u32,4,(4u+r2),5819949u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5819952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ce41;
L58ce35:steps+=4;
ST(u32,4,(4u+r2),r0,5819957u);
ST(u32,4,(8u+r0),r1,5819960u);
ST(u32,4,(4u+r1),r0,5819963u);
{pc=LD(u32,4,r4,5819966u);r4+=8;goto out;}
L58ce41:steps+=3;
r2=LD(u32,4,(4u+r1),5819969u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5819972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ce55;
L58ce49:steps+=4;
ST(u32,4,(8u+r2),r0,5819977u);
ST(u32,4,(8u+r0),r1,5819980u);
ST(u32,4,(4u+r1),r0,5819983u);
{pc=LD(u32,4,r4,5819986u);r4+=8;goto out;}
L58ce55:steps+=4;
ST(u32,4,(0u+r2),r0,5819989u);
ST(u32,4,(8u+r0),r1,5819991u);
ST(u32,4,(4u+r1),r0,5819994u);
{pc=LD(u32,4,r4,5819997u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ce60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5820000u:goto L58ce60;
case 5820010u:goto L58ce6a;
case 5820014u:goto L58ce6e;
case 5820020u:goto L58ce74;
case 5820027u:goto L58ce7b;
case 5820033u:goto L58ce81;
case 5820040u:goto L58ce88;
case 5820046u:goto L58ce8e;
default:goto out_flags;}
L58ce60:steps+=2;
r1=1u;
{u32 t=5847808u,p=r4-4;ST(u32,4,p,5820010u,5820005u);r4=p;pc=t;goto out;}
L58ce6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ce74;
L58ce6e:steps+=1;
ST(u32,4,(0u+r0),0u,5820014u);
L58ce74:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ce81;
L58ce7b:steps+=1;
ST(u32,4,(0u+r1),0u,5820027u);
L58ce81:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ce8e;
L58ce88:steps+=1;
ST(u32,4,(0u+r1),0u,5820040u);
L58ce8e:steps+=3;
ST(u8,1,(48u+r0),1u,5820046u);
ST(u8,1,(49u+r0),0u,5820050u);
{pc=LD(u32,4,r4,5820054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58cea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5820064u:goto L58cea0;
case 5820119u:goto L58ced7;
case 5820143u:goto L58ceef;
case 5820199u:goto L58cf27;
case 5820205u:goto L58cf2d;
case 5820227u:goto L58cf43;
case 5820236u:goto L58cf4c;
case 5820248u:goto L58cf58;
default:goto out_flags;}
L58cea0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5820064u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5820067u);r4=p;}
{u32 x=7794081u,p=r4-4;ST(u32,4,p,x,5820069u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5820074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5820080u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5820084u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5820085u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5820086u);r4=p;}
r0=LD(u32,4,(8474856u),5820087u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5820094u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5820098u);
ST(u32,4,(4294967280u+r5),r4,5820104u);
r7=r1;
r1=1u;
{u32 t=5847808u,p=r4-4;ST(u32,4,p,5820119u,5820114u);r4=p;pc=t;goto out;}
L58ced7:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5820123u);
ST(u32,4,(4294967276u+r5),r6,5820126u);
ST(u32,4,(4294967272u+r5),r6,5820129u);
ST(u32,4,(4294967268u+r5),r6,5820132u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5820137u);
if(zf)goto L58cf2d;
L58ceef:steps+=19;
r0=LD(u32,4,(8u+r5),5820143u);
r1=LD(u32,4,(12u+r5),5820146u);
r2=LD(u32,4,(16u+r5),5820149u);
ST(u32,4,(4u+r6),r1,5820152u);
ST(u32,4,(0u+r6),r0,5820155u);
ST(u32,4,(8u+r6),r2,5820157u);
r0=LD(u32,4,(0u+r7),5820160u);
ST(u32,4,(12u+r6),r0,5820162u);
r1=LD(u32,4,(4u+r7),5820165u);
ST(u32,4,(16u+r6),r1,5820168u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5820171u);r4=p;}
r1=(20u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5820176u);r4=p;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,5820180u);
ST(u32,4,(20u+r1),r3,5820187u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5820190u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5820191u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5820199u,5820194u);r4=p;pc=t;goto out;}
L58cf27:steps+=2;
ST(u8,1,(48u+r6),((r3>>0)&255u),5820199u);
ST(u8,1,(49u+r6),((r3>>0)&255u),5820202u);
L58cf2d:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5820207u);
ST(u32,4,(0u+X->fs),r1,5820210u);
{u32 x=LD(u32,4,r4,5820217u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5820218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5820219u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5820220u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5820223u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5820224u);r4+=16;goto out;}
L58cf43:steps+=3;
r2=LD(u32,4,(4294967276u+r5),5820227u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5820230u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5820236u,5820231u);r4=p;pc=t;goto out;}
L58cf4c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5820241u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5820242u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5820248u,5820243u);r4=p;pc=t;goto out;}
L58cf58:steps+=1;
X->fpc=5820248u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58cf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5820272u:goto L58cf70;
default:goto out_flags;}
L58cf70:steps+=2;
{u32 x=r0,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5820275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58cf80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5820288u:goto L58cf80;
default:goto out_flags;}
L58cf80:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,5820293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58cf90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5820304u:goto L58cf90;
case 5820353u:goto L58cfc1;
case 5820388u:goto L58cfe4;
case 5820406u:goto L58cff6;
case 5820429u:goto L58d00d;
case 5820440u:goto L58d018;
case 5820449u:goto L58d021;
case 5820454u:goto L58d026;
case 5820463u:goto L58d02f;
case 5820467u:goto L58d033;
case 5820478u:goto L58d03e;
case 5820487u:goto L58d047;
case 5820490u:goto L58d04a;
case 5820502u:goto L58d056;
case 5820507u:goto L58d05b;
case 5820511u:goto L58d05f;
case 5820515u:goto L58d063;
case 5820518u:goto L58d066;
case 5820525u:goto L58d06d;
case 5820531u:goto L58d073;
case 5820535u:goto L58d077;
case 5820542u:goto L58d07e;
case 5820546u:goto L58d082;
case 5820548u:goto L58d084;
case 5820556u:goto L58d08c;
case 5820562u:goto L58d092;
case 5820569u:goto L58d099;
case 5820576u:goto L58d0a0;
case 5820585u:goto L58d0a9;
case 5820598u:goto L58d0b6;
case 5820602u:goto L58d0ba;
case 5820611u:goto L58d0c3;
case 5820614u:goto L58d0c6;
case 5820628u:goto L58d0d4;
case 5820640u:goto L58d0e0;
case 5820645u:goto L58d0e5;
case 5820652u:goto L58d0ec;
case 5820656u:goto L58d0f0;
case 5820659u:goto L58d0f3;
case 5820681u:goto L58d109;
case 5820692u:goto L58d114;
case 5820704u:goto L58d120;
case 5820713u:goto L58d129;
case 5820719u:goto L58d12f;
case 5820728u:goto L58d138;
case 5820743u:goto L58d147;
case 5820750u:goto L58d14e;
case 5820756u:goto L58d154;
case 5820763u:goto L58d15b;
case 5820771u:goto L58d163;
case 5820779u:goto L58d16b;
case 5820794u:goto L58d17a;
case 5820801u:goto L58d181;
case 5820824u:goto L58d198;
case 5820826u:goto L58d19a;
case 5820832u:goto L58d1a0;
case 5820847u:goto L58d1af;
case 5820853u:goto L58d1b5;
case 5820859u:goto L58d1bb;
case 5820867u:goto L58d1c3;
case 5820874u:goto L58d1ca;
case 5820878u:goto L58d1ce;
case 5820895u:goto L58d1df;
case 5820897u:goto L58d1e1;
case 5820904u:goto L58d1e8;
case 5820920u:goto L58d1f8;
case 5820926u:goto L58d1fe;
case 5820948u:goto L58d214;
case 5820951u:goto L58d217;
case 5820957u:goto L58d21d;
case 5820966u:goto L58d226;
case 5820969u:goto L58d229;
case 5820993u:goto L58d241;
case 5821007u:goto L58d24f;
case 5821013u:goto L58d255;
default:goto out_flags;}
L58cf90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5820304u);r4=p;}
{u32 x=7819784u,p=r4-4;ST(u32,4,p,x,5820306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5820311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5820317u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5820321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5820322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5820323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5820324u);r4=p;}
r0=LD(u32,4,(8474856u),5820325u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5820332u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5820337u);
r0=LD(u32,4,(116u+r4),5820343u);
{u32 x=LD(u8,1,(53u+r0),5820347u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d00d;
L58cfc1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5820353u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5820357u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5820366u);
ST(u32,4,(48u+r4),r6,5820374u);
ST(u8,1,(32u+r4),0u,5820378u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5820388u,5820383u);r4=p;pc=t;goto out;}
L58cfe4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5820392u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5820397u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5820406u,5820401u);r4=p;pc=t;goto out;}
L58cff6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5820406u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5820415u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5820416u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5820429u,5820424u);r4=p;pc=t;goto out;}
L58d00d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5833760u,p=r4-4;ST(u32,4,p,5820440u,5820435u);r4=p;pc=t;goto out;}
L58d018:steps+=3;
r0=LD(u32,4,(0u+r5),5820440u);
{u32 x=LD(u8,1,(53u+r0),5820443u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d026;
L58d021:steps+=2;
r7=LD(u32,4,(8u+r5),5820449u);
goto L58d03e;
L58d026:steps+=3;
r2=LD(u32,4,(8u+r5),5820454u);
{u32 x=LD(u8,1,(53u+r2),5820457u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d033;
L58d02f:steps+=2;
r7=r0;
goto L58d03e;
L58d033:steps+=4;
r1=LD(u32,4,(116u+r4),5820467u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5820473u);
if(!zf)goto L58d0a9;
L58d03e:steps+=3;
{u32 x=LD(u8,1,(53u+r7),5820478u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5820482u);
if(!zf)goto L58d04a;
L58d047:steps+=1;
ST(u32,4,(4u+r7),r6,5820487u);
L58d04a:steps+=4;
r2=LD(u32,4,(104u+r4),5820490u);
r0=LD(u32,4,(4u+r2),5820494u);
{u32 x=LD(u32,4,(4u+r0),5820497u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d05b;
L58d056:steps+=2;
ST(u32,4,(4u+r0),r7,5820502u);
goto L58d066;
L58d05b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5820507u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d063;
L58d05f:steps+=2;
ST(u32,4,(0u+r6),r7,5820511u);
goto L58d066;
L58d063:steps+=1;
ST(u32,4,(8u+r6),r7,5820515u);
L58d066:steps+=3;
r3=LD(u32,4,(4u+r2),5820518u);
{u32 x=LD(u32,4,(0u+r3),5820521u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d084;
L58d06d:steps+=2;
{u32 x=LD(u8,1,(53u+r7),5820525u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d077;
L58d073:steps+=2;
r0=r6;
goto L58d082;
L58d077:steps+=2;
r0=r7;
{u32 t=5833504u,p=r4-4;ST(u32,4,p,5820542u,5820537u);r4=p;pc=t;goto out;}
L58d07e:steps+=1;
r2=LD(u32,4,(104u+r4),5820542u);
L58d082:steps+=1;
ST(u32,4,(0u+r3),r0,5820546u);
L58d084:steps+=3;
r3=LD(u32,4,(4u+r2),5820548u);
{u32 x=LD(u32,4,(8u+r3),5820551u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d109;
L58d08c:steps+=2;
{u32 x=LD(u8,1,(53u+r7),5820556u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d099;
L58d092:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5820564u);
goto L58d109;
L58d099:steps+=2;
r0=r7;
{u32 t=5821184u,p=r4-4;ST(u32,4,p,5820576u,5820571u);r4=p;pc=t;goto out;}
L58d0a0:steps+=3;
r2=LD(u32,4,(104u+r4),5820576u);
ST(u32,4,(8u+r3),r0,5820580u);
goto L58d109;
L58d0a9:steps+=5;
ST(u32,4,(4u+r0),r1,5820585u);
r0=LD(u32,4,(0u+r5),5820588u);
ST(u32,4,(0u+r1),r0,5820591u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5820593u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d0ba;
L58d0b6:steps+=2;
r6=r1;
goto L58d0d4;
L58d0ba:steps+=3;
{u32 x=LD(u8,1,(53u+r7),5820602u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5820606u);
if(!zf)goto L58d0c6;
L58d0c3:steps+=1;
ST(u32,4,(4u+r7),r6,5820611u);
L58d0c6:steps+=5;
ST(u32,4,(0u+r6),r7,5820614u);
r2=LD(u32,4,(8u+r5),5820616u);
ST(u32,4,(8u+r1),r2,5820619u);
r0=LD(u32,4,(8u+r5),5820622u);
ST(u32,4,(4u+r0),r1,5820625u);
L58d0d4:steps+=4;
r2=LD(u32,4,(104u+r4),5820628u);
r0=LD(u32,4,(4u+r2),5820632u);
{u32 x=LD(u32,4,(4u+r0),5820635u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d0e5;
L58d0e0:steps+=2;
ST(u32,4,(4u+r0),r1,5820640u);
goto L58d0f3;
L58d0e5:steps+=3;
r0=LD(u32,4,(4u+r5),5820645u);
{u32 x=LD(u32,4,(0u+r0),5820648u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d0f0;
L58d0ec:steps+=2;
ST(u32,4,(0u+r0),r1,5820652u);
goto L58d0f3;
L58d0f0:steps+=1;
ST(u32,4,(8u+r0),r1,5820656u);
L58d0f3:steps+=7;
r0=LD(u32,4,(4u+r5),5820659u);
ST(u32,4,(4u+r1),r0,5820662u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(52u+r5),5820665u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r1),5820668u)))<<0)&255u);
ST(u8,1,(52u+r1),((r2>>0)&255u),5820671u);
r2=LD(u32,4,(104u+r4),5820674u);
ST(u8,1,(52u+r5),((r0>>0)&255u),5820678u);
L58d109:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(52u+r5),5820683u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d217;
L58d114:steps+=3;
r0=LD(u32,4,(4u+r2),5820692u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5820695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d214;
L58d120:steps+=2;
{u32 x=LD(u8,1,(52u+r7),5820704u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d214;
L58d129:steps+=3;
r1=LD(u32,4,(0u+r6),5820713u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d19a;
L58d12f:steps+=3;
r1=LD(u32,4,(8u+r6),5820719u);
{u32 x=LD(u8,1,(52u+r1),5820722u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d14e;
L58d138:steps+=5;
ST(u8,1,(52u+r1),((r3>>0)&255u),5820728u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5820731u);r4=p;}
r1=r6;
ST(u8,1,(52u+r6),0u,5820734u);
{u32 t=5821104u,p=r4-4;ST(u32,4,p,5820743u,5820738u);r4=p;pc=t;goto out;}
L58d147:steps+=2;
r1=LD(u32,4,(8u+r6),5820743u);
r2=LD(u32,4,(104u+r4),5820746u);
L58d14e:steps+=2;
{u32 x=LD(u8,1,(53u+r1),5820750u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d1ce;
L58d154:steps+=3;
r0=LD(u32,4,(0u+r1),5820756u);
{u32 x=LD(u8,1,(52u+r0),5820758u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d163;
L58d15b:steps+=3;
r0=LD(u32,4,(8u+r1),5820763u);
{u32 x=LD(u8,1,(52u+r0),5820766u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d1ca;
L58d163:steps+=3;
r0=LD(u32,4,(8u+r1),5820771u);
{u32 x=LD(u8,1,(52u+r0),5820774u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d181;
L58d16b:steps+=5;
r0=LD(u32,4,(0u+r1),5820779u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5820781u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5820784u);r4=p;}
ST(u8,1,(52u+r1),0u,5820785u);
{u32 t=5821216u,p=r4-4;ST(u32,4,p,5820794u,5820789u);r4=p;pc=t;goto out;}
L58d17a:steps+=2;
r1=LD(u32,4,(8u+r6),5820794u);
r2=LD(u32,4,(104u+r4),5820797u);
L58d181:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r6),5820801u)))<<0)&255u);
ST(u8,1,(52u+r1),((r0>>0)&255u),5820804u);
ST(u8,1,(52u+r6),((r3>>0)&255u),5820807u);
r1=LD(u32,4,(8u+r1),5820810u);
ST(u8,1,(52u+r1),((r3>>0)&255u),5820813u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5820816u);r4=p;}
r1=r6;
{u32 t=5821104u,p=r4-4;ST(u32,4,p,5820824u,5820819u);r4=p;pc=t;goto out;}
L58d198:steps+=1;
goto L58d214;
L58d19a:steps+=2;
{u32 x=LD(u8,1,(52u+r1),5820826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d1b5;
L58d1a0:steps+=5;
ST(u8,1,(52u+r1),((r3>>0)&255u),5820832u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5820835u);r4=p;}
r1=r6;
ST(u8,1,(52u+r6),0u,5820838u);
{u32 t=5821216u,p=r4-4;ST(u32,4,p,5820847u,5820842u);r4=p;pc=t;goto out;}
L58d1af:steps+=2;
r1=LD(u32,4,(0u+r6),5820847u);
r2=LD(u32,4,(104u+r4),5820849u);
L58d1b5:steps+=2;
{u32 x=LD(u8,1,(53u+r1),5820853u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d1ce;
L58d1bb:steps+=3;
r0=LD(u32,4,(8u+r1),5820859u);
{u32 x=LD(u8,1,(52u+r0),5820862u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d1e1;
L58d1c3:steps+=3;
r0=LD(u32,4,(0u+r1),5820867u);
{u32 x=LD(u8,1,(52u+r0),5820869u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d1e1;
L58d1ca:steps+=1;
ST(u8,1,(52u+r1),0u,5820874u);
L58d1ce:steps+=5;
r1=LD(u32,4,(4u+r2),5820878u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5820883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5820886u);
if(!zf){if(steps>=X->end){pc=5820704u;goto out_flags;}goto L58d120;}
L58d1df:steps+=1;
goto L58d214;
L58d1e1:steps+=3;
r0=LD(u32,4,(0u+r1),5820897u);
{u32 x=LD(u8,1,(52u+r0),5820899u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d1fe;
L58d1e8:steps+=5;
r0=LD(u32,4,(8u+r1),5820904u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5820907u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5820910u);r4=p;}
ST(u8,1,(52u+r1),0u,5820911u);
{u32 t=5821104u,p=r4-4;ST(u32,4,p,5820920u,5820915u);r4=p;pc=t;goto out;}
L58d1f8:steps+=2;
r1=LD(u32,4,(0u+r6),5820920u);
r2=LD(u32,4,(104u+r4),5820922u);
L58d1fe:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r6),5820926u)))<<0)&255u);
ST(u8,1,(52u+r1),((r0>>0)&255u),5820929u);
ST(u8,1,(52u+r6),((r3>>0)&255u),5820932u);
r1=LD(u32,4,(0u+r1),5820935u);
ST(u8,1,(52u+r1),((r3>>0)&255u),5820937u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5820940u);r4=p;}
r1=r6;
{u32 t=5821216u,p=r4-4;ST(u32,4,p,5820948u,5820943u);r4=p;pc=t;goto out;}
L58d214:steps+=1;
ST(u8,1,(52u+r7),((r3>>0)&255u),5820948u);
L58d217:steps+=2;
{u32 x=LD(u32,4,(44u+r5),5820951u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58d229;
L58d21d:steps+=3;
r2=LD(u32,4,(24u+r5),5820957u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5820960u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5820966u,5820961u);r4=p;pc=t;goto out;}
L58d226:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L58d229:steps+=5;
ST(u32,4,(44u+r5),15u,5820969u);
ST(u32,4,(40u+r5),0u,5820976u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5820983u);r4=p;}
ST(u8,1,(24u+r5),0u,5820984u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5820993u,5820988u);r4=p;pc=t;goto out;}
L58d241:steps+=5;
r1=LD(u32,4,(108u+r4),5820993u);
r0=LD(u32,4,(8u+r1),5820997u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58d255;
L58d24f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5821010u);
L58d255:steps+=14;
r0=LD(u32,4,(108u+r4),5821013u);
r1=LD(u32,4,(112u+r4),5821017u);
r2=LD(u32,4,(116u+r4),5821021u);
ST(u32,4,(0u+r0),r1,5821025u);
ST(u32,4,(4u+r0),r2,5821027u);
r1=LD(u32,4,(88u+r4),5821030u);
ST(u32,4,(0u+X->fs),r1,5821034u);
{u32 x=LD(u32,4,r4,5821041u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5821042u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5821043u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5821044u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5821045u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5821049u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5821104u:goto L58d2b0;
case 5821120u:goto L58d2c0;
case 5821123u:goto L58d2c3;
case 5821141u:goto L58d2d5;
case 5821152u:goto L58d2e0;
case 5821159u:goto L58d2e7;
case 5821169u:goto L58d2f1;
default:goto out_flags;}
L58d2b0:steps+=6;
r0=LD(u32,4,(8u+r1),5821104u);
r2=LD(u32,4,(0u+r0),5821107u);
ST(u32,4,(8u+r1),r2,5821109u);
r2=LD(u32,4,(0u+r0),5821112u);
{u32 x=LD(u8,1,(53u+r2),5821114u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d2c3;
L58d2c0:steps+=1;
ST(u32,4,(4u+r2),r1,5821120u);
L58d2c3:steps+=6;
r2=LD(u32,4,(4u+r1),5821123u);
ST(u32,4,(4u+r0),r2,5821126u);
r2=LD(u32,4,(4u+r4),5821129u);
r2=LD(u32,4,(4u+r2),5821133u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5821136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d2e0;
L58d2d5:steps+=4;
ST(u32,4,(4u+r2),r0,5821141u);
ST(u32,4,(0u+r0),r1,5821144u);
ST(u32,4,(4u+r1),r0,5821146u);
{pc=LD(u32,4,r4,5821149u);r4+=8;goto out;}
L58d2e0:steps+=3;
r2=LD(u32,4,(4u+r1),5821152u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5821155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d2f1;
L58d2e7:steps+=4;
ST(u32,4,(0u+r2),r0,5821159u);
ST(u32,4,(0u+r0),r1,5821161u);
ST(u32,4,(4u+r1),r0,5821163u);
{pc=LD(u32,4,r4,5821166u);r4+=8;goto out;}
L58d2f1:steps+=4;
ST(u32,4,(8u+r2),r0,5821169u);
ST(u32,4,(0u+r0),r1,5821172u);
ST(u32,4,(4u+r1),r0,5821174u);
{pc=LD(u32,4,r4,5821177u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5821184u:goto L58d300;
case 5821193u:goto L58d309;
case 5821200u:goto L58d310;
case 5821211u:goto L58d31b;
default:goto out_flags;}
L58d300:steps+=3;
r1=LD(u32,4,(8u+r0),5821184u);
{u32 x=LD(u8,1,(53u+r1),5821187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d31b;
L58d309:steps+=1;
r4=(0u+r4);
L58d310:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5821202u);
{u32 x=LD(u8,1,(53u+r1),5821205u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5821200u;goto out_flags;}goto L58d310;}
L58d31b:steps+=1;
{pc=LD(u32,4,r4,5821211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5821216u:goto L58d320;
case 5821232u:goto L58d330;
case 5821235u:goto L58d333;
case 5821253u:goto L58d345;
case 5821265u:goto L58d351;
case 5821273u:goto L58d359;
case 5821285u:goto L58d365;
default:goto out_flags;}
L58d320:steps+=6;
r0=LD(u32,4,(0u+r1),5821216u);
r2=LD(u32,4,(8u+r0),5821218u);
ST(u32,4,(0u+r1),r2,5821221u);
r2=LD(u32,4,(8u+r0),5821223u);
{u32 x=LD(u8,1,(53u+r2),5821226u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d333;
L58d330:steps+=1;
ST(u32,4,(4u+r2),r1,5821232u);
L58d333:steps+=6;
r2=LD(u32,4,(4u+r1),5821235u);
ST(u32,4,(4u+r0),r2,5821238u);
r2=LD(u32,4,(4u+r4),5821241u);
r2=LD(u32,4,(4u+r2),5821245u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5821248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d351;
L58d345:steps+=4;
ST(u32,4,(4u+r2),r0,5821253u);
ST(u32,4,(8u+r0),r1,5821256u);
ST(u32,4,(4u+r1),r0,5821259u);
{pc=LD(u32,4,r4,5821262u);r4+=8;goto out;}
L58d351:steps+=3;
r2=LD(u32,4,(4u+r1),5821265u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5821268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d365;
L58d359:steps+=4;
ST(u32,4,(8u+r2),r0,5821273u);
ST(u32,4,(8u+r0),r1,5821276u);
ST(u32,4,(4u+r1),r0,5821279u);
{pc=LD(u32,4,r4,5821282u);r4+=8;goto out;}
L58d365:steps+=4;
ST(u32,4,(0u+r2),r0,5821285u);
ST(u32,4,(8u+r0),r1,5821287u);
ST(u32,4,(4u+r1),r0,5821290u);
{pc=LD(u32,4,r4,5821293u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5821296u:goto L58d370;
case 5821306u:goto L58d37a;
case 5821310u:goto L58d37e;
case 5821316u:goto L58d384;
case 5821323u:goto L58d38b;
case 5821329u:goto L58d391;
case 5821336u:goto L58d398;
case 5821342u:goto L58d39e;
default:goto out_flags;}
L58d370:steps+=2;
r1=1u;
{u32 t=5847968u,p=r4-4;ST(u32,4,p,5821306u,5821301u);r4=p;pc=t;goto out;}
L58d37a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d384;
L58d37e:steps+=1;
ST(u32,4,(0u+r0),0u,5821310u);
L58d384:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d391;
L58d38b:steps+=1;
ST(u32,4,(0u+r1),0u,5821323u);
L58d391:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d39e;
L58d398:steps+=1;
ST(u32,4,(0u+r1),0u,5821336u);
L58d39e:steps+=3;
ST(u8,1,(52u+r0),1u,5821342u);
ST(u8,1,(53u+r0),0u,5821346u);
{pc=LD(u32,4,r4,5821350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5821360u:goto L58d3b0;
case 5821413u:goto L58d3e5;
case 5821439u:goto L58d3ff;
case 5821457u:goto L58d411;
case 5821479u:goto L58d427;
case 5821488u:goto L58d430;
case 5821500u:goto L58d43c;
default:goto out_flags;}
L58d3b0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5821360u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5821363u);r4=p;}
{u32 x=7801345u,p=r4-4;ST(u32,4,p,x,5821365u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5821370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5821376u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5821380u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5821381u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5821382u);r4=p;}
r0=LD(u32,4,(8474856u),5821383u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5821390u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5821394u);
ST(u32,4,(4294967280u+r5),r4,5821400u);
r1=1u;
{u32 t=5847968u,p=r4-4;ST(u32,4,p,5821413u,5821408u);r4=p;pc=t;goto out;}
L58d3e5:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,5821415u);
ST(u32,4,(4294967276u+r5),r6,5821422u);
ST(u32,4,(4294967272u+r5),r6,5821425u);
ST(u32,4,(4294967268u+r5),r6,5821428u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5821433u);
if(zf)goto L58d411;
L58d3ff:steps+=6;
r0=LD(u32,4,(16u+r5),5821439u);
r2=LD(u32,4,(12u+r5),5821442u);
r1=LD(u32,4,(8u+r5),5821445u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5821448u);r4=p;}
r0=LD(u32,4,(20u+r5),5821449u);
{u32 t=5836768u,p=r4-4;ST(u32,4,p,5821457u,5821452u);r4=p;pc=t;goto out;}
L58d411:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5821459u);
ST(u32,4,(0u+X->fs),r1,5821462u);
{u32 x=LD(u32,4,r4,5821469u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5821470u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5821471u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5821472u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5821475u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5821476u);r4+=20;goto out;}
L58d427:steps+=3;
r1=LD(u32,4,(4294967276u+r5),5821479u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5821482u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5821488u,5821483u);r4=p;pc=t;goto out;}
L58d430:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5821491u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5821493u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5821500u,5821495u);r4=p;pc=t;goto out;}
L58d43c:steps+=1;
X->fpc=5821500u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5821552u:goto L58d470;
default:goto out_flags;}
L58d470:steps+=3;
ST(u32,4,(0u+r0),0u,5821552u);
ST(u32,4,(4u+r0),0u,5821558u);
{pc=LD(u32,4,r4,5821565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5821616u:goto L58d4b0;
default:goto out_flags;}
L58d4b0:steps+=3;
ST(u32,4,(0u+r0),0u,5821616u);
ST(u32,4,(4u+r0),0u,5821622u);
{pc=LD(u32,4,r4,5821629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5821648u:goto L58d4d0;
case 5821653u:goto L58d4d5;
case 5821658u:goto L58d4da;
case 5821667u:goto L58d4e3;
case 5821679u:goto L58d4ef;
case 5821684u:goto L58d4f4;
case 5821692u:goto L58d4fc;
case 5821701u:goto L58d505;
case 5821712u:goto L58d510;
case 5821716u:goto L58d514;
case 5821725u:goto L58d51d;
case 5821728u:goto L58d520;
case 5821735u:goto L58d527;
case 5821749u:goto L58d535;
case 5821758u:goto L58d53e;
case 5821763u:goto L58d543;
case 5821766u:goto L58d546;
default:goto out_flags;}
L58d4d0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5821648u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d4da;
L58d4d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5821658u,5821653u);r4=p;pc=t;goto out;}
L58d4da:steps+=3;
r0=LD(u32,4,(4u+r6),5821658u);
{u32 x=LD(u8,1,(57u+r0),5821661u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d4f4;
L58d4e3:steps+=4;
r0=LD(u32,4,(8u+r0),5821667u);
ST(u32,4,(4u+r6),r0,5821670u);
{u32 x=LD(u8,1,(57u+r0),5821673u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d546;
L58d4ef:steps+=1;
{pc=7556434u;goto out_flags;}
L58d4f4:steps+=3;
r1=LD(u32,4,(0u+r0),5821684u);
{u32 x=LD(u8,1,(57u+r1),5821686u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d514;
L58d4fc:steps+=3;
r0=LD(u32,4,(8u+r1),5821692u);
{u32 x=LD(u8,1,(57u+r0),5821695u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d510;
L58d505:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5821703u);
{u32 x=LD(u8,1,(57u+r0),5821706u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5821701u;goto out_flags;}goto L58d505;}
L58d510:steps+=2;
ST(u32,4,(4u+r6),r1,5821712u);
{pc=LD(u32,4,r4,5821715u);r4+=4;goto out;}
L58d514:steps+=3;
r0=LD(u32,4,(4u+r0),5821716u);
{u32 x=LD(u8,1,(57u+r0),5821719u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d535;
L58d51d:steps+=1;
r1=(0u+r1);
L58d520:steps+=3;
r1=LD(u32,4,(4u+r6),5821728u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5821731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d535;
L58d527:steps+=5;
ST(u32,4,(4u+r6),r0,5821735u);
r2=r0;
r0=LD(u32,4,(4u+r2),5821740u);
{u32 x=LD(u8,1,(57u+r0),5821743u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5821728u;goto out_flags;}goto L58d520;}
L58d535:steps+=3;
r1=LD(u32,4,(4u+r6),5821749u);
{u32 x=LD(u8,1,(57u+r1),5821752u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d543;
L58d53e:steps+=1;
{pc=7556434u;goto out_flags;}
L58d543:steps+=1;
ST(u32,4,(4u+r6),r0,5821763u);
L58d546:steps+=1;
{pc=LD(u32,4,r4,5821766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5821776u:goto L58d550;
case 5821825u:goto L58d581;
case 5821860u:goto L58d5a4;
case 5821878u:goto L58d5b6;
case 5821901u:goto L58d5cd;
case 5821912u:goto L58d5d8;
case 5821921u:goto L58d5e1;
case 5821926u:goto L58d5e6;
case 5821935u:goto L58d5ef;
case 5821939u:goto L58d5f3;
case 5821950u:goto L58d5fe;
case 5821959u:goto L58d607;
case 5821962u:goto L58d60a;
case 5821972u:goto L58d614;
case 5821977u:goto L58d619;
case 5821981u:goto L58d61d;
case 5821985u:goto L58d621;
case 5821988u:goto L58d624;
case 5821997u:goto L58d62d;
case 5822003u:goto L58d633;
case 5822007u:goto L58d637;
case 5822014u:goto L58d63e;
case 5822022u:goto L58d646;
case 5822033u:goto L58d651;
case 5822039u:goto L58d657;
case 5822048u:goto L58d660;
case 5822055u:goto L58d667;
case 5822066u:goto L58d672;
case 5822079u:goto L58d67f;
case 5822083u:goto L58d683;
case 5822092u:goto L58d68c;
case 5822095u:goto L58d68f;
case 5822109u:goto L58d69d;
case 5822119u:goto L58d6a7;
case 5822124u:goto L58d6ac;
case 5822131u:goto L58d6b3;
case 5822135u:goto L58d6b7;
case 5822138u:goto L58d6ba;
case 5822156u:goto L58d6cc;
case 5822170u:goto L58d6da;
case 5822184u:goto L58d6e8;
case 5822192u:goto L58d6f0;
case 5822201u:goto L58d6f9;
case 5822207u:goto L58d6ff;
case 5822216u:goto L58d708;
case 5822230u:goto L58d716;
case 5822233u:goto L58d719;
case 5822239u:goto L58d71f;
case 5822246u:goto L58d726;
case 5822254u:goto L58d72e;
case 5822262u:goto L58d736;
case 5822276u:goto L58d744;
case 5822279u:goto L58d747;
case 5822301u:goto L58d75d;
case 5822303u:goto L58d75f;
case 5822309u:goto L58d765;
case 5822323u:goto L58d773;
case 5822325u:goto L58d775;
case 5822331u:goto L58d77b;
case 5822339u:goto L58d783;
case 5822346u:goto L58d78a;
case 5822350u:goto L58d78e;
case 5822370u:goto L58d7a2;
case 5822372u:goto L58d7a4;
case 5822379u:goto L58d7ab;
case 5822394u:goto L58d7ba;
case 5822396u:goto L58d7bc;
case 5822417u:goto L58d7d1;
case 5822420u:goto L58d7d4;
case 5822426u:goto L58d7da;
case 5822438u:goto L58d7e6;
case 5822444u:goto L58d7ec;
default:goto out_flags;}
L58d550:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5821776u);r4=p;}
{u32 x=7819736u,p=r4-4;ST(u32,4,p,x,5821778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5821783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5821789u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5821793u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5821794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5821795u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5821796u);r4=p;}
r0=LD(u32,4,(8474856u),5821797u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5821804u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5821809u);
r0=LD(u32,4,(116u+r4),5821815u);
{u32 x=LD(u8,1,(65u+r0),5821819u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d5cd;
L58d581:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5821825u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5821829u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5821838u);
ST(u32,4,(48u+r4),r6,5821846u);
ST(u8,1,(32u+r4),0u,5821850u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5821860u,5821855u);r4=p;pc=t;goto out;}
L58d5a4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5821864u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5821869u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5821878u,5821873u);r4=p;pc=t;goto out;}
L58d5b6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5821878u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5821887u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5821888u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5821901u,5821896u);r4=p;pc=t;goto out;}
L58d5cd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5803408u,p=r4-4;ST(u32,4,p,5821912u,5821907u);r4=p;pc=t;goto out;}
L58d5d8:steps+=3;
r0=LD(u32,4,(0u+r5),5821912u);
{u32 x=LD(u8,1,(65u+r0),5821915u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d5e6;
L58d5e1:steps+=2;
r7=LD(u32,4,(8u+r5),5821921u);
goto L58d5fe;
L58d5e6:steps+=3;
r2=LD(u32,4,(8u+r5),5821926u);
{u32 x=LD(u8,1,(65u+r2),5821929u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d5f3;
L58d5ef:steps+=2;
r7=r0;
goto L58d5fe;
L58d5f3:steps+=4;
r1=LD(u32,4,(116u+r4),5821939u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5821945u);
if(!zf)goto L58d672;
L58d5fe:steps+=3;
{u32 x=LD(u8,1,(65u+r7),5821950u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5821954u);
if(!zf)goto L58d60a;
L58d607:steps+=1;
ST(u32,4,(4u+r7),r6,5821959u);
L58d60a:steps+=3;
r0=LD(u32,4,(8761088u),5821962u);
{u32 x=LD(u32,4,(4u+r0),5821967u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d619;
L58d614:steps+=2;
ST(u32,4,(4u+r0),r7,5821972u);
goto L58d624;
L58d619:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5821977u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d621;
L58d61d:steps+=2;
ST(u32,4,(0u+r6),r7,5821981u);
goto L58d624;
L58d621:steps+=1;
ST(u32,4,(8u+r6),r7,5821985u);
L58d624:steps+=3;
r0=LD(u32,4,(8761088u),5821988u);
{u32 x=LD(u32,4,(0u+r0),5821993u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d646;
L58d62d:steps+=2;
{u32 x=LD(u8,1,(65u+r7),5821997u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d637;
L58d633:steps+=2;
r0=r6;
goto L58d63e;
L58d637:steps+=2;
r0=r7;
{u32 t=5822496u,p=r4-4;ST(u32,4,p,5822014u,5822009u);r4=p;pc=t;goto out;}
L58d63e:steps+=2;
r1=LD(u32,4,(8761088u),5822014u);
ST(u32,4,(0u+r1),r0,5822020u);
L58d646:steps+=3;
r2=LD(u32,4,(8761088u),5822022u);
{u32 x=LD(u32,4,(8u+r2),5822028u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d6cc;
L58d651:steps+=2;
{u32 x=LD(u8,1,(65u+r7),5822033u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d660;
L58d657:steps+=4;
r0=r6;
r1=r2;
ST(u32,4,(8u+r1),r0,5822043u);
goto L58d6cc;
L58d660:steps+=2;
r0=r7;
{u32 t=5833872u,p=r4-4;ST(u32,4,p,5822055u,5822050u);r4=p;pc=t;goto out;}
L58d667:steps+=3;
r1=LD(u32,4,(8761088u),5822055u);
ST(u32,4,(8u+r1),r0,5822061u);
goto L58d6cc;
L58d672:steps+=5;
ST(u32,4,(4u+r0),r1,5822066u);
r2=LD(u32,4,(0u+r5),5822069u);
ST(u32,4,(0u+r1),r2,5822072u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5822074u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d683;
L58d67f:steps+=2;
r6=r1;
goto L58d69d;
L58d683:steps+=3;
{u32 x=LD(u8,1,(65u+r7),5822083u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5822087u);
if(!zf)goto L58d68f;
L58d68c:steps+=1;
ST(u32,4,(4u+r7),r6,5822092u);
L58d68f:steps+=5;
ST(u32,4,(0u+r6),r7,5822095u);
r0=LD(u32,4,(8u+r5),5822097u);
ST(u32,4,(8u+r1),r0,5822100u);
r2=LD(u32,4,(8u+r5),5822103u);
ST(u32,4,(4u+r2),r1,5822106u);
L58d69d:steps+=3;
r0=LD(u32,4,(8761088u),5822109u);
{u32 x=LD(u32,4,(4u+r0),5822114u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d6ac;
L58d6a7:steps+=2;
ST(u32,4,(4u+r0),r1,5822119u);
goto L58d6ba;
L58d6ac:steps+=3;
r0=LD(u32,4,(4u+r5),5822124u);
{u32 x=LD(u32,4,(0u+r0),5822127u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d6b7;
L58d6b3:steps+=2;
ST(u32,4,(0u+r0),r1,5822131u);
goto L58d6ba;
L58d6b7:steps+=1;
ST(u32,4,(8u+r0),r1,5822135u);
L58d6ba:steps+=6;
r0=LD(u32,4,(4u+r5),5822138u);
ST(u32,4,(4u+r1),r0,5822141u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r5),5822144u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(64u+r1),5822147u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5822150u);
ST(u8,1,(64u+r5),((r0>>0)&255u),5822153u);
L58d6cc:steps+=3;
r3=1u;
{u32 x=LD(u8,1,(64u+r5),5822161u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d7d4;
L58d6da:steps+=3;
r0=LD(u32,4,(8761088u),5822170u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5822175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d7d1;
L58d6e8:steps+=1;
goto L58d6f0;
L58d6f0:steps+=2;
{u32 x=LD(u8,1,(64u+r7),5822192u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d7d1;
L58d6f9:steps+=3;
r1=LD(u32,4,(0u+r6),5822201u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d75f;
L58d6ff:steps+=3;
r1=LD(u32,4,(8u+r6),5822207u);
{u32 x=LD(u8,1,(64u+r1),5822210u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d719;
L58d708:steps+=4;
ST(u8,1,(64u+r1),((r3>>0)&255u),5822216u);
r1=r6;
ST(u8,1,(64u+r6),0u,5822221u);
{u32 t=5802144u,p=r4-4;ST(u32,4,p,5822230u,5822225u);r4=p;pc=t;goto out;}
L58d716:steps+=1;
r1=LD(u32,4,(8u+r6),5822230u);
L58d719:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5822233u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d78e;
L58d71f:steps+=3;
r2=LD(u32,4,(0u+r1),5822239u);
{u32 x=LD(u8,1,(64u+r2),5822241u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d72e;
L58d726:steps+=3;
r0=LD(u32,4,(8u+r1),5822246u);
{u32 x=LD(u8,1,(64u+r0),5822249u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d78a;
L58d72e:steps+=3;
r2=LD(u32,4,(8u+r1),5822254u);
{u32 x=LD(u8,1,(64u+r2),5822257u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d747;
L58d736:steps+=4;
r0=LD(u32,4,(0u+r1),5822262u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5822264u);
ST(u8,1,(64u+r1),0u,5822267u);
{u32 t=5802224u,p=r4-4;ST(u32,4,p,5822276u,5822271u);r4=p;pc=t;goto out;}
L58d744:steps+=1;
r1=LD(u32,4,(8u+r6),5822276u);
L58d747:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r6),5822279u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5822282u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5822285u);
r0=LD(u32,4,(8u+r1),5822288u);
r1=r6;
ST(u8,1,(64u+r0),((r3>>0)&255u),5822293u);
{u32 t=5802144u,p=r4-4;ST(u32,4,p,5822301u,5822296u);r4=p;pc=t;goto out;}
L58d75d:steps+=1;
goto L58d7d1;
L58d75f:steps+=2;
{u32 x=LD(u8,1,(64u+r1),5822303u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d775;
L58d765:steps+=4;
ST(u8,1,(64u+r1),((r3>>0)&255u),5822309u);
r1=r6;
ST(u8,1,(64u+r6),0u,5822314u);
{u32 t=5802224u,p=r4-4;ST(u32,4,p,5822323u,5822318u);r4=p;pc=t;goto out;}
L58d773:steps+=1;
r1=LD(u32,4,(0u+r6),5822323u);
L58d775:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5822325u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d78e;
L58d77b:steps+=3;
r2=LD(u32,4,(8u+r1),5822331u);
{u32 x=LD(u8,1,(64u+r2),5822334u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d7a4;
L58d783:steps+=3;
r0=LD(u32,4,(0u+r1),5822339u);
{u32 x=LD(u8,1,(64u+r0),5822341u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d7a4;
L58d78a:steps+=1;
ST(u8,1,(64u+r1),0u,5822346u);
L58d78e:steps+=5;
r1=LD(u32,4,(8761088u),5822350u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5822358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5822361u);
if(!zf){if(steps>=X->end){pc=5822192u;goto out_flags;}goto L58d6f0;}
L58d7a2:steps+=1;
goto L58d7d1;
L58d7a4:steps+=3;
r2=LD(u32,4,(0u+r1),5822372u);
{u32 x=LD(u8,1,(64u+r2),5822374u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d7bc;
L58d7ab:steps+=4;
r0=LD(u32,4,(8u+r1),5822379u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5822382u);
ST(u8,1,(64u+r1),0u,5822385u);
{u32 t=5802144u,p=r4-4;ST(u32,4,p,5822394u,5822389u);r4=p;pc=t;goto out;}
L58d7ba:steps+=1;
r1=LD(u32,4,(0u+r6),5822394u);
L58d7bc:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r6),5822396u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5822399u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5822402u);
r0=LD(u32,4,(0u+r1),5822405u);
r1=r6;
ST(u8,1,(64u+r0),((r3>>0)&255u),5822409u);
{u32 t=5802224u,p=r4-4;ST(u32,4,p,5822417u,5822412u);r4=p;pc=t;goto out;}
L58d7d1:steps+=1;
ST(u8,1,(64u+r7),((r3>>0)&255u),5822417u);
L58d7d4:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5822420u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5822426u,5822421u);r4=p;pc=t;goto out;}
L58d7da:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8761092u),5822429u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58d7ec;
L58d7e6:steps+=1;
{u32 x=LD(u32,4,(8761092u),5822438u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8761092u),z,5822438u);}
L58d7ec:steps+=14;
r0=LD(u32,4,(108u+r4),5822444u);
r1=LD(u32,4,(112u+r4),5822448u);
r2=LD(u32,4,(116u+r4),5822452u);
ST(u32,4,(0u+r0),r1,5822456u);
ST(u32,4,(4u+r0),r2,5822458u);
r1=LD(u32,4,(92u+r4),5822461u);
ST(u32,4,(0u+X->fs),r1,5822465u);
{u32 x=LD(u32,4,r4,5822472u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5822473u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5822474u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5822475u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5822476u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5822480u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5822496u:goto L58d820;
case 5822504u:goto L58d828;
case 5822514u:goto L58d832;
default:goto out_flags;}
L58d820:steps+=3;
r1=LD(u32,4,(0u+r0),5822496u);
{u32 x=LD(u8,1,(65u+r1),5822498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d832;
L58d828:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5822506u);
{u32 x=LD(u8,1,(65u+r1),5822508u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5822504u;goto out_flags;}goto L58d828;}
L58d832:steps+=1;
{pc=LD(u32,4,r4,5822514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5822528u:goto L58d840;
case 5822538u:goto L58d84a;
case 5822542u:goto L58d84e;
case 5822548u:goto L58d854;
case 5822555u:goto L58d85b;
case 5822561u:goto L58d861;
case 5822568u:goto L58d868;
case 5822574u:goto L58d86e;
default:goto out_flags;}
L58d840:steps+=2;
r1=1u;
{u32 t=5846640u,p=r4-4;ST(u32,4,p,5822538u,5822533u);r4=p;pc=t;goto out;}
L58d84a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d854;
L58d84e:steps+=1;
ST(u32,4,(0u+r0),0u,5822542u);
L58d854:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d861;
L58d85b:steps+=1;
ST(u32,4,(0u+r1),0u,5822555u);
L58d861:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d86e;
L58d868:steps+=1;
ST(u32,4,(0u+r1),0u,5822568u);
L58d86e:steps+=3;
ST(u8,1,(64u+r0),1u,5822574u);
ST(u8,1,(65u+r0),0u,5822578u);
{pc=LD(u32,4,r4,5822582u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5822592u:goto L58d880;
default:goto out_flags;}
L58d880:steps+=2;
r0=8761084u;
{pc=LD(u32,4,r4,5822597u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5822608u:goto L58d890;
default:goto out_flags;}
L58d890:steps+=2;
r0=89478485u;
{pc=LD(u32,4,r4,5822613u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5822624u:goto L58d8a0;
default:goto out_flags;}
L58d8a0:steps+=2;
r1=1u;
{pc=5846640u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5822640u:goto L58d8b0;
default:goto out_flags;}
L58d8b0:steps+=2;
r0=178956970u;
{pc=LD(u32,4,r4,5822645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5822688u:goto L58d8e0;
case 5822693u:goto L58d8e5;
case 5822698u:goto L58d8ea;
case 5822707u:goto L58d8f3;
case 5822719u:goto L58d8ff;
case 5822724u:goto L58d904;
case 5822732u:goto L58d90c;
case 5822741u:goto L58d915;
case 5822752u:goto L58d920;
case 5822756u:goto L58d924;
case 5822765u:goto L58d92d;
case 5822768u:goto L58d930;
case 5822775u:goto L58d937;
case 5822789u:goto L58d945;
case 5822798u:goto L58d94e;
case 5822803u:goto L58d953;
case 5822806u:goto L58d956;
case 5822824u:goto L58d968;
default:goto out_flags;}
L58d8e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5822688u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d8ea;
L58d8e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5822698u,5822693u);r4=p;pc=t;goto out;}
L58d8ea:steps+=3;
r0=LD(u32,4,(4u+r6),5822698u);
{u32 x=LD(u8,1,(65u+r0),5822701u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d904;
L58d8f3:steps+=4;
r0=LD(u32,4,(8u+r0),5822707u);
ST(u32,4,(4u+r6),r0,5822710u);
{u32 x=LD(u8,1,(65u+r0),5822713u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d956;
L58d8ff:steps+=1;
{pc=7556434u;goto out_flags;}
L58d904:steps+=3;
r1=LD(u32,4,(0u+r0),5822724u);
{u32 x=LD(u8,1,(65u+r1),5822726u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d924;
L58d90c:steps+=3;
r0=LD(u32,4,(8u+r1),5822732u);
{u32 x=LD(u8,1,(65u+r0),5822735u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d920;
L58d915:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5822743u);
{u32 x=LD(u8,1,(65u+r0),5822746u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5822741u;goto out_flags;}goto L58d915;}
L58d920:steps+=2;
ST(u32,4,(4u+r6),r1,5822752u);
{pc=LD(u32,4,r4,5822755u);r4+=4;goto out;}
L58d924:steps+=3;
r0=LD(u32,4,(4u+r0),5822756u);
{u32 x=LD(u8,1,(65u+r0),5822759u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d945;
L58d92d:steps+=1;
r1=(0u+r1);
L58d930:steps+=3;
r1=LD(u32,4,(4u+r6),5822768u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5822771u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58d945;
L58d937:steps+=5;
ST(u32,4,(4u+r6),r0,5822775u);
r2=r0;
r0=LD(u32,4,(4u+r2),5822780u);
{u32 x=LD(u8,1,(65u+r0),5822783u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5822768u;goto out_flags;}goto L58d930;}
L58d945:steps+=3;
r1=LD(u32,4,(4u+r6),5822789u);
{u32 x=LD(u8,1,(65u+r1),5822792u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d953;
L58d94e:steps+=1;
{pc=7556434u;goto out_flags;}
L58d953:steps+=1;
ST(u32,4,(4u+r6),r0,5822803u);
L58d956:steps+=1;
{pc=LD(u32,4,r4,5822806u);r4+=4;goto out;}
L58d968:steps+=9;
r1=LD(u32,4,(12u+r1),5822824u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5822834u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5822834u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5822846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5822848u:goto L58d980;
default:goto out_flags;}
L58d980:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,5822853u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5822864u:goto L58d990;
case 5822871u:goto L58d997;
case 5822881u:goto L58d9a1;
case 5822888u:goto L58d9a8;
default:goto out_flags;}
L58d990:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5822864u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58d9a8;
L58d997:steps+=5;
r0=LD(u32,4,(0u+r6),5822871u);
r2=LD(u32,4,(0u+r0),5822873u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5822875u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5822881u,5822879u);r4=p;pc=t;goto out;}
L58d9a1:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5822871u;goto out_flags;}goto L58d997;}
L58d9a8:steps+=2;
{u32 x=LD(u32,4,r4,5822888u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5822889u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5822896u:goto L58d9b0;
case 5822922u:goto L58d9ca;
default:goto out_flags;}
L58d9b0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5822896u);r4=p;}
r1=LD(u32,4,(8u+r4),5822897u);
ST(u8,1,(0u+r4),0u,5822901u);
r0=LD(u32,4,(0u+r4),5822905u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822908u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5822909u);r4=p;}
r1=LD(u32,4,(16u+r4),5822910u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822914u);r4=p;}
r2=r6;
{u32 t=5855136u,p=r4-4;ST(u32,4,p,5822922u,5822917u);r4=p;pc=t;goto out;}
L58d9ca:steps+=4;
r2=(0u+r6+(r6<<2));
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5822931u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58d9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5822944u:goto L58d9e0;
case 5823016u:goto L58da28;
case 5823038u:goto L58da3e;
case 5823061u:goto L58da55;
case 5823103u:goto L58da7f;
default:goto out_flags;}
L58d9e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5822944u);r4=p;}
{u32 x=7819688u,p=r4-4;ST(u32,4,p,x,5822946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5822951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822957u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5822961u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822968u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5822973u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5822979u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5822981u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5822990u);
ST(u32,4,(32u+r4),0u,5822998u);
ST(u8,1,(16u+r4),0u,5823006u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5823016u,5823011u);r4=p;pc=t;goto out;}
L58da28:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823020u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5823025u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5823038u,5823033u);r4=p;pc=t;goto out;}
L58da3e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5823038u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823047u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5823048u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5823061u,5823056u);r4=p;pc=t;goto out;}
L58da55:steps+=1;
X->fpc=5823061u;X->fault=2;goto fault;
L58da7f:steps+=1;
{pc=5846800u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58dac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5823168u:goto L58dac0;
case 5823187u:goto L58dad3;
case 5823198u:goto L58dade;
case 5823206u:goto L58dae6;
case 5823215u:goto L58daef;
case 5823218u:goto L58daf2;
case 5823237u:goto L58db05;
case 5823247u:goto L58db0f;
default:goto out_flags;}
L58dac0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5823168u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5823169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5823170u);r4=p;}
r6=LD(u32,4,(16u+r4),5823171u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(41u+r6),5823177u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5823180u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L58db0f;
L58dad3:steps+=4;
r0=LD(u32,4,(8u+r7),5823187u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823190u);r4=p;}
r1=r5;
{u32 t=5823168u,p=r4-4;ST(u32,4,p,5823198u,5823193u);r4=p;pc=t;goto out;}
L58dade:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5823198u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5823202u);
if(cf)goto L58daf2;
L58dae6:steps+=3;
r1=LD(u32,4,(16u+r6),5823206u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823209u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5823215u,5823210u);r4=p;pc=t;goto out;}
L58daef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L58daf2:steps+=5;
ST(u32,4,(36u+r6),15u,5823218u);
ST(u32,4,(32u+r6),r3,5823225u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5823228u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5823229u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5823237u,5823232u);r4=p;pc=t;goto out;}
L58db05:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(41u+r7),5823240u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5823187u;goto out_flags;}goto L58dad3;}
L58db0f:steps+=5;
{u32 x=LD(u32,4,r4,5823247u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5823248u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5823249u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5823250u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5823251u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58db20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5823264u:goto L58db20;
case 5823273u:goto L58db29;
case 5823280u:goto L58db30;
case 5823291u:goto L58db3b;
default:goto out_flags;}
L58db20:steps+=3;
r1=LD(u32,4,(8u+r0),5823264u);
{u32 x=LD(u8,1,(41u+r1),5823267u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58db3b;
L58db29:steps+=1;
r4=(0u+r4);
L58db30:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5823282u);
{u32 x=LD(u8,1,(41u+r1),5823285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5823280u;goto out_flags;}goto L58db30;}
L58db3b:steps+=1;
{pc=LD(u32,4,r4,5823291u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58db40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5823296u:goto L58db40;
case 5823304u:goto L58db48;
case 5823314u:goto L58db52;
default:goto out_flags;}
L58db40:steps+=3;
r1=LD(u32,4,(0u+r0),5823296u);
{u32 x=LD(u8,1,(41u+r1),5823298u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58db52;
L58db48:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5823306u);
{u32 x=LD(u8,1,(41u+r1),5823308u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5823304u;goto out_flags;}goto L58db48;}
L58db52:steps+=1;
{pc=LD(u32,4,r4,5823314u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58db60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5823328u:goto L58db60;
case 5823344u:goto L58db70;
case 5823360u:goto L58db80;
case 5823365u:goto L58db85;
case 5823370u:goto L58db8a;
case 5823373u:goto L58db8d;
case 5823382u:goto L58db96;
case 5823386u:goto L58db9a;
case 5823388u:goto L58db9c;
case 5823395u:goto L58dba3;
case 5823402u:goto L58dbaa;
case 5823408u:goto L58dbb0;
case 5823411u:goto L58dbb3;
case 5823417u:goto L58dbb9;
case 5823421u:goto L58dbbd;
default:goto out_flags;}
L58db60:steps+=7;
r0=LD(u32,4,(4u+r0),5823328u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5823331u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5823332u);r4=p;}
r6=LD(u32,4,(4u+r0),5823333u);
{u32 x=LD(u8,1,(41u+r6),5823336u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L58dbbd;
L58db70:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5823344u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5823345u);r4=p;}
r7=LD(u32,4,(20u+r4),5823346u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=16u;
r7=r7;
L58db80:steps+=2;
{u32 x=LD(u32,4,(36u+r6),5823360u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58db8a;
L58db85:steps+=2;
r1=LD(u32,4,(16u+r6),5823365u);
goto L58db8d;
L58db8a:steps+=1;
r1=(16u+r6);
L58db8d:steps+=3;
r2=LD(u32,4,(20u+r4),5823373u);
{u32 x=LD(u32,4,(24u+r2),5823377u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58db9a;
L58db96:steps+=2;
r0=LD(u32,4,(0u+r7),5823382u);
goto L58db9c;
L58db9a:steps+=1;
r0=r7;
L58db9c:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823388u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823389u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5823395u,5823390u);r4=p;pc=t;goto out;}
L58dba3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58dbb0;
L58dbaa:steps+=3;
r3=r6;
r6=LD(u32,4,(0u+r6),5823404u);
goto L58dbb3;
L58dbb0:steps+=1;
r6=LD(u32,4,(8u+r6),5823408u);
L58dbb3:steps+=2;
{u32 x=LD(u8,1,(41u+r6),5823411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5823360u;goto out_flags;}goto L58db80;}
L58dbb9:steps+=3;
{u32 x=LD(u32,4,r4,5823417u);r4+=4;r7=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5823420u);r4+=4;r5=x;}
L58dbbd:steps+=3;
{u32 x=LD(u32,4,r4,5823421u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5823422u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5823423u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58dbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5823440u:goto L58dbd0;
case 5823450u:goto L58dbda;
case 5823454u:goto L58dbde;
case 5823460u:goto L58dbe4;
case 5823467u:goto L58dbeb;
case 5823473u:goto L58dbf1;
case 5823480u:goto L58dbf8;
case 5823486u:goto L58dbfe;
default:goto out_flags;}
L58dbd0:steps+=2;
r1=1u;
{u32 t=5847024u,p=r4-4;ST(u32,4,p,5823450u,5823445u);r4=p;pc=t;goto out;}
L58dbda:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58dbe4;
L58dbde:steps+=1;
ST(u32,4,(0u+r0),0u,5823454u);
L58dbe4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58dbf1;
L58dbeb:steps+=1;
ST(u32,4,(0u+r1),0u,5823467u);
L58dbf1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58dbfe;
L58dbf8:steps+=1;
ST(u32,4,(0u+r1),0u,5823480u);
L58dbfe:steps+=3;
ST(u8,1,(40u+r0),1u,5823486u);
ST(u8,1,(41u+r0),0u,5823490u);
{pc=LD(u32,4,r4,5823494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58dc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5823520u:goto L58dc20;
case 5823554u:goto L58dc42;
default:goto out_flags;}
L58dc20:steps+=2;
r1=1u;
{pc=5847024u;goto out_flags;}
L58dc42:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5823556u);
ST(u32,4,(32u+r6),r0,5823563u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5823566u);
{pc=LD(u32,4,r4,5823569u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58dc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5823600u:goto L58dc70;
case 5823605u:goto L58dc75;
case 5823610u:goto L58dc7a;
case 5823619u:goto L58dc83;
case 5823631u:goto L58dc8f;
case 5823636u:goto L58dc94;
case 5823644u:goto L58dc9c;
case 5823653u:goto L58dca5;
case 5823664u:goto L58dcb0;
case 5823668u:goto L58dcb4;
case 5823677u:goto L58dcbd;
case 5823680u:goto L58dcc0;
case 5823687u:goto L58dcc7;
case 5823701u:goto L58dcd5;
case 5823710u:goto L58dcde;
case 5823715u:goto L58dce3;
case 5823718u:goto L58dce6;
default:goto out_flags;}
L58dc70:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5823600u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58dc7a;
L58dc75:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5823610u,5823605u);r4=p;pc=t;goto out;}
L58dc7a:steps+=3;
r0=LD(u32,4,(4u+r6),5823610u);
{u32 x=LD(u8,1,(41u+r0),5823613u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58dc94;
L58dc83:steps+=4;
r0=LD(u32,4,(8u+r0),5823619u);
ST(u32,4,(4u+r6),r0,5823622u);
{u32 x=LD(u8,1,(41u+r0),5823625u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58dce6;
L58dc8f:steps+=1;
{pc=7556434u;goto out_flags;}
L58dc94:steps+=3;
r1=LD(u32,4,(0u+r0),5823636u);
{u32 x=LD(u8,1,(41u+r1),5823638u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58dcb4;
L58dc9c:steps+=3;
r0=LD(u32,4,(8u+r1),5823644u);
{u32 x=LD(u8,1,(41u+r0),5823647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58dcb0;
L58dca5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5823655u);
{u32 x=LD(u8,1,(41u+r0),5823658u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5823653u;goto out_flags;}goto L58dca5;}
L58dcb0:steps+=2;
ST(u32,4,(4u+r6),r1,5823664u);
{pc=LD(u32,4,r4,5823667u);r4+=4;goto out;}
L58dcb4:steps+=3;
r0=LD(u32,4,(4u+r0),5823668u);
{u32 x=LD(u8,1,(41u+r0),5823671u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58dcd5;
L58dcbd:steps+=1;
r1=(0u+r1);
L58dcc0:steps+=3;
r1=LD(u32,4,(4u+r6),5823680u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5823683u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58dcd5;
L58dcc7:steps+=5;
ST(u32,4,(4u+r6),r0,5823687u);
r2=r0;
r0=LD(u32,4,(4u+r2),5823692u);
{u32 x=LD(u8,1,(41u+r0),5823695u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5823680u;goto out_flags;}goto L58dcc0;}
L58dcd5:steps+=3;
r1=LD(u32,4,(4u+r6),5823701u);
{u32 x=LD(u8,1,(41u+r1),5823704u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58dce3;
L58dcde:steps+=1;
{pc=7556434u;goto out_flags;}
L58dce3:steps+=1;
ST(u32,4,(4u+r6),r0,5823715u);
L58dce6:steps+=1;
{pc=LD(u32,4,r4,5823718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58dcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5823728u:goto L58dcf0;
case 5823754u:goto L58dd0a;
case 5823775u:goto L58dd1f;
case 5823780u:goto L58dd24;
case 5823785u:goto L58dd29;
case 5823818u:goto L58dd4a;
case 5823823u:goto L58dd4f;
default:goto out_flags;}
L58dcf0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5823733u);r4+=4;goto out;}
L58dd0a:steps+=9;
r0=LD(u32,4,(4u+r6),5823754u);
r1=LD(u32,4,(0u+r6),5823757u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5823759u);r4=p;}
r7=LD(u32,4,(8u+r4),5823760u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5823770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58dd24;
L58dd1f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5823775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58dd29;
L58dd24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5823785u,5823780u);r4=p;pc=t;goto out;}
L58dd29:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5823785u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5823785u);}
r0=r6;
{u32 x=LD(u32,4,r4,5823790u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5823791u);r4+=8;goto out;}
L58dd4a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5823823u,5823818u);r4=p;pc=t;goto out;}
L58dd4f:steps+=4;
r0=LD(u32,4,(4u+r7),5823823u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5823826u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5823832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58dd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5823840u:goto L58dd60;
default:goto out_flags;}
L58dd60:steps+=2;
r0=15561475u;
{pc=LD(u32,4,r4,5823845u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58dd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5823856u:goto L58dd70;
case 5823875u:goto L58dd83;
default:goto out_flags;}
L58dd70:steps+=5;
r0=LD(u32,4,(8761112u),5823856u);
r1=LD(u32,4,(4u+r0),5823861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823864u);r4=p;}
r1=8761108u;
{u32 t=5834080u,p=r4-4;ST(u32,4,p,5823875u,5823870u);r4=p;pc=t;goto out;}
L58dd83:steps+=8;
r0=LD(u32,4,(8761112u),5823875u);
ST(u32,4,(4u+r0),r0,5823880u);
r0=LD(u32,4,(8761112u),5823883u);
ST(u32,4,(8761116u),0u,5823888u);
ST(u32,4,(0u+r0),r0,5823898u);
r0=LD(u32,4,(8761112u),5823900u);
ST(u32,4,(8u+r0),r0,5823905u);
{pc=LD(u32,4,r4,5823908u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ddb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5823920u:goto L58ddb0;
case 5823930u:goto L58ddba;
case 5823934u:goto L58ddbe;
case 5823940u:goto L58ddc4;
case 5823947u:goto L58ddcb;
case 5823953u:goto L58ddd1;
case 5823960u:goto L58ddd8;
case 5823966u:goto L58ddde;
default:goto out_flags;}
L58ddb0:steps+=2;
r1=1u;
{u32 t=5848208u,p=r4-4;ST(u32,4,p,5823930u,5823925u);r4=p;pc=t;goto out;}
L58ddba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ddc4;
L58ddbe:steps+=1;
ST(u32,4,(0u+r0),0u,5823934u);
L58ddc4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ddd1;
L58ddcb:steps+=1;
ST(u32,4,(0u+r1),0u,5823947u);
L58ddd1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ddde;
L58ddd8:steps+=1;
ST(u32,4,(0u+r1),0u,5823960u);
L58ddde:steps+=3;
ST(u8,1,(288u+r0),1u,5823966u);
ST(u8,1,(289u+r0),0u,5823973u);
{pc=LD(u32,4,r4,5823980u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ddf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5823984u:goto L58ddf0;
case 5823994u:goto L58ddfa;
case 5824000u:goto L58de00;
case 5824050u:goto L58de32;
default:goto out_flags;}
L58ddf0:steps+=2;
r1=1u;
{u32 t=5848208u,p=r4-4;ST(u32,4,p,5823994u,5823989u);r4=p;pc=t;goto out;}
L58ddfa:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58de32;
L58de00:steps+=16;
r1=LD(u32,4,(4u+r4),5824000u);
ST(u32,4,(0u+r0),r1,5824004u);
r1=LD(u32,4,(8u+r4),5824006u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5824010u);r4=p;}
r6=LD(u32,4,(20u+r4),5824011u);
ST(u32,4,(4u+r0),r1,5824015u);
r1=LD(u32,4,(16u+r4),5824018u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5824022u);r4=p;}
ST(u32,4,(8u+r0),r1,5824023u);
r7=(12u+r0);
r1=69u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5824034u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5824034u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5824036u);r4+=4;r7=x;}
ST(u8,1,(288u+r0),((r2>>0)&255u),5824037u);
ST(u8,1,(289u+r0),((r2>>0)&255u),5824043u);
{u32 x=LD(u32,4,r4,5824049u);r4+=4;r6=x;}
L58de32:steps+=1;
{pc=LD(u32,4,r4,5824050u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58de40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5824064u:goto L58de40;
default:goto out_flags;}
L58de40:steps+=2;
r0=8761108u;
{pc=LD(u32,4,r4,5824069u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58de60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5824096u:goto L58de60;
case 5824101u:goto L58de65;
case 5824106u:goto L58de6a;
case 5824118u:goto L58de76;
case 5824123u:goto L58de7b;
case 5824135u:goto L58de87;
case 5824146u:goto L58de92;
case 5824159u:goto L58de9f;
case 5824163u:goto L58dea3;
case 5824175u:goto L58deaf;
case 5824176u:goto L58deb0;
case 5824184u:goto L58deb8;
case 5824201u:goto L58dec9;
case 5824218u:goto L58deda;
case 5824230u:goto L58dee6;
case 5824235u:goto L58deeb;
case 5824240u:goto L58def0;
case 5824266u:goto L58df0a;
case 5824271u:goto L58df0f;
case 5824298u:goto L58df2a;
case 5824303u:goto L58df2f;
default:goto out_flags;}
L58de60:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5824096u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58de6a;
L58de65:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5824106u,5824101u);r4=p;pc=t;goto out;}
L58de6a:steps+=3;
r0=LD(u32,4,(4u+r6),5824106u);
{u32 x=LD(u8,1,(289u+r0),5824109u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58de7b;
L58de76:steps+=1;
{pc=7556434u;goto out_flags;}
L58de7b:steps+=3;
r1=LD(u32,4,(8u+r0),5824123u);
{u32 x=LD(u8,1,(289u+r1),5824126u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58dea3;
L58de87:steps+=3;
r0=LD(u32,4,(0u+r1),5824135u);
{u32 x=LD(u8,1,(289u+r0),5824137u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58de9f;
L58de92:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5824148u);
{u32 x=LD(u8,1,(289u+r0),5824150u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5824146u;goto out_flags;}goto L58de92;}
L58de9f:steps+=2;
ST(u32,4,(4u+r6),r1,5824159u);
{pc=LD(u32,4,r4,5824162u);r4+=4;goto out;}
L58dea3:steps+=3;
r0=LD(u32,4,(4u+r0),5824163u);
{u32 x=LD(u8,1,(289u+r0),5824166u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58dec9;
L58deaf:steps+=1;

L58deb0:steps+=3;
r1=LD(u32,4,(4u+r6),5824176u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5824179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58dec9;
L58deb8:steps+=5;
ST(u32,4,(4u+r6),r0,5824184u);
r2=r0;
r0=LD(u32,4,(4u+r2),5824189u);
{u32 x=LD(u8,1,(289u+r0),5824192u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5824176u;goto out_flags;}goto L58deb0;}
L58dec9:steps+=2;
ST(u32,4,(4u+r6),r0,5824201u);
{pc=LD(u32,4,r4,5824204u);r4+=4;goto out;}
L58deda:steps+=5;
r0=LD(u32,4,(4u+r6),5824218u);
r1=LD(u32,4,(0u+r6),5824221u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5824225u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58deeb;
L58dee6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5824230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58def0;
L58deeb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5824240u,5824235u);r4=p;pc=t;goto out;}
L58def0:steps+=3;
{u32 x=LD(u32,4,(4u+r6),5824240u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5824240u);}
r0=r6;
{pc=LD(u32,4,r4,5824245u);r4+=4;goto out;}
L58df0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5824271u,5824266u);r4=p;pc=t;goto out;}
L58df0f:steps+=3;
r0=LD(u32,4,(4u+r7),5824271u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5824274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5824277u);r4+=4;goto out;}
L58df2a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5824303u,5824298u);r4=p;pc=t;goto out;}
L58df2f:steps+=6;
r0=LD(u32,4,(4u+r7),5824303u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5824308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5824316u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58df40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5824320u:goto L58df40;
case 5824369u:goto L58df71;
case 5824404u:goto L58df94;
case 5824422u:goto L58dfa6;
case 5824445u:goto L58dfbd;
case 5824456u:goto L58dfc8;
case 5824465u:goto L58dfd1;
case 5824470u:goto L58dfd6;
case 5824479u:goto L58dfdf;
case 5824483u:goto L58dfe3;
case 5824494u:goto L58dfee;
case 5824503u:goto L58dff7;
case 5824506u:goto L58dffa;
case 5824518u:goto L58e006;
case 5824523u:goto L58e00b;
case 5824527u:goto L58e00f;
case 5824531u:goto L58e013;
case 5824534u:goto L58e016;
case 5824541u:goto L58e01d;
case 5824547u:goto L58e023;
case 5824551u:goto L58e027;
case 5824558u:goto L58e02e;
case 5824562u:goto L58e032;
case 5824564u:goto L58e034;
case 5824572u:goto L58e03c;
case 5824578u:goto L58e042;
case 5824585u:goto L58e049;
case 5824592u:goto L58e050;
case 5824601u:goto L58e059;
case 5824614u:goto L58e066;
case 5824618u:goto L58e06a;
case 5824627u:goto L58e073;
case 5824630u:goto L58e076;
case 5824644u:goto L58e084;
case 5824656u:goto L58e090;
case 5824661u:goto L58e095;
case 5824668u:goto L58e09c;
case 5824672u:goto L58e0a0;
case 5824675u:goto L58e0a3;
case 5824697u:goto L58e0b9;
case 5824708u:goto L58e0c4;
case 5824720u:goto L58e0d0;
case 5824729u:goto L58e0d9;
case 5824735u:goto L58e0df;
case 5824744u:goto L58e0e8;
case 5824759u:goto L58e0f7;
case 5824766u:goto L58e0fe;
case 5824772u:goto L58e104;
case 5824779u:goto L58e10b;
case 5824787u:goto L58e113;
case 5824795u:goto L58e11b;
case 5824810u:goto L58e12a;
case 5824817u:goto L58e131;
case 5824840u:goto L58e148;
case 5824842u:goto L58e14a;
case 5824848u:goto L58e150;
case 5824863u:goto L58e15f;
case 5824869u:goto L58e165;
case 5824875u:goto L58e16b;
case 5824883u:goto L58e173;
case 5824890u:goto L58e17a;
case 5824894u:goto L58e17e;
case 5824911u:goto L58e18f;
case 5824913u:goto L58e191;
case 5824920u:goto L58e198;
case 5824936u:goto L58e1a8;
case 5824942u:goto L58e1ae;
case 5824964u:goto L58e1c4;
case 5824967u:goto L58e1c7;
case 5824975u:goto L58e1cf;
case 5824981u:goto L58e1d5;
case 5824990u:goto L58e1de;
case 5824993u:goto L58e1e1;
case 5825017u:goto L58e1f9;
case 5825031u:goto L58e207;
case 5825037u:goto L58e20d;
default:goto out_flags;}
L58df40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5824320u);r4=p;}
{u32 x=7819640u,p=r4-4;ST(u32,4,p,x,5824322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5824327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5824333u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5824337u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5824338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5824339u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5824340u);r4=p;}
r0=LD(u32,4,(8474856u),5824341u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5824348u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5824353u);
r0=LD(u32,4,(116u+r4),5824359u);
{u32 x=LD(u8,1,(73u+r0),5824363u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58dfbd;
L58df71:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5824369u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5824373u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5824382u);
ST(u32,4,(48u+r4),r6,5824390u);
ST(u8,1,(32u+r4),0u,5824394u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5824404u,5824399u);r4=p;pc=t;goto out;}
L58df94:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5824408u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5824413u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5824422u,5824417u);r4=p;pc=t;goto out;}
L58dfa6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5824422u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5824431u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5824432u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5824445u,5824440u);r4=p;pc=t;goto out;}
L58dfbd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5809696u,p=r4-4;ST(u32,4,p,5824456u,5824451u);r4=p;pc=t;goto out;}
L58dfc8:steps+=3;
r0=LD(u32,4,(0u+r5),5824456u);
{u32 x=LD(u8,1,(73u+r0),5824459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58dfd6;
L58dfd1:steps+=2;
r7=LD(u32,4,(8u+r5),5824465u);
goto L58dfee;
L58dfd6:steps+=3;
r2=LD(u32,4,(8u+r5),5824470u);
{u32 x=LD(u8,1,(73u+r2),5824473u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58dfe3;
L58dfdf:steps+=2;
r7=r0;
goto L58dfee;
L58dfe3:steps+=4;
r1=LD(u32,4,(116u+r4),5824483u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5824489u);
if(!zf)goto L58e059;
L58dfee:steps+=3;
{u32 x=LD(u8,1,(73u+r7),5824494u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5824498u);
if(!zf)goto L58dffa;
L58dff7:steps+=1;
ST(u32,4,(4u+r7),r6,5824503u);
L58dffa:steps+=4;
r2=LD(u32,4,(104u+r4),5824506u);
r0=LD(u32,4,(4u+r2),5824510u);
{u32 x=LD(u32,4,(4u+r0),5824513u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e00b;
L58e006:steps+=2;
ST(u32,4,(4u+r0),r7,5824518u);
goto L58e016;
L58e00b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5824523u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e013;
L58e00f:steps+=2;
ST(u32,4,(0u+r6),r7,5824527u);
goto L58e016;
L58e013:steps+=1;
ST(u32,4,(8u+r6),r7,5824531u);
L58e016:steps+=3;
r3=LD(u32,4,(4u+r2),5824534u);
{u32 x=LD(u32,4,(0u+r3),5824537u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e034;
L58e01d:steps+=2;
{u32 x=LD(u8,1,(73u+r7),5824541u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e027;
L58e023:steps+=2;
r0=r6;
goto L58e032;
L58e027:steps+=2;
r0=r7;
{u32 t=5825136u,p=r4-4;ST(u32,4,p,5824558u,5824553u);r4=p;pc=t;goto out;}
L58e02e:steps+=1;
r2=LD(u32,4,(104u+r4),5824558u);
L58e032:steps+=1;
ST(u32,4,(0u+r3),r0,5824562u);
L58e034:steps+=3;
r3=LD(u32,4,(4u+r2),5824564u);
{u32 x=LD(u32,4,(8u+r3),5824567u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e0b9;
L58e03c:steps+=2;
{u32 x=LD(u8,1,(73u+r7),5824572u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e049;
L58e042:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5824580u);
goto L58e0b9;
L58e049:steps+=2;
r0=r7;
{u32 t=5834496u,p=r4-4;ST(u32,4,p,5824592u,5824587u);r4=p;pc=t;goto out;}
L58e050:steps+=3;
r2=LD(u32,4,(104u+r4),5824592u);
ST(u32,4,(8u+r3),r0,5824596u);
goto L58e0b9;
L58e059:steps+=5;
ST(u32,4,(4u+r0),r1,5824601u);
r0=LD(u32,4,(0u+r5),5824604u);
ST(u32,4,(0u+r1),r0,5824607u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5824609u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e06a;
L58e066:steps+=2;
r6=r1;
goto L58e084;
L58e06a:steps+=3;
{u32 x=LD(u8,1,(73u+r7),5824618u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5824622u);
if(!zf)goto L58e076;
L58e073:steps+=1;
ST(u32,4,(4u+r7),r6,5824627u);
L58e076:steps+=5;
ST(u32,4,(0u+r6),r7,5824630u);
r2=LD(u32,4,(8u+r5),5824632u);
ST(u32,4,(8u+r1),r2,5824635u);
r0=LD(u32,4,(8u+r5),5824638u);
ST(u32,4,(4u+r0),r1,5824641u);
L58e084:steps+=4;
r2=LD(u32,4,(104u+r4),5824644u);
r0=LD(u32,4,(4u+r2),5824648u);
{u32 x=LD(u32,4,(4u+r0),5824651u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e095;
L58e090:steps+=2;
ST(u32,4,(4u+r0),r1,5824656u);
goto L58e0a3;
L58e095:steps+=3;
r0=LD(u32,4,(4u+r5),5824661u);
{u32 x=LD(u32,4,(0u+r0),5824664u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e0a0;
L58e09c:steps+=2;
ST(u32,4,(0u+r0),r1,5824668u);
goto L58e0a3;
L58e0a0:steps+=1;
ST(u32,4,(8u+r0),r1,5824672u);
L58e0a3:steps+=7;
r0=LD(u32,4,(4u+r5),5824675u);
ST(u32,4,(4u+r1),r0,5824678u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r5),5824681u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r1),5824684u)))<<0)&255u);
ST(u8,1,(72u+r1),((r2>>0)&255u),5824687u);
r2=LD(u32,4,(104u+r4),5824690u);
ST(u8,1,(72u+r5),((r0>>0)&255u),5824694u);
L58e0b9:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(72u+r5),5824699u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e1c7;
L58e0c4:steps+=3;
r0=LD(u32,4,(4u+r2),5824708u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5824711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e1c4;
L58e0d0:steps+=2;
{u32 x=LD(u8,1,(72u+r7),5824720u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e1c4;
L58e0d9:steps+=3;
r1=LD(u32,4,(0u+r6),5824729u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e14a;
L58e0df:steps+=3;
r1=LD(u32,4,(8u+r6),5824735u);
{u32 x=LD(u8,1,(72u+r1),5824738u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e0fe;
L58e0e8:steps+=5;
ST(u8,1,(72u+r1),((r3>>0)&255u),5824744u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5824747u);r4=p;}
r1=r6;
ST(u8,1,(72u+r6),0u,5824750u);
{u32 t=5809216u,p=r4-4;ST(u32,4,p,5824759u,5824754u);r4=p;pc=t;goto out;}
L58e0f7:steps+=2;
r1=LD(u32,4,(8u+r6),5824759u);
r2=LD(u32,4,(104u+r4),5824762u);
L58e0fe:steps+=2;
{u32 x=LD(u8,1,(73u+r1),5824766u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e17e;
L58e104:steps+=3;
r0=LD(u32,4,(0u+r1),5824772u);
{u32 x=LD(u8,1,(72u+r0),5824774u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e113;
L58e10b:steps+=3;
r0=LD(u32,4,(8u+r1),5824779u);
{u32 x=LD(u8,1,(72u+r0),5824782u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e17a;
L58e113:steps+=3;
r0=LD(u32,4,(8u+r1),5824787u);
{u32 x=LD(u8,1,(72u+r0),5824790u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e131;
L58e11b:steps+=5;
r0=LD(u32,4,(0u+r1),5824795u);
ST(u8,1,(72u+r0),((r3>>0)&255u),5824797u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5824800u);r4=p;}
ST(u8,1,(72u+r1),0u,5824801u);
{u32 t=5809312u,p=r4-4;ST(u32,4,p,5824810u,5824805u);r4=p;pc=t;goto out;}
L58e12a:steps+=2;
r1=LD(u32,4,(8u+r6),5824810u);
r2=LD(u32,4,(104u+r4),5824813u);
L58e131:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r6),5824817u)))<<0)&255u);
ST(u8,1,(72u+r1),((r0>>0)&255u),5824820u);
ST(u8,1,(72u+r6),((r3>>0)&255u),5824823u);
r1=LD(u32,4,(8u+r1),5824826u);
ST(u8,1,(72u+r1),((r3>>0)&255u),5824829u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5824832u);r4=p;}
r1=r6;
{u32 t=5809216u,p=r4-4;ST(u32,4,p,5824840u,5824835u);r4=p;pc=t;goto out;}
L58e148:steps+=1;
goto L58e1c4;
L58e14a:steps+=2;
{u32 x=LD(u8,1,(72u+r1),5824842u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e165;
L58e150:steps+=5;
ST(u8,1,(72u+r1),((r3>>0)&255u),5824848u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5824851u);r4=p;}
r1=r6;
ST(u8,1,(72u+r6),0u,5824854u);
{u32 t=5809312u,p=r4-4;ST(u32,4,p,5824863u,5824858u);r4=p;pc=t;goto out;}
L58e15f:steps+=2;
r1=LD(u32,4,(0u+r6),5824863u);
r2=LD(u32,4,(104u+r4),5824865u);
L58e165:steps+=2;
{u32 x=LD(u8,1,(73u+r1),5824869u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e17e;
L58e16b:steps+=3;
r0=LD(u32,4,(8u+r1),5824875u);
{u32 x=LD(u8,1,(72u+r0),5824878u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e191;
L58e173:steps+=3;
r0=LD(u32,4,(0u+r1),5824883u);
{u32 x=LD(u8,1,(72u+r0),5824885u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e191;
L58e17a:steps+=1;
ST(u8,1,(72u+r1),0u,5824890u);
L58e17e:steps+=5;
r1=LD(u32,4,(4u+r2),5824894u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5824899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5824902u);
if(!zf){if(steps>=X->end){pc=5824720u;goto out_flags;}goto L58e0d0;}
L58e18f:steps+=1;
goto L58e1c4;
L58e191:steps+=3;
r0=LD(u32,4,(0u+r1),5824913u);
{u32 x=LD(u8,1,(72u+r0),5824915u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e1ae;
L58e198:steps+=5;
r0=LD(u32,4,(8u+r1),5824920u);
ST(u8,1,(72u+r0),((r3>>0)&255u),5824923u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5824926u);r4=p;}
ST(u8,1,(72u+r1),0u,5824927u);
{u32 t=5809216u,p=r4-4;ST(u32,4,p,5824936u,5824931u);r4=p;pc=t;goto out;}
L58e1a8:steps+=2;
r1=LD(u32,4,(0u+r6),5824936u);
r2=LD(u32,4,(104u+r4),5824938u);
L58e1ae:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r6),5824942u)))<<0)&255u);
ST(u8,1,(72u+r1),((r0>>0)&255u),5824945u);
ST(u8,1,(72u+r6),((r3>>0)&255u),5824948u);
r1=LD(u32,4,(0u+r1),5824951u);
ST(u8,1,(72u+r1),((r3>>0)&255u),5824953u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5824956u);r4=p;}
r1=r6;
{u32 t=5809312u,p=r4-4;ST(u32,4,p,5824964u,5824959u);r4=p;pc=t;goto out;}
L58e1c4:steps+=1;
ST(u8,1,(72u+r7),((r3>>0)&255u),5824964u);
L58e1c7:steps+=2;
r1=(40u+r5);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5824975u,5824970u);r4=p;pc=t;goto out;}
L58e1cf:steps+=2;
{u32 x=LD(u32,4,(36u+r5),5824975u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58e1e1;
L58e1d5:steps+=3;
r2=LD(u32,4,(16u+r5),5824981u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5824984u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5824990u,5824985u);r4=p;pc=t;goto out;}
L58e1de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L58e1e1:steps+=5;
ST(u32,4,(36u+r5),15u,5824993u);
ST(u32,4,(32u+r5),0u,5825000u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5825007u);r4=p;}
ST(u8,1,(16u+r5),0u,5825008u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5825017u,5825012u);r4=p;pc=t;goto out;}
L58e1f9:steps+=5;
r1=LD(u32,4,(108u+r4),5825017u);
r0=LD(u32,4,(8u+r1),5825021u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58e20d;
L58e207:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5825034u);
L58e20d:steps+=14;
r0=LD(u32,4,(108u+r4),5825037u);
r1=LD(u32,4,(112u+r4),5825041u);
r2=LD(u32,4,(116u+r4),5825045u);
ST(u32,4,(0u+r0),r1,5825049u);
ST(u32,4,(4u+r0),r2,5825051u);
r1=LD(u32,4,(88u+r4),5825054u);
ST(u32,4,(0u+X->fs),r1,5825058u);
{u32 x=LD(u32,4,r4,5825065u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5825066u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5825067u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5825068u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5825069u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5825073u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58e270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5825136u:goto L58e270;
case 5825144u:goto L58e278;
case 5825154u:goto L58e282;
default:goto out_flags;}
L58e270:steps+=3;
r1=LD(u32,4,(0u+r0),5825136u);
{u32 x=LD(u8,1,(73u+r1),5825138u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e282;
L58e278:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5825146u);
{u32 x=LD(u8,1,(73u+r1),5825148u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5825144u;goto out_flags;}goto L58e278;}
L58e282:steps+=1;
{pc=LD(u32,4,r4,5825154u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58e290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5825168u:goto L58e290;
case 5825178u:goto L58e29a;
case 5825182u:goto L58e29e;
case 5825188u:goto L58e2a4;
case 5825195u:goto L58e2ab;
case 5825201u:goto L58e2b1;
case 5825208u:goto L58e2b8;
case 5825214u:goto L58e2be;
default:goto out_flags;}
L58e290:steps+=2;
r1=1u;
{u32 t=5847184u,p=r4-4;ST(u32,4,p,5825178u,5825173u);r4=p;pc=t;goto out;}
L58e29a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e2a4;
L58e29e:steps+=1;
ST(u32,4,(0u+r0),0u,5825182u);
L58e2a4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e2b1;
L58e2ab:steps+=1;
ST(u32,4,(0u+r1),0u,5825195u);
L58e2b1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e2be;
L58e2b8:steps+=1;
ST(u32,4,(0u+r1),0u,5825208u);
L58e2be:steps+=3;
ST(u8,1,(72u+r0),1u,5825214u);
ST(u8,1,(73u+r0),0u,5825218u);
{pc=LD(u32,4,r4,5825222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58e2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5825248u:goto L58e2e0;
default:goto out_flags;}
L58e2e0:steps+=2;
r0=71582788u;
{pc=LD(u32,4,r4,5825253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58e2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5825264u:goto L58e2f0;
default:goto out_flags;}
L58e2f0:steps+=2;
r1=1u;
{pc=5847184u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58e320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5825312u:goto L58e320;
case 5825317u:goto L58e325;
case 5825322u:goto L58e32a;
case 5825331u:goto L58e333;
case 5825343u:goto L58e33f;
case 5825348u:goto L58e344;
case 5825356u:goto L58e34c;
case 5825365u:goto L58e355;
case 5825376u:goto L58e360;
case 5825380u:goto L58e364;
case 5825389u:goto L58e36d;
case 5825392u:goto L58e370;
case 5825399u:goto L58e377;
case 5825413u:goto L58e385;
case 5825422u:goto L58e38e;
case 5825427u:goto L58e393;
case 5825430u:goto L58e396;
default:goto out_flags;}
L58e320:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5825312u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e32a;
L58e325:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5825322u,5825317u);r4=p;pc=t;goto out;}
L58e32a:steps+=3;
r0=LD(u32,4,(4u+r6),5825322u);
{u32 x=LD(u8,1,(73u+r0),5825325u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e344;
L58e333:steps+=4;
r0=LD(u32,4,(8u+r0),5825331u);
ST(u32,4,(4u+r6),r0,5825334u);
{u32 x=LD(u8,1,(73u+r0),5825337u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e396;
L58e33f:steps+=1;
{pc=7556434u;goto out_flags;}
L58e344:steps+=3;
r1=LD(u32,4,(0u+r0),5825348u);
{u32 x=LD(u8,1,(73u+r1),5825350u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e364;
L58e34c:steps+=3;
r0=LD(u32,4,(8u+r1),5825356u);
{u32 x=LD(u8,1,(73u+r0),5825359u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e360;
L58e355:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5825367u);
{u32 x=LD(u8,1,(73u+r0),5825370u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5825365u;goto out_flags;}goto L58e355;}
L58e360:steps+=2;
ST(u32,4,(4u+r6),r1,5825376u);
{pc=LD(u32,4,r4,5825379u);r4+=4;goto out;}
L58e364:steps+=3;
r0=LD(u32,4,(4u+r0),5825380u);
{u32 x=LD(u8,1,(73u+r0),5825383u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e385;
L58e36d:steps+=1;
r1=(0u+r1);
L58e370:steps+=3;
r1=LD(u32,4,(4u+r6),5825392u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5825395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e385;
L58e377:steps+=5;
ST(u32,4,(4u+r6),r0,5825399u);
r2=r0;
r0=LD(u32,4,(4u+r2),5825404u);
{u32 x=LD(u8,1,(73u+r0),5825407u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5825392u;goto out_flags;}goto L58e370;}
L58e385:steps+=3;
r1=LD(u32,4,(4u+r6),5825413u);
{u32 x=LD(u8,1,(73u+r1),5825416u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e393;
L58e38e:steps+=1;
{pc=7556434u;goto out_flags;}
L58e393:steps+=1;
ST(u32,4,(4u+r6),r0,5825427u);
L58e396:steps+=1;
{pc=LD(u32,4,r4,5825430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58e3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5825440u:goto L58e3a0;
case 5825489u:goto L58e3d1;
case 5825524u:goto L58e3f4;
case 5825542u:goto L58e406;
case 5825565u:goto L58e41d;
case 5825576u:goto L58e428;
case 5825585u:goto L58e431;
case 5825590u:goto L58e436;
case 5825599u:goto L58e43f;
case 5825603u:goto L58e443;
case 5825614u:goto L58e44e;
case 5825623u:goto L58e457;
case 5825626u:goto L58e45a;
case 5825638u:goto L58e466;
case 5825643u:goto L58e46b;
case 5825647u:goto L58e46f;
case 5825651u:goto L58e473;
case 5825654u:goto L58e476;
case 5825661u:goto L58e47d;
case 5825667u:goto L58e483;
case 5825671u:goto L58e487;
case 5825678u:goto L58e48e;
case 5825682u:goto L58e492;
case 5825684u:goto L58e494;
case 5825692u:goto L58e49c;
case 5825698u:goto L58e4a2;
case 5825705u:goto L58e4a9;
case 5825712u:goto L58e4b0;
case 5825721u:goto L58e4b9;
case 5825734u:goto L58e4c6;
case 5825738u:goto L58e4ca;
case 5825747u:goto L58e4d3;
case 5825750u:goto L58e4d6;
case 5825764u:goto L58e4e4;
case 5825776u:goto L58e4f0;
case 5825781u:goto L58e4f5;
case 5825788u:goto L58e4fc;
case 5825792u:goto L58e500;
case 5825795u:goto L58e503;
case 5825817u:goto L58e519;
case 5825828u:goto L58e524;
case 5825840u:goto L58e530;
case 5825849u:goto L58e539;
case 5825855u:goto L58e53f;
case 5825864u:goto L58e548;
case 5825879u:goto L58e557;
case 5825886u:goto L58e55e;
case 5825892u:goto L58e564;
case 5825899u:goto L58e56b;
case 5825907u:goto L58e573;
case 5825915u:goto L58e57b;
case 5825930u:goto L58e58a;
case 5825937u:goto L58e591;
case 5825960u:goto L58e5a8;
case 5825962u:goto L58e5aa;
case 5825968u:goto L58e5b0;
case 5825983u:goto L58e5bf;
case 5825989u:goto L58e5c5;
case 5825995u:goto L58e5cb;
case 5826003u:goto L58e5d3;
case 5826010u:goto L58e5da;
case 5826014u:goto L58e5de;
case 5826031u:goto L58e5ef;
case 5826033u:goto L58e5f1;
case 5826040u:goto L58e5f8;
case 5826056u:goto L58e608;
case 5826062u:goto L58e60e;
case 5826084u:goto L58e624;
case 5826087u:goto L58e627;
case 5826093u:goto L58e62d;
case 5826102u:goto L58e636;
case 5826105u:goto L58e639;
case 5826129u:goto L58e651;
case 5826143u:goto L58e65f;
case 5826149u:goto L58e665;
default:goto out_flags;}
L58e3a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5825440u);r4=p;}
{u32 x=7819592u,p=r4-4;ST(u32,4,p,x,5825442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5825447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5825453u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5825457u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5825458u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5825459u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5825460u);r4=p;}
r0=LD(u32,4,(8474856u),5825461u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5825468u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5825473u);
r0=LD(u32,4,(116u+r4),5825479u);
{u32 x=LD(u8,1,(45u+r0),5825483u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e41d;
L58e3d1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5825489u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5825493u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5825502u);
ST(u32,4,(48u+r4),r6,5825510u);
ST(u8,1,(32u+r4),0u,5825514u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5825524u,5825519u);r4=p;pc=t;goto out;}
L58e3f4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5825528u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5825533u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5825542u,5825537u);r4=p;pc=t;goto out;}
L58e406:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5825542u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5825551u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5825552u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5825565u,5825560u);r4=p;pc=t;goto out;}
L58e41d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5812864u,p=r4-4;ST(u32,4,p,5825576u,5825571u);r4=p;pc=t;goto out;}
L58e428:steps+=3;
r0=LD(u32,4,(0u+r5),5825576u);
{u32 x=LD(u8,1,(45u+r0),5825579u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e436;
L58e431:steps+=2;
r7=LD(u32,4,(8u+r5),5825585u);
goto L58e44e;
L58e436:steps+=3;
r2=LD(u32,4,(8u+r5),5825590u);
{u32 x=LD(u8,1,(45u+r2),5825593u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e443;
L58e43f:steps+=2;
r7=r0;
goto L58e44e;
L58e443:steps+=4;
r1=LD(u32,4,(116u+r4),5825603u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5825609u);
if(!zf)goto L58e4b9;
L58e44e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5825614u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5825618u);
if(!zf)goto L58e45a;
L58e457:steps+=1;
ST(u32,4,(4u+r7),r6,5825623u);
L58e45a:steps+=4;
r2=LD(u32,4,(104u+r4),5825626u);
r0=LD(u32,4,(4u+r2),5825630u);
{u32 x=LD(u32,4,(4u+r0),5825633u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e46b;
L58e466:steps+=2;
ST(u32,4,(4u+r0),r7,5825638u);
goto L58e476;
L58e46b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5825643u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e473;
L58e46f:steps+=2;
ST(u32,4,(0u+r6),r7,5825647u);
goto L58e476;
L58e473:steps+=1;
ST(u32,4,(8u+r6),r7,5825651u);
L58e476:steps+=3;
r3=LD(u32,4,(4u+r2),5825654u);
{u32 x=LD(u32,4,(0u+r3),5825657u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e494;
L58e47d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5825661u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e487;
L58e483:steps+=2;
r0=r6;
goto L58e492;
L58e487:steps+=2;
r0=r7;
{u32 t=5826192u,p=r4-4;ST(u32,4,p,5825678u,5825673u);r4=p;pc=t;goto out;}
L58e48e:steps+=1;
r2=LD(u32,4,(104u+r4),5825678u);
L58e492:steps+=1;
ST(u32,4,(0u+r3),r0,5825682u);
L58e494:steps+=3;
r3=LD(u32,4,(4u+r2),5825684u);
{u32 x=LD(u32,4,(8u+r3),5825687u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e519;
L58e49c:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5825692u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e4a9;
L58e4a2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5825700u);
goto L58e519;
L58e4a9:steps+=2;
r0=r7;
{u32 t=5834608u,p=r4-4;ST(u32,4,p,5825712u,5825707u);r4=p;pc=t;goto out;}
L58e4b0:steps+=3;
r2=LD(u32,4,(104u+r4),5825712u);
ST(u32,4,(8u+r3),r0,5825716u);
goto L58e519;
L58e4b9:steps+=5;
ST(u32,4,(4u+r0),r1,5825721u);
r0=LD(u32,4,(0u+r5),5825724u);
ST(u32,4,(0u+r1),r0,5825727u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5825729u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e4ca;
L58e4c6:steps+=2;
r6=r1;
goto L58e4e4;
L58e4ca:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5825738u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5825742u);
if(!zf)goto L58e4d6;
L58e4d3:steps+=1;
ST(u32,4,(4u+r7),r6,5825747u);
L58e4d6:steps+=5;
ST(u32,4,(0u+r6),r7,5825750u);
r2=LD(u32,4,(8u+r5),5825752u);
ST(u32,4,(8u+r1),r2,5825755u);
r0=LD(u32,4,(8u+r5),5825758u);
ST(u32,4,(4u+r0),r1,5825761u);
L58e4e4:steps+=4;
r2=LD(u32,4,(104u+r4),5825764u);
r0=LD(u32,4,(4u+r2),5825768u);
{u32 x=LD(u32,4,(4u+r0),5825771u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e4f5;
L58e4f0:steps+=2;
ST(u32,4,(4u+r0),r1,5825776u);
goto L58e503;
L58e4f5:steps+=3;
r0=LD(u32,4,(4u+r5),5825781u);
{u32 x=LD(u32,4,(0u+r0),5825784u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e500;
L58e4fc:steps+=2;
ST(u32,4,(0u+r0),r1,5825788u);
goto L58e503;
L58e500:steps+=1;
ST(u32,4,(8u+r0),r1,5825792u);
L58e503:steps+=7;
r0=LD(u32,4,(4u+r5),5825795u);
ST(u32,4,(4u+r1),r0,5825798u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),5825801u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),5825804u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),5825807u);
r2=LD(u32,4,(104u+r4),5825810u);
ST(u8,1,(44u+r5),((r0>>0)&255u),5825814u);
L58e519:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),5825819u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e627;
L58e524:steps+=3;
r0=LD(u32,4,(4u+r2),5825828u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5825831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e624;
L58e530:steps+=2;
{u32 x=LD(u8,1,(44u+r7),5825840u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e624;
L58e539:steps+=3;
r1=LD(u32,4,(0u+r6),5825849u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e5aa;
L58e53f:steps+=3;
r1=LD(u32,4,(8u+r6),5825855u);
{u32 x=LD(u8,1,(44u+r1),5825858u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e55e;
L58e548:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),5825864u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5825867u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5825870u);
{u32 t=5810208u,p=r4-4;ST(u32,4,p,5825879u,5825874u);r4=p;pc=t;goto out;}
L58e557:steps+=2;
r1=LD(u32,4,(8u+r6),5825879u);
r2=LD(u32,4,(104u+r4),5825882u);
L58e55e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5825886u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e5de;
L58e564:steps+=3;
r0=LD(u32,4,(0u+r1),5825892u);
{u32 x=LD(u8,1,(44u+r0),5825894u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e573;
L58e56b:steps+=3;
r0=LD(u32,4,(8u+r1),5825899u);
{u32 x=LD(u8,1,(44u+r0),5825902u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e5da;
L58e573:steps+=3;
r0=LD(u32,4,(8u+r1),5825907u);
{u32 x=LD(u8,1,(44u+r0),5825910u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e591;
L58e57b:steps+=5;
r0=LD(u32,4,(0u+r1),5825915u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5825917u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5825920u);r4=p;}
ST(u8,1,(44u+r1),0u,5825921u);
{u32 t=5810288u,p=r4-4;ST(u32,4,p,5825930u,5825925u);r4=p;pc=t;goto out;}
L58e58a:steps+=2;
r1=LD(u32,4,(8u+r6),5825930u);
r2=LD(u32,4,(104u+r4),5825933u);
L58e591:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5825937u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),5825940u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5825943u);
r1=LD(u32,4,(8u+r1),5825946u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5825949u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5825952u);r4=p;}
r1=r6;
{u32 t=5810208u,p=r4-4;ST(u32,4,p,5825960u,5825955u);r4=p;pc=t;goto out;}
L58e5a8:steps+=1;
goto L58e624;
L58e5aa:steps+=2;
{u32 x=LD(u8,1,(44u+r1),5825962u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e5c5;
L58e5b0:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),5825968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5825971u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5825974u);
{u32 t=5810288u,p=r4-4;ST(u32,4,p,5825983u,5825978u);r4=p;pc=t;goto out;}
L58e5bf:steps+=2;
r1=LD(u32,4,(0u+r6),5825983u);
r2=LD(u32,4,(104u+r4),5825985u);
L58e5c5:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5825989u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e5de;
L58e5cb:steps+=3;
r0=LD(u32,4,(8u+r1),5825995u);
{u32 x=LD(u8,1,(44u+r0),5825998u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e5f1;
L58e5d3:steps+=3;
r0=LD(u32,4,(0u+r1),5826003u);
{u32 x=LD(u8,1,(44u+r0),5826005u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e5f1;
L58e5da:steps+=1;
ST(u8,1,(44u+r1),0u,5826010u);
L58e5de:steps+=5;
r1=LD(u32,4,(4u+r2),5826014u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5826019u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5826022u);
if(!zf){if(steps>=X->end){pc=5825840u;goto out_flags;}goto L58e530;}
L58e5ef:steps+=1;
goto L58e624;
L58e5f1:steps+=3;
r0=LD(u32,4,(0u+r1),5826033u);
{u32 x=LD(u8,1,(44u+r0),5826035u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e60e;
L58e5f8:steps+=5;
r0=LD(u32,4,(8u+r1),5826040u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5826043u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5826046u);r4=p;}
ST(u8,1,(44u+r1),0u,5826047u);
{u32 t=5810208u,p=r4-4;ST(u32,4,p,5826056u,5826051u);r4=p;pc=t;goto out;}
L58e608:steps+=2;
r1=LD(u32,4,(0u+r6),5826056u);
r2=LD(u32,4,(104u+r4),5826058u);
L58e60e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5826062u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),5826065u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5826068u);
r1=LD(u32,4,(0u+r1),5826071u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5826073u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5826076u);r4=p;}
r1=r6;
{u32 t=5810288u,p=r4-4;ST(u32,4,p,5826084u,5826079u);r4=p;pc=t;goto out;}
L58e624:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),5826084u);
L58e627:steps+=2;
{u32 x=LD(u32,4,(36u+r5),5826087u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58e639;
L58e62d:steps+=3;
r2=LD(u32,4,(16u+r5),5826093u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5826096u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5826102u,5826097u);r4=p;pc=t;goto out;}
L58e636:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L58e639:steps+=5;
ST(u32,4,(36u+r5),15u,5826105u);
ST(u32,4,(32u+r5),0u,5826112u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5826119u);r4=p;}
ST(u8,1,(16u+r5),0u,5826120u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5826129u,5826124u);r4=p;pc=t;goto out;}
L58e651:steps+=5;
r1=LD(u32,4,(108u+r4),5826129u);
r0=LD(u32,4,(8u+r1),5826133u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58e665;
L58e65f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5826146u);
L58e665:steps+=14;
r0=LD(u32,4,(108u+r4),5826149u);
r1=LD(u32,4,(112u+r4),5826153u);
r2=LD(u32,4,(116u+r4),5826157u);
ST(u32,4,(0u+r0),r1,5826161u);
ST(u32,4,(4u+r0),r2,5826163u);
r1=LD(u32,4,(88u+r4),5826166u);
ST(u32,4,(0u+X->fs),r1,5826170u);
{u32 x=LD(u32,4,r4,5826177u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5826178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5826179u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5826180u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5826181u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5826185u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58e690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5826192u:goto L58e690;
case 5826200u:goto L58e698;
case 5826210u:goto L58e6a2;
default:goto out_flags;}
L58e690:steps+=3;
r1=LD(u32,4,(0u+r0),5826192u);
{u32 x=LD(u8,1,(45u+r1),5826194u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e6a2;
L58e698:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5826202u);
{u32 x=LD(u8,1,(45u+r1),5826204u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5826200u;goto out_flags;}goto L58e698;}
L58e6a2:steps+=1;
{pc=LD(u32,4,r4,5826210u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58e6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5826224u:goto L58e6b0;
case 5826234u:goto L58e6ba;
case 5826238u:goto L58e6be;
case 5826244u:goto L58e6c4;
case 5826251u:goto L58e6cb;
case 5826257u:goto L58e6d1;
case 5826264u:goto L58e6d8;
case 5826270u:goto L58e6de;
default:goto out_flags;}
L58e6b0:steps+=2;
r1=1u;
{u32 t=5847280u,p=r4-4;ST(u32,4,p,5826234u,5826229u);r4=p;pc=t;goto out;}
L58e6ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e6c4;
L58e6be:steps+=1;
ST(u32,4,(0u+r0),0u,5826238u);
L58e6c4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e6d1;
L58e6cb:steps+=1;
ST(u32,4,(0u+r1),0u,5826251u);
L58e6d1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e6de;
L58e6d8:steps+=1;
ST(u32,4,(0u+r1),0u,5826264u);
L58e6de:steps+=3;
ST(u8,1,(44u+r0),1u,5826270u);
ST(u8,1,(45u+r0),0u,5826274u);
{pc=LD(u32,4,r4,5826278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58e700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5826304u:goto L58e700;
default:goto out_flags;}
L58e700:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,5826309u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58e710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5826320u:goto L58e710;
default:goto out_flags;}
L58e710:steps+=2;
r1=1u;
{pc=5847280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58e720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5826336u:goto L58e720;
default:goto out_flags;}
L58e720:steps+=2;
{u32 x=r0,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5826339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58e730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5826352u:goto L58e730;
default:goto out_flags;}
L58e730:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,5826357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58e740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5826368u:goto L58e740;
case 5826417u:goto L58e771;
case 5826452u:goto L58e794;
case 5826470u:goto L58e7a6;
case 5826493u:goto L58e7bd;
case 5826502u:goto L58e7c6;
case 5826510u:goto L58e7ce;
case 5826515u:goto L58e7d3;
case 5826524u:goto L58e7dc;
case 5826528u:goto L58e7e0;
case 5826539u:goto L58e7eb;
case 5826548u:goto L58e7f4;
case 5826551u:goto L58e7f7;
case 5826563u:goto L58e803;
case 5826568u:goto L58e808;
case 5826572u:goto L58e80c;
case 5826576u:goto L58e810;
case 5826579u:goto L58e813;
case 5826586u:goto L58e81a;
case 5826592u:goto L58e820;
case 5826596u:goto L58e824;
case 5826603u:goto L58e82b;
case 5826607u:goto L58e82f;
case 5826609u:goto L58e831;
case 5826617u:goto L58e839;
case 5826623u:goto L58e83f;
case 5826630u:goto L58e846;
case 5826637u:goto L58e84d;
case 5826646u:goto L58e856;
case 5826658u:goto L58e862;
case 5826662u:goto L58e866;
case 5826671u:goto L58e86f;
case 5826674u:goto L58e872;
case 5826688u:goto L58e880;
case 5826700u:goto L58e88c;
case 5826705u:goto L58e891;
case 5826712u:goto L58e898;
case 5826716u:goto L58e89c;
case 5826719u:goto L58e89f;
case 5826741u:goto L58e8b5;
case 5826752u:goto L58e8c0;
case 5826764u:goto L58e8cc;
case 5826768u:goto L58e8d0;
case 5826777u:goto L58e8d9;
case 5826783u:goto L58e8df;
case 5826792u:goto L58e8e8;
case 5826807u:goto L58e8f7;
case 5826814u:goto L58e8fe;
case 5826820u:goto L58e904;
case 5826827u:goto L58e90b;
case 5826835u:goto L58e913;
case 5826843u:goto L58e91b;
case 5826858u:goto L58e92a;
case 5826865u:goto L58e931;
case 5826888u:goto L58e948;
case 5826890u:goto L58e94a;
case 5826896u:goto L58e950;
case 5826911u:goto L58e95f;
case 5826917u:goto L58e965;
case 5826923u:goto L58e96b;
case 5826931u:goto L58e973;
case 5826938u:goto L58e97a;
case 5826942u:goto L58e97e;
case 5826959u:goto L58e98f;
case 5826961u:goto L58e991;
case 5826968u:goto L58e998;
case 5826984u:goto L58e9a8;
case 5826990u:goto L58e9ae;
case 5827012u:goto L58e9c4;
case 5827015u:goto L58e9c7;
case 5827038u:goto L58e9de;
case 5827040u:goto L58e9e0;
case 5827048u:goto L58e9e8;
case 5827058u:goto L58e9f2;
case 5827067u:goto L58e9fb;
case 5827079u:goto L58ea07;
case 5827088u:goto L58ea10;
case 5827091u:goto L58ea13;
case 5827111u:goto L58ea27;
case 5827125u:goto L58ea35;
case 5827131u:goto L58ea3b;
default:goto out_flags;}
L58e740:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5826368u);r4=p;}
{u32 x=7819544u,p=r4-4;ST(u32,4,p,x,5826370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5826375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5826381u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5826385u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5826386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5826387u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5826388u);r4=p;}
r0=LD(u32,4,(8474856u),5826389u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5826396u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5826401u);
r7=LD(u32,4,(116u+r4),5826407u);
{u32 x=LD(u8,1,(53u+r7),5826411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e7bd;
L58e771:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5826417u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5826421u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5826430u);
ST(u32,4,(48u+r4),r6,5826438u);
ST(u8,1,(32u+r4),0u,5826442u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5826452u,5826447u);r4=p;pc=t;goto out;}
L58e794:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5826456u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5826461u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5826470u,5826465u);r4=p;pc=t;goto out;}
L58e7a6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5826470u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5826479u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5826480u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5826493u,5826488u);r4=p;pc=t;goto out;}
L58e7bd:steps+=2;
r6=(112u+r4);
{u32 t=5835280u,p=r4-4;ST(u32,4,p,5826502u,5826497u);r4=p;pc=t;goto out;}
L58e7c6:steps+=3;
r0=LD(u32,4,(0u+r7),5826502u);
{u32 x=LD(u8,1,(53u+r0),5826504u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e7d3;
L58e7ce:steps+=2;
r5=LD(u32,4,(8u+r7),5826510u);
goto L58e7eb;
L58e7d3:steps+=3;
r2=LD(u32,4,(8u+r7),5826515u);
{u32 x=LD(u8,1,(53u+r2),5826518u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e7e0;
L58e7dc:steps+=2;
r5=r0;
goto L58e7eb;
L58e7e0:steps+=4;
r1=LD(u32,4,(116u+r4),5826528u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8u+r1),5826534u);
if(!zf)goto L58e856;
L58e7eb:steps+=3;
{u32 x=LD(u8,1,(53u+r5),5826539u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5826543u);
if(!zf)goto L58e7f7;
L58e7f4:steps+=1;
ST(u32,4,(4u+r5),r6,5826548u);
L58e7f7:steps+=4;
r2=LD(u32,4,(104u+r4),5826551u);
r0=LD(u32,4,(4u+r2),5826555u);
{u32 x=LD(u32,4,(4u+r0),5826558u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e808;
L58e803:steps+=2;
ST(u32,4,(4u+r0),r5,5826563u);
goto L58e813;
L58e808:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5826568u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e810;
L58e80c:steps+=2;
ST(u32,4,(0u+r6),r5,5826572u);
goto L58e813;
L58e810:steps+=1;
ST(u32,4,(8u+r6),r5,5826576u);
L58e813:steps+=3;
r3=LD(u32,4,(4u+r2),5826579u);
{u32 x=LD(u32,4,(0u+r3),5826582u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e831;
L58e81a:steps+=2;
{u32 x=LD(u8,1,(53u+r5),5826586u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e824;
L58e820:steps+=2;
r0=r6;
goto L58e82f;
L58e824:steps+=2;
r0=r5;
{u32 t=5834864u,p=r4-4;ST(u32,4,p,5826603u,5826598u);r4=p;pc=t;goto out;}
L58e82b:steps+=1;
r2=LD(u32,4,(104u+r4),5826603u);
L58e82f:steps+=1;
ST(u32,4,(0u+r3),r0,5826607u);
L58e831:steps+=3;
r3=LD(u32,4,(4u+r2),5826609u);
{u32 x=LD(u32,4,(8u+r3),5826612u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e8b5;
L58e839:steps+=2;
{u32 x=LD(u8,1,(53u+r5),5826617u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e846;
L58e83f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5826625u);
goto L58e8b5;
L58e846:steps+=2;
r0=r5;
{u32 t=5834832u,p=r4-4;ST(u32,4,p,5826637u,5826632u);r4=p;pc=t;goto out;}
L58e84d:steps+=3;
r2=LD(u32,4,(104u+r4),5826637u);
ST(u32,4,(8u+r3),r0,5826641u);
goto L58e8b5;
L58e856:steps+=5;
ST(u32,4,(4u+r0),r1,5826646u);
r0=LD(u32,4,(0u+r7),5826649u);
ST(u32,4,(0u+r1),r0,5826651u);
{u32 x=r1,y=(LD(u32,4,(8u+r7),5826653u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e866;
L58e862:steps+=2;
r6=r1;
goto L58e880;
L58e866:steps+=3;
{u32 x=LD(u8,1,(53u+r5),5826662u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5826666u);
if(!zf)goto L58e872;
L58e86f:steps+=1;
ST(u32,4,(4u+r5),r6,5826671u);
L58e872:steps+=5;
ST(u32,4,(0u+r6),r5,5826674u);
r2=LD(u32,4,(8u+r7),5826676u);
ST(u32,4,(8u+r1),r2,5826679u);
r0=LD(u32,4,(8u+r7),5826682u);
ST(u32,4,(4u+r0),r1,5826685u);
L58e880:steps+=4;
r2=LD(u32,4,(104u+r4),5826688u);
r0=LD(u32,4,(4u+r2),5826692u);
{u32 x=LD(u32,4,(4u+r0),5826695u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e891;
L58e88c:steps+=2;
ST(u32,4,(4u+r0),r1,5826700u);
goto L58e89f;
L58e891:steps+=3;
r0=LD(u32,4,(4u+r7),5826705u);
{u32 x=LD(u32,4,(0u+r0),5826708u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e89c;
L58e898:steps+=2;
ST(u32,4,(0u+r0),r1,5826712u);
goto L58e89f;
L58e89c:steps+=1;
ST(u32,4,(8u+r0),r1,5826716u);
L58e89f:steps+=7;
r0=LD(u32,4,(4u+r7),5826719u);
ST(u32,4,(4u+r1),r0,5826722u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(52u+r7),5826725u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r1),5826728u)))<<0)&255u);
ST(u8,1,(52u+r1),((r2>>0)&255u),5826731u);
r2=LD(u32,4,(104u+r4),5826734u);
ST(u8,1,(52u+r7),((r0>>0)&255u),5826738u);
L58e8b5:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(52u+r7),5826743u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e9c7;
L58e8c0:steps+=3;
r0=LD(u32,4,(4u+r2),5826752u);
{u32 x=r5,y=(LD(u32,4,(4u+r0),5826755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e9c4;
L58e8cc:steps+=1;
r4=(0u+r4);
L58e8d0:steps+=2;
{u32 x=LD(u8,1,(52u+r5),5826768u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e9c4;
L58e8d9:steps+=3;
r1=LD(u32,4,(0u+r6),5826777u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e94a;
L58e8df:steps+=3;
r1=LD(u32,4,(8u+r6),5826783u);
{u32 x=LD(u8,1,(52u+r1),5826786u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e8fe;
L58e8e8:steps+=5;
ST(u8,1,(52u+r1),((r3>>0)&255u),5826792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5826795u);r4=p;}
r1=r6;
ST(u8,1,(52u+r6),0u,5826798u);
{u32 t=5827248u,p=r4-4;ST(u32,4,p,5826807u,5826802u);r4=p;pc=t;goto out;}
L58e8f7:steps+=2;
r1=LD(u32,4,(8u+r6),5826807u);
r2=LD(u32,4,(104u+r4),5826810u);
L58e8fe:steps+=2;
{u32 x=LD(u8,1,(53u+r1),5826814u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e97e;
L58e904:steps+=3;
r0=LD(u32,4,(0u+r1),5826820u);
{u32 x=LD(u8,1,(52u+r0),5826822u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e913;
L58e90b:steps+=3;
r0=LD(u32,4,(8u+r1),5826827u);
{u32 x=LD(u8,1,(52u+r0),5826830u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58e97a;
L58e913:steps+=3;
r0=LD(u32,4,(8u+r1),5826835u);
{u32 x=LD(u8,1,(52u+r0),5826838u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e931;
L58e91b:steps+=5;
r0=LD(u32,4,(0u+r1),5826843u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5826845u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5826848u);r4=p;}
ST(u8,1,(52u+r1),0u,5826849u);
{u32 t=5827344u,p=r4-4;ST(u32,4,p,5826858u,5826853u);r4=p;pc=t;goto out;}
L58e92a:steps+=2;
r1=LD(u32,4,(8u+r6),5826858u);
r2=LD(u32,4,(104u+r4),5826861u);
L58e931:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r6),5826865u)))<<0)&255u);
ST(u8,1,(52u+r1),((r0>>0)&255u),5826868u);
ST(u8,1,(52u+r6),((r3>>0)&255u),5826871u);
r1=LD(u32,4,(8u+r1),5826874u);
ST(u8,1,(52u+r1),((r3>>0)&255u),5826877u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5826880u);r4=p;}
r1=r6;
{u32 t=5827248u,p=r4-4;ST(u32,4,p,5826888u,5826883u);r4=p;pc=t;goto out;}
L58e948:steps+=1;
goto L58e9c4;
L58e94a:steps+=2;
{u32 x=LD(u8,1,(52u+r1),5826890u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e965;
L58e950:steps+=5;
ST(u8,1,(52u+r1),((r3>>0)&255u),5826896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5826899u);r4=p;}
r1=r6;
ST(u8,1,(52u+r6),0u,5826902u);
{u32 t=5827344u,p=r4-4;ST(u32,4,p,5826911u,5826906u);r4=p;pc=t;goto out;}
L58e95f:steps+=2;
r1=LD(u32,4,(0u+r6),5826911u);
r2=LD(u32,4,(104u+r4),5826913u);
L58e965:steps+=2;
{u32 x=LD(u8,1,(53u+r1),5826917u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e97e;
L58e96b:steps+=3;
r0=LD(u32,4,(8u+r1),5826923u);
{u32 x=LD(u8,1,(52u+r0),5826926u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e991;
L58e973:steps+=3;
r0=LD(u32,4,(0u+r1),5826931u);
{u32 x=LD(u8,1,(52u+r0),5826933u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e991;
L58e97a:steps+=1;
ST(u8,1,(52u+r1),0u,5826938u);
L58e97e:steps+=5;
r1=LD(u32,4,(4u+r2),5826942u);
r5=r6;
{u32 x=r5,y=(LD(u32,4,(4u+r1),5826947u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5826950u);
if(!zf){if(steps>=X->end){pc=5826768u;goto out_flags;}goto L58e8d0;}
L58e98f:steps+=1;
goto L58e9c4;
L58e991:steps+=3;
r0=LD(u32,4,(0u+r1),5826961u);
{u32 x=LD(u8,1,(52u+r0),5826963u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58e9ae;
L58e998:steps+=5;
r0=LD(u32,4,(8u+r1),5826968u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5826971u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5826974u);r4=p;}
ST(u8,1,(52u+r1),0u,5826975u);
{u32 t=5827248u,p=r4-4;ST(u32,4,p,5826984u,5826979u);r4=p;pc=t;goto out;}
L58e9a8:steps+=2;
r1=LD(u32,4,(0u+r6),5826984u);
r2=LD(u32,4,(104u+r4),5826986u);
L58e9ae:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r6),5826990u)))<<0)&255u);
ST(u8,1,(52u+r1),((r0>>0)&255u),5826993u);
ST(u8,1,(52u+r6),((r3>>0)&255u),5826996u);
r1=LD(u32,4,(0u+r1),5826999u);
ST(u8,1,(52u+r1),((r3>>0)&255u),5827001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5827004u);r4=p;}
r1=r6;
{u32 t=5827344u,p=r4-4;ST(u32,4,p,5827012u,5827007u);r4=p;pc=t;goto out;}
L58e9c4:steps+=1;
ST(u8,1,(52u+r5),((r3>>0)&255u),5827012u);
L58e9c7:steps+=9;
r1=LD(u32,4,(44u+r7),5827015u);
r0=LD(u32,4,(0u+r1),5827018u);
ST(u32,4,(0u+r1),r1,5827020u);
r1=LD(u32,4,(44u+r7),5827022u);
ST(u32,4,(4u+r1),r1,5827025u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r7),5827030u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r7),r3,5827033u);
if(zf)goto L58e9f2;
L58e9de:steps+=1;
r7=r7;
L58e9e0:steps+=3;
r6=LD(u32,4,(0u+r0),5827040u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5827042u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5827048u,5827043u);r4=p;pc=t;goto out;}
L58e9e8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(44u+r7),5827051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=5827040u;goto out_flags;}goto L58e9e0;}
L58e9f2:steps+=3;
r2=LD(u32,4,(44u+r7),5827058u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5827061u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5827067u,5827062u);r4=p;pc=t;goto out;}
L58e9fb:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r7),r3,5827070u);
{u32 x=LD(u32,4,(36u+r7),5827073u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58ea13;
L58ea07:steps+=3;
r0=LD(u32,4,(16u+r7),5827079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5827082u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5827088u,5827083u);r4=p;pc=t;goto out;}
L58ea10:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L58ea13:steps+=5;
ST(u32,4,(36u+r7),15u,5827091u);
ST(u32,4,(32u+r7),r3,5827098u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5827101u);r4=p;}
ST(u8,1,(16u+r7),0u,5827102u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5827111u,5827106u);r4=p;pc=t;goto out;}
L58ea27:steps+=5;
r1=LD(u32,4,(108u+r4),5827111u);
r0=LD(u32,4,(8u+r1),5827115u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58ea3b;
L58ea35:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5827128u);
L58ea3b:steps+=14;
r0=LD(u32,4,(108u+r4),5827131u);
r1=LD(u32,4,(112u+r4),5827135u);
r2=LD(u32,4,(116u+r4),5827139u);
ST(u32,4,(0u+r0),r1,5827143u);
ST(u32,4,(4u+r0),r2,5827145u);
r1=LD(u32,4,(88u+r4),5827148u);
ST(u32,4,(0u+X->fs),r1,5827152u);
{u32 x=LD(u32,4,r4,5827159u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5827160u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5827161u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5827162u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5827163u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5827167u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58eaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5827232u:goto L58eaa0;
default:goto out_flags;}
L58eaa0:steps+=2;
r0=LD(u32,4,(4u+r0),5827232u);
{pc=LD(u32,4,r4,5827235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58eab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5827248u:goto L58eab0;
case 5827264u:goto L58eac0;
case 5827267u:goto L58eac3;
case 5827285u:goto L58ead5;
case 5827296u:goto L58eae0;
case 5827303u:goto L58eae7;
case 5827313u:goto L58eaf1;
default:goto out_flags;}
L58eab0:steps+=6;
r0=LD(u32,4,(8u+r1),5827248u);
r2=LD(u32,4,(0u+r0),5827251u);
ST(u32,4,(8u+r1),r2,5827253u);
r2=LD(u32,4,(0u+r0),5827256u);
{u32 x=LD(u8,1,(53u+r2),5827258u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58eac3;
L58eac0:steps+=1;
ST(u32,4,(4u+r2),r1,5827264u);
L58eac3:steps+=6;
r2=LD(u32,4,(4u+r1),5827267u);
ST(u32,4,(4u+r0),r2,5827270u);
r2=LD(u32,4,(4u+r4),5827273u);
r2=LD(u32,4,(4u+r2),5827277u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5827280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58eae0;
L58ead5:steps+=4;
ST(u32,4,(4u+r2),r0,5827285u);
ST(u32,4,(0u+r0),r1,5827288u);
ST(u32,4,(4u+r1),r0,5827290u);
{pc=LD(u32,4,r4,5827293u);r4+=8;goto out;}
L58eae0:steps+=3;
r2=LD(u32,4,(4u+r1),5827296u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5827299u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58eaf1;
L58eae7:steps+=4;
ST(u32,4,(0u+r2),r0,5827303u);
ST(u32,4,(0u+r0),r1,5827305u);
ST(u32,4,(4u+r1),r0,5827307u);
{pc=LD(u32,4,r4,5827310u);r4+=8;goto out;}
L58eaf1:steps+=4;
ST(u32,4,(8u+r2),r0,5827313u);
ST(u32,4,(0u+r0),r1,5827316u);
ST(u32,4,(4u+r1),r0,5827318u);
{pc=LD(u32,4,r4,5827321u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
