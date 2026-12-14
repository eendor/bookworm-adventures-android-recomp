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
u32 a1_f41f060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321376u:goto L41f060;
default:goto out_flags;}
L41f060:steps+=5;
r0=LD(u32,4,(4u+r4),4321376u);
r2=LD(u32,4,(8u+r4),4321380u);
ST(u32,4,(280u+r1),r0,4321384u);
ST(u32,4,(284u+r1),r2,4321390u);
{pc=LD(u32,4,r4,4321396u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321408u:goto L41f080;
default:goto out_flags;}
L41f080:steps+=2;
{u32 x=LD(u32,4,(72u+r1),4321408u),y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r1),z,4321408u);}
{pc=LD(u32,4,r4,4321412u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321424u:goto L41f090;
case 4321430u:goto L41f096;
case 4321439u:goto L41f09f;
case 4321452u:goto L41f0ac;
default:goto out_flags;}
L41f090:steps+=3;
r0=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4321426u);r4=p;}
r6=(1u+r0);
L41f096:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4321430u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4321430u;goto out_flags;}goto L41f096;}
L41f09f:steps+=5;
r1=LD(u32,4,(8u+r4),4321439u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321445u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4321446u);r4=p;}
{u32 t=4332016u,p=r4-4;ST(u32,4,p,4321452u,4321447u);r4=p;pc=t;goto out;}
L41f0ac:steps+=2;
{u32 x=LD(u32,4,r4,4321452u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4321453u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321472u:goto L41f0c0;
case 4321485u:goto L41f0cd;
case 4321489u:goto L41f0d1;
case 4321491u:goto L41f0d3;
case 4321507u:goto L41f0e3;
case 4321513u:goto L41f0e9;
case 4321515u:goto L41f0eb;
case 4321526u:goto L41f0f6;
case 4321558u:goto L41f116;
default:goto out_flags;}
L41f0c0:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),4321475u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4321479u);r4=p;}
r7=(4u+r6);
if(cf)goto L41f0d1;
L41f0cd:steps+=2;
r0=LD(u32,4,(0u+r7),4321485u);
goto L41f0d3;
L41f0d1:steps+=1;
r0=r7;
L41f0d3:steps+=6;
r1=LD(u32,4,(20u+r6),4321491u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4321496u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321497u);r4=p;}
r1=(16u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,4321507u,4321502u);r4=p;pc=t;goto out;}
L41f0e3:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4321507u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41f0eb;
L41f0e9:steps+=1;
r7=LD(u32,4,(0u+r7),4321513u);
L41f0eb:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4321515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4321516u);r4=p;}
r1=(24u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,4321526u,4321521u);r4=p;pc=t;goto out;}
L41f0f6:steps+=12;
r2=LD(u32,4,(12u+r4),4321526u);
r0=LD(u32,4,(8u+r4),4321530u);
r1=LD(u32,4,(20u+r4),4321534u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4321538u);r4=p;}
r2=LD(u32,4,(20u+r4),4321539u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321543u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321544u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4321545u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321550u);r4=p;}
r0=r6;
{u32 t=4325920u,p=r4-4;ST(u32,4,p,4321558u,4321553u);r4=p;pc=t;goto out;}
L41f116:steps+=3;
{u32 x=LD(u32,4,r4,4321558u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4321562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321568u:goto L41f120;
case 4321574u:goto L41f126;
case 4321591u:goto L41f137;
case 4321597u:goto L41f13d;
case 4321614u:goto L41f14e;
default:goto out_flags;}
L41f120:steps+=2;
{u32 x=LD(u32,4,(24u+r1),4321568u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41f13d;
L41f126:steps+=7;
r0=LD(u32,4,(4u+r1),4321574u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4321577u);r4=p;}
r6=LD(u32,4,(8u+r4),4321578u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321582u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321583u);r4=p;}
r1=r6;
{u32 t=4332400u,p=r4-4;ST(u32,4,p,4321591u,4321586u);r4=p;pc=t;goto out;}
L41f137:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4321593u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4321594u);r4+=8;goto out;}
L41f13d:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4321597u);r4=p;}
r6=LD(u32,4,(8u+r4),4321598u);
r0=(4u+r1);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321606u);r4=p;}
r1=r6;
{u32 t=4332400u,p=r4-4;ST(u32,4,p,4321614u,4321609u);r4=p;pc=t;goto out;}
L41f14e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4321616u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4321617u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321632u:goto L41f160;
case 4321638u:goto L41f166;
case 4321643u:goto L41f16b;
case 4321646u:goto L41f16e;
case 4321665u:goto L41f181;
default:goto out_flags;}
L41f160:steps+=2;
{u32 x=LD(u32,4,(24u+r1),4321632u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41f16b;
L41f166:steps+=2;
r0=LD(u32,4,(4u+r1),4321638u);
goto L41f16e;
L41f16b:steps+=1;
r0=(4u+r1);
L41f16e:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4321646u);r4=p;}
r6=LD(u32,4,(8u+r4),4321647u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321651u);r4=p;}
r1=LD(u32,4,(20u+r1),4321652u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321657u);r4=p;}
r1=r6;
{u32 t=4332400u,p=r4-4;ST(u32,4,p,4321665u,4321660u);r4=p;pc=t;goto out;}
L41f181:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4321667u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4321668u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321712u:goto L41f1b0;
case 4321728u:goto L41f1c0;
case 4321737u:goto L41f1c9;
case 4321752u:goto L41f1d8;
default:goto out_flags;}
L41f1b0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4321712u);r4=p;}
r6=LD(u32,4,(8u+r4),4321713u);
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4321719u);r4=p;}
r7=(1u+r0);
goto L41f1c0;
L41f1c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4321728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4321728u;goto out_flags;}goto L41f1c0;}
L41f1c9:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321739u);r4=p;}
r0=LD(u32,4,(20u+r1),4321740u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4321743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321744u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4321745u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4321752u,4321747u);r4=p;pc=t;goto out;}
L41f1d8:steps+=3;
{u32 x=LD(u32,4,r4,4321752u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4321753u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4321754u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321760u:goto L41f1e0;
default:goto out_flags;}
L41f1e0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4321762u);
ST(u32,4,(8u+r0),r1,4321765u);
ST(u32,4,(12u+r0),r1,4321768u);
{pc=LD(u32,4,r4,4321771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321776u:goto L41f1f0;
case 4321791u:goto L41f1ff;
case 4321796u:goto L41f204;
default:goto out_flags;}
L41f1f0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4321776u);r4=p;}
r3=LD(u32,4,(4u+r7),4321777u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4321780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4321783u);
if((cf|zf))goto L41f204;
L41f1ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4321796u,4321791u);r4=p;pc=t;goto out;}
L41f204:steps+=5;
ST(u32,4,(4u+r6),r3,4321796u);
ST(u32,4,(0u+r6),r7,4321799u);
r0=r6;
{u32 x=LD(u32,4,r4,4321803u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4321804u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321808u:goto L41f210;
case 4321815u:goto L41f217;
case 4321818u:goto L41f21a;
default:goto out_flags;}
L41f210:steps+=3;
r1=LD(u32,4,(4u+r0),4321808u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41f21a;
L41f217:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4321817u);r4+=4;goto out;}
L41f21a:steps+=4;
r0=LD(u32,4,(8u+r0),4321818u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4321826u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321840u:goto L41f230;
case 4321847u:goto L41f237;
case 4321859u:goto L41f243;
case 4321864u:goto L41f248;
default:goto out_flags;}
L41f230:steps+=3;
r1=LD(u32,4,(4u+r6),4321840u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41f243;
L41f237:steps+=5;
r0=LD(u32,4,(8u+r6),4321847u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41f248;
L41f243:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4321864u,4321859u);r4=p;pc=t;goto out;}
L41f248:steps+=3;
r0=LD(u32,4,(4u+r6),4321864u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4321870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321872u:goto L41f250;
case 4321889u:goto L41f261;
case 4321893u:goto L41f265;
case 4321901u:goto L41f26d;
case 4321905u:goto L41f271;
case 4321917u:goto L41f27d;
case 4321935u:goto L41f28f;
case 4321942u:goto L41f296;
case 4321947u:goto L41f29b;
case 4321962u:goto L41f2aa;
default:goto out_flags;}
L41f250:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4321872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r6),4321878u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4321886u);r4=p;}
if(!zf)goto L41f265;
L41f261:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L41f26d;
L41f265:steps+=3;
r2=LD(u32,4,(8u+r6),4321893u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L41f26d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41f28f;
L41f271:steps+=5;
r0=LD(u32,4,(12u+r6),4321905u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41f28f;
L41f27d:steps+=9;
r0=LD(u32,4,(8u+r6),4321917u);
r1=LD(u32,4,(0u+r3),4321920u);
ST(u32,4,(0u+r0),r1,4321922u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4321927u);
{u32 x=LD(u32,4,r4,4321930u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4321933u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4321934u);r4+=4;goto out;}
L41f28f:steps+=3;
r7=LD(u32,4,(8u+r6),4321935u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41f29b;
L41f296:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4321947u,4321942u);r4=p;pc=t;goto out;}
L41f29b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4321947u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4321948u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4321949u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4321954u);r4=p;}
r0=r6;
{u32 t=4326384u,p=r4-4;ST(u32,4,p,4321962u,4321957u);r4=p;pc=t;goto out;}
L41f2aa:steps+=4;
{u32 x=LD(u32,4,r4,4321962u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4321965u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4321966u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321968u:goto L41f2b0;
case 4321988u:goto L41f2c4;
case 4322001u:goto L41f2d1;
case 4322004u:goto L41f2d4;
default:goto out_flags;}
L41f2b0:steps+=8;
r0=LD(u32,4,(8u+r7),4321968u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4321971u);r4=p;}
r6=LD(u32,4,(12u+r4),4321972u);
r1=(4u+r6);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41f2d4;
L41f2c4:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321992u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321993u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4321995u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4322001u,4321996u);r4=p;pc=t;goto out;}
L41f2d1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41f2d4:steps+=7;
r0=LD(u32,4,(8u+r4),4322004u);
{u32 x=LD(u32,4,(8u+r7),4322008u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4322008u);}
ST(u32,4,(0u+r3),r0,4322012u);
ST(u32,4,(4u+r3),r6,4322014u);
r0=r3;
{u32 x=LD(u32,4,r4,4322019u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4322020u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322032u:goto L41f2f0;
case 4322045u:goto L41f2fd;
case 4322060u:goto L41f30c;
case 4322067u:goto L41f313;
case 4322073u:goto L41f319;
case 4322075u:goto L41f31b;
case 4322083u:goto L41f323;
case 4322088u:goto L41f328;
case 4322116u:goto L41f344;
case 4322130u:goto L41f352;
case 4322141u:goto L41f35d;
default:goto out_flags;}
L41f2f0:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4322035u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4322036u);r4=p;}
r7=r0;
r0=LD(u32,4,(0u+r6),4322039u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41f319;
L41f2fd:steps+=6;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4322047u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
r1=r6;
{u32 t=4326800u,p=r4-4;ST(u32,4,p,4322060u,4322055u);r4=p;pc=t;goto out;}
L41f30c:steps+=2;
r0=r6;
{u32 t=4327184u,p=r4-4;ST(u32,4,p,4322067u,4322062u);r4=p;pc=t;goto out;}
L41f313:steps+=4;
{u32 x=LD(u32,4,r4,4322067u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4322068u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4322072u);r4+=4;goto out;}
L41f319:steps+=1;
if(!cf)goto L41f35d;
L41f31b:steps+=3;
r3=LD(u32,4,(8u+r6),4322075u);
{u32 x=r3,y=(LD(u32,4,(12u+r6),4322078u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41f328;
L41f323:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4322088u,4322083u);r4=p;pc=t;goto out;}
L41f328:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
r1=r6;
ST(u32,4,(24u+r4),r3,4322095u);
ST(u32,4,(28u+r4),0u,4322099u);
ST(u32,4,(20u+r4),r6,4322107u);
{u32 t=4326800u,p=r4-4;ST(u32,4,p,4322116u,4322111u);r4=p;pc=t;goto out;}
L41f344:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
r0=(32u+r4);
{u32 t=4331696u,p=r4-4;ST(u32,4,p,4322130u,4322125u);r4=p;pc=t;goto out;}
L41f352:steps+=4;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322134u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4322135u);r4=p;}
{u32 t=4326880u,p=r4-4;ST(u32,4,p,4322141u,4322136u);r4=p;pc=t;goto out;}
L41f35d:steps+=4;
{u32 x=LD(u32,4,r4,4322141u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4322142u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4322146u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322160u:goto L41f370;
case 4322180u:goto L41f384;
case 4322185u:goto L41f389;
case 4322201u:goto L41f399;
case 4322206u:goto L41f39e;
case 4322228u:goto L41f3b4;
case 4322255u:goto L41f3cf;
case 4322260u:goto L41f3d4;
default:goto out_flags;}
L41f370:steps+=9;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4322163u);r4=p;}
r5=LD(u32,4,(32u+r4),4322164u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4322168u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4322171u);r4=p;}
r7=LD(u32,4,(8u+r6),4322172u);
{u32 x=r7,y=(LD(u32,4,(12u+r6),4322175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41f389;
L41f384:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4322185u,4322180u);r4=p;pc=t;goto out;}
L41f389:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,4322187u);
ST(u32,4,(20u+r4),0u,4322191u);
if(!zf)goto L41f39e;
L41f399:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4322206u,4322201u);r4=p;pc=t;goto out;}
L41f39e:steps+=6;
r7=LD(u32,4,(44u+r4),4322206u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4322210u);r4=p;}
r3=(28u+r4);
r0=(16u+r4);
ST(u32,4,(16u+r4),r6,4322219u);
{u32 t=4331696u,p=r4-4;ST(u32,4,p,4322228u,4322223u);r4=p;pc=t;goto out;}
L41f3b4:steps+=9;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),4322230u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4322233u);
r1=LD(u32,4,(8u+r6),4322236u);
ST(u32,4,(0u+r5),0u,4322239u);
ST(u32,4,(4u+r5),r0,4322246u);
ST(u32,4,(8u+r5),r1,4322249u);
{u32 x=LD(u32,4,r4,4322252u);r4+=4;r3=x;}
if(!zf)goto L41f3d4;
L41f3cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4322260u,4322255u);r4=p;pc=t;goto out;}
L41f3d4:steps+=8;
r2=LD(u32,4,(0u+r6),4322260u);
{u32 x=LD(u32,4,r4,4322262u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4322263u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,4322264u);
r0=r5;
{u32 x=LD(u32,4,r4,4322269u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4322273u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322288u:goto L41f3f0;
case 4322328u:goto L41f418;
case 4322344u:goto L41f428;
default:goto out_flags;}
L41f3f0:steps+=15;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4322288u);r4=p;}
r1=LD(u32,4,(8u+r4),4322289u);
r2=LD(u32,4,(8u+r4),4322293u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4322297u);r4=p;}
r5=LD(u32,4,(16u+r4),4322298u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4322302u);r4=p;}
r7=LD(u32,4,(8u+r6),4322303u);
ST(u8,1,(8u+r4),0u,4322306u);
r0=LD(u32,4,(8u+r4),4322311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322315u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4322316u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4322317u);r4=p;}
r1=(28u+r5);
r0=r5;
{u32 t=4234528u,p=r4-4;ST(u32,4,p,4322328u,4322323u);r4=p;pc=t;goto out;}
L41f418:steps+=5;
r0=LD(u32,4,(28u+r4),4322328u);
r7=LD(u32,4,(8u+r6),4322332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322335u);r4=p;}
r0=(4294967268u+r7);
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4322344u,4322339u);r4=p;pc=t;goto out;}
L41f428:steps+=10;
r1=LD(u32,4,(32u+r4),4322344u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),4322351u),y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4322351u);}
{u32 x=LD(u32,4,r4,4322355u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r5,4322356u);
ST(u32,4,(0u+r3),r1,4322359u);
r0=r3;
{u32 x=LD(u32,4,r4,4322363u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4322364u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4322365u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322368u:goto L41f440;
case 4322384u:goto L41f450;
case 4322392u:goto L41f458;
case 4322405u:goto L41f465;
case 4322414u:goto L41f46e;
case 4322417u:goto L41f471;
default:goto out_flags;}
L41f440:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4322370u);
ST(u32,4,(8u+r0),r1,4322373u);
ST(u32,4,(12u+r0),r1,4322376u);
{pc=LD(u32,4,r4,4322379u);r4+=4;goto out;}
L41f450:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4322384u);r4=p;}
r0=LD(u32,4,(4u+r6),4322385u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41f471;
L41f458:steps+=5;
r1=LD(u32,4,(0u+r4),4322392u);
r2=LD(u32,4,(8u+r6),4322395u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4322398u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4322399u);r4=p;}
{u32 t=4357616u,p=r4-4;ST(u32,4,p,4322405u,4322400u);r4=p;pc=t;goto out;}
L41f465:steps+=3;
r0=LD(u32,4,(4u+r6),4322405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322408u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4322414u,4322409u);r4=p;pc=t;goto out;}
L41f46e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41f471:steps+=5;
ST(u32,4,(4u+r6),0u,4322417u);
ST(u32,4,(8u+r6),0u,4322424u);
ST(u32,4,(12u+r6),0u,4322431u);
{u32 x=LD(u32,4,r4,4322438u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4322439u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322448u:goto L41f490;
case 4322482u:goto L41f4b2;
default:goto out_flags;}
L41f490:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4322458u);
ST(u32,4,(8u+r0),r1,4322460u);
ST(u32,4,(12u+r0),r1,4322463u);
ST(u32,4,(16u+r0),r1,4322466u);
r1=LD(u32,4,(32u+r4),4322469u);
ST(u32,4,(24u+r4),r4,4322473u);
{u32 t=4327456u,p=r4-4;ST(u32,4,p,4322482u,4322477u);r4=p;pc=t;goto out;}
L41f4b2:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4322485u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322496u:goto L41f4c0;
case 4322503u:goto L41f4c7;
case 4322529u:goto L41f4e1;
case 4322534u:goto L41f4e6;
default:goto out_flags;}
L41f4c0:steps+=3;
r0=LD(u32,4,(4u+r6),4322496u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41f4e1;
L41f4c7:steps+=10;
r1=LD(u32,4,(8u+r6),4322503u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4322513u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4322513u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41f4e6;
L41f4e1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4322534u,4322529u);r4=p;pc=t;goto out;}
L41f4e6:steps+=4;
r1=LD(u32,4,(4u+r6),4322534u);
r0=(0u+r7+(r7<<2));
r0=(0u+r1+(r0<<2));
{pc=LD(u32,4,r4,4322543u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322544u:goto L41f4f0;
case 4322563u:goto L41f503;
case 4322568u:goto L41f508;
case 4322576u:goto L41f510;
case 4322581u:goto L41f515;
case 4322596u:goto L41f524;
default:goto out_flags;}
L41f4f0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4322544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4322553u);r4=p;}
r3=LD(u32,4,(8u+r6),4322554u);
{u32 x=LD(u32,4,(4u+r6),4322557u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4322560u);r4=p;}
if((cf|zf))goto L41f508;
L41f503:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4322568u,4322563u);r4=p;pc=t;goto out;}
L41f508:steps+=3;
r7=LD(u32,4,(4u+r6),4322568u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4322571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41f515;
L41f510:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4322581u,4322576u);r4=p;pc=t;goto out;}
L41f515:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4322581u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4322582u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4322583u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4322584u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4322589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4322590u);r4=p;}
{u32 t=4327808u,p=r4-4;ST(u32,4,p,4322596u,4322591u);r4=p;pc=t;goto out;}
L41f524:steps+=5;
{u32 x=LD(u32,4,r4,4322596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4322597u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4322600u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4322601u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322656u:goto L41f560;
case 4322679u:goto L41f577;
case 4322688u:goto L41f580;
case 4322693u:goto L41f585;
case 4322698u:goto L41f58a;
case 4322702u:goto L41f58e;
case 4322708u:goto L41f594;
case 4322717u:goto L41f59d;
case 4322724u:goto L41f5a4;
case 4322755u:goto L41f5c3;
case 4322760u:goto L41f5c8;
case 4322764u:goto L41f5cc;
case 4322769u:goto L41f5d1;
case 4322774u:goto L41f5d6;
case 4322779u:goto L41f5db;
default:goto out_flags;}
L41f560:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4322656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(4u+r0),4322662u);
r1=LD(u32,4,(4u+r2),4322665u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),4322671u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4322675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4322676u);r4=p;}
if(!zf)goto L41f594;
L41f577:steps+=2;
r6=LD(u32,4,(0u+r3),4322679u);
r4=(0u+r4);
L41f580:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4322688u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41f58a;
L41f585:steps+=2;
r1=LD(u32,4,(8u+r1),4322693u);
goto L41f58e;
L41f58a:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4322700u);
L41f58e:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4322702u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4322688u;goto out_flags;}goto L41f580;}
L41f594:steps+=4;
{u32 x=r2,y=(LD(u32,4,(4u+r0),4322708u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
r6=r0;
if(zf)goto L41f5a4;
L41f59d:steps+=3;
r1=LD(u32,4,(0u+r3),4322717u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),4322719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41f5c8;
L41f5a4:steps+=10;
r2=LD(u32,4,(0u+r3),4322724u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4322726u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4322727u);r4=p;}
r1=(16u+r4);
ST(u32,4,(16u+r4),r2,4322732u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4322736u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4322741u);r4=p;}
ST(u32,4,(28u+r4),0u,4322742u);
{u32 t=4328144u,p=r4-4;ST(u32,4,p,4322755u,4322750u);r4=p;pc=t;goto out;}
L41f5c3:steps+=2;
r6=LD(u32,4,(0u+r0),4322755u);
r7=LD(u32,4,(4u+r0),4322757u);
L41f5c8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41f5d1;
L41f5cc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4322769u,4322764u);r4=p;pc=t;goto out;}
L41f5d1:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4322769u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41f5db;
L41f5d6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4322779u,4322774u);r4=p;pc=t;goto out;}
L41f5db:steps+=6;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,4322782u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4322783u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4322786u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4322787u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322800u:goto L41f5f0;
default:goto out_flags;}
L41f5f0:steps+=1;
{pc=4328752u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322816u:goto L41f600;
default:goto out_flags;}
L41f600:steps+=5;
r2=LD(u32,4,(4u+r1),4322816u);
r2=LD(u32,4,(0u+r2),4322819u);
ST(u32,4,(4u+r0),r2,4322821u);
ST(u32,4,(0u+r0),r1,4322824u);
{pc=LD(u32,4,r4,4322826u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322832u:goto L41f610;
default:goto out_flags;}
L41f610:steps+=4;
r2=LD(u32,4,(4u+r1),4322832u);
ST(u32,4,(4u+r0),r2,4322835u);
ST(u32,4,(0u+r0),r1,4322838u);
{pc=LD(u32,4,r4,4322840u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322848u:goto L41f620;
default:goto out_flags;}
L41f620:steps+=2;
r0=LD(u32,4,(8u+r0),4322848u);
{pc=LD(u32,4,r4,4322851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4322928u:goto L41f670;
case 4322944u:goto L41f680;
case 4322946u:goto L41f682;
case 4322951u:goto L41f687;
case 4322956u:goto L41f68c;
case 4322960u:goto L41f690;
case 4322966u:goto L41f696;
case 4322981u:goto L41f6a5;
case 4322988u:goto L41f6ac;
case 4323007u:goto L41f6bf;
case 4323072u:goto L41f700;
case 4323080u:goto L41f708;
case 4323089u:goto L41f711;
default:goto out_flags;}
L41f670:steps+=6;
r2=LD(u32,4,(4u+r6),4322928u);
r1=LD(u32,4,(4u+r2),4322931u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),4322937u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4322941u);r4=p;}
if(!zf)goto L41f696;
L41f680:steps+=1;
r7=LD(u32,4,(0u+r3),4322944u);
L41f682:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4322946u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41f68c;
L41f687:steps+=2;
r1=LD(u32,4,(8u+r1),4322951u);
goto L41f690;
L41f68c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4322958u);
L41f690:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4322960u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4322946u;goto out_flags;}goto L41f682;}
L41f696:steps+=5;
r1=LD(u32,4,(4u+r6),4322966u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,4322971u);
ST(u32,4,(8u+r4),r6,4322975u);
if(zf)goto L41f6bf;
L41f6a5:steps+=3;
r7=LD(u32,4,(0u+r3),4322981u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),4322983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41f6bf;
L41f6ac:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),4322992u);
r1=LD(u32,4,(4u+r1),4322994u);
ST(u32,4,(0u+r0),r2,4322997u);
ST(u32,4,(4u+r0),r1,4322999u);
{u32 x=LD(u32,4,r4,4323002u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4323006u);r4+=4;goto out;}
L41f6bf:steps+=10;
ST(u32,4,(20u+r4),r1,4323007u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,4323015u);
r2=LD(u32,4,(0u+r1),4323019u);
r1=LD(u32,4,(4u+r1),4323021u);
ST(u32,4,(0u+r0),r2,4323024u);
ST(u32,4,(4u+r0),r1,4323026u);
{u32 x=LD(u32,4,r4,4323029u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4323033u);r4+=4;goto out;}
L41f700:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323072u);r4=p;}
r6=r0;
{u32 t=4323344u,p=r4-4;ST(u32,4,p,4323080u,4323075u);r4=p;pc=t;goto out;}
L41f708:steps+=3;
r0=LD(u32,4,(4u+r6),4323080u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323083u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4323089u,4323084u);r4=p;pc=t;goto out;}
L41f711:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,4323092u);
{u32 x=LD(u32,4,r4,4323099u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4323100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323104u:goto L41f720;
default:goto out_flags;}
L41f720:steps+=5;
r2=LD(u32,4,(4u+r1),4323104u);
r2=LD(u32,4,(0u+r2),4323107u);
ST(u32,4,(4u+r0),r2,4323109u);
ST(u32,4,(0u+r0),r1,4323112u);
{pc=LD(u32,4,r4,4323114u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323120u:goto L41f730;
default:goto out_flags;}
L41f730:steps+=4;
r2=LD(u32,4,(4u+r1),4323120u);
ST(u32,4,(4u+r0),r2,4323123u);
ST(u32,4,(0u+r0),r1,4323126u);
{pc=LD(u32,4,r4,4323128u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323136u:goto L41f740;
default:goto out_flags;}
L41f740:steps+=5;
r2=LD(u32,4,(4u+r1),4323136u);
ST(u32,4,(0u+r0),0u,4323139u);
ST(u32,4,(4u+r0),r1,4323145u);
ST(u32,4,(8u+r0),r2,4323148u);
{pc=LD(u32,4,r4,4323151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323152u:goto L41f750;
default:goto out_flags;}
L41f750:steps+=6;
r2=LD(u32,4,(4u+r1),4323152u);
r2=LD(u32,4,(0u+r2),4323155u);
ST(u32,4,(0u+r0),0u,4323157u);
ST(u32,4,(4u+r0),r1,4323163u);
ST(u32,4,(8u+r0),r2,4323166u);
{pc=LD(u32,4,r4,4323169u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323200u:goto L41f780;
case 4323217u:goto L41f791;
case 4323226u:goto L41f79a;
default:goto out_flags;}
L41f780:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4323200u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323201u);r4=p;}
r6=LD(u32,4,(4u+r3),4323202u);
r1=LD(u32,4,(4u+r6),4323205u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4323208u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323209u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4323210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323211u);r4=p;}
{u32 t=4336000u,p=r4-4;ST(u32,4,p,4323217u,4323212u);r4=p;pc=t;goto out;}
L41f791:steps+=3;
r1=r3;
r7=r0;
{u32 t=4336064u,p=r4-4;ST(u32,4,p,4323226u,4323221u);r4=p;pc=t;goto out;}
L41f79a:steps+=7;
ST(u32,4,(4u+r6),r7,4323226u);
r2=LD(u32,4,(4u+r7),4323229u);
ST(u32,4,(0u+r2),r7,4323232u);
{u32 x=LD(u32,4,r4,4323234u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4323235u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4323236u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4323237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323248u:goto L41f7b0;
case 4323270u:goto L41f7c6;
case 4323275u:goto L41f7cb;
case 4323280u:goto L41f7d0;
case 4323285u:goto L41f7d5;
case 4323292u:goto L41f7dc;
case 4323313u:goto L41f7f1;
case 4323320u:goto L41f7f8;
default:goto out_flags;}
L41f7b0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4323251u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323252u);r4=p;}
r6=LD(u32,4,(28u+r4),4323253u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4323257u);r4=p;}
r7=LD(u32,4,(28u+r4),4323258u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,4323264u);
if(!zf)goto L41f7cb;
L41f7c6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4323275u,4323270u);r4=p;pc=t;goto out;}
L41f7cb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4323275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41f7d5;
L41f7d0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4323285u,4323280u);r4=p;pc=t;goto out;}
L41f7d5:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4323285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),4323288u);
if(zf)goto L41f7f8;
L41f7dc:steps+=8;
r0=LD(u32,4,(4u+r6),4323292u);
r1=r5;
ST(u32,4,(0u+r0),r1,4323297u);
r2=LD(u32,4,(0u+r6),4323299u);
r0=LD(u32,4,(4u+r6),4323301u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323304u);r4=p;}
ST(u32,4,(4u+r2),r0,4323305u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4323313u,4323308u);r4=p;pc=t;goto out;}
L41f7f1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),4323316u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4323316u);}
L41f7f8:steps+=8;
r0=LD(u32,4,(24u+r4),4323320u);
ST(u32,4,(0u+r0),r7,4323324u);
{u32 x=LD(u32,4,r4,4323326u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4323327u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4323328u);
{u32 x=LD(u32,4,r4,4323331u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4323335u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323344u:goto L41f810;
case 4323369u:goto L41f829;
case 4323376u:goto L41f830;
case 4323384u:goto L41f838;
case 4323394u:goto L41f842;
case 4323395u:goto L41f843;
default:goto out_flags;}
L41f810:steps+=8;
r1=LD(u32,4,(4u+r6),4323344u);
r0=LD(u32,4,(0u+r1),4323347u);
ST(u32,4,(0u+r1),r1,4323349u);
r1=LD(u32,4,(4u+r6),4323351u);
ST(u32,4,(4u+r1),r1,4323354u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4323357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,4323360u);
if(zf)goto L41f843;
L41f829:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4323369u);r4=p;}
r3=(0u+r3);
L41f830:steps+=3;
r7=LD(u32,4,(0u+r0),4323376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323378u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4323384u,4323379u);r4=p;pc=t;goto out;}
L41f838:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),4323387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=4323376u;goto out_flags;}goto L41f830;}
L41f842:steps+=1;
{u32 x=LD(u32,4,r4,4323394u);r4+=4;r7=x;}
L41f843:steps+=1;
{pc=LD(u32,4,r4,4323395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323408u:goto L41f850;
case 4323430u:goto L41f866;
case 4323434u:goto L41f86a;
case 4323438u:goto L41f86e;
case 4323443u:goto L41f873;
case 4323447u:goto L41f877;
case 4323451u:goto L41f87b;
case 4323456u:goto L41f880;
case 4323461u:goto L41f885;
case 4323466u:goto L41f88a;
case 4323477u:goto L41f895;
case 4323486u:goto L41f89e;
case 4323491u:goto L41f8a3;
case 4323498u:goto L41f8aa;
case 4323517u:goto L41f8bd;
case 4323524u:goto L41f8c4;
case 4323532u:goto L41f8cc;
case 4323537u:goto L41f8d1;
case 4323542u:goto L41f8d6;
case 4323546u:goto L41f8da;
default:goto out_flags;}
L41f850:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4323411u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4323412u);r4=p;}
r5=LD(u32,4,(24u+r4),4323413u);
r3=LD(u32,4,(4u+r5),4323417u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323420u);r4=p;}
r6=LD(u32,4,(0u+r3),4323421u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4323423u);r4=p;}
ST(u32,4,(32u+r4),r3,4323424u);
r7=r5;
L41f866:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41f86e;
L41f86a:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41f873;
L41f86e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4323443u,4323438u);r4=p;pc=t;goto out;}
L41f873:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41f8da;
L41f877:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41f880;
L41f87b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4323456u,4323451u);r4=p;pc=t;goto out;}
L41f880:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4323456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41f88a;
L41f885:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4323466u,4323461u);r4=p;pc=t;goto out;}
L41f88a:steps+=4;
r0=LD(u32,4,(8u+r6),4323466u);
r1=LD(u32,4,(36u+r4),4323469u);
{u32 x=r0,y=(LD(u32,4,(0u+r1),4323473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41f8cc;
L41f895:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4323477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,4323480u);
if(!zf)goto L41f8a3;
L41f89e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4323491u,4323486u);r4=p;pc=t;goto out;}
L41f8a3:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4323491u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r6),4323494u);
if(zf)goto L41f8c4;
L41f8aa:steps+=7;
r2=LD(u32,4,(4u+r6),4323498u);
ST(u32,4,(0u+r2),r3,4323501u);
r0=LD(u32,4,(0u+r6),4323503u);
r1=LD(u32,4,(4u+r6),4323505u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323508u);r4=p;}
ST(u32,4,(4u+r0),r1,4323509u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4323517u,4323512u);r4=p;pc=t;goto out;}
L41f8bd:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),4323520u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4323520u);}
L41f8c4:steps+=3;
r6=r3;
r3=LD(u32,4,(32u+r4),4323526u);
{if(steps>=X->end){pc=4323430u;goto out_flags;}goto L41f866;}
L41f8cc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4323532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41f8d6;
L41f8d1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4323542u,4323537u);r4=p;pc=t;goto out;}
L41f8d6:steps+=2;
r6=LD(u32,4,(0u+r6),4323542u);
{if(steps>=X->end){pc=4323430u;goto out_flags;}goto L41f866;}
L41f8da:steps+=6;
{u32 x=LD(u32,4,r4,4323546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4323547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4323548u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4323549u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4323553u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323568u:goto L41f8f0;
case 4323584u:goto L41f900;
case 4323591u:goto L41f907;
case 4323597u:goto L41f90d;
case 4323600u:goto L41f910;
default:goto out_flags;}
L41f8f0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4323570u);
ST(u32,4,(8u+r0),r1,4323573u);
ST(u32,4,(12u+r0),r1,4323576u);
{pc=LD(u32,4,r4,4323579u);r4+=4;goto out;}
L41f900:steps+=3;
r0=LD(u32,4,(4u+r6),4323584u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41f910;
L41f907:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323591u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4323597u,4323592u);r4=p;pc=t;goto out;}
L41f90d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41f910:steps+=4;
ST(u32,4,(4u+r6),0u,4323600u);
ST(u32,4,(8u+r6),0u,4323607u);
ST(u32,4,(12u+r6),0u,4323614u);
{pc=LD(u32,4,r4,4323621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323632u:goto L41f930;
case 4323647u:goto L41f93f;
case 4323652u:goto L41f944;
default:goto out_flags;}
L41f930:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4323632u);r4=p;}
r3=LD(u32,4,(4u+r7),4323633u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4323636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4323639u);
if((cf|zf))goto L41f944;
L41f93f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4323652u,4323647u);r4=p;pc=t;goto out;}
L41f944:steps+=5;
ST(u32,4,(4u+r6),r3,4323652u);
ST(u32,4,(0u+r6),r7,4323655u);
r0=r6;
{u32 x=LD(u32,4,r4,4323659u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4323660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323664u:goto L41f950;
case 4323679u:goto L41f95f;
case 4323684u:goto L41f964;
case 4323706u:goto L41f97a;
case 4323747u:goto L41f9a3;
case 4323752u:goto L41f9a8;
default:goto out_flags;}
L41f950:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4323664u);r4=p;}
r3=LD(u32,4,(8u+r7),4323665u);
{u32 x=LD(u32,4,(4u+r7),4323668u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4323671u);
if((cf|zf))goto L41f964;
L41f95f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4323684u,4323679u);r4=p;pc=t;goto out;}
L41f964:steps+=5;
ST(u32,4,(4u+r6),r3,4323684u);
ST(u32,4,(0u+r6),r7,4323687u);
r0=r6;
{u32 x=LD(u32,4,r4,4323691u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4323692u);r4+=4;goto out;}
L41f97a:steps+=4;
r0=LD(u32,4,(8u+r0),4323706u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4323714u);r4+=4;goto out;}
L41f9a3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4323752u,4323747u);r4=p;pc=t;goto out;}
L41f9a8:steps+=3;
r0=LD(u32,4,(4u+r6),4323752u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4323758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41f9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323760u:goto L41f9b0;
case 4323771u:goto L41f9bb;
case 4323775u:goto L41f9bf;
case 4323783u:goto L41f9c7;
case 4323787u:goto L41f9cb;
case 4323799u:goto L41f9d7;
case 4323817u:goto L41f9e9;
case 4323824u:goto L41f9f0;
case 4323829u:goto L41f9f5;
case 4323844u:goto L41fa04;
default:goto out_flags;}
L41f9b0:steps+=5;
r1=LD(u32,4,(4u+r6),4323760u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4323768u);r4=p;}
if(!zf)goto L41f9bf;
L41f9bb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L41f9c7;
L41f9bf:steps+=3;
r2=LD(u32,4,(8u+r6),4323775u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L41f9c7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41f9e9;
L41f9cb:steps+=5;
r0=LD(u32,4,(12u+r6),4323787u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41f9e9;
L41f9d7:steps+=8;
r0=LD(u32,4,(8u+r6),4323799u);
r1=LD(u32,4,(0u+r3),4323802u);
ST(u32,4,(0u+r0),r1,4323804u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4323809u);
{u32 x=LD(u32,4,r4,4323812u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4323816u);r4+=4;goto out;}
L41f9e9:steps+=3;
r7=LD(u32,4,(8u+r6),4323817u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41f9f5;
L41f9f0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4323829u,4323824u);r4=p;pc=t;goto out;}
L41f9f5:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4323829u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323830u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4323831u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4323836u);r4=p;}
r0=r6;
{u32 t=4329056u,p=r4-4;ST(u32,4,p,4323844u,4323839u);r4=p;pc=t;goto out;}
L41fa04:steps+=3;
{u32 x=LD(u32,4,r4,4323844u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4323848u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41fa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323856u:goto L41fa10;
case 4323878u:goto L41fa26;
case 4323883u:goto L41fa2b;
case 4323891u:goto L41fa33;
case 4323896u:goto L41fa38;
case 4323910u:goto L41fa46;
default:goto out_flags;}
L41fa10:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4323856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4323865u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323866u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4323869u);r4=p;}
r7=LD(u32,4,(8u+r3),4323870u);
{u32 x=LD(u32,4,(4u+r3),4323873u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41fa2b;
L41fa26:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4323883u,4323878u);r4=p;pc=t;goto out;}
L41fa2b:steps+=3;
r6=LD(u32,4,(4u+r3),4323883u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4323886u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41fa38;
L41fa33:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4323896u,4323891u);r4=p;pc=t;goto out;}
L41fa38:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4323896u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4323897u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4323898u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4323899u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4323904u);r4=p;}
{u32 t=4329200u,p=r4-4;ST(u32,4,p,4323910u,4323905u);r4=p;pc=t;goto out;}
L41fa46:steps+=6;
{u32 x=LD(u32,4,r4,4323910u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4323911u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4323912u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4323915u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4323916u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41fa50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4323920u:goto L41fa50;
case 4323934u:goto L41fa5e;
case 4323939u:goto L41fa63;
case 4323949u:goto L41fa6d;
case 4323954u:goto L41fa72;
default:goto out_flags;}
L41fa50:steps+=6;
r0=LD(u32,4,(0u+r6),4323920u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),4323924u);
ST(u32,4,(0u+r7),r0,4323927u);
ST(u32,4,(4u+r7),r1,4323929u);
if(!zf)goto L41fa63;
L41fa5e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4323939u,4323934u);r4=p;pc=t;goto out;}
L41fa63:steps+=4;
r2=LD(u32,4,(0u+r6),4323939u);
r0=LD(u32,4,(4u+r6),4323941u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4323944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41fa72;
L41fa6d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4323954u,4323949u);r4=p;pc=t;goto out;}
L41fa72:steps+=5;
r1=LD(u32,4,(4u+r6),4323954u);
r2=LD(u32,4,(0u+r1),4323957u);
ST(u32,4,(4u+r6),r2,4323959u);
r0=r7;
{pc=LD(u32,4,r4,4323964u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41fab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4324016u:goto L41fab0;
default:goto out_flags;}
L41fab0:steps+=1;
{pc=4330224u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41fac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4324032u:goto L41fac0;
default:goto out_flags;}
L41fac0:steps+=5;
r2=LD(u32,4,(4u+r1),4324032u);
r2=LD(u32,4,(0u+r2),4324035u);
ST(u32,4,(4u+r0),r2,4324037u);
ST(u32,4,(0u+r0),r1,4324040u);
{pc=LD(u32,4,r4,4324042u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41fad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4324048u:goto L41fad0;
default:goto out_flags;}
L41fad0:steps+=4;
r2=LD(u32,4,(4u+r1),4324048u);
ST(u32,4,(4u+r0),r2,4324051u);
ST(u32,4,(0u+r0),r1,4324054u);
{pc=LD(u32,4,r4,4324056u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41fae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4324064u:goto L41fae0;
case 4324096u:goto L41fb00;
case 4324101u:goto L41fb05;
case 4324117u:goto L41fb15;
case 4324121u:goto L41fb19;
case 4324124u:goto L41fb1c;
case 4324130u:goto L41fb22;
case 4324144u:goto L41fb30;
case 4324151u:goto L41fb37;
case 4324171u:goto L41fb4b;
case 4324195u:goto L41fb63;
case 4324204u:goto L41fb6c;
case 4324211u:goto L41fb73;
case 4324221u:goto L41fb7d;
case 4324241u:goto L41fb91;
case 4324265u:goto L41fba9;
default:goto out_flags;}
L41fae0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4324064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),4324073u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4324076u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4324077u);r4=p;}
r7=LD(u32,4,(4u+r2),4324078u);
r0=LD(u32,4,(4u+r7),4324081u);
{u32 x=LD(u8,1,(17u+r0),4324084u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(12u+r4),((r1>>0)&255u),4324090u);
if(!zf)goto L41fb22;
L41fb00:steps+=2;
r1=LD(u32,4,(12u+r5),4324096u);
r6=LD(u32,4,(0u+r1),4324099u);
L41fb05:steps+=6;
{u32 x=r6,y=(LD(u32,4,(12u+r0),4324101u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r1>>0)&255u),4324111u);
if(zf)goto L41fb19;
L41fb15:steps+=2;
r0=LD(u32,4,(0u+r0),4324117u);
goto L41fb1c;
L41fb19:steps+=1;
r0=LD(u32,4,(8u+r0),4324121u);
L41fb1c:steps+=2;
{u32 x=LD(u8,1,(17u+r0),4324124u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4324101u;goto out_flags;}goto L41fb05;}
L41fb22:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4324134u);
ST(u32,4,(16u+r4),r2,4324138u);
if(zf)goto L41fb73;
L41fb30:steps+=3;
r0=LD(u32,4,(4u+r2),4324144u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4324147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41fb63;
L41fb37:steps+=8;
r1=LD(u32,4,(12u+r5),4324151u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4324154u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4324155u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324163u);r4=p;}
r7=r2;
{u32 t=4329728u,p=r4-4;ST(u32,4,p,4324171u,4324166u);r4=p;pc=t;goto out;}
L41fb4b:steps+=11;
r1=LD(u32,4,(0u+r0),4324171u);
r2=LD(u32,4,(4u+r0),4324173u);
ST(u32,4,(4u+r3),r2,4324176u);
ST(u8,1,(8u+r3),1u,4324179u);
ST(u32,4,(0u+r3),r1,4324183u);
r0=r3;
{u32 x=LD(u32,4,r4,4324187u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4324188u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4324191u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4324192u);r4+=12;goto out;}
L41fb63:steps+=2;
r6=(16u+r4);
{u32 t=4342848u,p=r4-4;ST(u32,4,p,4324204u,4324199u);r4=p;pc=t;goto out;}
L41fb6c:steps+=2;
r0=LD(u32,4,(20u+r4),4324204u);
r2=LD(u32,4,(8u+r5),4324208u);
L41fb73:steps+=4;
r6=LD(u32,4,(12u+r0),4324211u);
r1=LD(u32,4,(12u+r5),4324214u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),4324217u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41fba9;
L41fb7d:steps+=8;
r0=LD(u32,4,(12u+r4),4324221u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4324225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324226u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4324231u);r4=p;}
r1=r7;
r7=r2;
{u32 t=4329728u,p=r4-4;ST(u32,4,p,4324241u,4324236u);r4=p;pc=t;goto out;}
L41fb91:steps+=11;
r2=LD(u32,4,(0u+r0),4324241u);
r0=LD(u32,4,(4u+r0),4324243u);
ST(u32,4,(4u+r3),r0,4324246u);
ST(u32,4,(0u+r3),r2,4324249u);
ST(u8,1,(8u+r3),1u,4324251u);
r0=r3;
{u32 x=LD(u32,4,r4,4324257u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4324258u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4324261u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4324262u);r4+=12;goto out;}
L41fba9:steps+=10;
r1=LD(u32,4,(16u+r4),4324265u);
{u32 x=LD(u32,4,r4,4324269u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r0,4324270u);
ST(u8,1,(8u+r3),0u,4324273u);
ST(u32,4,(0u+r3),r1,4324277u);
r0=r3;
{u32 x=LD(u32,4,r4,4324281u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4324284u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4324285u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41fbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4324336u:goto L41fbf0;
case 4324383u:goto L41fc1f;
case 4324394u:goto L41fc2a;
case 4324418u:goto L41fc42;
case 4324427u:goto L41fc4b;
case 4324444u:goto L41fc5c;
case 4324480u:goto L41fc80;
case 4324507u:goto L41fc9b;
case 4324514u:goto L41fca2;
case 4324524u:goto L41fcac;
case 4324527u:goto L41fcaf;
case 4324550u:goto L41fcc6;
case 4324560u:goto L41fcd0;
case 4324563u:goto L41fcd3;
default:goto out_flags;}
L41fbf0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4324336u);r4=p;}
{u32 x=7898208u,p=r4-4;ST(u32,4,p,x,4324338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4324343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324349u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4324353u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4324354u);r4=p;}
r0=LD(u32,4,(8474856u),4324355u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324362u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4324367u);
r5=LD(u32,4,(84u+r4),4324373u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4324377u);r4=p;}
{u32 t=4330320u,p=r4-4;ST(u32,4,p,4324383u,4324378u);r4=p;pc=t;goto out;}
L41fc1f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4324385u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41fcd3;
L41fc2a:steps+=5;
r0=8039236u;
ST(u32,4,(64u+r4),15u,4324399u);
ST(u32,4,(60u+r4),r3,4324407u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4324411u);
r2=(1u+r0);
L41fc42:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4324418u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4324418u;goto out_flags;}goto L41fc42;}
L41fc4b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324429u);r4=p;}
{u32 x=8039236u,p=r4-4;ST(u32,4,p,x,4324430u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4324444u,4324439u);r4=p;pc=t;goto out;}
L41fc5c:steps+=8;
ST(u32,4,(76u+r4),r3,4324444u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4324448u);r4=p;}
{u32 x=8042180u,p=r4-4;ST(u32,4,p,x,4324450u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4324459u);
ST(u32,4,(40u+r4),r3,4324467u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4324471u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4324480u,4324475u);r4=p;pc=t;goto out;}
L41fc80:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4324480u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,4324485u);
r1=LD(u32,4,(8547524u),4324490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324496u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4324497u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,4324507u,4324502u);r4=p;pc=t;goto out;}
L41fc9b:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4324507u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41fcaf;
L41fca2:steps+=3;
r2=LD(u32,4,(16u+r4),4324514u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4324518u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4324524u,4324519u);r4=p;pc=t;goto out;}
L41fcac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41fcaf:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4324527u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4324532u);
ST(u32,4,(32u+r4),r3,4324540u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4324544u);
if(cf)goto L41fcd3;
L41fcc6:steps+=3;
r0=LD(u32,4,(44u+r4),4324550u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324554u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4324560u,4324555u);r4=p;pc=t;goto out;}
L41fcd0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41fcd3:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4324565u);
ST(u32,4,(0u+X->fs),r1,4324569u);
{u32 x=LD(u32,4,r4,4324576u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4324577u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4324578u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4324582u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41fcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4324592u:goto L41fcf0;
case 4324652u:goto L41fd2c;
case 4324659u:goto L41fd33;
case 4324676u:goto L41fd44;
case 4324695u:goto L41fd57;
case 4324719u:goto L41fd6f;
case 4324723u:goto L41fd73;
case 4324753u:goto L41fd91;
case 4324762u:goto L41fd9a;
case 4324775u:goto L41fda7;
case 4324805u:goto L41fdc5;
case 4324814u:goto L41fdce;
case 4324827u:goto L41fddb;
case 4324864u:goto L41fe00;
case 4324875u:goto L41fe0b;
case 4324885u:goto L41fe15;
case 4324888u:goto L41fe18;
case 4324910u:goto L41fe2e;
case 4324920u:goto L41fe38;
case 4324923u:goto L41fe3b;
case 4324925u:goto L41fe3d;
case 4324970u:goto L41fe6a;
case 4324980u:goto L41fe74;
case 4324985u:goto L41fe79;
case 4325018u:goto L41fe9a;
case 4325023u:goto L41fe9f;
default:goto out_flags;}
L41fcf0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4324592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4324598u);r4=p;}
{u32 x=7935307u,p=r4-4;ST(u32,4,p,x,4324600u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4324605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324611u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4324615u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4324616u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4324617u);r4=p;}
r0=LD(u32,4,(8474856u),4324618u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324625u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4324630u);
r7=r1;
r0=LD(u32,4,(8u+r5),4324638u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4324643u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41fe3d;
L41fd2c:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4324652u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4324659u,4324654u);r4=p;pc=t;goto out;}
L41fd33:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4324664u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4324670u);
if(zf)goto L41fd6f;
L41fd44:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4324680u);
ST(u32,4,(20u+r4),r6,4324686u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4324695u,4324690u);r4=p;pc=t;goto out;}
L41fd57:steps+=7;
r0=LD(u32,4,(12u+r5),4324695u);
r1=LD(u32,4,(16u+r5),4324698u);
ST(u32,4,(0u+r6),8045456u,4324701u);
ST(u32,4,(8u+r6),r0,4324707u);
ST(u32,4,(12u+r6),r1,4324710u);
ST(u32,4,(20u+r4),r6,4324713u);
goto L41fd73;
L41fd6f:steps+=1;
ST(u32,4,(20u+r4),r3,4324719u);
L41fd73:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4324723u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4324738u);
ST(u32,4,(76u+r4),r3,4324742u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4324746u);
r2=(1u+r0);
L41fd91:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4324753u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4324753u;goto out_flags;}goto L41fd91;}
L41fd9a:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324764u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4324765u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4324775u,4324770u);r4=p;pc=t;goto out;}
L41fda7:steps+=8;
r7=LD(u32,4,(8u+r5),4324775u);
ST(u32,4,(96u+r4),1u,4324778u);
r1=LD(u32,4,(0u+r7),4324786u);
r0=r1;
ST(u32,4,(52u+r4),r6,4324790u);
ST(u32,4,(48u+r4),r3,4324794u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4324798u);
r6=(1u+r0);
L41fdc5:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4324805u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4324805u;goto out_flags;}goto L41fdc5;}
L41fdce:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324816u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4324817u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4324827u,4324822u);r4=p;pc=t;goto out;}
L41fddb:steps+=11;
ST(u8,1,(96u+r4),2u,4324827u);
r2=LD(u32,4,(20u+r4),4324832u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4324836u);r4=p;}
r2=LD(u32,4,(8547524u),4324837u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4324843u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324852u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4324857u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4324858u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4324864u,4324859u);r4=p;pc=t;goto out;}
L41fe00:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4324869u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41fe18;
L41fe0b:steps+=3;
r0=LD(u32,4,(32u+r4),4324875u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4324879u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4324885u,4324880u);r4=p;pc=t;goto out;}
L41fe15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41fe18:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4324888u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4324892u);
ST(u32,4,(48u+r4),r3,4324900u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4324904u);
if(cf)goto L41fe3b;
L41fe2e:steps+=3;
r1=LD(u32,4,(60u+r4),4324910u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4324914u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4324920u,4324915u);r4=p;pc=t;goto out;}
L41fe38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41fe3b:steps+=1;
r0=r7;
L41fe3d:steps+=9;
r1=LD(u32,4,(88u+r4),4324925u);
ST(u32,4,(0u+X->fs),r1,4324929u);
{u32 x=LD(u32,4,r4,4324936u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4324937u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4324938u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4324939u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4324942u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4324943u);r4+=16;goto out;}
L41fe6a:steps+=4;
r0=LD(u32,4,(0u+r6),4324970u);
r1=LD(u32,4,(4u+r6),4324972u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4324975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41fe79;
L41fe74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4324985u,4324980u);r4=p;pc=t;goto out;}
L41fe79:steps+=3;
r0=LD(u32,4,(4u+r6),4324985u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4324991u);r4+=4;goto out;}
L41fe9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325023u,4325018u);r4=p;pc=t;goto out;}
L41fe9f:steps+=6;
r0=LD(u32,4,(4u+r7),4325023u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4325028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4325036u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41feb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4325040u:goto L41feb0;
case 4325045u:goto L41feb5;
case 4325050u:goto L41feba;
case 4325060u:goto L41fec4;
case 4325065u:goto L41fec9;
default:goto out_flags;}
L41feb0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4325040u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41feba;
L41feb5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325050u,4325045u);r4=p;pc=t;goto out;}
L41feba:steps+=4;
r0=LD(u32,4,(0u+r6),4325050u);
r1=LD(u32,4,(4u+r6),4325052u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4325055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41fec9;
L41fec4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325065u,4325060u);r4=p;pc=t;goto out;}
L41fec9:steps+=3;
r0=LD(u32,4,(4u+r6),4325065u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4325071u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41fee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4325088u:goto L41fee0;
case 4325094u:goto L41fee6;
case 4325098u:goto L41feea;
case 4325103u:goto L41feef;
case 4325130u:goto L41ff0a;
case 4325135u:goto L41ff0f;
case 4325169u:goto L41ff31;
case 4325177u:goto L41ff39;
case 4325182u:goto L41ff3e;
case 4325187u:goto L41ff43;
case 4325192u:goto L41ff48;
case 4325211u:goto L41ff5b;
case 4325228u:goto L41ff6c;
case 4325233u:goto L41ff71;
case 4325281u:goto L41ffa1;
default:goto out_flags;}
L41fee0:steps+=3;
r0=LD(u32,4,(0u+r7),4325088u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41feea;
L41fee6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),4325094u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41feef;
L41feea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325103u,4325098u);r4=p;pc=t;goto out;}
L41feef:steps+=6;
r0=LD(u32,4,(4u+r7),4325103u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4325108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4325116u);r4+=4;goto out;}
L41ff0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325135u,4325130u);r4=p;pc=t;goto out;}
L41ff0f:steps+=6;
r0=LD(u32,4,(4u+r7),4325135u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4325140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4325148u);r4+=4;goto out;}
L41ff31:steps+=3;
r7=LD(u32,4,(4u+r7),4325169u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),4325172u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ff48;
L41ff39:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325182u,4325177u);r4=p;pc=t;goto out;}
L41ff3e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4325182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ff48;
L41ff43:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325192u,4325187u);r4=p;pc=t;goto out;}
L41ff48:steps+=4;
r0=(8u+r7);
{u32 x=LD(u32,4,r4,4325195u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4325196u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4325197u);r4+=4;goto out;}
L41ff5b:steps+=6;
r0=LD(u32,4,(8u+r6),4325211u);
r0=LD(u32,4,(4u+r0),4325214u);
r1=LD(u32,4,(4u+r6),4325217u);
ST(u32,4,(8u+r6),r0,4325220u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),4325223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ff71;
L41ff6c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325233u,4325228u);r4=p;pc=t;goto out;}
L41ff71:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4325235u);r4+=4;goto out;}
L41ffa1:steps+=5;
r2=~(r2);
{u32 x=LD(u32,4,(0u+r0),4325283u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4325283u);}
r0=r6;
{u32 x=LD(u32,4,r4,4325287u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4325288u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41ffb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4325296u:goto L41ffb0;
case 4325315u:goto L41ffc3;
default:goto out_flags;}
L41ffb0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4325296u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4325297u);r4=p;}
r6=r0;
r1=LD(u32,4,(8u+r6),4325300u);
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=4330976u,p=r4-4;ST(u32,4,p,4325315u,4325310u);r4=p;pc=t;goto out;}
L41ffc3:steps+=8;
r0=LD(u32,4,(0u+r0),4325315u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4325323u);r4+=4;r7=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4325326u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4325327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41ffd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4325328u:goto L41ffd0;
case 4325344u:goto L41ffe0;
case 4325351u:goto L41ffe7;
case 4325357u:goto L41ffed;
case 4325360u:goto L41fff0;
default:goto out_flags;}
L41ffd0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4325330u);
ST(u32,4,(8u+r0),r1,4325333u);
ST(u32,4,(12u+r0),r1,4325336u);
{pc=LD(u32,4,r4,4325339u);r4+=4;goto out;}
L41ffe0:steps+=3;
r0=LD(u32,4,(4u+r6),4325344u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41fff0;
L41ffe7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4325351u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4325357u,4325352u);r4=p;pc=t;goto out;}
L41ffed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41fff0:steps+=4;
ST(u32,4,(4u+r6),0u,4325360u);
ST(u32,4,(8u+r6),0u,4325367u);
ST(u32,4,(12u+r6),0u,4325374u);
{pc=LD(u32,4,r4,4325381u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4325392u:goto L420010;
case 4325407u:goto L42001f;
case 4325412u:goto L420024;
default:goto out_flags;}
L420010:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4325392u);r4=p;}
r3=LD(u32,4,(4u+r7),4325393u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4325396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4325399u);
if((cf|zf))goto L420024;
L42001f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325412u,4325407u);r4=p;pc=t;goto out;}
L420024:steps+=5;
ST(u32,4,(4u+r6),r3,4325412u);
ST(u32,4,(0u+r6),r7,4325415u);
r0=r6;
{u32 x=LD(u32,4,r4,4325419u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4325420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4325424u:goto L420030;
case 4325439u:goto L42003f;
case 4325441u:goto L420041;
case 4325444u:goto L420044;
default:goto out_flags;}
L420030:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4325424u);r4=p;}
r3=LD(u32,4,(8u+r7),4325425u);
{u32 x=LD(u32,4,(4u+r7),4325428u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4325431u);
if((cf|zf))goto L420044;
L42003f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325444u,4325439u);r4=p;pc=t;goto out;}
L420041:steps+=2;
{u32 x=r5,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(0u+r0),4325442u),y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4325442u);}
L420044:steps+=5;
ST(u32,4,(4u+r6),r3,4325444u);
ST(u32,4,(0u+r6),r7,4325447u);
r0=r6;
{u32 x=LD(u32,4,r4,4325451u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4325452u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4325456u:goto L420050;
case 4325463u:goto L420057;
case 4325466u:goto L42005a;
case 4325507u:goto L420083;
case 4325512u:goto L420088;
default:goto out_flags;}
L420050:steps+=3;
r1=LD(u32,4,(4u+r0),4325456u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42005a;
L420057:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4325465u);r4+=4;goto out;}
L42005a:steps+=4;
r0=LD(u32,4,(8u+r0),4325466u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4325474u);r4+=4;goto out;}
L420083:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325512u,4325507u);r4=p;pc=t;goto out;}
L420088:steps+=3;
r0=LD(u32,4,(4u+r6),4325512u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4325518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4325520u:goto L420090;
case 4325531u:goto L42009b;
case 4325535u:goto L42009f;
case 4325543u:goto L4200a7;
case 4325547u:goto L4200ab;
case 4325559u:goto L4200b7;
case 4325577u:goto L4200c9;
case 4325584u:goto L4200d0;
case 4325589u:goto L4200d5;
case 4325604u:goto L4200e4;
default:goto out_flags;}
L420090:steps+=5;
r1=LD(u32,4,(4u+r6),4325520u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4325528u);r4=p;}
if(!zf)goto L42009f;
L42009b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4200a7;
L42009f:steps+=3;
r2=LD(u32,4,(8u+r6),4325535u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4200a7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4200c9;
L4200ab:steps+=5;
r0=LD(u32,4,(12u+r6),4325547u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4200c9;
L4200b7:steps+=8;
r0=LD(u32,4,(8u+r6),4325559u);
r1=LD(u32,4,(0u+r3),4325562u);
ST(u32,4,(0u+r0),r1,4325564u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4325569u);
{u32 x=LD(u32,4,r4,4325572u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4325576u);r4+=4;goto out;}
L4200c9:steps+=3;
r7=LD(u32,4,(8u+r6),4325577u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4200d5;
L4200d0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325589u,4325584u);r4=p;pc=t;goto out;}
L4200d5:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4325589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4325590u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4325591u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4325596u);r4=p;}
r0=r6;
{u32 t=4331104u,p=r4-4;ST(u32,4,p,4325604u,4325599u);r4=p;pc=t;goto out;}
L4200e4:steps+=3;
{u32 x=LD(u32,4,r4,4325604u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4325608u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4200f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4325616u:goto L4200f0;
case 4325627u:goto L4200fb;
case 4325632u:goto L420100;
case 4325644u:goto L42010c;
case 4325649u:goto L420111;
case 4325654u:goto L420116;
case 4325690u:goto L42013a;
case 4325695u:goto L42013f;
case 4325718u:goto L420156;
case 4325727u:goto L42015f;
case 4325740u:goto L42016c;
default:goto out_flags;}
L4200f0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4325616u);r4=p;}
r6=LD(u32,4,(0u+r0),4325617u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4325621u);r4=p;}
r7=LD(u32,4,(4u+r0),4325622u);
if(!zf)goto L420100;
L4200fb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325632u,4325627u);r4=p;pc=t;goto out;}
L420100:steps+=4;
r0=LD(u32,4,(12u+r4),4325632u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4325639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L420111;
L42010c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4325644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L420116;
L420111:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325654u,4325649u);r4=p;pc=t;goto out;}
L420116:steps+=6;
ST(u32,4,(4u+r3),r7,4325654u);
{u32 x=LD(u32,4,r4,4325657u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4325658u);
r0=r3;
{u32 x=LD(u32,4,r4,4325662u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4325663u);r4+=8;goto out;}
L42013a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325695u,4325690u);r4=p;pc=t;goto out;}
L42013f:steps+=6;
r0=LD(u32,4,(4u+r7),4325695u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4325700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4325708u);r4+=4;goto out;}
L420156:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4325718u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4325718u;goto out_flags;}goto L420156;}
L42015f:steps+=5;
r1=LD(u32,4,(8u+r4),4325727u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4325733u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4325734u);r4=p;}
{u32 t=4332016u,p=r4-4;ST(u32,4,p,4325740u,4325735u);r4=p;pc=t;goto out;}
L42016c:steps+=2;
{u32 x=LD(u32,4,r4,4325740u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4325741u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4325744u:goto L420170;
case 4325762u:goto L420182;
case 4325767u:goto L420187;
case 4325775u:goto L42018f;
case 4325786u:goto L42019a;
case 4325791u:goto L42019f;
case 4325798u:goto L4201a6;
case 4325810u:goto L4201b2;
case 4325812u:goto L4201b4;
case 4325814u:goto L4201b6;
case 4325831u:goto L4201c7;
case 4325840u:goto L4201d0;
case 4325855u:goto L4201df;
case 4325859u:goto L4201e3;
case 4325867u:goto L4201eb;
case 4325881u:goto L4201f9;
case 4325895u:goto L420207;
case 4325902u:goto L42020e;
case 4325903u:goto L42020f;
default:goto out_flags;}
L420170:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4325744u);r4=p;}
r3=LD(u32,4,(8u+r4),4325745u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4325749u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
{u32 x=r0,y=(LD(u32,4,(20u+r6),4325755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L420187;
L420182:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,4325767u,4325762u);r4=p;pc=t;goto out;}
L420187:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42020f;
L42018f:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4325775u);r4=p;}
r7=LD(u32,4,(20u+r6),4325776u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42019f;
L42019a:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,4325791u,4325786u);r4=p;pc=t;goto out;}
L42019f:steps+=3;
r0=LD(u32,4,(24u+r6),4325791u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4201df;
L4201a6:steps+=5;
r1=LD(u32,4,(20u+r6),4325798u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4325801u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4325802u);r4=p;}
r1=r6;
{u32 t=4202416u,p=r4-4;ST(u32,4,p,4325810u,4325805u);r4=p;pc=t;goto out;}
L4201b2:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4201b4:steps+=1;
if((cf|zf))goto L42020e;
L4201b6:steps+=7;
r2=LD(u32,4,(20u+r4),4325814u);
r0=LD(u32,4,(20u+r6),4325818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4325821u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4325822u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4325823u);r4=p;}
r1=r6;
{u32 t=4332256u,p=r4-4;ST(u32,4,p,4325831u,4325826u);r4=p;pc=t;goto out;}
L4201c7:steps+=3;
{u32 x=LD(u32,4,(24u+r6),4325831u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4325835u);
if(cf)goto L420207;
L4201d0:steps+=7;
r0=LD(u32,4,(4u+r6),4325840u);
ST(u8,1,(0u+r0+(r7<<0)),0u,4325843u);
{u32 x=LD(u32,4,r4,4325847u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4325850u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4325851u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4325852u);r4+=12;goto out;}
L4201df:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4325812u;goto out_flags;}goto L4201b4;}
L4201e3:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4325862u);
if(cf)goto L4201f9;
L4201eb:steps+=7;
r0=LD(u32,4,(4u+r6),4325867u);
{u32 x=LD(u32,4,r4,4325870u);r4+=4;r7=x;}
ST(u8,1,(0u+r0),0u,4325871u);
r0=r6;
{u32 x=LD(u32,4,r4,4325876u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4325877u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4325878u);r4+=12;goto out;}
L4201f9:steps+=7;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,4325884u);r4+=4;r7=x;}
ST(u8,1,(0u+r0),0u,4325885u);
r0=r6;
{u32 x=LD(u32,4,r4,4325890u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4325891u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4325892u);r4+=12;goto out;}
L420207:steps+=2;
r0=(4u+r6);
ST(u8,1,(0u+r0+(r7<<0)),0u,4325898u);
L42020e:steps+=1;
{u32 x=LD(u32,4,r4,4325902u);r4+=4;r7=x;}
L42020f:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,4325905u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4325906u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4325907u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4325920u:goto L420220;
case 4325935u:goto L42022f;
case 4325940u:goto L420234;
case 4325943u:goto L420237;
case 4325954u:goto L420242;
case 4325966u:goto L42024e;
case 4325970u:goto L420252;
case 4325975u:goto L420257;
case 4325979u:goto L42025b;
case 4325985u:goto L420261;
case 4325990u:goto L420266;
case 4325994u:goto L42026a;
case 4326000u:goto L420270;
case 4326008u:goto L420278;
case 4326012u:goto L42027c;
case 4326021u:goto L420285;
case 4326025u:goto L420289;
case 4326029u:goto L42028d;
case 4326034u:goto L420292;
case 4326038u:goto L420296;
case 4326047u:goto L42029f;
case 4326053u:goto L4202a5;
case 4326058u:goto L4202aa;
case 4326061u:goto L4202ad;
case 4326076u:goto L4202bc;
default:goto out_flags;}
L420220:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4325923u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4325924u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4325925u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(24u+r6),4325928u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4325932u);r4=p;}
if(cf)goto L420234;
L42022f:steps+=2;
r0=LD(u32,4,(4u+r6),4325935u);
goto L420237;
L420234:steps+=1;
r0=(4u+r6);
L420237:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4325943u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4325944u);r4=p;}
r1=(24u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,4325954u,4325949u);r4=p;pc=t;goto out;}
L420242:steps+=4;
r5=LD(u32,4,(36u+r4),4325954u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r4),4325960u);
if(!zf)goto L420252;
L42024e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L420270;
L420252:steps+=2;
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42026a;
L420257:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420261;
L42025b:steps+=2;
{u32 x=r1,y=(LD(u32,4,(16u+r4),4325979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42026a;
L420261:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4325990u,4325985u);r4=p;pc=t;goto out;}
L420266:steps+=1;
r1=LD(u32,4,(32u+r4),4325990u);
L42026a:steps+=2;
r3=r5;
{u32 x=r3,y=(LD(u32,4,(20u+r4),4325996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L420270:steps+=3;
r7=LD(u32,4,(44u+r4),4326000u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42027c;
L420278:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L420296;
L42027c:steps+=3;
r0=LD(u32,4,(40u+r4),4326012u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420292;
L420285:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42028d;
L420289:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420292;
L42028d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4326034u,4326029u);r4=p;pc=t;goto out;}
L420292:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
L420296:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4326038u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4326039u);r4=p;}
r1=r6;
{u32 t=4201296u,p=r4-4;ST(u32,4,p,4326047u,4326042u);r4=p;pc=t;goto out;}
L42029f:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4326047u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4202aa;
L4202a5:steps+=2;
r0=LD(u32,4,(4u+r6),4326053u);
goto L4202ad;
L4202aa:steps+=1;
r0=(4u+r6);
L4202ad:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4326061u);r4=p;}
r6=LD(u32,4,(32u+r4),4326062u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4326068u);r4=p;}
r1=r6;
{u32 t=4332400u,p=r4-4;ST(u32,4,p,4326076u,4326071u);r4=p;pc=t;goto out;}
L4202bc:steps+=7;
{u32 x=LD(u32,4,r4,4326076u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4326079u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4326080u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4326081u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4326085u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4202d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4326096u:goto L4202d0;
case 4326113u:goto L4202e1;
case 4326122u:goto L4202ea;
case 4326132u:goto L4202f4;
case 4326138u:goto L4202fa;
case 4326153u:goto L420309;
case 4326164u:goto L420314;
case 4326171u:goto L42031b;
case 4326186u:goto L42032a;
case 4326195u:goto L420333;
case 4326207u:goto L42033f;
case 4326214u:goto L420346;
case 4326235u:goto L42035b;
case 4326244u:goto L420364;
case 4326250u:goto L42036a;
case 4326254u:goto L42036e;
case 4326268u:goto L42037c;
case 4326270u:goto L42037e;
case 4326330u:goto L4203ba;
default:goto out_flags;}
L4202d0:steps+=6;
r2=LD(u32,4,(12u+r4),4326096u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r4),4326102u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4326106u);r4=p;}
r5=LD(u32,4,(12u+r4),4326107u);
if(!zf)goto L4202ea;
L4202e1:steps+=2;
{u32 x=r0,y=(LD(u32,4,(20u+r1),4326113u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42036a;
L4202ea:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4326122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4326123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4326124u);r4=p;}
r7=LD(u32,4,(20u+r1),4326125u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L420364;
L4202f4:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L420364;
L4202fa:steps+=5;
r6=1u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(24u+r1),4326147u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L420314;
L420309:steps+=4;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,4326156u);
r1=LD(u32,4,(0u+r1),4326160u);
goto L42031b;
L420314:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,4326167u);
L42031b:steps+=6;
r3=(0u+r1+(r0<<0));
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r5),4326174u));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4326178u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4326179u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4326180u);r4=p;}
{u32 t=7556560u,p=r4-4;ST(u32,4,p,4326186u,4326181u);r4=p;pc=t;goto out;}
L42032a:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420364;
L420333:steps+=5;
r1=LD(u32,4,(28u+r4),4326195u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4326199u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4326200u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4326201u);r4=p;}
{u32 t=4203712u,p=r4-4;ST(u32,4,p,4326207u,4326202u);r4=p;pc=t;goto out;}
L42033f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42036e;
L420346:steps+=8;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r5),4326214u));
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(4294967295u+r7+(r3<<0));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4326224u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4326225u);r4=p;}
r3=(1u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4326229u);r4=p;}
{u32 t=7556560u,p=r4-4;ST(u32,4,p,4326235u,4326230u);r4=p;pc=t;goto out;}
L42035b:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4326195u;goto out_flags;}goto L420333;}
L420364:steps+=4;
{u32 x=LD(u32,4,r4,4326244u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4326245u);r4+=4;r6=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4326249u);r4+=4;r3=x;}
L42036a:steps+=2;
{u32 x=LD(u32,4,r4,4326250u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4326251u);r4+=16;goto out;}
L42036e:steps+=4;
r0=LD(u32,4,(20u+r4),4326254u);
{u32 x=LD(u32,4,(24u+r0),4326258u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(24u+r4),4326262u);
if(cf)goto L42037e;
L42037c:steps+=1;
r1=LD(u32,4,(0u+r1),4326268u);
L42037e:steps+=7;
{u32 x=LD(u32,4,r4,4326270u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4326273u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4326274u);r4+=4;r3=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4326277u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4326278u);r4+=16;goto out;}
L4203ba:steps+=4;
r0=LD(u32,4,(12u+r0),4326330u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4326338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4203d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4326352u:goto L4203d0;
case 4326367u:goto L4203df;
case 4326372u:goto L4203e4;
default:goto out_flags;}
L4203d0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4326352u);r4=p;}
r3=LD(u32,4,(8u+r7),4326353u);
{u32 x=LD(u32,4,(4u+r7),4326356u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4326359u);
if((cf|zf))goto L4203e4;
L4203df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4326372u,4326367u);r4=p;pc=t;goto out;}
L4203e4:steps+=5;
ST(u32,4,(4u+r6),r3,4326372u);
ST(u32,4,(0u+r6),r7,4326375u);
r0=r6;
{u32 x=LD(u32,4,r4,4326379u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4326380u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4203f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4326384u:goto L4203f0;
case 4326402u:goto L420402;
case 4326414u:goto L42040e;
case 4326418u:goto L420412;
case 4326422u:goto L420416;
case 4326427u:goto L42041b;
case 4326431u:goto L42041f;
case 4326435u:goto L420423;
case 4326440u:goto L420428;
case 4326449u:goto L420431;
case 4326470u:goto L420446;
case 4326478u:goto L42044e;
case 4326483u:goto L420453;
case 4326495u:goto L42045f;
case 4326500u:goto L420464;
case 4326505u:goto L420469;
default:goto out_flags;}
L4203f0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4326384u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4326385u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4326386u);r4=p;}
r5=LD(u32,4,(24u+r4),4326387u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4326391u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4326394u);r4=p;}
r7=LD(u32,4,(4u+r6),4326395u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42040e;
L420402:steps+=5;
r0=LD(u32,4,(8u+r6),4326402u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L420412;
L42040e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L420431;
L420412:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42041b;
L420416:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4326427u,4326422u);r4=p;pc=t;goto out;}
L42041b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420423;
L42041f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420428;
L420423:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4326440u,4326435u);r4=p;pc=t;goto out;}
L420428:steps+=3;
r3=LD(u32,4,(36u+r4),4326440u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L420431:steps+=7;
r2=LD(u32,4,(36u+r4),4326449u);
r0=LD(u32,4,(28u+r4),4326453u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4326457u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4326458u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4326459u);r4=p;}
r1=1u;
{u32 t=4332512u,p=r4-4;ST(u32,4,p,4326470u,4326465u);r4=p;pc=t;goto out;}
L420446:steps+=3;
r7=LD(u32,4,(4u+r6),4326470u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4326473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L420453;
L42044e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4326483u,4326478u);r4=p;pc=t;goto out;}
L420453:steps+=4;
ST(u32,4,(36u+r4),r7,4326483u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4326490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L420464;
L42045f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4326495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L420469;
L420464:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4326505u,4326500u);r4=p;pc=t;goto out;}
L420469:steps+=9;
r0=LD(u32,4,(24u+r4),4326505u);
ST(u32,4,(4u+r0),r7,4326509u);
{u32 x=LD(u32,4,r4,4326512u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4326513u);
{u32 x=LD(u32,4,r4,4326515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4326516u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4326517u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4326518u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4326519u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4326528u:goto L420480;
case 4326536u:goto L420488;
case 4326541u:goto L42048d;
case 4326545u:goto L420491;
case 4326552u:goto L420498;
case 4326570u:goto L4204aa;
case 4326577u:goto L4204b1;
default:goto out_flags;}
L420480:steps+=2;
{u32 x=r6,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42048d;
L420488:steps+=1;
{pc=4333056u;goto out_flags;}
L42048d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4204aa;
L420491:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4326545u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4326552u,4326547u);r4=p;pc=t;goto out;}
L420498:steps+=7;
ST(u32,4,(4u+r7),r0,4326552u);
ST(u32,4,(8u+r7),r0,4326555u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4326561u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4326569u);r4+=4;goto out;}
L4204aa:steps+=2;
r1=r6;
{u32 t=4351936u,p=r4-4;ST(u32,4,p,4326577u,4326572u);r4=p;pc=t;goto out;}
L4204b1:steps+=6;
ST(u32,4,(4u+r7),r0,4326577u);
ST(u32,4,(8u+r7),r0,4326580u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4326586u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4326591u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4204c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4326592u:goto L4204c0;
case 4326600u:goto L4204c8;
case 4326608u:goto L4204d0;
case 4326622u:goto L4204de;
case 4326623u:goto L4204df;
default:goto out_flags;}
L4204c0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L4204df;
L4204c8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4326600u);r4=p;}
r4=(0u+r4);
L4204d0:steps+=6;
r3=LD(u32,4,(0u+r2),4326608u);
ST(u32,4,(0u+r1),r3,4326610u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4326608u;goto out_flags;}goto L4204d0;}
L4204de:steps+=1;
{u32 x=LD(u32,4,r4,4326622u);r4+=4;r3=x;}
L4204df:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,4326626u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4326688u:goto L420520;
case 4326704u:goto L420530;
case 4326717u:goto L42053d;
case 4326723u:goto L420543;
case 4326726u:goto L420546;
default:goto out_flags;}
L420520:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4326690u);
ST(u32,4,(8u+r0),r1,4326692u);
ST(u32,4,(12u+r0),r1,4326695u);
ST(u32,4,(16u+r0),r1,4326698u);
{pc=LD(u32,4,r4,4326701u);r4+=4;goto out;}
L420530:steps+=4;
ST(u32,4,(0u+r6),0u,4326704u);
r0=LD(u32,4,(8u+r6),4326710u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420546;
L42053d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4326717u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4326723u,4326718u);r4=p;pc=t;goto out;}
L420543:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L420546:steps+=4;
ST(u32,4,(8u+r6),0u,4326726u);
ST(u32,4,(12u+r6),0u,4326733u);
ST(u32,4,(16u+r6),0u,4326740u);
{pc=LD(u32,4,r4,4326747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4326752u:goto L420560;
case 4326761u:goto L420569;
case 4326766u:goto L42056e;
case 4326786u:goto L420582;
case 4326791u:goto L420587;
default:goto out_flags;}
L420560:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4326752u);r4=p;}
r3=LD(u32,4,(8u+r7),4326753u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),4326756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42056e;
L420569:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4326766u,4326761u);r4=p;pc=t;goto out;}
L42056e:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4326768u);
ST(u32,4,(4u+r6),r3,4326774u);
ST(u32,4,(8u+r6),0u,4326777u);
if(!zf)goto L420587;
L420582:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4326791u,4326786u);r4=p;pc=t;goto out;}
L420587:steps+=4;
r0=r6;
ST(u32,4,(0u+r6),r7,4326793u);
{u32 x=LD(u32,4,r4,4326795u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4326796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4326800u:goto L420590;
case 4326815u:goto L42059f;
case 4326820u:goto L4205a4;
case 4326840u:goto L4205b8;
case 4326845u:goto L4205bd;
case 4326853u:goto L4205c5;
case 4326858u:goto L4205ca;
default:goto out_flags;}
L420590:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4326800u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4326801u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4326802u);r4=p;}
r7=r1;
r3=LD(u32,4,(8u+r7),4326805u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),4326808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((cf|zf))goto L4205a4;
L42059f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4326820u,4326815u);r4=p;pc=t;goto out;}
L4205a4:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4326822u);
ST(u32,4,(4u+r6),r3,4326828u);
ST(u32,4,(8u+r6),0u,4326831u);
if(!zf)goto L4205bd;
L4205b8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4326845u,4326840u);r4=p;pc=t;goto out;}
L4205bd:steps+=4;
ST(u32,4,(0u+r6),r7,4326845u);
r7=LD(u32,4,(0u+r7),4326847u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4205ca;
L4205c5:steps+=1;
{u32 t=4343328u,p=r4-4;ST(u32,4,p,4326858u,4326853u);r4=p;pc=t;goto out;}
L4205ca:steps+=5;
{u32 x=LD(u32,4,r4,4326858u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4326861u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4326862u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4326863u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4205d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4326864u:goto L4205d0;
default:goto out_flags;}
L4205d0:steps+=2;
r0=LD(u32,4,(0u+r0),4326864u);
{pc=LD(u32,4,r4,4326866u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4205e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4326880u:goto L4205e0;
case 4326903u:goto L4205f7;
case 4326908u:goto L4205fc;
case 4326912u:goto L420600;
case 4326917u:goto L420605;
case 4326963u:goto L420633;
case 4326968u:goto L420638;
case 4326983u:goto L420647;
case 4326988u:goto L42064c;
case 4327008u:goto L420660;
case 4327013u:goto L420665;
case 4327021u:goto L42066d;
case 4327026u:goto L420672;
case 4327056u:goto L420690;
case 4327061u:goto L420695;
case 4327072u:goto L4206a0;
case 4327086u:goto L4206ae;
case 4327091u:goto L4206b3;
case 4327114u:goto L4206ca;
case 4327122u:goto L4206d2;
case 4327127u:goto L4206d7;
case 4327159u:goto L4206f7;
default:goto out_flags;}
L4205e0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4326880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4326889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4326890u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4326891u);r4=p;}
r7=LD(u32,4,(8u+r5),4326892u);
r6=LD(u32,4,(8u+r7),4326895u);
{u32 x=r6,y=(LD(u32,4,(12u+r7),4326898u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4205fc;
L4205f7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4326908u,4326903u);r4=p;pc=t;goto out;}
L4205fc:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L420605;
L420600:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4326917u,4326912u);r4=p;pc=t;goto out;}
L420605:steps+=16;
r1=LD(u32,4,(20u+r5),4326917u);
r2=LD(u32,4,(24u+r5),4326920u);
r3=LD(u32,4,(16u+r5),4326923u);
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4326945u);
ST(u32,4,(0u+r6),0u,4326949u);
ST(u32,4,(4u+r6),r1,4326955u);
ST(u32,4,(8u+r6),r2,4326958u);
if(!zf)goto L420638;
L420633:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4326968u,4326963u);r4=p;pc=t;goto out;}
L420638:steps+=6;
ST(u32,4,(0u+r6),r3,4326968u);
r3=LD(u32,4,(8u+r7),4326970u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r7),4326976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
if((cf|zf))goto L42064c;
L420647:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4326988u,4326983u);r4=p;pc=t;goto out;}
L42064c:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4326990u);
ST(u32,4,(4u+r6),r3,4326996u);
ST(u32,4,(8u+r6),0u,4326999u);
if(!zf)goto L420665;
L420660:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327013u,4327008u);r4=p;pc=t;goto out;}
L420665:steps+=4;
ST(u32,4,(0u+r6),r7,4327013u);
r7=LD(u32,4,(0u+r7),4327015u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L420672;
L42066d:steps+=1;
{u32 t=4343328u,p=r4-4;ST(u32,4,p,4327026u,4327021u);r4=p;pc=t;goto out;}
L420672:steps+=10;
r7=LD(u32,4,(28u+r5),4327026u);
r0=LD(u32,4,(32u+r5),4327029u);
r1=LD(u32,4,(36u+r5),4327032u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4327042u);
ST(u32,4,(4u+r6),r0,4327048u);
ST(u32,4,(8u+r6),r1,4327051u);
if(!zf)goto L420695;
L420690:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327061u,4327056u);r4=p;pc=t;goto out;}
L420695:steps+=3;
r3=(56u+r4);
ST(u32,4,(0u+r6),r7,4327065u);
{u32 t=4351360u,p=r4-4;ST(u32,4,p,4327072u,4327067u);r4=p;pc=t;goto out;}
L4206a0:steps+=5;
r6=LD(u32,4,(8u+r5),4327072u);
r7=LD(u32,4,(8u+r6),4327075u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(12u+r6),4327081u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4206b3;
L4206ae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327091u,4327086u);r4=p;pc=t;goto out;}
L4206b3:steps+=8;
r2=LD(u32,4,(24u+r4),4327091u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(28u+r4),4327103u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4327107u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4327108u);r4=p;}
{u32 t=4333472u,p=r4-4;ST(u32,4,p,4327114u,4327109u);r4=p;pc=t;goto out;}
L4206ca:steps+=3;
r7=LD(u32,4,(8u+r6),4327114u);
{u32 x=r7,y=(LD(u32,4,(12u+r6),4327117u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4206d7;
L4206d2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327127u,4327122u);r4=p;pc=t;goto out;}
L4206d7:steps+=7;
r3=LD(u32,4,(12u+r5),4327127u);
ST(u32,4,(24u+r4),r7,4327130u);
r7=LD(u32,4,(16u+r4),4327134u);
r0=(20u+r4);
ST(u32,4,(28u+r4),0u,4327142u);
ST(u32,4,(20u+r4),r6,4327150u);
{u32 t=4331696u,p=r4-4;ST(u32,4,p,4327159u,4327154u);r4=p;pc=t;goto out;}
L4206f7:steps+=7;
{u32 x=LD(u32,4,r4,4327159u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4327160u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4327163u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4327166u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4327167u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4327184u:goto L420710;
case 4327233u:goto L420741;
case 4327238u:goto L420746;
case 4327250u:goto L420752;
case 4327260u:goto L42075c;
case 4327265u:goto L420761;
case 4327281u:goto L420771;
case 4327286u:goto L420776;
case 4327298u:goto L420782;
case 4327303u:goto L420787;
case 4327319u:goto L420797;
case 4327324u:goto L42079c;
case 4327348u:goto L4207b4;
case 4327364u:goto L4207c4;
case 4327373u:goto L4207cd;
default:goto out_flags;}
L420710:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4327184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r5),4327193u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4327196u);r4=p;}
r3=LD(u32,4,(8u+r5),4327197u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4327200u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4327201u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
r7=r0;
r0=LD(u32,4,(12u+r5),4327211u);
ST(u8,1,(24u+r4),0u,4327214u);
ST(u32,4,(0u+r6),0u,4327219u);
ST(u32,4,(4u+r6),r0,4327225u);
ST(u32,4,(8u+r6),r1,4327228u);
if(!zf)goto L420746;
L420741:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327238u,4327233u);r4=p;pc=t;goto out;}
L420746:steps+=4;
r0=LD(u32,4,(20u+r5),4327238u);
r1=r7;
ST(u32,4,(0u+r6),r3,4327243u);
{u32 t=4333232u,p=r4-4;ST(u32,4,p,4327250u,4327245u);r4=p;pc=t;goto out;}
L420752:steps+=4;
r3=LD(u32,4,(8u+r7),4327250u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),4327253u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((cf|zf))goto L420761;
L42075c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327265u,4327260u);r4=p;pc=t;goto out;}
L420761:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,4327267u);
ST(u32,4,(24u+r4),0u,4327271u);
if(!zf)goto L420776;
L420771:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327286u,4327281u);r4=p;pc=t;goto out;}
L420776:steps+=4;
r3=LD(u32,4,(8u+r7),4327286u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),4327289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,4327292u);
if((cf|zf))goto L420787;
L420782:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327303u,4327298u);r4=p;pc=t;goto out;}
L420787:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,4327305u);
ST(u32,4,(36u+r4),0u,4327309u);
if(!zf)goto L42079c;
L420797:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327324u,4327319u);r4=p;pc=t;goto out;}
L42079c:steps+=7;
r2=LD(u32,4,(20u+r5),4327324u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r7,4327330u);
r7=(0u+r6+(r2<<0));
r3=r4;
r0=(28u+r4);
{u32 t=4331696u,p=r4-4;ST(u32,4,p,4327348u,4327343u);r4=p;pc=t;goto out;}
L4207b4:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r6;
r3=r4;
r0=(52u+r4);
{u32 t=4331696u,p=r4-4;ST(u32,4,p,4327364u,4327359u);r4=p;pc=t;goto out;}
L4207c4:steps+=2;
r0=(36u+r4);
{u32 t=4351520u,p=r4-4;ST(u32,4,p,4327373u,4327368u);r4=p;pc=t;goto out;}
L4207cd:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4327376u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4327377u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4327378u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4327381u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4327382u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4207e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4327392u:goto L4207e0;
case 4327407u:goto L4207ef;
case 4327412u:goto L4207f4;
default:goto out_flags;}
L4207e0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4327392u);r4=p;}
r3=LD(u32,4,(4u+r7),4327393u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4327396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4327399u);
if((cf|zf))goto L4207f4;
L4207ef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327412u,4327407u);r4=p;pc=t;goto out;}
L4207f4:steps+=5;
ST(u32,4,(4u+r6),r3,4327412u);
ST(u32,4,(0u+r6),r7,4327415u);
r0=r6;
{u32 x=LD(u32,4,r4,4327419u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4327420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4327424u:goto L420800;
case 4327439u:goto L42080f;
case 4327444u:goto L420814;
default:goto out_flags;}
L420800:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4327424u);r4=p;}
r3=LD(u32,4,(8u+r7),4327425u);
{u32 x=LD(u32,4,(4u+r7),4327428u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4327431u);
if((cf|zf))goto L420814;
L42080f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327444u,4327439u);r4=p;pc=t;goto out;}
L420814:steps+=5;
ST(u32,4,(4u+r6),r3,4327444u);
ST(u32,4,(0u+r6),r7,4327447u);
r0=r6;
{u32 x=LD(u32,4,r4,4327451u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4327452u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4327456u:goto L420820;
case 4327514u:goto L42085a;
case 4327518u:goto L42085e;
case 4327540u:goto L420874;
case 4327544u:goto L420878;
case 4327551u:goto L42087f;
case 4327556u:goto L420884;
case 4327563u:goto L42088b;
case 4327579u:goto L42089b;
case 4327584u:goto L4208a0;
case 4327622u:goto L4208c6;
case 4327624u:goto L4208c8;
case 4327628u:goto L4208cc;
case 4327656u:goto L4208e8;
case 4327660u:goto L4208ec;
case 4327665u:goto L4208f1;
case 4327673u:goto L4208f9;
case 4327678u:goto L4208fe;
case 4327693u:goto L42090d;
case 4327698u:goto L420912;
case 4327703u:goto L420917;
case 4327718u:goto L420926;
case 4327734u:goto L420936;
case 4327740u:goto L42093c;
case 4327743u:goto L42093f;
default:goto out_flags;}
L420820:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4327456u);r4=p;}
{u32 x=7864040u,p=r4-4;ST(u32,4,p,x,4327458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4327463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327469u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4327473u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4327474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4327475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4327476u);r4=p;}
r0=LD(u32,4,(8474856u),4327477u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327484u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4327489u);
r3=r1;
r6=r2;
ST(u32,4,(44u+r4),0u,4327499u);
r7=LD(u32,4,(4u+r6),4327507u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42085e;
L42085a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L420874;
L42085e:steps+=8;
r1=LD(u32,4,(8u+r6),4327518u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4327528u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4327528u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L420874:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4208c8;
L420878:steps+=3;
r5=LD(u32,4,(8u+r6),4327544u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L420884;
L42087f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327556u,4327551u);r4=p;pc=t;goto out;}
L420884:steps+=3;
r0=LD(u32,4,(4u+r6),4327556u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4208a0;
L42088b:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4327563u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4327564u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4327569u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4327572u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4327573u);r4=p;}
{u32 t=4333808u,p=r4-4;ST(u32,4,p,4327579u,4327574u);r4=p;pc=t;goto out;}
L42089b:steps+=1;
goto L420926;
L4208a0:steps+=16;
r1=LD(u32,4,(8u+r6),4327584u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4327594u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4327594u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4327599u);r4=p;}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4327605u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4327612u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4327615u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4327616u);r4=p;}
{u32 t=4333808u,p=r4-4;ST(u32,4,p,4327622u,4327617u);r4=p;pc=t;goto out;}
L4208c6:steps+=1;
goto L420926;
L4208c8:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420926;
L4208cc:steps+=11;
r5=LD(u32,4,(8u+r6),4327628u);
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4327640u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4327640u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L420926;
L4208e8:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4208f1;
L4208ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327665u,4327660u);r4=p;pc=t;goto out;}
L4208f1:steps+=3;
r7=LD(u32,4,(4u+r6),4327665u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4327668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4208fe;
L4208f9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327678u,4327673u);r4=p;pc=t;goto out;}
L4208fe:steps+=5;
r2=(0u+r3+(r3<<2));
ST(u32,4,(28u+r4),r7,4327681u);
r7=(0u+r7+(r2<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4327688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L420912;
L42090d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4327693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L420917;
L420912:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327703u,4327698u);r4=p;pc=t;goto out;}
L420917:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4327703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4327704u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4327705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4327706u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327711u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4327712u);r4=p;}
{u32 t=4327808u,p=r4-4;ST(u32,4,p,4327718u,4327713u);r4=p;pc=t;goto out;}
L420926:steps+=4;
r0=LD(u32,4,(60u+r4),4327718u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),0u,4327724u);
if(zf)goto L42093f;
L420936:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327734u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4327740u,4327735u);r4=p;pc=t;goto out;}
L42093c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42093f:steps+=9;
r1=LD(u32,4,(36u+r4),4327743u);
ST(u32,4,(0u+X->fs),r1,4327747u);
{u32 x=LD(u32,4,r4,4327754u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4327755u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4327756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4327757u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4327758u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4327762u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4327776u:goto L420960;
case 4327783u:goto L420967;
case 4327784u:goto L420968;
default:goto out_flags;}
L420960:steps+=3;
r0=LD(u32,4,(4u+r1),4327776u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L420968;
L420967:steps+=1;
{pc=LD(u32,4,r4,4327783u);r4+=4;goto out;}
L420968:steps+=9;
r1=LD(u32,4,(8u+r1),4327784u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4327794u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4327794u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4327806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4327808u:goto L420980;
case 4327825u:goto L420991;
case 4327831u:goto L420997;
case 4327836u:goto L42099c;
case 4327848u:goto L4209a8;
case 4327856u:goto L4209b0;
case 4327874u:goto L4209c2;
case 4327884u:goto L4209cc;
case 4327917u:goto L4209ed;
case 4327921u:goto L4209f1;
case 4327928u:goto L4209f8;
case 4327949u:goto L420a0d;
case 4327956u:goto L420a14;
case 4328017u:goto L420a51;
default:goto out_flags;}
L420980:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4327808u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4327809u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4327810u);r4=p;}
r5=LD(u32,4,(16u+r4),4327811u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4327815u);r4=p;}
r6=LD(u32,4,(28u+r4),4327816u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4327822u);r4=p;}
if(zf)goto L420997;
L420991:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),4327825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42099c;
L420997:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4327836u,4327831u);r4=p;pc=t;goto out;}
L42099c:steps+=4;
r7=LD(u32,4,(36u+r4),4327836u);
r3=LD(u32,4,(44u+r4),4327840u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4209cc;
L4209a8:steps+=2;
r0=LD(u32,4,(8u+r5),4327848u);
{u32 t=4351616u,p=r4-4;ST(u32,4,p,4327856u,4327851u);r4=p;pc=t;goto out;}
L4209b0:steps+=7;
r1=LD(u32,4,(8u+r5),4327856u);
r6=r0;
r0=LD(u32,4,(24u+r4),4327861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4327865u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4327866u);r4=p;}
r0=r6;
{u32 t=4357616u,p=r4-4;ST(u32,4,p,4327874u,4327869u);r4=p;pc=t;goto out;}
L4209c2:steps+=3;
ST(u32,4,(8u+r5),r6,4327874u);
r6=LD(u32,4,(40u+r4),4327877u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4209cc:steps+=9;
r0=LD(u32,4,(28u+r4),4327884u);
ST(u32,4,(4u+r0),r7,4327888u);
{u32 x=LD(u32,4,r4,4327891u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4327892u);
{u32 x=LD(u32,4,r4,4327894u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4327895u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4327896u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4327897u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4327898u);r4+=28;goto out;}
L4209ed:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L420a0d;
L4209f1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4327921u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4327928u,4327923u);r4=p;pc=t;goto out;}
L4209f8:steps+=8;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,4327934u);
ST(u32,4,(8u+r7),r0,4327937u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,4327943u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4327948u);r4+=4;goto out;}
L420a0d:steps+=2;
r1=r6;
{u32 t=4352320u,p=r4-4;ST(u32,4,p,4327956u,4327951u);r4=p;pc=t;goto out;}
L420a14:steps+=7;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,4327962u);
ST(u32,4,(8u+r7),r0,4327965u);
ST(u32,4,(12u+r7),r2,4327968u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4327973u);r4+=4;goto out;}
L420a51:steps+=5;
ST(u32,4,(4u+r6),0u,4328017u);
ST(u32,4,(8u+r6),0u,4328024u);
ST(u32,4,(12u+r6),0u,4328031u);
{u32 x=LD(u32,4,r4,4328038u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4328039u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328080u:goto L420a90;
default:goto out_flags;}
L420a90:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4328083u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328144u:goto L420ad0;
case 4328163u:goto L420ae3;
case 4328182u:goto L420af6;
case 4328194u:goto L420b02;
case 4328211u:goto L420b13;
case 4328215u:goto L420b17;
case 4328220u:goto L420b1c;
case 4328230u:goto L420b26;
case 4328245u:goto L420b35;
case 4328257u:goto L420b41;
case 4328269u:goto L420b4d;
case 4328280u:goto L420b58;
case 4328284u:goto L420b5c;
case 4328289u:goto L420b61;
case 4328299u:goto L420b6b;
case 4328316u:goto L420b7c;
case 4328330u:goto L420b8a;
case 4328342u:goto L420b96;
case 4328349u:goto L420b9d;
case 4328366u:goto L420bae;
case 4328381u:goto L420bbd;
case 4328393u:goto L420bc9;
case 4328406u:goto L420bd6;
case 4328418u:goto L420be2;
case 4328425u:goto L420be9;
case 4328427u:goto L420beb;
case 4328455u:goto L420c07;
case 4328468u:goto L420c14;
case 4328476u:goto L420c1c;
case 4328487u:goto L420c27;
case 4328502u:goto L420c36;
case 4328507u:goto L420c3b;
case 4328516u:goto L420c44;
case 4328528u:goto L420c50;
case 4328542u:goto L420c5e;
case 4328554u:goto L420c6a;
case 4328558u:goto L420c6e;
case 4328569u:goto L420c79;
case 4328611u:goto L420ca3;
case 4328616u:goto L420ca8;
case 4328621u:goto L420cad;
case 4328625u:goto L420cb1;
case 4328631u:goto L420cb7;
case 4328632u:goto L420cb8;
default:goto out_flags;}
L420ad0:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4328147u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4328148u);r4=p;}
r5=LD(u32,4,(40u+r4),4328149u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),4328155u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4328159u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4328160u);r4=p;}
if(!zf)goto L420b02;
L420ae3:steps+=8;
r0=LD(u32,4,(52u+r4),4328163u);
r1=LD(u32,4,(4u+r3),4328167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328170u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4328171u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4328172u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4328174u);r4=p;}
r7=r3;
{u32 t=4335408u,p=r4-4;ST(u32,4,p,4328182u,4328177u);r4=p;pc=t;goto out;}
L420af6:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4328184u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4328185u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4328186u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4328187u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4328191u);r4+=20;goto out;}
L420b02:steps+=6;
r2=LD(u32,4,(4u+r3),4328194u);
r7=LD(u32,4,(56u+r4),4328197u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r2),4328203u);
ST(u32,4,(32u+r4),r0,4328205u);
if(zf)goto L420b17;
L420b13:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420b1c;
L420b17:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4328220u,4328215u);r4=p;pc=t;goto out;}
L420b1c:steps+=3;
r6=LD(u32,4,(60u+r4),4328220u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4328224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L420b4d;
L420b26:steps+=4;
r0=LD(u32,4,(52u+r4),4328230u);
r1=LD(u32,4,(0u+r0),4328234u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),4328236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L420c6e;
L420b35:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4328246u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4328247u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4328249u);r4=p;}
r7=r3;
{u32 t=4335408u,p=r4-4;ST(u32,4,p,4328257u,4328252u);r4=p;pc=t;goto out;}
L420b41:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4328259u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4328260u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4328261u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4328262u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4328266u);r4+=20;goto out;}
L420b4d:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),4328271u);
ST(u32,4,(32u+r4),r2,4328274u);
if(zf)goto L420b5c;
L420b58:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420b61;
L420b5c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4328289u,4328284u);r4=p;pc=t;goto out;}
L420b61:steps+=3;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4328289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r4),4328293u);
if(!zf)goto L420b96;
L420b6b:steps+=5;
r0=LD(u32,4,(4u+r3),4328299u);
r0=LD(u32,4,(8u+r0),4328302u);
r1=LD(u32,4,(12u+r0),4328305u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4328308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L420c6a;
L420b7c:steps+=7;
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4328318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328319u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4328320u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4328322u);r4=p;}
r7=r3;
{u32 t=4335408u,p=r4-4;ST(u32,4,p,4328330u,4328325u);r4=p;pc=t;goto out;}
L420b8a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4328332u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4328333u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4328334u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4328335u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4328339u);r4+=20;goto out;}
L420b96:steps+=3;
r0=LD(u32,4,(0u+r2),4328342u);
{u32 x=LD(u32,4,(12u+r6),4328344u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L420be9;
L420b9d:steps+=4;
ST(u32,4,(24u+r4),r6,4328349u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4328357u);
{u32 t=4344880u,p=r4-4;ST(u32,4,p,4328366u,4328361u);r4=p;pc=t;goto out;}
L420bae:steps+=5;
r2=LD(u32,4,(52u+r4),4328366u);
r0=LD(u32,4,(0u+r2),4328370u);
r1=LD(u32,4,(24u+r4),4328372u);
{u32 x=LD(u32,4,(12u+r1),4328376u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L420be2;
L420bbd:steps+=5;
r0=LD(u32,4,(8u+r1),4328381u);
{u32 x=LD(u8,1,(21u+r0),4328384u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4328388u);r4=p;}
r7=r3;
if(!zf)goto L420c3b;
L420bc9:steps+=5;
r1=LD(u32,4,(64u+r4),4328393u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4328397u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4328398u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4328400u);r4=p;}
{u32 t=4335408u,p=r4-4;ST(u32,4,p,4328406u,4328401u);r4=p;pc=t;goto out;}
L420bd6:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4328408u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4328409u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4328410u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4328411u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4328415u);r4+=20;goto out;}
L420be2:steps+=2;
r6=LD(u32,4,(60u+r4),4328418u);
{u32 x=LD(u32,4,(12u+r6),4328422u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L420be9:steps+=1;
if(!(sf^of))goto L420c6a;
L420beb:steps+=7;
r2=LD(u32,4,(4u+r3),4328427u);
ST(u32,4,(24u+r4),r6,4328430u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4328438u);
ST(u32,4,(32u+r4),r2,4328442u);
ST(u32,4,(28u+r4),r3,4328446u);
{u32 t=4338048u,p=r4-4;ST(u32,4,p,4328455u,4328450u);r4=p;pc=t;goto out;}
L420c07:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=4325088u,p=r4-4;ST(u32,4,p,4328468u,4328463u);r4=p;pc=t;goto out;}
L420c14:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4328470u);
if(!zf)goto L420c27;
L420c1c:steps+=4;
r1=LD(u32,4,(52u+r4),4328476u);
r2=LD(u32,4,(0u+r1),4328480u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4328482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L420c6a;
L420c27:steps+=5;
r1=LD(u32,4,(60u+r4),4328487u);
r2=LD(u32,4,(8u+r1),4328491u);
{u32 x=LD(u8,1,(21u+r2),4328494u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L420c50;
L420c36:steps+=2;
r0=LD(u32,4,(52u+r4),4328502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328506u);r4=p;}
L420c3b:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4328507u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4328508u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4328510u);r4=p;}
{u32 t=4335408u,p=r4-4;ST(u32,4,p,4328516u,4328511u);r4=p;pc=t;goto out;}
L420c44:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4328518u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4328519u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4328520u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4328521u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4328525u);r4+=20;goto out;}
L420c50:steps+=6;
r1=LD(u32,4,(52u+r4),4328528u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4328532u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328533u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4328534u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4328536u);r4=p;}
{u32 t=4335408u,p=r4-4;ST(u32,4,p,4328542u,4328537u);r4=p;pc=t;goto out;}
L420c5e:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4328544u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4328545u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4328546u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4328547u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4328551u);r4+=20;goto out;}
L420c6a:steps+=1;
r0=LD(u32,4,(52u+r4),4328554u);
L420c6e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328558u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4328563u);r4=p;}
{u32 t=4334928u,p=r4-4;ST(u32,4,p,4328569u,4328564u);r4=p;pc=t;goto out;}
L420c79:steps+=11;
r1=LD(u32,4,(0u+r0),4328569u);
{u32 x=LD(u32,4,r4,4328571u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,4328572u);
r2=LD(u32,4,(4u+r0),4328575u);
{u32 x=LD(u32,4,r4,4328578u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,4328579u);
r0=r5;
{u32 x=LD(u32,4,r4,4328584u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4328585u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4328589u);r4+=20;goto out;}
L420ca3:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4328611u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L420cad;
L420ca8:steps+=2;
r1=LD(u32,4,(8u+r1),4328616u);
goto L420cb1;
L420cad:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4328623u);
L420cb1:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4328625u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4328611u;goto out_flags;}goto L420ca3;}
L420cb7:steps+=1;
{u32 x=LD(u32,4,r4,4328631u);r4+=4;r7=x;}
L420cb8:steps+=3;
ST(u32,4,(4u+r0),r2,4328632u);
ST(u32,4,(0u+r0),r6,4328635u);
{pc=LD(u32,4,r4,4328637u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328640u:goto L420cc0;
case 4328657u:goto L420cd1;
case 4328668u:goto L420cdc;
case 4328676u:goto L420ce4;
case 4328687u:goto L420cef;
default:goto out_flags;}
L420cc0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4328640u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4328641u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4328642u);r4=p;}
r7=LD(u32,4,(16u+r4),4328643u);
{u32 x=LD(u8,1,(21u+r7),4328647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L420cef;
L420cd1:steps+=4;
r0=LD(u32,4,(8u+r6),4328657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328660u);r4=p;}
r1=r3;
{u32 t=4328640u,p=r4-4;ST(u32,4,p,4328668u,4328663u);r4=p;pc=t;goto out;}
L420cdc:steps+=3;
r6=LD(u32,4,(0u+r6),4328668u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4328670u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4328676u,4328671u);r4=p;pc=t;goto out;}
L420ce4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r6),4328679u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=4328657u;goto out_flags;}goto L420cd1;}
L420cef:steps+=4;
{u32 x=LD(u32,4,r4,4328687u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4328688u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4328689u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4328690u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328704u:goto L420d00;
default:goto out_flags;}
L420d00:steps+=2;
r0=LD(u32,4,(4u+r0),4328704u);
{pc=LD(u32,4,r4,4328707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328720u:goto L420d10;
default:goto out_flags;}
L420d10:steps+=3;
r0=LD(u32,4,(4u+r0),4328720u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4328726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328736u:goto L420d20;
default:goto out_flags;}
L420d20:steps+=3;
r0=LD(u32,4,(4u+r0),4328736u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4328742u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328752u:goto L420d30;
case 4328783u:goto L420d4f;
case 4328792u:goto L420d58;
default:goto out_flags;}
L420d30:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4328752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4328761u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4328764u);
r1=LD(u32,4,(0u+r0),4328767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328769u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4328770u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4328771u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4328772u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328777u);r4=p;}
{u32 t=4335152u,p=r4-4;ST(u32,4,p,4328783u,4328778u);r4=p;pc=t;goto out;}
L420d4f:steps+=3;
r1=LD(u32,4,(4u+r7),4328783u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4328786u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4328792u,4328787u);r4=p;pc=t;goto out;}
L420d58:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4328797u);
ST(u32,4,(8u+r7),r0,4328800u);
{u32 x=LD(u32,4,r4,4328803u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4328806u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4328807u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328832u:goto L420d80;
default:goto out_flags;}
L420d80:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4328835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328848u:goto L420d90;
case 4328865u:goto L420da1;
case 4328876u:goto L420dac;
default:goto out_flags;}
L420d90:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4328848u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4328849u);r4=p;}
r7=LD(u32,4,(20u+r4),4328850u);
r1=LD(u32,4,(4u+r7),4328854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4328857u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4328858u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4328859u);r4=p;}
{u32 t=4336000u,p=r4-4;ST(u32,4,p,4328865u,4328860u);r4=p;pc=t;goto out;}
L420da1:steps+=3;
r1=LD(u32,4,(12u+r4),4328865u);
r6=r0;
{u32 t=4336064u,p=r4-4;ST(u32,4,p,4328876u,4328871u);r4=p;pc=t;goto out;}
L420dac:steps+=6;
ST(u32,4,(4u+r7),r6,4328876u);
r2=LD(u32,4,(4u+r6),4328879u);
{u32 x=LD(u32,4,r4,4328882u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,4328883u);
{u32 x=LD(u32,4,r4,4328885u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4328886u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4328896u:goto L420dc0;
case 4328906u:goto L420dca;
case 4328910u:goto L420dce;
case 4328912u:goto L420dd0;
case 4328919u:goto L420dd7;
case 4328921u:goto L420dd9;
case 4329034u:goto L420e4a;
default:goto out_flags;}
L420dc0:steps+=2;
r1=1u;
{u32 t=4352528u,p=r4-4;ST(u32,4,p,4328906u,4328901u);r4=p;pc=t;goto out;}
L420dca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420dd0;
L420dce:steps+=1;
ST(u32,4,(0u+r0),r0,4328910u);
L420dd0:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420dd9;
L420dd7:steps+=1;
ST(u32,4,(0u+r1),r0,4328919u);
L420dd9:steps+=1;
{pc=LD(u32,4,r4,4328921u);r4+=4;goto out;}
L420e4a:steps+=4;
r0=LD(u32,4,(12u+r0),4329034u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4329042u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4329056u:goto L420e60;
case 4329074u:goto L420e72;
case 4329086u:goto L420e7e;
case 4329090u:goto L420e82;
case 4329094u:goto L420e86;
case 4329099u:goto L420e8b;
case 4329103u:goto L420e8f;
case 4329107u:goto L420e93;
case 4329112u:goto L420e98;
case 4329121u:goto L420ea1;
case 4329137u:goto L420eb1;
case 4329145u:goto L420eb9;
case 4329150u:goto L420ebe;
case 4329162u:goto L420eca;
case 4329167u:goto L420ecf;
case 4329172u:goto L420ed4;
default:goto out_flags;}
L420e60:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4329056u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4329057u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4329058u);r4=p;}
r5=LD(u32,4,(24u+r4),4329059u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4329063u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4329066u);r4=p;}
r7=LD(u32,4,(4u+r6),4329067u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420e7e;
L420e72:steps+=5;
r0=LD(u32,4,(8u+r6),4329074u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L420e82;
L420e7e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L420ea1;
L420e82:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L420e8b;
L420e86:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4329099u,4329094u);r4=p;pc=t;goto out;}
L420e8b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420e93;
L420e8f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420e98;
L420e93:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4329112u,4329107u);r4=p;pc=t;goto out;}
L420e98:steps+=3;
r3=LD(u32,4,(36u+r4),4329112u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L420ea1:steps+=6;
r2=LD(u32,4,(36u+r4),4329121u);
r0=LD(u32,4,(28u+r4),4329125u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4329129u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4329130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4329131u);r4=p;}
{u32 t=4336384u,p=r4-4;ST(u32,4,p,4329137u,4329132u);r4=p;pc=t;goto out;}
L420eb1:steps+=3;
r7=LD(u32,4,(4u+r6),4329137u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4329140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L420ebe;
L420eb9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4329150u,4329145u);r4=p;pc=t;goto out;}
L420ebe:steps+=4;
ST(u32,4,(36u+r4),r7,4329150u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4329157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L420ecf;
L420eca:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4329162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L420ed4;
L420ecf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4329172u,4329167u);r4=p;pc=t;goto out;}
L420ed4:steps+=9;
r0=LD(u32,4,(24u+r4),4329172u);
ST(u32,4,(4u+r0),r7,4329176u);
{u32 x=LD(u32,4,r4,4329179u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4329180u);
{u32 x=LD(u32,4,r4,4329182u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4329183u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4329184u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4329185u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4329186u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4329200u:goto L420ef0;
case 4329215u:goto L420eff;
case 4329221u:goto L420f05;
case 4329226u:goto L420f0a;
case 4329238u:goto L420f16;
case 4329260u:goto L420f2c;
case 4329269u:goto L420f35;
case 4329272u:goto L420f38;
case 4329279u:goto L420f3f;
case 4329309u:goto L420f5d;
case 4329313u:goto L420f61;
case 4329320u:goto L420f68;
case 4329338u:goto L420f7a;
case 4329345u:goto L420f81;
case 4329376u:goto L420fa0;
default:goto out_flags;}
L420ef0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4329200u);r4=p;}
r5=LD(u32,4,(8u+r4),4329201u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4329205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4329206u);r4=p;}
r7=LD(u32,4,(20u+r4),4329207u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420f05;
L420eff:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),4329215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420f0a;
L420f05:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4329226u,4329221u);r4=p;pc=t;goto out;}
L420f0a:steps+=4;
r6=LD(u32,4,(24u+r4),4329226u);
r2=LD(u32,4,(32u+r4),4329230u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L420f3f;
L420f16:steps+=7;
r0=LD(u32,4,(8u+r3),4329238u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L420f38;
L420f2c:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4329260u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4329261u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4329262u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4329263u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4329269u,4329264u);r4=p;pc=t;goto out;}
L420f35:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L420f38:steps+=2;
ST(u32,4,(8u+r3),r7,4329272u);
r7=LD(u32,4,(20u+r4),4329275u);
L420f3f:steps+=7;
ST(u32,4,(0u+r5),r7,4329279u);
{u32 x=LD(u32,4,r4,4329282u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4329283u);
{u32 x=LD(u32,4,r4,4329286u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4329289u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4329290u);r4+=24;goto out;}
L420f5d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L420f7a;
L420f61:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4329313u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4329320u,4329315u);r4=p;pc=t;goto out;}
L420f68:steps+=7;
ST(u32,4,(4u+r7),r0,4329320u);
ST(u32,4,(8u+r7),r0,4329323u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4329329u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4329337u);r4+=4;goto out;}
L420f7a:steps+=2;
r1=r6;
{u32 t=4352768u,p=r4-4;ST(u32,4,p,4329345u,4329340u);r4=p;pc=t;goto out;}
L420f81:steps+=6;
ST(u32,4,(4u+r7),r0,4329345u);
ST(u32,4,(8u+r7),r0,4329348u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4329354u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4329359u);r4+=4;goto out;}
L420fa0:steps+=4;
ST(u32,4,(4u+r6),0u,4329376u);
ST(u32,4,(8u+r6),0u,4329383u);
ST(u32,4,(12u+r6),0u,4329390u);
{pc=LD(u32,4,r4,4329397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f420fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4329408u:goto L420fc0;
case 4329416u:goto L420fc8;
case 4329424u:goto L420fd0;
case 4329438u:goto L420fde;
case 4329439u:goto L420fdf;
case 4329498u:goto L42101a;
case 4329514u:goto L42102a;
case 4329519u:goto L42102f;
default:goto out_flags;}
L420fc0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L420fdf;
L420fc8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4329416u);r4=p;}
r4=(0u+r4);
L420fd0:steps+=6;
r3=LD(u32,4,(0u+r2),4329424u);
ST(u32,4,(0u+r1),r3,4329426u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4329424u;goto out_flags;}goto L420fd0;}
L420fde:steps+=1;
{u32 x=LD(u32,4,r4,4329438u);r4+=4;r3=x;}
L420fdf:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,4329442u);r4+=4;goto out;}
L42101a:steps+=6;
r0=LD(u32,4,(4u+r6),4329498u);
r0=LD(u32,4,(4u+r0),4329501u);
r1=LD(u32,4,(0u+r6),4329504u);
ST(u32,4,(4u+r6),r0,4329506u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),4329509u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42102f;
L42102a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4329519u,4329514u);r4=p;pc=t;goto out;}
L42102f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4329521u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4329536u:goto L421040;
default:goto out_flags;}
L421040:steps+=2;
r0=LD(u32,4,(4u+r0),4329536u);
{pc=LD(u32,4,r4,4329539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4329552u:goto L421050;
default:goto out_flags;}
L421050:steps+=2;
{u32 x=r0,y=(17u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4329555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4329568u:goto L421060;
default:goto out_flags;}
L421060:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4329571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4329600u:goto L421080;
default:goto out_flags;}
L421080:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4329603u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4210c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4329664u:goto L4210c0;
case 4329681u:goto L4210d1;
case 4329692u:goto L4210dc;
case 4329700u:goto L4210e4;
case 4329711u:goto L4210ef;
default:goto out_flags;}
L4210c0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4329664u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4329665u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4329666u);r4=p;}
r7=LD(u32,4,(16u+r4),4329667u);
{u32 x=LD(u8,1,(17u+r7),4329671u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L4210ef;
L4210d1:steps+=4;
r0=LD(u32,4,(8u+r6),4329681u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329684u);r4=p;}
r1=r3;
{u32 t=4329664u,p=r4-4;ST(u32,4,p,4329692u,4329687u);r4=p;pc=t;goto out;}
L4210dc:steps+=3;
r6=LD(u32,4,(0u+r6),4329692u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4329694u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4329700u,4329695u);r4=p;pc=t;goto out;}
L4210e4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r6),4329703u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=4329681u;goto out_flags;}goto L4210d1;}
L4210ef:steps+=4;
{u32 x=LD(u32,4,r4,4329711u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4329712u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4329713u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4329714u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4329728u:goto L421100;
case 4329777u:goto L421131;
case 4329812u:goto L421154;
case 4329830u:goto L421166;
case 4329853u:goto L42117d;
case 4329869u:goto L42118d;
case 4329886u:goto L42119e;
case 4329902u:goto L4211ae;
case 4329909u:goto L4211b5;
case 4329918u:goto L4211be;
case 4329922u:goto L4211c2;
case 4329933u:goto L4211cd;
case 4329936u:goto L4211d0;
case 4329954u:goto L4211e2;
case 4329963u:goto L4211eb;
case 4329972u:goto L4211f4;
case 4329994u:goto L42120a;
case 4329999u:goto L42120f;
case 4330007u:goto L421217;
case 4330035u:goto L421233;
case 4330037u:goto L421235;
case 4330045u:goto L42123d;
case 4330067u:goto L421253;
case 4330071u:goto L421257;
case 4330079u:goto L42125f;
case 4330107u:goto L42127b;
case 4330123u:goto L42128b;
default:goto out_flags;}
L421100:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4329728u);r4=p;}
{u32 x=7839032u,p=r4-4;ST(u32,4,p,x,4329730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4329735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329741u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4329745u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4329746u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4329747u);r4=p;}
r0=LD(u32,4,(8474856u),4329748u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329755u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4329760u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4329768u),y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42117d;
L421131:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4329777u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,4329781u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4329790u);
ST(u32,4,(48u+r4),r6,4329798u);
ST(u8,1,(32u+r4),0u,4329802u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4329812u,4329807u);r4=p;pc=t;goto out;}
L421154:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329816u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4329821u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4329830u,4329825u);r4=p;pc=t;goto out;}
L421166:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4329830u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4329839u);r4=p;}
ST(u32,4,(56u+r4),7964372u,4329840u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4329853u,4329848u);r4=p;pc=t;goto out;}
L42117d:steps+=7;
r2=LD(u32,4,(116u+r4),4329853u);
r0=LD(u32,4,(4u+r7),4329857u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4329860u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329861u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4329862u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4329863u);r4=p;}
{u32 t=4337584u,p=r4-4;ST(u32,4,p,4329869u,4329864u);r4=p;pc=t;goto out;}
L42118d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4329871u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4329879u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4329879u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4211ae;
L42119e:steps+=6;
ST(u32,4,(4u+r0),r5,4329886u);
r0=LD(u32,4,(4u+r7),4329889u);
ST(u32,4,(0u+r0),r5,4329892u);
r1=LD(u32,4,(4u+r7),4329894u);
ST(u32,4,(8u+r1),r5,4329897u);
goto L4211d0;
L4211ae:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4329902u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4211c2;
L4211b5:steps+=4;
ST(u32,4,(0u+r6),r5,4329909u);
r0=LD(u32,4,(4u+r7),4329911u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4329914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4211d0;
L4211be:steps+=2;
ST(u32,4,(0u+r0),r5,4329918u);
goto L4211d0;
L4211c2:steps+=4;
ST(u32,4,(8u+r6),r5,4329922u);
r0=LD(u32,4,(4u+r7),4329925u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4329928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4211d0;
L4211cd:steps+=1;
ST(u32,4,(8u+r0),r5,4329933u);
L4211d0:steps+=5;
r2=LD(u32,4,(4u+r5),4329936u);
{u32 x=LD(u8,1,(16u+r2),4329939u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L42128b;
L4211e2:steps+=4;
r1=LD(u32,4,(0u+r0),4329954u);
r2=LD(u32,4,(4u+r1),4329956u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4329959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421235;
L4211eb:steps+=3;
r2=LD(u32,4,(8u+r2),4329963u);
{u32 x=LD(u8,1,(16u+r2),4329966u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42120a;
L4211f4:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),4329972u);
ST(u8,1,(16u+r2),((r3>>0)&255u),4329975u);
r2=LD(u32,4,(0u+r0),4329978u);
r1=LD(u32,4,(4u+r2),4329980u);
ST(u8,1,(16u+r1),0u,4329983u);
r2=LD(u32,4,(0u+r0),4329987u);
r6=LD(u32,4,(4u+r2),4329989u);
goto L42127b;
L42120a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4329994u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421217;
L42120f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4329999u);r4=p;}
r6=r1;
{u32 t=4337424u,p=r4-4;ST(u32,4,p,4330007u,4330002u);r4=p;pc=t;goto out;}
L421217:steps+=9;
r0=LD(u32,4,(4u+r6),4330007u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4330010u);
r1=LD(u32,4,(4u+r6),4330013u);
r2=LD(u32,4,(4u+r1),4330016u);
ST(u8,1,(16u+r2),0u,4330019u);
r0=LD(u32,4,(4u+r6),4330023u);
r1=LD(u32,4,(4u+r0),4330026u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4330029u);r4=p;}
{u32 t=4337504u,p=r4-4;ST(u32,4,p,4330035u,4330030u);r4=p;pc=t;goto out;}
L421233:steps+=1;
goto L42127b;
L421235:steps+=3;
r2=LD(u32,4,(0u+r2),4330037u);
{u32 x=LD(u8,1,(16u+r2),4330039u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421253;
L42123d:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),4330045u);
ST(u8,1,(16u+r2),((r3>>0)&255u),4330048u);
r2=LD(u32,4,(0u+r0),4330051u);
r1=LD(u32,4,(4u+r2),4330053u);
ST(u8,1,(16u+r1),0u,4330056u);
r2=LD(u32,4,(0u+r0),4330060u);
r6=LD(u32,4,(4u+r2),4330062u);
goto L42127b;
L421253:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4330067u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42125f;
L421257:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4330071u);r4=p;}
r6=r1;
{u32 t=4337504u,p=r4-4;ST(u32,4,p,4330079u,4330074u);r4=p;pc=t;goto out;}
L42125f:steps+=9;
r0=LD(u32,4,(4u+r6),4330079u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4330082u);
r1=LD(u32,4,(4u+r6),4330085u);
r2=LD(u32,4,(4u+r1),4330088u);
ST(u8,1,(16u+r2),0u,4330091u);
r0=LD(u32,4,(4u+r6),4330095u);
r1=LD(u32,4,(4u+r0),4330098u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4330101u);r4=p;}
{u32 t=4337424u,p=r4-4;ST(u32,4,p,4330107u,4330102u);r4=p;pc=t;goto out;}
L42127b:steps+=4;
r1=LD(u32,4,(4u+r6),4330107u);
{u32 x=LD(u8,1,(16u+r1),4330110u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4329954u;goto out_flags;}goto L4211e2;}
L42128b:steps+=14;
r2=LD(u32,4,(4u+r7),4330123u);
r0=LD(u32,4,(4u+r2),4330126u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4330129u);
r0=LD(u32,4,(108u+r4),4330132u);
ST(u32,4,(4u+r0),r5,4330136u);
ST(u32,4,(0u+r0),r7,4330139u);
r1=LD(u32,4,(92u+r4),4330141u);
ST(u32,4,(0u+X->fs),r1,4330145u);
{u32 x=LD(u32,4,r4,4330152u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4330153u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4330154u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4330155u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4330159u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4212c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330176u:goto L4212c0;
default:goto out_flags;}
L4212c0:steps+=2;
r0=LD(u32,4,(4u+r0),4330176u);
{pc=LD(u32,4,r4,4330179u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4212d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330192u:goto L4212d0;
default:goto out_flags;}
L4212d0:steps+=3;
r0=LD(u32,4,(4u+r0),4330192u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4330198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4212e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330208u:goto L4212e0;
default:goto out_flags;}
L4212e0:steps+=3;
r0=LD(u32,4,(4u+r0),4330208u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4330214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4212f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330224u:goto L4212f0;
case 4330255u:goto L42130f;
case 4330264u:goto L421318;
default:goto out_flags;}
L4212f0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4330224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4330233u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4330236u);
r1=LD(u32,4,(0u+r0),4330239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4330241u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4330242u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4330243u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4330244u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4330249u);r4=p;}
{u32 t=4337168u,p=r4-4;ST(u32,4,p,4330255u,4330250u);r4=p;pc=t;goto out;}
L42130f:steps+=3;
r1=LD(u32,4,(4u+r7),4330255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4330258u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4330264u,4330259u);r4=p;pc=t;goto out;}
L421318:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4330269u);
ST(u32,4,(8u+r7),r0,4330272u);
{u32 x=LD(u32,4,r4,4330275u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4330278u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4330279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330320u:goto L421350;
case 4330400u:goto L4213a0;
case 4330409u:goto L4213a9;
case 4330426u:goto L4213ba;
case 4330464u:goto L4213e0;
case 4330472u:goto L4213e8;
case 4330476u:goto L4213ec;
case 4330481u:goto L4213f1;
case 4330512u:goto L421410;
case 4330522u:goto L42141a;
case 4330525u:goto L42141d;
case 4330531u:goto L421423;
case 4330560u:goto L421440;
case 4330569u:goto L421449;
case 4330582u:goto L421456;
case 4330605u:goto L42146d;
case 4330611u:goto L421473;
case 4330621u:goto L42147d;
case 4330624u:goto L421480;
default:goto out_flags;}
L421350:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4330320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4330326u);r4=p;}
{u32 x=7893360u,p=r4-4;ST(u32,4,p,x,4330328u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4330333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4330339u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4330343u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4330344u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4330345u);r4=p;}
r0=LD(u32,4,(8474856u),4330346u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4330353u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4330358u);
r0=LD(u32,4,(8u+r5),4330364u);
ST(u32,4,(0u+r0),8042180u,4330367u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8042180u;
ST(u32,4,(52u+r4),15u,4330380u);
ST(u32,4,(48u+r4),r3,4330388u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4330392u);
r1=(1u+r0);

L4213a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4330400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4330400u;goto out_flags;}goto L4213a0;}
L4213a9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4330411u);r4=p;}
{u32 x=8042180u,p=r4-4;ST(u32,4,p,x,4330412u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4330426u,4330421u);r4=p;pc=t;goto out;}
L4213ba:steps+=9;
ST(u32,4,(96u+r4),r3,4330426u);
r6=LD(u32,4,(8547524u),4330430u);
r7=LD(u32,4,(472u+r6),4330436u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4330452u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,4330464u,4330459u);r4=p;pc=t;goto out;}
L4213e0:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4330466u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4213ec;
L4213e8:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4213f1;
L4213ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4330481u,4330476u);r4=p;pc=t;goto out;}
L4213f1:steps+=8;
{u32 x=LD(u32,4,(4u+r3),4330481u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4330484u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,4330495u);
{u32 x=LD(u32,4,(52u+r4),4330503u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),4330507u);
if(cf)goto L42141d;
L421410:steps+=3;
r0=LD(u32,4,(32u+r4),4330512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4330516u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4330522u,4330517u);r4=p;pc=t;goto out;}
L42141a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42141d:steps+=2;
{u32 x=LD(u8,1,(4u+r7),4330525u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421480;
L421423:steps+=7;
r1=LD(u32,4,(0u+r7),4330531u);
r0=r1;
ST(u32,4,(80u+r4),15u,4330535u);
ST(u32,4,(76u+r4),0u,4330543u);
ST(u8,1,(60u+r4),0u,4330551u);
r6=(1u+r0);

L421440:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4330560u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4330560u;goto out_flags;}goto L421440;}
L421449:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4330571u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4330572u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4330582u,4330577u);r4=p;pc=t;goto out;}
L421456:steps+=5;
{u32 x=4337712u,p=r4-4;ST(u32,4,p,x,4330582u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4330591u);r4=p;}
ST(u32,4,(104u+r4),1u,4330592u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,4330605u,4330600u);r4=p;pc=t;goto out;}
L42146d:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4330605u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L421480;
L421473:steps+=3;
r2=LD(u32,4,(60u+r4),4330611u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4330615u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4330621u,4330616u);r4=p;pc=t;goto out;}
L42147d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L421480:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),4330626u);
ST(u32,4,(0u+X->fs),r1,4330630u);
{u32 x=LD(u32,4,r4,4330637u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4330638u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4330639u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4330640u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4330643u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4330644u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4214a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330656u:goto L4214a0;
case 4330706u:goto L4214d2;
case 4330746u:goto L4214fa;
case 4330756u:goto L421504;
case 4330761u:goto L421509;
case 4330794u:goto L42152a;
case 4330799u:goto L42152f;
default:goto out_flags;}
L4214a0:steps+=8;
r2=LD(u32,4,(0u+r1),4330656u);
ST(u32,4,(0u+r0),r2,4330658u);
r1=LD(u32,4,(4u+r1),4330660u);
r2=LD(u32,4,(4u+r4),4330663u);
ST(u32,4,(4u+r0),r1,4330667u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4330670u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),4330672u);
{pc=LD(u32,4,r4,4330675u);r4+=8;goto out;}
L4214d2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4330708u);
{pc=LD(u32,4,r4,4330710u);r4+=4;goto out;}
L4214fa:steps+=4;
r0=LD(u32,4,(0u+r6),4330746u);
r1=LD(u32,4,(4u+r6),4330748u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4330751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421509;
L421504:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4330761u,4330756u);r4=p;pc=t;goto out;}
L421509:steps+=3;
r0=LD(u32,4,(4u+r6),4330761u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4330767u);r4+=4;goto out;}
L42152a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4330799u,4330794u);r4=p;pc=t;goto out;}
L42152f:steps+=6;
r0=LD(u32,4,(4u+r7),4330799u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4330804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4330812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330816u:goto L421540;
case 4330850u:goto L421562;
case 4330874u:goto L42157a;
case 4330884u:goto L421584;
case 4330889u:goto L421589;
default:goto out_flags;}
L421540:steps+=2;
r0=LD(u32,4,(4u+r0),4330816u);
{pc=LD(u32,4,r4,4330819u);r4+=4;goto out;}
L421562:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4330852u);
{pc=LD(u32,4,r4,4330854u);r4+=4;goto out;}
L42157a:steps+=4;
r0=LD(u32,4,(0u+r6),4330874u);
r1=LD(u32,4,(4u+r6),4330876u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4330879u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421589;
L421584:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4330889u,4330884u);r4=p;pc=t;goto out;}
L421589:steps+=3;
r0=LD(u32,4,(4u+r6),4330889u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4330895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4215a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330912u:goto L4215a0;
default:goto out_flags;}
L4215a0:steps+=2;
r0=LD(u32,4,(4u+r0),4330912u);
{pc=LD(u32,4,r4,4330915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4215b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330928u:goto L4215b0;
default:goto out_flags;}
L4215b0:steps+=6;
r2=LD(u32,4,(0u+r1),4330928u);
r1=LD(u32,4,(4u+r4),4330930u);
ST(u32,4,(0u+r0),r2,4330934u);
r2=LD(u32,4,(0u+r1),4330936u);
ST(u32,4,(4u+r0),r2,4330938u);
{pc=LD(u32,4,r4,4330941u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4215c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330944u:goto L4215c0;
default:goto out_flags;}
L4215c0:steps+=6;
r1=LD(u32,4,(4u+r4),4330944u);
r2=LD(u32,4,(8u+r4),4330948u);
ST(u32,4,(0u+r0),0u,4330952u);
ST(u32,4,(4u+r0),r1,4330958u);
ST(u32,4,(8u+r0),r2,4330961u);
{pc=LD(u32,4,r4,4330964u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4215e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4330976u:goto L4215e0;
case 4330981u:goto L4215e5;
case 4330987u:goto L4215eb;
case 4330992u:goto L4215f0;
case 4331010u:goto L421602;
case 4331015u:goto L421607;
case 4331036u:goto L42161c;
case 4331041u:goto L421621;
default:goto out_flags;}
L4215e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4330976u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4215eb;
L4215e5:steps+=2;
{u32 x=LD(u32,4,(4u+r6),4330981u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4215f0;
L4215eb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4330992u,4330987u);r4=p;pc=t;goto out;}
L4215f0:steps+=8;
r0=LD(u32,4,(0u+r6),4330992u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4330994u);r4=p;}
r3=LD(u32,4,(8u+r6),4330995u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4331001u);r4=p;}
r7=LD(u32,4,(4u+r0),4331002u);
{u32 x=r7,y=(LD(u32,4,(8u+r0),4331005u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L421607;
L421602:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4331015u,4331010u);r4=p;pc=t;goto out;}
L421607:steps+=10;
r0=LD(u32,4,(4u+r6),4331015u);
r1=LD(u32,4,(0u+r6),4331018u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),4331030u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4331032u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4331033u);r4+=4;r3=x;}
if(cf)goto L421621;
L42161c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4331041u,4331036u);r4=p;pc=t;goto out;}
L421621:steps+=2;
r0=LD(u32,4,(4u+r6),4331041u);
{pc=LD(u32,4,r4,4331044u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4331056u:goto L421630;
case 4331082u:goto L42164a;
default:goto out_flags;}
L421630:steps+=4;
r1=LD(u32,4,(8u+r1),4331056u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4331066u);r4+=4;goto out;}
L42164a:steps+=4;
r0=LD(u32,4,(12u+r0),4331082u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4331090u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4331104u:goto L421660;
case 4331122u:goto L421672;
case 4331134u:goto L42167e;
case 4331138u:goto L421682;
case 4331142u:goto L421686;
case 4331147u:goto L42168b;
case 4331151u:goto L42168f;
case 4331155u:goto L421693;
case 4331160u:goto L421698;
case 4331169u:goto L4216a1;
case 4331185u:goto L4216b1;
case 4331193u:goto L4216b9;
case 4331198u:goto L4216be;
case 4331210u:goto L4216ca;
case 4331215u:goto L4216cf;
case 4331220u:goto L4216d4;
case 4331262u:goto L4216fe;
case 4331266u:goto L421702;
case 4331273u:goto L421709;
case 4331292u:goto L42171c;
case 4331299u:goto L421723;
case 4331344u:goto L421750;
default:goto out_flags;}
L421660:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4331104u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4331105u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4331106u);r4=p;}
r5=LD(u32,4,(24u+r4),4331107u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4331111u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4331114u);r4=p;}
r7=LD(u32,4,(4u+r6),4331115u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42167e;
L421672:steps+=5;
r0=LD(u32,4,(8u+r6),4331122u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L421682;
L42167e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4216a1;
L421682:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42168b;
L421686:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4331147u,4331142u);r4=p;pc=t;goto out;}
L42168b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421693;
L42168f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421698;
L421693:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4331160u,4331155u);r4=p;pc=t;goto out;}
L421698:steps+=3;
r3=LD(u32,4,(36u+r4),4331160u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L4216a1:steps+=6;
r2=LD(u32,4,(36u+r4),4331169u);
r0=LD(u32,4,(28u+r4),4331173u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4331177u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4331178u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4331179u);r4=p;}
{u32 t=4338336u,p=r4-4;ST(u32,4,p,4331185u,4331180u);r4=p;pc=t;goto out;}
L4216b1:steps+=3;
r7=LD(u32,4,(4u+r6),4331185u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4331188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4216be;
L4216b9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4331198u,4331193u);r4=p;pc=t;goto out;}
L4216be:steps+=4;
ST(u32,4,(36u+r4),r7,4331198u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4331205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4216cf;
L4216ca:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4331210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4216d4;
L4216cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4331220u,4331215u);r4=p;pc=t;goto out;}
L4216d4:steps+=9;
r0=LD(u32,4,(24u+r4),4331220u);
ST(u32,4,(4u+r0),r7,4331224u);
{u32 x=LD(u32,4,r4,4331227u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4331228u);
{u32 x=LD(u32,4,r4,4331230u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4331231u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4331232u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4331233u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4331234u);r4+=20;goto out;}
L4216fe:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42171c;
L421702:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4331266u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4331273u,4331268u);r4=p;pc=t;goto out;}
L421709:steps+=8;
ST(u32,4,(4u+r7),r0,4331273u);
ST(u32,4,(8u+r7),r0,4331276u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4331282u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4331290u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4331291u);r4+=4;goto out;}
L42171c:steps+=2;
r1=r6;
{u32 t=4352448u,p=r4-4;ST(u32,4,p,4331299u,4331294u);r4=p;pc=t;goto out;}
L421723:steps+=7;
ST(u32,4,(4u+r7),r0,4331299u);
ST(u32,4,(8u+r7),r0,4331302u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4331308u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4331313u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4331314u);r4+=4;goto out;}
L421750:steps+=4;
ST(u32,4,(4u+r6),0u,4331344u);
ST(u32,4,(8u+r6),0u,4331351u);
ST(u32,4,(12u+r6),0u,4331358u);
{pc=LD(u32,4,r4,4331365u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4331376u:goto L421770;
case 4331384u:goto L421778;
case 4331392u:goto L421780;
case 4331406u:goto L42178e;
case 4331407u:goto L42178f;
case 4331460u:goto L4217c4;
case 4331465u:goto L4217c9;
case 4331498u:goto L4217ea;
case 4331519u:goto L4217ff;
case 4331524u:goto L421804;
case 4331529u:goto L421809;
case 4331572u:goto L421834;
case 4331577u:goto L421839;
case 4331620u:goto L421864;
case 4331625u:goto L421869;
case 4331676u:goto L42189c;
default:goto out_flags;}
L421770:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L42178f;
L421778:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4331384u);r4=p;}
r4=(0u+r4);
L421780:steps+=6;
r3=LD(u32,4,(0u+r2),4331392u);
ST(u32,4,(0u+r1),r3,4331394u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4331392u;goto out_flags;}goto L421780;}
L42178e:steps+=1;
{u32 x=LD(u32,4,r4,4331406u);r4+=4;r3=x;}
L42178f:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,4331410u);r4+=4;goto out;}
L4217c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4331465u,4331460u);r4=p;pc=t;goto out;}
L4217c9:steps+=4;
ST(u32,4,(0u+r7),r6,4331465u);
ST(u32,4,(4u+r7),r3,4331467u);
r0=r7;
{pc=LD(u32,4,r4,4331472u);r4+=4;goto out;}
L4217ea:steps+=9;
r0=LD(u32,4,(4u+r6),4331498u);
r1=LD(u32,4,(0u+r6),4331501u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4331503u);r4=p;}
r7=LD(u32,4,(8u+r4),4331504u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4331514u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L421804;
L4217ff:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4331519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L421809;
L421804:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4331529u,4331524u);r4=p;pc=t;goto out;}
L421809:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4331529u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4331529u);}
r0=r6;
{u32 x=LD(u32,4,r4,4331534u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4331535u);r4+=8;goto out;}
L421834:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4331577u,4331572u);r4=p;pc=t;goto out;}
L421839:steps+=4;
ST(u32,4,(0u+r7),r6,4331577u);
ST(u32,4,(4u+r7),r3,4331579u);
r0=r7;
{pc=LD(u32,4,r4,4331584u);r4+=4;goto out;}
L421864:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4331625u,4331620u);r4=p;pc=t;goto out;}
L421869:steps+=4;
ST(u32,4,(0u+r7),r6,4331625u);
ST(u32,4,(4u+r7),r3,4331627u);
r0=r7;
{pc=LD(u32,4,r4,4331632u);r4+=4;goto out;}
L42189c:steps+=4;
r2=LD(u32,4,(0u+r7),4331676u);
ST(u32,4,(0u+r6),r2,4331678u);
r0=r6;
{pc=LD(u32,4,r4,4331682u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4218b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4331696u:goto L4218b0;
case 4331721u:goto L4218c9;
case 4331726u:goto L4218ce;
case 4331741u:goto L4218dd;
case 4331769u:goto L4218f9;
case 4331774u:goto L4218fe;
default:goto out_flags;}
L4218b0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4331699u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(0u+r6),4331702u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4331705u);
r1=LD(u32,4,(8u+r6),4331708u);
ST(u32,4,(8u+r4),r0,4331711u);
ST(u32,4,(12u+r4),r1,4331715u);
if(!zf)goto L4218ce;
L4218c9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4331726u,4331721u);r4=p;pc=t;goto out;}
L4218ce:steps+=4;
r2=LD(u32,4,(0u+r6),4331726u);
r6=(4u+r4);
ST(u32,4,(4u+r4),r2,4331732u);
{u32 t=4343328u,p=r4-4;ST(u32,4,p,4331741u,4331736u);r4=p;pc=t;goto out;}
L4218dd:steps+=8;
r6=LD(u32,4,(4u+r4),4331741u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r4),4331747u);
r1=LD(u32,4,(12u+r4),4331751u);
ST(u32,4,(0u+r3),0u,4331755u);
ST(u32,4,(4u+r3),r0,4331761u);
ST(u32,4,(8u+r3),r1,4331764u);
if(!zf)goto L4218fe;
L4218f9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4331774u,4331769u);r4=p;pc=t;goto out;}
L4218fe:steps+=5;
ST(u32,4,(0u+r3),r6,4331774u);
r0=r3;
{u32 x=LD(u32,4,r4,4331778u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4331782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4331840u:goto L421940;
case 4331864u:goto L421958;
case 4331900u:goto L42197c;
default:goto out_flags;}
L421940:steps+=8;
r0=r1;
r1=LD(u32,4,(8547524u),4331842u);
r2=LD(u32,4,(120u+r1),4331848u);
r1=LD(u32,4,(12u+r0),4331851u);
{u32 x=r1,y=(LD(u32,4,(4u+r4),4331854u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r0),4331858u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4331861u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4331864u,4331862u);r4=p;pc=t;goto out;}
L421958:steps+=1;
{pc=LD(u32,4,r4,4331864u);r4+=8;goto out;}
L42197c:steps+=4;
r2=LD(u32,4,(0u+r7),4331900u);
ST(u32,4,(0u+r6),r2,4331902u);
r0=r6;
{pc=LD(u32,4,r4,4331906u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4331920u:goto L421990;
case 4331936u:goto L4219a0;
case 4331942u:goto L4219a6;
case 4331945u:goto L4219a9;
case 4331980u:goto L4219cc;
default:goto out_flags;}
L421990:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4331920u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4331925u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4331928u);
if(zf)goto L4219a9;
L4219a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4331936u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4331942u,4331937u);r4=p;pc=t;goto out;}
L4219a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4219a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4331947u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4331948u);r4+=8;goto out;}
L4219cc:steps+=4;
r2=LD(u32,4,(0u+r7),4331980u);
ST(u32,4,(0u+r6),r2,4331982u);
r0=r6;
{pc=LD(u32,4,r4,4331986u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4219e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332000u:goto L4219e0;
default:goto out_flags;}
L4219e0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4332000u);
{pc=LD(u32,4,r4,4332006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4219f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332016u:goto L4219f0;
case 4332032u:goto L421a00;
case 4332036u:goto L421a04;
case 4332038u:goto L421a06;
case 4332046u:goto L421a0e;
case 4332051u:goto L421a13;
case 4332055u:goto L421a17;
case 4332057u:goto L421a19;
case 4332066u:goto L421a22;
case 4332071u:goto L421a27;
case 4332073u:goto L421a29;
case 4332089u:goto L421a39;
case 4332095u:goto L421a3f;
case 4332112u:goto L421a50;
case 4332119u:goto L421a57;
case 4332124u:goto L421a5c;
case 4332128u:goto L421a60;
case 4332138u:goto L421a6a;
case 4332143u:goto L421a6f;
case 4332150u:goto L421a76;
case 4332162u:goto L421a82;
case 4332164u:goto L421a84;
case 4332166u:goto L421a86;
case 4332174u:goto L421a8e;
case 4332178u:goto L421a92;
case 4332182u:goto L421a96;
case 4332190u:goto L421a9e;
case 4332192u:goto L421aa0;
case 4332204u:goto L421aac;
case 4332206u:goto L421aae;
case 4332226u:goto L421ac2;
case 4332238u:goto L421ace;
case 4332240u:goto L421ad0;
case 4332244u:goto L421ad4;
default:goto out_flags;}
L4219f0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4332016u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4332017u);r4=p;}
r6=r1;
r2=LD(u32,4,(24u+r6),4332020u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4332026u);r4=p;}
r3=(4u+r6);
if(cf)goto L421a04;
L421a00:steps+=2;
r1=LD(u32,4,(0u+r3),4332032u);
goto L421a06;
L421a04:steps+=1;
r1=r3;
L421a06:steps+=3;
r0=LD(u32,4,(16u+r4),4332038u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L421a3f;
L421a0e:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L421a17;
L421a13:steps+=2;
r1=LD(u32,4,(0u+r3),4332051u);
goto L421a19;
L421a17:steps+=1;
r1=r3;
L421a19:steps+=4;
r7=LD(u32,4,(20u+r6),4332057u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L421a3f;
L421a22:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L421a29;
L421a27:steps+=1;
r3=LD(u32,4,(0u+r3),4332071u);
L421a29:steps+=7;
r1=LD(u32,4,(20u+r4),4332073u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4332077u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4332080u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4332081u);r4=p;}
r1=r6;
{u32 t=4203312u,p=r4-4;ST(u32,4,p,4332089u,4332084u);r4=p;pc=t;goto out;}
L421a39:steps+=4;
{u32 x=LD(u32,4,r4,4332089u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4332090u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4332091u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4332092u);r4+=12;goto out;}
L421a3f:steps+=7;
r0=LD(u32,4,(20u+r6),4332095u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4332101u);r4=p;}
r5=LD(u32,4,(24u+r4),4332102u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L421a57;
L421a50:steps+=3;
r1=(0u+r0+(r5<<0));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L421a5c;
L421a57:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,4332124u,4332119u);r4=p;pc=t;goto out;}
L421a5c:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L421ad4;
L421a60:steps+=4;
r7=LD(u32,4,(20u+r6),4332128u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L421a6f;
L421a6a:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,4332143u,4332138u);r4=p;pc=t;goto out;}
L421a6f:steps+=3;
r0=LD(u32,4,(24u+r6),4332143u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L421a92;
L421a76:steps+=5;
r2=LD(u32,4,(20u+r6),4332150u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4332153u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4332154u);r4=p;}
r1=r6;
{u32 t=4202416u,p=r4-4;ST(u32,4,p,4332162u,4332157u);r4=p;pc=t;goto out;}
L421a82:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L421a84:steps+=1;
if((cf|zf))goto L421ad4;
L421a86:steps+=3;
r0=LD(u32,4,(24u+r6),4332166u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L421aac;
L421a8e:steps+=2;
r2=LD(u32,4,(0u+r3),4332174u);
goto L421aae;
L421a92:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4332164u;goto out_flags;}goto L421a84;}
L421a96:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4332185u);
if(cf)goto L421aa0;
L421a9e:steps+=1;
r3=LD(u32,4,(0u+r3),4332190u);
L421aa0:steps+=7;
{u32 x=LD(u32,4,r4,4332192u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4332193u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4332196u);r4+=4;r6=x;}
ST(u8,1,(0u+r3),0u,4332197u);
{u32 x=LD(u32,4,r4,4332200u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4332201u);r4+=12;goto out;}
L421aac:steps+=1;
r2=r3;
L421aae:steps+=9;
r1=LD(u32,4,(20u+r6),4332206u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4332209u);r4=p;}
r5=LD(u32,4,(24u+r4),4332210u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4332216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4332217u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4332220u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,4332226u,4332221u);r4=p;pc=t;goto out;}
L421ac2:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),4332229u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4332233u);
if(cf)goto L421ad0;
L421ace:steps+=1;
r3=LD(u32,4,(0u+r3),4332238u);
L421ad0:steps+=1;
ST(u8,1,(0u+r3+(r7<<0)),0u,4332240u);
L421ad4:steps+=6;
{u32 x=LD(u32,4,r4,4332244u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4332245u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4332248u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4332249u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4332250u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332256u:goto L421ae0;
case 4332265u:goto L421ae9;
case 4332271u:goto L421aef;
case 4332288u:goto L421b00;
case 4332305u:goto L421b11;
case 4332311u:goto L421b17;
case 4332316u:goto L421b1c;
case 4332319u:goto L421b1f;
case 4332338u:goto L421b32;
case 4332365u:goto L421b4d;
case 4332374u:goto L421b56;
case 4332378u:goto L421b5a;
case 4332384u:goto L421b60;
case 4332389u:goto L421b65;
default:goto out_flags;}
L421ae0:steps+=3;
r0=LD(u32,4,(8u+r4),4332256u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421b11;
L421ae9:steps+=2;
{u32 x=LD(u32,4,(24u+r1),4332265u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L421b00;
L421aef:steps+=5;
r1=LD(u32,4,(4u+r1),4332271u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r4),4332274u)))<<0)&255u);
r2=LD(u32,4,(4u+r4),4332278u);
ST(u8,1,(0u+r1+(r2<<0)),((r0>>0)&255u),4332282u);
{pc=LD(u32,4,r4,4332285u);r4+=16;goto out;}
L421b00:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r4),4332288u)))<<0)&255u);
r2=LD(u32,4,(4u+r4),4332292u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1+(r2<<0)),((r0>>0)&255u),4332299u);
{pc=LD(u32,4,r4,4332302u);r4+=16;goto out;}
L421b11:steps+=2;
{u32 x=LD(u32,4,(24u+r1),4332305u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L421b1c;
L421b17:steps+=2;
r1=LD(u32,4,(4u+r1),4332311u);
goto L421b1f;
L421b1c:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L421b1f:steps+=7;
r2=LD(u32,4,(4u+r4),4332319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4332323u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(16u+r4),4332324u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4332329u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4332332u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,4332338u,4332333u);r4=p;pc=t;goto out;}
L421b32:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4332341u);r4+=16;goto out;}
L421b4d:steps+=3;
r0=LD(u32,4,(8u+r4),4332365u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421b65;
L421b56:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421b60;
L421b5a:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),4332378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421b65;
L421b60:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4332389u,4332384u);r4=p;pc=t;goto out;}
L421b65:steps+=4;
{u32 x=r6,y=(LD(u32,4,(20u+r4),4332389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=LD(u32,4,r4,4332395u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4332396u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332400u:goto L421b70;
case 4332423u:goto L421b87;
case 4332427u:goto L421b8b;
case 4332438u:goto L421b96;
case 4332442u:goto L421b9a;
case 4332444u:goto L421b9c;
case 4332448u:goto L421ba0;
case 4332453u:goto L421ba5;
case 4332455u:goto L421ba7;
case 4332464u:goto L421bb0;
case 4332469u:goto L421bb5;
default:goto out_flags;}
L421b70:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4332400u);r4=p;}
r3=LD(u32,4,(8u+r4),4332401u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4332405u);r4=p;}
r6=LD(u32,4,(16u+r4),4332406u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4332412u);r4=p;}
r7=r1;
ST(u32,4,(0u+r7),0u,4332415u);
if(zf)goto L421bb0;
L421b87:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421bb0;
L421b8b:steps+=4;
r2=LD(u32,4,(24u+r6),4332427u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(cf)goto L421b9a;
L421b96:steps+=2;
r1=LD(u32,4,(0u+r0),4332438u);
goto L421b9c;
L421b9a:steps+=1;
r1=r0;
L421b9c:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L421bb0;
L421ba0:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L421ba7;
L421ba5:steps+=1;
r0=LD(u32,4,(0u+r0),4332453u);
L421ba7:steps+=4;
r1=LD(u32,4,(20u+r6),4332455u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L421bb5;
L421bb0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4332469u,4332464u);r4=p;pc=t;goto out;}
L421bb5:steps+=7;
ST(u32,4,(0u+r7),r6,4332469u);
ST(u32,4,(4u+r7),r3,4332471u);
r0=r7;
{u32 x=LD(u32,4,r4,4332476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4332477u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4332478u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4332479u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332496u:goto L421bd0;
default:goto out_flags;}
L421bd0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4332501u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4332512u:goto L421be0;
case 4332538u:goto L421bfa;
case 4332542u:goto L421bfe;
case 4332552u:goto L421c08;
case 4332560u:goto L421c10;
case 4332564u:goto L421c14;
case 4332568u:goto L421c18;
case 4332576u:goto L421c20;
case 4332587u:goto L421c2b;
case 4332592u:goto L421c30;
case 4332596u:goto L421c34;
case 4332600u:goto L421c38;
case 4332608u:goto L421c40;
case 4332618u:goto L421c4a;
case 4332633u:goto L421c59;
case 4332647u:goto L421c67;
case 4332653u:goto L421c6d;
case 4332657u:goto L421c71;
case 4332661u:goto L421c75;
case 4332669u:goto L421c7d;
case 4332675u:goto L421c83;
case 4332679u:goto L421c87;
case 4332683u:goto L421c8b;
case 4332691u:goto L421c93;
case 4332699u:goto L421c9b;
case 4332703u:goto L421c9f;
case 4332710u:goto L421ca6;
case 4332721u:goto L421cb1;
case 4332728u:goto L421cb8;
case 4332734u:goto L421cbe;
case 4332760u:goto L421cd8;
case 4332769u:goto L421ce1;
case 4332772u:goto L421ce4;
case 4332781u:goto L421ced;
case 4332791u:goto L421cf7;
case 4332804u:goto L421d04;
case 4332807u:goto L421d07;
case 4332814u:goto L421d0e;
case 4332818u:goto L421d12;
case 4332826u:goto L421d1a;
case 4332832u:goto L421d20;
case 4332838u:goto L421d26;
case 4332841u:goto L421d29;
case 4332874u:goto L421d4a;
case 4332903u:goto L421d67;
case 4332915u:goto L421d73;
case 4332936u:goto L421d88;
case 4332952u:goto L421d98;
case 4332960u:goto L421da0;
case 4332973u:goto L421dad;
case 4332983u:goto L421db7;
case 4332998u:goto L421dc6;
case 4333012u:goto L421dd4;
case 4333022u:goto L421dde;
case 4333024u:goto L421de0;
case 4333037u:goto L421ded;
default:goto out_flags;}
L421be0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4332515u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4332516u);r4=p;}
r5=LD(u32,4,(20u+r4),4332517u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4332521u);r4=p;}
r6=r1;
r1=LD(u32,4,(0u+r0),4332524u);
r0=LD(u32,4,(4u+r5),4332526u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4332531u);r4=p;}
ST(u32,4,(16u+r4),r1,4332532u);
if(!zf)goto L421bfe;
L421bfa:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L421c08;
L421bfe:steps+=4;
r1=LD(u32,4,(12u+r5),4332542u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L421c08:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421ded;
L421c10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421c18;
L421c14:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L421c20;
L421c18:steps+=3;
r1=LD(u32,4,(8u+r5),4332568u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L421c20:steps+=4;
r7=1073741823u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L421c30;
L421c2b:steps+=1;
{u32 t=4333056u,p=r4-4;ST(u32,4,p,4332592u,4332587u);r4=p;pc=t;goto out;}
L421c30:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421c38;
L421c34:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L421c40;
L421c38:steps+=3;
r1=LD(u32,4,(8u+r5),4332600u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L421c40:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L421d4a;
L421c4a:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=1073741823u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L421c67;
L421c59:steps+=3;
ST(u32,4,(28u+r4),0u,4332633u);
r2=LD(u32,4,(28u+r4),4332641u);
goto L421c6d;
L421c67:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4332649u);
L421c6d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421c75;
L421c71:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L421c7d;
L421c75:steps+=3;
r1=LD(u32,4,(8u+r5),4332661u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L421c7d:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L421c9b;
L421c83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421c8b;
L421c87:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L421c93;
L421c8b:steps+=3;
r1=LD(u32,4,(8u+r5),4332683u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L421c93:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4332693u);
r2=r1;
L421c9b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L421cb1;
L421c9f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4332703u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4332710u,4332705u);r4=p;pc=t;goto out;}
L421ca6:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,4332715u);
goto L421cbe;
L421cb1:steps+=2;
r1=r2;
{u32 t=4351936u,p=r4-4;ST(u32,4,p,4332728u,4332723u);r4=p;pc=t;goto out;}
L421cb8:steps+=2;
ST(u32,4,(20u+r4),r0,4332728u);
r2=r0;
L421cbe:steps+=8;
r3=LD(u32,4,(36u+r4),4332734u);
r1=LD(u32,4,(4u+r5),4332738u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L421ce4;
L421cd8:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4332760u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4332761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4332762u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4332763u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4332769u,4332764u);r4=p;pc=t;goto out;}
L421ce1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L421ce4:steps+=2;
r2=(16u+r4);
{u32 t=4326592u,p=r4-4;ST(u32,4,p,4332781u,4332776u);r4=p;pc=t;goto out;}
L421ced:steps+=4;
r1=LD(u32,4,(8u+r5),4332781u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L421d07;
L421cf7:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4332795u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4332796u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4332797u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4332798u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4332804u,4332799u);r4=p;pc=t;goto out;}
L421d04:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L421d07:steps+=3;
r1=LD(u32,4,(4u+r5),4332807u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421d12;
L421d0e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L421d1a;
L421d12:steps+=3;
r0=LD(u32,4,(8u+r5),4332818u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L421d1a:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421d29;
L421d20:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4332832u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4332838u,4332833u);r4=p;pc=t;goto out;}
L421d26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L421d29:steps+=13;
r0=LD(u32,4,(20u+r4),4332841u);
r2=LD(u32,4,(28u+r4),4332845u);
r1=(0u+r0+(r2<<2));
r2=(0u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,4332855u);
ST(u32,4,(8u+r5),r2,4332858u);
ST(u32,4,(4u+r5),r0,4332861u);
{u32 x=LD(u32,4,r4,4332864u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4332865u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4332866u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4332867u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4332871u);r4+=16;goto out;}
L421d4a:steps+=9;
r7=LD(u32,4,(8u+r5),4332874u);
r3=LD(u32,4,(36u+r4),4332877u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+(r6<<2));
ST(u32,4,(28u+r4),r0,4332897u);
if(!cf)goto L421db7;
L421d67:steps+=4;
r1=(0u+r0+(r3<<0));
r0=r7;
r2=r3;
{u32 t=4351824u,p=r4-4;ST(u32,4,p,4332915u,4332910u);r4=p;pc=t;goto out;}
L421d73:steps+=7;
r7=LD(u32,4,(8u+r5),4332915u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=4326592u,p=r4-4;ST(u32,4,p,4332936u,4332931u);r4=p;pc=t;goto out;}
L421d88:steps+=6;
r0=LD(u32,4,(28u+r4),4332936u);
{u32 x=LD(u32,4,(8u+r5),4332940u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4332940u);}
r5=LD(u32,4,(8u+r5),4332943u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421ded;
L421d98:steps+=1;
goto L421da0;
L421da0:steps+=5;
r2=LD(u32,4,(16u+r4),4332960u);
ST(u32,4,(0u+r3),r2,4332964u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4332960u;goto out_flags;}goto L421da0;}
L421dad:steps+=6;
{u32 x=LD(u32,4,r4,4332973u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4332974u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4332975u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4332976u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4332980u);r4+=16;goto out;}
L421db7:steps+=6;
r6=r7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
r0=r7;
r2=r6;
{u32 t=4351824u,p=r4-4;ST(u32,4,p,4332998u,4332993u);r4=p;pc=t;goto out;}
L421dc6:steps+=5;
ST(u32,4,(8u+r5),r0,4332998u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=4351888u,p=r4-4;ST(u32,4,p,4333012u,4333007u);r4=p;pc=t;goto out;}
L421dd4:steps+=4;
r0=LD(u32,4,(28u+r4),4333012u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421ded;
L421dde:steps+=1;
r7=r7;
L421de0:steps+=5;
r1=LD(u32,4,(16u+r4),4333024u);
ST(u32,4,(0u+r3),r1,4333028u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4333024u;goto out_flags;}goto L421de0;}
L421ded:steps+=6;
{u32 x=LD(u32,4,r4,4333037u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4333038u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4333039u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4333040u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4333044u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4333056u:goto L421e00;
case 4333134u:goto L421e4e;
case 4333156u:goto L421e64;
case 4333179u:goto L421e7b;
case 4333215u:goto L421e9f;
default:goto out_flags;}
L421e00:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4333056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4333062u);r4=p;}
{u32 x=7838984u,p=r4-4;ST(u32,4,p,x,4333064u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4333069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4333075u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4333079u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4333086u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4333091u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4333097u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4333099u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4333108u);
ST(u32,4,(36u+r4),0u,4333116u);
ST(u8,1,(20u+r4),0u,4333124u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4333134u,4333129u);r4=p;pc=t;goto out;}
L421e4e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4333138u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4333143u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4333156u,4333151u);r4=p;pc=t;goto out;}
L421e64:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4333156u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4333165u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4333166u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4333179u,4333174u);r4=p;pc=t;goto out;}
L421e7b:steps+=1;
X->fpc=4333179u;X->fault=2;goto fault;
L421e9f:steps+=1;
{pc=4351936u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4333232u:goto L421eb0;
case 4333258u:goto L421eca;
case 4333263u:goto L421ecf;
case 4333267u:goto L421ed3;
case 4333272u:goto L421ed8;
case 4333298u:goto L421ef2;
case 4333309u:goto L421efd;
case 4333314u:goto L421f02;
case 4333328u:goto L421f10;
case 4333334u:goto L421f16;
case 4333350u:goto L421f26;
case 4333361u:goto L421f31;
case 4333375u:goto L421f3f;
case 4333408u:goto L421f60;
case 4333413u:goto L421f65;
case 4333429u:goto L421f75;
case 4333436u:goto L421f7c;
case 4333445u:goto L421f85;
case 4333448u:goto L421f88;
default:goto out_flags;}
L421eb0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4333235u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4333236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4333237u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4333238u);r4=p;}
r7=r1;
r3=(4u+r7);
r6=r0;
r0=LD(u32,4,(4u+r3),4333246u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4333249u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4333252u);
if((cf|zf))goto L421ecf;
L421eca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4333263u,4333258u);r4=p;pc=t;goto out;}
L421ecf:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421ed8;
L421ed3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4333272u,4333267u);r4=p;pc=t;goto out;}
L421ed8:steps+=7;
r5=LD(u32,4,(40u+r4),4333272u);
{u32 x=r5,y=(LD(u32,4,(16u+r4),4333276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(2u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(5u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(LD(u32,4,(44u+r4),4333286u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L421f88;
L421ef2:steps+=5;
r0=LD(u32,4,(0u+r7),4333298u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L421f02;
L421efd:steps+=1;
{u32 t=4339888u,p=r4-4;ST(u32,4,p,4333314u,4333309u);r4=p;pc=t;goto out;}
L421f02:steps+=4;
r0=(31u+r0+(r6<<0));
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r3;
{u32 t=4340224u,p=r4-4;ST(u32,4,p,4333328u,4333323u);r4=p;pc=t;goto out;}
L421f10:steps+=3;
r0=LD(u32,4,(0u+r7),4333328u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L421f26;
L421f16:steps+=9;
r0=r6;
ST(u32,4,(0u+r7),r0,4333336u);
r0=r5;
{u32 x=LD(u32,4,r4,4333340u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4333341u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4333342u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4333343u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4333347u);r4+=16;goto out;}
L421f26:steps+=3;
r0=(36u+r4);
r1=r7;
{u32 t=4326800u,p=r4-4;ST(u32,4,p,4333361u,4333356u);r4=p;pc=t;goto out;}
L421f31:steps+=5;
{u32 x=LD(u32,4,(0u+r7),4333361u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,4333361u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
r1=r7;
{u32 t=4326800u,p=r4-4;ST(u32,4,p,4333375u,4333370u);r4=p;pc=t;goto out;}
L421f3f:steps+=10;
r3=LD(u32,4,(48u+r4),4333375u);
r2=LD(u32,4,(52u+r4),4333379u);
r0=LD(u32,4,(56u+r4),4333383u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4333394u);
ST(u32,4,(4u+r6),r2,4333400u);
ST(u32,4,(8u+r6),r0,4333403u);
if(!zf)goto L421f65;
L421f60:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4333413u,4333408u);r4=p;pc=t;goto out;}
L421f65:steps+=5;
ST(u32,4,(0u+r6),r3,4333413u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(56u+r4);
r3=r4;
{u32 t=4326752u,p=r4-4;ST(u32,4,p,4333429u,4333424u);r4=p;pc=t;goto out;}
L421f75:steps+=2;
r7=r5;
{u32 t=4331696u,p=r4-4;ST(u32,4,p,4333436u,4333431u);r4=p;pc=t;goto out;}
L421f7c:steps+=2;
r3=(72u+r4);
{u32 t=4352016u,p=r4-4;ST(u32,4,p,4333445u,4333440u);r4=p;pc=t;goto out;}
L421f85:steps+=1;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L421f88:steps+=7;
{u32 x=LD(u32,4,r4,4333448u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4333449u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4333452u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4333453u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4333457u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f421fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4333472u:goto L421fa0;
case 4333488u:goto L421fb0;
case 4333493u:goto L421fb5;
case 4333513u:goto L421fc9;
case 4333525u:goto L421fd5;
case 4333532u:goto L421fdc;
case 4333537u:goto L421fe1;
case 4333545u:goto L421fe9;
case 4333550u:goto L421fee;
case 4333562u:goto L421ffa;
case 4333567u:goto L421fff;
case 4333572u:goto L422004;
case 4333586u:goto L422012;
case 4333590u:goto L422016;
case 4333601u:goto L422021;
case 4333611u:goto L42202b;
case 4333623u:goto L422037;
case 4333628u:goto L42203c;
case 4333648u:goto L422050;
default:goto out_flags;}
L421fa0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4333475u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4333476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4333477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4333478u);r4=p;}
r7=LD(u32,4,(44u+r4),4333479u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L421fb5;
L421fb0:steps+=1;
{u32 t=4339888u,p=r4-4;ST(u32,4,p,4333493u,4333488u);r4=p;pc=t;goto out;}
L421fb5:steps+=7;
r3=LD(u32,4,(40u+r4),4333493u);
r1=LD(u32,4,(8u+r3),4333497u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(31u+r7);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422016;
L421fc9:steps+=5;
r0=LD(u32,4,(8u+r3),4333513u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L422016;
L421fd5:steps+=3;
r5=LD(u32,4,(8u+r3),4333525u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L421fe1;
L421fdc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4333537u,4333532u);r4=p;pc=t;goto out;}
L421fe1:steps+=3;
r7=LD(u32,4,(4u+r3),4333537u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),4333540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L421fee;
L421fe9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4333550u,4333545u);r4=p;pc=t;goto out;}
L421fee:steps+=4;
ST(u32,4,(28u+r4),r7,4333550u);
r7=(0u+r7+(r6<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r3),4333557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L421fff;
L421ffa:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),4333562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L422004;
L421fff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4333572u,4333567u);r4=p;pc=t;goto out;}
L422004:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4333572u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4333573u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4333574u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4333575u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4333580u);r4=p;}
{u32 t=4340496u,p=r4-4;ST(u32,4,p,4333586u,4333581u);r4=p;pc=t;goto out;}
L422012:steps+=1;
r7=LD(u32,4,(44u+r4),4333586u);
L422016:steps+=4;
r1=LD(u32,4,(40u+r4),4333590u);
ST(u32,4,(0u+r1),r7,4333594u);
{u32 x=r7,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if((cf|zf))goto L422050;
L422021:steps+=4;
r1=LD(u32,4,(4u+r3),4333601u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422037;
L42202b:steps+=5;
r0=LD(u32,4,(8u+r3),4333611u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42203c;
L422037:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4333628u,4333623u);r4=p;pc=t;goto out;}
L42203c:steps+=7;
r2=LD(u32,4,(4u+r3),4333628u);
r0=(0u+r2+(r6<<2));
r2=1u;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(0u+r0),4333646u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4333646u);}
L422050:steps+=6;
{u32 x=LD(u32,4,r4,4333648u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4333649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4333650u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4333651u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4333655u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4333664u:goto L422060;
case 4333696u:goto L422080;
default:goto out_flags;}
L422060:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4333666u);
ST(u32,4,(8u+r0),r1,4333669u);
ST(u32,4,(12u+r0),r1,4333672u);
{pc=LD(u32,4,r4,4333675u);r4+=4;goto out;}
L422080:steps+=4;
ST(u32,4,(4u+r6),0u,4333696u);
ST(u32,4,(8u+r6),0u,4333703u);
ST(u32,4,(12u+r6),0u,4333710u);
{pc=LD(u32,4,r4,4333717u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4220a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4333728u:goto L4220a0;
case 4333743u:goto L4220af;
case 4333748u:goto L4220b4;
default:goto out_flags;}
L4220a0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4333728u);r4=p;}
r3=LD(u32,4,(4u+r7),4333729u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4333732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4333735u);
if((cf|zf))goto L4220b4;
L4220af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4333748u,4333743u);r4=p;pc=t;goto out;}
L4220b4:steps+=5;
ST(u32,4,(4u+r6),r3,4333748u);
ST(u32,4,(0u+r6),r7,4333751u);
r0=r6;
{u32 x=LD(u32,4,r4,4333755u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4333756u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4220c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4333760u:goto L4220c0;
default:goto out_flags;}
L4220c0:steps+=2;
r0=214748364u;
{pc=LD(u32,4,r4,4333765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4220d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4333776u:goto L4220d0;
case 4333791u:goto L4220df;
default:goto out_flags;}
L4220d0:steps+=5;
r0=LD(u32,4,(4u+r4),4333776u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4333780u);r4=p;}
r0=LD(u32,4,(8u+r4),4333781u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4333785u);r4=p;}
{u32 t=4357616u,p=r4-4;ST(u32,4,p,4333791u,4333786u);r4=p;pc=t;goto out;}
L4220df:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4333794u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4220f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4333808u:goto L4220f0;
case 4333870u:goto L42212e;
case 4333885u:goto L42213d;
case 4333909u:goto L422155;
case 4333920u:goto L422160;
case 4333924u:goto L422164;
case 4333928u:goto L422168;
case 4333950u:goto L42217e;
case 4333961u:goto L422189;
case 4333966u:goto L42218e;
case 4333970u:goto L422192;
case 4333974u:goto L422196;
case 4333996u:goto L4221ac;
case 4334006u:goto L4221b6;
case 4334021u:goto L4221c5;
case 4334033u:goto L4221d1;
case 4334038u:goto L4221d6;
case 4334042u:goto L4221da;
case 4334046u:goto L4221de;
case 4334068u:goto L4221f4;
case 4334074u:goto L4221fa;
case 4334081u:goto L422201;
case 4334089u:goto L422209;
case 4334093u:goto L42220d;
case 4334100u:goto L422214;
case 4334108u:goto L42221c;
case 4334115u:goto L422223;
case 4334118u:goto L422226;
case 4334151u:goto L422247;
case 4334171u:goto L42225b;
case 4334200u:goto L422278;
case 4334210u:goto L422282;
case 4334214u:goto L422286;
case 4334236u:goto L42229c;
case 4334245u:goto L4222a5;
case 4334260u:goto L4222b4;
case 4334269u:goto L4222bd;
case 4334272u:goto L4222c0;
case 4334304u:goto L4222e0;
case 4334316u:goto L4222ec;
case 4334322u:goto L4222f2;
case 4334334u:goto L4222fe;
case 4334373u:goto L422325;
case 4334389u:goto L422335;
case 4334431u:goto L42235f;
case 4334462u:goto L42237e;
case 4334464u:goto L422380;
case 4334481u:goto L422391;
case 4334488u:goto L422398;
case 4334490u:goto L42239a;
case 4334519u:goto L4223b7;
case 4334528u:goto L4223c0;
case 4334550u:goto L4223d6;
case 4334563u:goto L4223e3;
case 4334576u:goto L4223f0;
case 4334593u:goto L422401;
case 4334600u:goto L422408;
case 4334614u:goto L422416;
case 4334620u:goto L42241c;
case 4334623u:goto L42241f;
default:goto out_flags;}
L4220f0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4333808u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4333811u);r4=p;}
{u32 x=7863992u,p=r4-4;ST(u32,4,p,x,4333813u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4333818u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4333824u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4333828u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4333829u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4333830u);r4=p;}
r0=LD(u32,4,(8474856u),4333831u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4333838u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4333842u);
ST(u32,4,(4294967280u+r5),r4,4333848u);
r0=LD(u32,4,(16u+r5),4333851u);
r1=LD(u32,4,(0u+r0),4333854u);
r3=(4u+r0);
r7=(4294967256u+r5);
ST(u32,4,(4294967252u+r5),r1,4333862u);
{u32 t=4340016u,p=r4-4;ST(u32,4,p,4333870u,4333865u);r4=p;pc=t;goto out;}
L42212e:steps+=6;
r3=LD(u32,4,(8u+r5),4333870u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,4333875u);
r6=LD(u32,4,(4u+r3),4333878u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422155;
L42213d:steps+=9;
r1=LD(u32,4,(12u+r3),4333885u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4333895u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4333895u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
L422155:steps+=3;
r1=LD(u32,4,(12u+r5),4333909u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422408;
L422160:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422168;
L422164:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42217e;
L422168:steps+=8;
r2=LD(u32,4,(8u+r3),4333928u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4333938u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4333938u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42217e:steps+=4;
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42218e;
L422189:steps+=1;
{u32 t=4334656u,p=r4-4;ST(u32,4,p,4333966u,4333961u);r4=p;pc=t;goto out;}
L42218e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422196;
L422192:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4221ac;
L422196:steps+=8;
r2=LD(u32,4,(8u+r3),4333974u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4333984u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4333984u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4221ac:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4222fe;
L4221b6:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4221d1;
L4221c5:steps+=3;
ST(u32,4,(16u+r5),0u,4334021u);
r7=LD(u32,4,(16u+r5),4334028u);
goto L4221d6;
L4221d1:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r5),r7,4334035u);
L4221d6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4221de;
L4221da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4221f4;
L4221de:steps+=8;
r2=LD(u32,4,(8u+r3),4334046u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4334056u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4334056u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4221f4:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L422209;
L4221fa:steps+=2;
r1=r3;
{u32 t=4327776u,p=r4-4;ST(u32,4,p,4334081u,4334076u);r4=p;pc=t;goto out;}
L422201:steps+=3;
{u32 x=r0,y=(LD(u32,4,(12u+r5),4334081u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r5),r0,4334084u);
r7=r0;
L422209:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42221c;
L42220d:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4334093u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4334100u,4334095u);r4=p;pc=t;goto out;}
L422214:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r0,4334103u);
goto L422226;
L42221c:steps+=2;
r1=r7;
{u32 t=4352320u,p=r4-4;ST(u32,4,p,4334115u,4334110u);r4=p;pc=t;goto out;}
L422223:steps+=1;
ST(u32,4,(8u+r5),r0,4334115u);
L422226:steps+=13;
ST(u8,1,(4294967292u+r5),1u,4334118u);
r1=LD(u32,4,(4u+r3),4334122u);
ST(u8,1,(4294967272u+r5),0u,4334125u);
r2=LD(u32,4,(4294967272u+r5),4334129u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4334132u);r4=p;}
r2=LD(u32,4,(12u+r5),4334133u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4334136u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334137u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,4334138u);
r0=LD(u32,4,(24u+r5),4334141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334144u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4334145u);r4=p;}
{u32 t=4361296u,p=r4-4;ST(u32,4,p,4334151u,4334146u);r4=p;pc=t;goto out;}
L422247:steps+=7;
r6=LD(u32,4,(12u+r5),4334151u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967252u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4334160u);r4=p;}
r7=r0;
ST(u32,4,(4294967276u+r5),r0,4334163u);
{u32 t=4340768u,p=r4-4;ST(u32,4,p,4334171u,4334166u);r4=p;pc=t;goto out;}
L42225b:steps+=12;
r1=LD(u32,4,(8u+r3),4334171u);
ST(u8,1,(4294967272u+r5),0u,4334174u);
r2=LD(u32,4,(4294967272u+r5),4334178u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4334181u);r4=p;}
r2=LD(u32,4,(12u+r5),4334182u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4334185u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334186u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,4334187u);
r0=LD(u32,4,(24u+r5),4334190u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4334193u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334194u);r4=p;}
{u32 t=4361296u,p=r4-4;ST(u32,4,p,4334200u,4334195u);r4=p;pc=t;goto out;}
L422278:steps+=4;
r6=LD(u32,4,(4u+r3),4334200u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422286;
L422282:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42229c;
L422286:steps+=8;
r1=LD(u32,4,(8u+r3),4334214u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4334224u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4334224u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42229c:steps+=4;
r7=LD(u32,4,(12u+r5),4334236u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4222c0;
L4222a5:steps+=6;
r1=LD(u32,4,(12u+r5),4334245u);
r2=LD(u32,4,(8u+r3),4334248u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4334251u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4334252u);r4=p;}
r0=r6;
{u32 t=4357616u,p=r4-4;ST(u32,4,p,4334260u,4334255u);r4=p;pc=t;goto out;}
L4222b4:steps+=3;
r0=LD(u32,4,(4u+r3),4334260u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334263u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4334269u,4334264u);r4=p;pc=t;goto out;}
L4222bd:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4222c0:steps+=10;
r0=LD(u32,4,(16u+r5),4334272u);
r1=(0u+r0+(r0<<2));
r0=LD(u32,4,(8u+r5),4334278u);
r2=(0u+r0+(r1<<2));
r1=(0u+r7+(r7<<2));
ST(u32,4,(12u+r3),r2,4334287u);
r2=(0u+r0+(r1<<2));
ST(u32,4,(8u+r3),r2,4334293u);
ST(u32,4,(4u+r3),r0,4334296u);
goto L422408;
L4222e0:steps+=4;
r6=LD(u32,4,(8u+r5),4334304u);
r1=LD(u32,4,(4294967276u+r5),4334307u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4334310u);r4=p;}
{u32 t=4333776u,p=r4-4;ST(u32,4,p,4334316u,4334311u);r4=p;pc=t;goto out;}
L4222ec:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4334316u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4334322u,4334317u);r4=p;pc=t;goto out;}
L4222f2:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4334325u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4334327u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4334334u,4334329u);r4=p;pc=t;goto out;}
L4222fe:steps+=14;
r7=LD(u32,4,(8u+r3),4334334u);
r6=LD(u32,4,(24u+r5),4334337u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4334349u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4334349u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4334363u);r4=p;}
r0=(0u+r1+(r1<<2));
if(!cf)goto L4223c0;
L422325:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r6<<0));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4334380u);r4=p;}
ST(u32,4,(16u+r5),r0,4334381u);
{u32 t=4352208u,p=r4-4;ST(u32,4,p,4334389u,4334384u);r4=p;pc=t;goto out;}
L422335:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4334389u);
r7=LD(u32,4,(8u+r3),4334393u);
r1=(4294967252u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4334399u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r5),4334404u);
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4334412u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4334412u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4340768u,p=r4-4;ST(u32,4,p,4334431u,4334426u);r4=p;pc=t;goto out;}
L42235f:steps+=9;
r0=LD(u32,4,(16u+r5),4334431u);
r6=LD(u32,4,(24u+r5),4334434u);
ST(u32,4,(4294967292u+r5),0u,4334437u);
{u32 x=LD(u32,4,(8u+r3),4334444u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4334444u);}
r3=LD(u32,4,(8u+r3),4334447u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r3;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422408;
L42237e:steps+=1;
r7=r7;
L422380:steps+=6;
r1=LD(u32,4,(4294967252u+r5),4334464u);
r2=(4u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4334470u);r4=p;}
r3=(4294967256u+r5);
ST(u32,4,(0u+r6),r1,4334474u);
{u32 t=4359136u,p=r4-4;ST(u32,4,p,4334481u,4334476u);r4=p;pc=t;goto out;}
L422391:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4334464u;goto out_flags;}goto L422380;}
L422398:steps+=1;
goto L422408;
L42239a:steps+=11;
r0=LD(u32,4,(12u+r5),4334490u);
r1=LD(u32,4,(8u+r5),4334493u);
r1=LD(u32,4,(8u+r1),4334496u);
r2=LD(u32,4,(24u+r5),4334499u);
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334513u);r4=p;}
{u32 t=4333776u,p=r4-4;ST(u32,4,p,4334519u,4334514u);r4=p;pc=t;goto out;}
L4223b7:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4334519u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4334521u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4334528u,4334523u);r4=p;pc=t;goto out;}
L4223c0:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4334536u);r4=p;}
r2=r7;
ST(u32,4,(16u+r5),r0,4334539u);
ST(u32,4,(12u+r5),r1,4334542u);
{u32 t=4352208u,p=r4-4;ST(u32,4,p,4334550u,4334545u);r4=p;pc=t;goto out;}
L4223d6:steps+=5;
ST(u32,4,(8u+r3),r0,4334550u);
r0=LD(u32,4,(12u+r5),4334553u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334556u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4334557u);r4=p;}
{u32 t=4352272u,p=r4-4;ST(u32,4,p,4334563u,4334558u);r4=p;pc=t;goto out;}
L4223e3:steps+=5;
r1=LD(u32,4,(16u+r5),4334563u);
r7=(0u+r1+(r6<<0));
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422408;
L4223f0:steps+=6;
r2=LD(u32,4,(4294967252u+r5),4334576u);
r0=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334582u);r4=p;}
r3=(4294967256u+r5);
ST(u32,4,(0u+r6),r2,4334586u);
{u32 t=4359136u,p=r4-4;ST(u32,4,p,4334593u,4334588u);r4=p;pc=t;goto out;}
L422401:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4334576u;goto out_flags;}goto L4223f0;}
L422408:steps+=4;
r0=LD(u32,4,(4294967260u+r5),4334600u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),0u,4334605u);
if(zf)goto L42241f;
L422416:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334614u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4334620u,4334615u);r4=p;pc=t;goto out;}
L42241c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42241f:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4334623u);
ST(u32,4,(0u+X->fs),r1,4334626u);
{u32 x=LD(u32,4,r4,4334633u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4334634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4334635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4334636u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4334639u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4334640u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4334656u:goto L422440;
case 4334734u:goto L42248e;
case 4334756u:goto L4224a4;
case 4334779u:goto L4224bb;
case 4334831u:goto L4224ef;
default:goto out_flags;}
L422440:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4334656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4334662u);r4=p;}
{u32 x=7838936u,p=r4-4;ST(u32,4,p,x,4334664u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4334669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334675u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4334679u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334686u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4334691u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4334697u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4334699u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4334708u);
ST(u32,4,(36u+r4),0u,4334716u);
ST(u8,1,(20u+r4),0u,4334724u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4334734u,4334729u);r4=p;pc=t;goto out;}
L42248e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334738u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4334743u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4334756u,4334751u);r4=p;pc=t;goto out;}
L4224a4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4334756u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4334765u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4334766u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4334779u,4334774u);r4=p;pc=t;goto out;}
L4224bb:steps+=1;
X->fpc=4334779u;X->fault=2;goto fault;
L4224ef:steps+=1;
{pc=4352320u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4334848u:goto L422500;
default:goto out_flags;}
L422500:steps+=2;
{u32 x=r0,y=(21u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4334851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4334880u:goto L422520;
default:goto out_flags;}
L422520:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4334883u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4334896u:goto L422530;
default:goto out_flags;}
L422530:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4334899u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4334912u:goto L422540;
default:goto out_flags;}
L422540:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4334915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4334928u:goto L422550;
case 4334960u:goto L422570;
case 4334962u:goto L422572;
case 4334978u:goto L422582;
case 4334982u:goto L422586;
case 4334985u:goto L422589;
case 4334991u:goto L42258f;
case 4335005u:goto L42259d;
case 4335012u:goto L4225a4;
case 4335028u:goto L4225b4;
case 4335054u:goto L4225ce;
case 4335063u:goto L4225d7;
case 4335071u:goto L4225df;
case 4335078u:goto L4225e6;
case 4335097u:goto L4225f9;
case 4335123u:goto L422613;
default:goto out_flags;}
L422550:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4334931u);r4=p;}
r5=LD(u32,4,(24u+r4),4334932u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4334936u);r4=p;}
r6=LD(u32,4,(32u+r4),4334937u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4334941u);r4=p;}
r7=LD(u32,4,(4u+r3),4334942u);
r0=LD(u32,4,(4u+r7),4334945u);
{u32 x=LD(u8,1,(21u+r0),4334948u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4334954u);
if(!zf)goto L42258f;
L422570:steps+=1;
r2=LD(u32,4,(0u+r6),4334960u);
L422572:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),4334962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4334972u);
if(zf)goto L422586;
L422582:steps+=2;
r0=LD(u32,4,(0u+r0),4334978u);
goto L422589;
L422586:steps+=1;
r0=LD(u32,4,(8u+r0),4334982u);
L422589:steps+=2;
{u32 x=LD(u8,1,(21u+r0),4334985u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4334962u;goto out_flags;}goto L422572;}
L42258f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4334995u);
ST(u32,4,(16u+r4),r3,4334999u);
if(zf)goto L4225df;
L42259d:steps+=3;
r0=LD(u32,4,(4u+r3),4335005u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4335008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4225ce;
L4225a4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4335012u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4335013u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4335014u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4335020u);r4=p;}
r7=r3;
{u32 t=4335408u,p=r4-4;ST(u32,4,p,4335028u,4335023u);r4=p;pc=t;goto out;}
L4225b4:steps+=11;
r2=LD(u32,4,(0u+r0),4335028u);
r0=LD(u32,4,(4u+r0),4335030u);
ST(u32,4,(4u+r5),r0,4335033u);
ST(u32,4,(0u+r5),r2,4335036u);
ST(u8,1,(8u+r5),1u,4335039u);
r0=r5;
{u32 x=LD(u32,4,r4,4335045u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4335046u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4335047u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4335051u);r4+=12;goto out;}
L4225ce:steps+=2;
r6=(16u+r4);
{u32 t=4344880u,p=r4-4;ST(u32,4,p,4335063u,4335058u);r4=p;pc=t;goto out;}
L4225d7:steps+=2;
r0=LD(u32,4,(20u+r4),4335063u);
r6=LD(u32,4,(36u+r4),4335067u);
L4225df:steps+=3;
r1=LD(u32,4,(12u+r0),4335071u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4335074u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L422613;
L4225e6:steps+=8;
r2=LD(u32,4,(32u+r4),4335078u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4335082u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4335083u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4335084u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335089u);r4=p;}
r7=r3;
{u32 t=4335408u,p=r4-4;ST(u32,4,p,4335097u,4335092u);r4=p;pc=t;goto out;}
L4225f9:steps+=11;
r1=LD(u32,4,(0u+r0),4335097u);
r2=LD(u32,4,(4u+r0),4335099u);
ST(u32,4,(0u+r5),r1,4335102u);
ST(u32,4,(4u+r5),r2,4335105u);
ST(u8,1,(8u+r5),1u,4335108u);
r0=r5;
{u32 x=LD(u32,4,r4,4335114u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4335115u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4335116u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4335120u);r4+=12;goto out;}
L422613:steps+=10;
r1=LD(u32,4,(16u+r4),4335123u);
{u32 x=LD(u32,4,r4,4335127u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4335128u);
{u32 x=LD(u32,4,r4,4335131u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4335132u);
ST(u8,1,(8u+r5),0u,4335135u);
r0=r5;
{u32 x=LD(u32,4,r4,4335141u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4335145u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4335152u:goto L422630;
case 4335171u:goto L422643;
case 4335173u:goto L422645;
case 4335175u:goto L422647;
case 4335180u:goto L42264c;
case 4335188u:goto L422654;
case 4335199u:goto L42265f;
case 4335203u:goto L422663;
case 4335208u:goto L422668;
case 4335214u:goto L42266e;
case 4335228u:goto L42267c;
case 4335280u:goto L4226b0;
case 4335284u:goto L4226b4;
case 4335290u:goto L4226ba;
case 4335295u:goto L4226bf;
case 4335301u:goto L4226c5;
case 4335310u:goto L4226ce;
case 4335323u:goto L4226db;
case 4335333u:goto L4226e5;
default:goto out_flags;}
L422630:steps+=9;
r0=LD(u32,4,(4u+r7),4335152u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4335158u);r4=p;}
r3=LD(u32,4,(24u+r4),4335159u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4335165u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4335166u);r4=p;}
r6=LD(u32,4,(0u+r0),4335167u);
if(zf)goto L422647;
L422643:steps+=1;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L422645:steps+=1;
if(zf)goto L42264c;
L422647:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4335180u,4335175u);r4=p;pc=t;goto out;}
L42264c:steps+=3;
r5=LD(u32,4,(36u+r4),4335180u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4226b0;
L422654:steps+=4;
r0=LD(u32,4,(40u+r4),4335188u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4335194u);
if(zf)goto L422663;
L42265f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422668;
L422663:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4335208u,4335203u);r4=p;pc=t;goto out;}
L422668:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4335208u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4226b0;
L42266e:steps+=5;
r1=LD(u32,4,(4u+r7),4335214u);
r2=LD(u32,4,(4u+r1),4335217u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4335220u);r4=p;}
r1=r7;
{u32 t=4328640u,p=r4-4;ST(u32,4,p,4335228u,4335223u);r4=p;pc=t;goto out;}
L42267c:steps+=17;
r0=LD(u32,4,(4u+r7),4335228u);
ST(u32,4,(4u+r0),r0,4335231u);
r0=LD(u32,4,(4u+r7),4335234u);
ST(u32,4,(8u+r7),0u,4335237u);
ST(u32,4,(0u+r0),r0,4335244u);
r0=LD(u32,4,(4u+r7),4335246u);
ST(u32,4,(8u+r0),r0,4335249u);
r0=LD(u32,4,(4u+r7),4335252u);
r1=LD(u32,4,(0u+r0),4335255u);
r0=LD(u32,4,(28u+r4),4335257u);
ST(u32,4,(4u+r0),r1,4335261u);
ST(u32,4,(0u+r0),r7,4335264u);
{u32 x=LD(u32,4,r4,4335266u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4335267u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4335268u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4335272u);r4+=24;goto out;}
L4226b0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4226ba;
L4226b4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4335284u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4226bf;
L4226ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4335295u,4335290u);r4=p;pc=t;goto out;}
L4226bf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4335295u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4226e5;
L4226c5:steps+=2;
r6=(32u+r4);
{u32 t=4338048u,p=r4-4;ST(u32,4,p,4335310u,4335305u);r4=p;pc=t;goto out;}
L4226ce:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4335310u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4335311u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4335316u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4335317u);r4=p;}
{u32 t=4340864u,p=r4-4;ST(u32,4,p,4335323u,4335318u);r4=p;pc=t;goto out;}
L4226db:steps+=3;
r5=LD(u32,4,(36u+r4),4335323u);
r3=LD(u32,4,(32u+r4),4335327u);
{if(steps>=X->end){pc=4335280u;goto out_flags;}goto L4226b0;}
L4226e5:steps+=8;
r0=LD(u32,4,(28u+r4),4335333u);
{u32 x=LD(u32,4,r4,4335337u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4335338u);
{u32 x=LD(u32,4,r4,4335341u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4335342u);
{u32 x=LD(u32,4,r4,4335344u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4335348u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4335408u:goto L422730;
case 4335459u:goto L422763;
case 4335494u:goto L422786;
case 4335512u:goto L422798;
case 4335535u:goto L4227af;
case 4335550u:goto L4227be;
case 4335571u:goto L4227d3;
case 4335584u:goto L4227e0;
case 4335591u:goto L4227e7;
case 4335601u:goto L4227f1;
case 4335605u:goto L4227f5;
case 4335616u:goto L422800;
case 4335619u:goto L422803;
case 4335635u:goto L422813;
case 4335644u:goto L42281c;
case 4335653u:goto L422825;
case 4335675u:goto L42283b;
case 4335680u:goto L422840;
case 4335688u:goto L422848;
case 4335716u:goto L422864;
case 4335718u:goto L422866;
case 4335726u:goto L42286e;
case 4335748u:goto L422884;
case 4335752u:goto L422888;
case 4335760u:goto L422890;
case 4335788u:goto L4228ac;
case 4335804u:goto L4228bc;
case 4335808u:goto L4228c0;
case 4335872u:goto L422900;
case 4335877u:goto L422905;
case 4335882u:goto L42290a;
case 4335886u:goto L42290e;
case 4335892u:goto L422914;
default:goto out_flags;}
L422730:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4335408u);r4=p;}
{u32 x=7838888u,p=r4-4;ST(u32,4,p,x,4335410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4335415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335421u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4335425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4335426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4335427u);r4=p;}
r0=LD(u32,4,(8474856u),4335428u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335435u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4335440u);
r5=LD(u32,4,(112u+r4),4335446u);
{u32 x=LD(u32,4,(8u+r7),4335450u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4227af;
L422763:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4335459u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,4335463u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4335472u);
ST(u32,4,(48u+r4),r6,4335480u);
ST(u8,1,(32u+r4),0u,4335484u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4335494u,4335489u);r4=p;pc=t;goto out;}
L422786:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335498u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4335503u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4335512u,4335507u);r4=p;pc=t;goto out;}
L422798:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4335512u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4335521u);r4=p;}
ST(u32,4,(56u+r4),7964372u,4335522u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4335535u,4335530u);r4=p;pc=t;goto out;}
L4227af:steps+=6;
r0=LD(u32,4,(4u+r7),4335535u);
r6=LD(u32,4,(116u+r4),4335538u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335542u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4335543u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335544u);r4=p;}
{u32 t=4341824u,p=r4-4;ST(u32,4,p,4335550u,4335545u);r4=p;pc=t;goto out;}
L4227be:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),4335552u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4335560u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4335560u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,4335565u);
if(!zf)goto L4227e0;
L4227d3:steps+=5;
ST(u32,4,(4u+r0),r6,4335571u);
r2=LD(u32,4,(4u+r7),4335574u);
ST(u32,4,(0u+r2),r6,4335577u);
r0=LD(u32,4,(4u+r7),4335579u);
goto L422800;
L4227e0:steps+=2;
{u32 x=LD(u8,1,(108u+r4),4335584u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4227f5;
L4227e7:steps+=4;
ST(u32,4,(0u+r5),r6,4335591u);
r0=LD(u32,4,(4u+r7),4335594u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),4335597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422803;
L4227f1:steps+=2;
ST(u32,4,(0u+r0),r6,4335601u);
goto L422803;
L4227f5:steps+=4;
ST(u32,4,(8u+r5),r6,4335605u);
r0=LD(u32,4,(4u+r7),4335608u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),4335611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422803;
L422800:steps+=1;
ST(u32,4,(8u+r0),r6,4335616u);
L422803:steps+=4;
r1=LD(u32,4,(4u+r6),4335619u);
{u32 x=LD(u8,1,(20u+r1),4335622u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L4228c0;
L422813:steps+=4;
r1=LD(u32,4,(0u+r0),4335635u);
r2=LD(u32,4,(4u+r1),4335637u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4335640u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422866;
L42281c:steps+=3;
r2=LD(u32,4,(8u+r2),4335644u);
{u32 x=LD(u8,1,(20u+r2),4335647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42283b;
L422825:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),4335653u);
ST(u8,1,(20u+r2),((r3>>0)&255u),4335656u);
r2=LD(u32,4,(0u+r0),4335659u);
r1=LD(u32,4,(4u+r2),4335661u);
ST(u8,1,(20u+r1),0u,4335664u);
r2=LD(u32,4,(0u+r0),4335668u);
r6=LD(u32,4,(4u+r2),4335670u);
goto L4228ac;
L42283b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4335675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422848;
L422840:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4335680u);r4=p;}
r6=r1;
{u32 t=4341568u,p=r4-4;ST(u32,4,p,4335688u,4335683u);r4=p;pc=t;goto out;}
L422848:steps+=9;
r0=LD(u32,4,(4u+r6),4335688u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4335691u);
r1=LD(u32,4,(4u+r6),4335694u);
r2=LD(u32,4,(4u+r1),4335697u);
ST(u8,1,(20u+r2),0u,4335700u);
r0=LD(u32,4,(4u+r6),4335704u);
r1=LD(u32,4,(4u+r0),4335707u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4335710u);r4=p;}
{u32 t=4341680u,p=r4-4;ST(u32,4,p,4335716u,4335711u);r4=p;pc=t;goto out;}
L422864:steps+=1;
goto L4228ac;
L422866:steps+=3;
r2=LD(u32,4,(0u+r2),4335718u);
{u32 x=LD(u8,1,(20u+r2),4335720u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422884;
L42286e:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),4335726u);
ST(u8,1,(20u+r2),((r3>>0)&255u),4335729u);
r2=LD(u32,4,(0u+r0),4335732u);
r1=LD(u32,4,(4u+r2),4335734u);
ST(u8,1,(20u+r1),0u,4335737u);
r2=LD(u32,4,(0u+r0),4335741u);
r6=LD(u32,4,(4u+r2),4335743u);
goto L4228ac;
L422884:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4335748u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422890;
L422888:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4335752u);r4=p;}
r6=r1;
{u32 t=4341680u,p=r4-4;ST(u32,4,p,4335760u,4335755u);r4=p;pc=t;goto out;}
L422890:steps+=9;
r0=LD(u32,4,(4u+r6),4335760u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4335763u);
r1=LD(u32,4,(4u+r6),4335766u);
r2=LD(u32,4,(4u+r1),4335769u);
ST(u8,1,(20u+r2),0u,4335772u);
r0=LD(u32,4,(4u+r6),4335776u);
r1=LD(u32,4,(4u+r0),4335779u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4335782u);r4=p;}
{u32 t=4341568u,p=r4-4;ST(u32,4,p,4335788u,4335783u);r4=p;pc=t;goto out;}
L4228ac:steps+=4;
r1=LD(u32,4,(4u+r6),4335788u);
{u32 x=LD(u8,1,(20u+r1),4335791u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4335635u;goto out_flags;}goto L422813;}
L4228bc:steps+=1;
r6=LD(u32,4,(112u+r4),4335804u);
L4228c0:steps+=14;
r2=LD(u32,4,(4u+r7),4335808u);
r0=LD(u32,4,(4u+r2),4335811u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4335814u);
r0=LD(u32,4,(104u+r4),4335817u);
ST(u32,4,(4u+r0),r6,4335821u);
ST(u32,4,(0u+r0),r7,4335824u);
r1=LD(u32,4,(88u+r4),4335826u);
ST(u32,4,(0u+X->fs),r1,4335830u);
{u32 x=LD(u32,4,r4,4335837u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4335838u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4335839u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4335840u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4335844u);r4+=20;goto out;}
L422900:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4335872u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42290a;
L422905:steps+=2;
r1=LD(u32,4,(8u+r1),4335877u);
goto L42290e;
L42290a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),4335884u);
L42290e:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4335886u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4335872u;goto out_flags;}goto L422900;}
L422914:steps+=1;
{pc=LD(u32,4,r4,4335892u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4336000u:goto L422980;
case 4336010u:goto L42298a;
case 4336014u:goto L42298e;
case 4336020u:goto L422994;
case 4336027u:goto L42299b;
case 4336033u:goto L4229a1;
case 4336040u:goto L4229a8;
case 4336048u:goto L4229b0;
default:goto out_flags;}
L422980:steps+=2;
r1=1u;
{u32 t=4352528u,p=r4-4;ST(u32,4,p,4336010u,4336005u);r4=p;pc=t;goto out;}
L42298a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422994;
L42298e:steps+=2;
r1=LD(u32,4,(4u+r4),4336014u);
ST(u32,4,(0u+r0),r1,4336018u);
L422994:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4229a1;
L42299b:steps+=2;
r2=LD(u32,4,(8u+r4),4336027u);
ST(u32,4,(0u+r1),r2,4336031u);
L4229a1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4229b0;
L4229a8:steps+=3;
r2=LD(u32,4,(12u+r4),4336040u);
r2=LD(u32,4,(0u+r2),4336044u);
ST(u32,4,(0u+r1),r2,4336046u);
L4229b0:steps+=1;
{pc=LD(u32,4,r4,4336048u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4229c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4336064u:goto L4229c0;
case 4336114u:goto L4229f2;
case 4336151u:goto L422a17;
case 4336173u:goto L422a2d;
case 4336196u:goto L422a44;
case 4336287u:goto L422a9f;
default:goto out_flags;}
L4229c0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4336064u);r4=p;}
{u32 x=7838840u,p=r4-4;ST(u32,4,p,x,4336066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4336071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336077u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4336081u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336088u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4336093u);
r0=LD(u32,4,(8u+r1),4336099u);
r2=1073741823u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L422a44;
L4229f2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4336114u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,4336116u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4336125u);
ST(u32,4,(32u+r4),0u,4336133u);
ST(u8,1,(16u+r4),0u,4336141u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4336151u,4336146u);r4=p;pc=t;goto out;}
L422a17:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336155u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4336160u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4336173u,4336168u);r4=p;pc=t;goto out;}
L422a2d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4336173u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4336182u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4336183u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4336196u,4336191u);r4=p;pc=t;goto out;}
L422a44:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4336199u);
r1=LD(u32,4,(72u+r4),4336202u);
ST(u32,4,(0u+X->fs),r1,4336206u);
{u32 x=LD(u32,4,r4,4336213u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4336217u);r4+=4;goto out;}
L422a9f:steps+=1;
{pc=4352448u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4336304u:goto L422ab0;
case 4336328u:goto L422ac8;
default:goto out_flags;}
L422ab0:steps+=2;
r1=1u;
{pc=4352528u;goto out_flags;}
L422ac8:steps+=1;
{pc=LD(u32,4,r4,4336328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4336352u:goto L422ae0;
default:goto out_flags;}
L422ae0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4336357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4336384u:goto L422b00;
case 4336408u:goto L422b18;
case 4336412u:goto L422b1c;
case 4336422u:goto L422b26;
case 4336426u:goto L422b2a;
case 4336430u:goto L422b2e;
case 4336438u:goto L422b36;
case 4336450u:goto L422b42;
case 4336455u:goto L422b47;
case 4336459u:goto L422b4b;
case 4336463u:goto L422b4f;
case 4336471u:goto L422b57;
case 4336482u:goto L422b62;
case 4336497u:goto L422b71;
case 4336511u:goto L422b7f;
case 4336517u:goto L422b85;
case 4336521u:goto L422b89;
case 4336525u:goto L422b8d;
case 4336533u:goto L422b95;
case 4336540u:goto L422b9c;
case 4336544u:goto L422ba0;
case 4336548u:goto L422ba4;
case 4336556u:goto L422bac;
case 4336565u:goto L422bb5;
case 4336569u:goto L422bb9;
case 4336576u:goto L422bc0;
case 4336587u:goto L422bcb;
case 4336594u:goto L422bd2;
case 4336600u:goto L422bd8;
case 4336626u:goto L422bf2;
case 4336635u:goto L422bfb;
case 4336638u:goto L422bfe;
case 4336652u:goto L422c0c;
case 4336662u:goto L422c16;
case 4336675u:goto L422c23;
case 4336678u:goto L422c26;
case 4336685u:goto L422c2d;
case 4336689u:goto L422c31;
case 4336697u:goto L422c39;
case 4336701u:goto L422c3d;
case 4336707u:goto L422c43;
case 4336710u:goto L422c46;
case 4336744u:goto L422c68;
case 4336765u:goto L422c7d;
case 4336775u:goto L422c87;
case 4336801u:goto L422ca1;
case 4336817u:goto L422cb1;
case 4336830u:goto L422cbe;
case 4336840u:goto L422cc8;
case 4336852u:goto L422cd4;
case 4336866u:goto L422ce2;
case 4336873u:goto L422ce9;
case 4336880u:goto L422cf0;
case 4336893u:goto L422cfd;
default:goto out_flags;}
L422b00:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),4336387u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4336389u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4336390u);r4=p;}
r5=LD(u32,4,(20u+r4),4336391u);
r0=LD(u32,4,(4u+r5),4336395u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4336400u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4336401u);r4=p;}
ST(u32,4,(16u+r4),r1,4336402u);
if(!zf)goto L422b1c;
L422b18:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L422b26;
L422b1c:steps+=4;
r1=LD(u32,4,(12u+r5),4336412u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L422b26:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422b2e;
L422b2a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L422b36;
L422b2e:steps+=3;
r1=LD(u32,4,(8u+r5),4336430u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L422b36:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L422b47;
L422b42:steps+=1;
{u32 t=4336912u,p=r4-4;ST(u32,4,p,4336455u,4336450u);r4=p;pc=t;goto out;}
L422b47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422b4f;
L422b4b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L422b57;
L422b4f:steps+=3;
r1=LD(u32,4,(8u+r5),4336463u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L422b57:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L422c68;
L422b62:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L422b7f;
L422b71:steps+=3;
ST(u32,4,(28u+r4),0u,4336497u);
r2=LD(u32,4,(28u+r4),4336505u);
goto L422b85;
L422b7f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4336513u);
L422b85:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422b8d;
L422b89:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L422b95;
L422b8d:steps+=3;
r1=LD(u32,4,(8u+r5),4336525u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L422b95:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L422bb5;
L422b9c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422ba4;
L422ba0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L422bac;
L422ba4:steps+=3;
r1=LD(u32,4,(8u+r5),4336548u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L422bac:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4336559u);
r2=r1;
L422bb5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L422bcb;
L422bb9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4336569u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4336576u,4336571u);r4=p;pc=t;goto out;}
L422bc0:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,4336581u);
goto L422bd8;
L422bcb:steps+=2;
r1=r2;
{u32 t=4352768u,p=r4-4;ST(u32,4,p,4336594u,4336589u);r4=p;pc=t;goto out;}
L422bd2:steps+=2;
ST(u32,4,(20u+r4),r0,4336594u);
r2=r0;
L422bd8:steps+=8;
r3=LD(u32,4,(36u+r4),4336600u);
r1=LD(u32,4,(4u+r5),4336604u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L422bfe;
L422bf2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336626u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4336627u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336628u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4336629u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4336635u,4336630u);r4=p;pc=t;goto out;}
L422bfb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L422bfe:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=4329408u,p=r4-4;ST(u32,4,p,4336652u,4336647u);r4=p;pc=t;goto out;}
L422c0c:steps+=4;
r1=LD(u32,4,(8u+r5),4336652u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L422c26;
L422c16:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4336666u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4336667u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4336668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336669u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4336675u,4336670u);r4=p;pc=t;goto out;}
L422c23:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L422c26:steps+=3;
r0=LD(u32,4,(4u+r5),4336678u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422c31;
L422c2d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L422c39;
L422c31:steps+=3;
r6=LD(u32,4,(8u+r5),4336689u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L422c39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422c46;
L422c3d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336701u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4336707u,4336702u);r4=p;pc=t;goto out;}
L422c43:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L422c46:steps+=13;
r0=LD(u32,4,(20u+r4),4336710u);
r2=LD(u32,4,(28u+r4),4336714u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,4336725u);
ST(u32,4,(8u+r5),r2,4336728u);
ST(u32,4,(4u+r5),r0,4336731u);
{u32 x=LD(u32,4,r4,4336734u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4336735u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4336736u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4336737u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4336741u);r4+=16;goto out;}
L422c68:steps+=8;
r7=LD(u32,4,(8u+r5),4336744u);
r3=LD(u32,4,(36u+r4),4336747u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L422cc8;
L422c7d:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=4352656u,p=r4-4;ST(u32,4,p,4336775u,4336770u);r4=p;pc=t;goto out;}
L422c87:steps+=8;
r7=LD(u32,4,(8u+r5),4336775u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=4329408u,p=r4-4;ST(u32,4,p,4336801u,4336796u);r4=p;pc=t;goto out;}
L422ca1:steps+=6;
{u32 x=LD(u32,4,(8u+r5),4336801u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4336801u);}
r5=LD(u32,4,(8u+r5),4336805u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L422cfd;
L422cb1:steps+=5;
r2=LD(u32,4,(16u+r4),4336817u);
ST(u32,4,(0u+r0),r2,4336821u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4336817u;goto out_flags;}goto L422cb1;}
L422cbe:steps+=6;
{u32 x=LD(u32,4,r4,4336830u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4336831u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4336832u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4336833u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4336837u);r4+=16;goto out;}
L422cc8:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=4352656u,p=r4-4;ST(u32,4,p,4336852u,4336847u);r4=p;pc=t;goto out;}
L422cd4:steps+=5;
ST(u32,4,(8u+r5),r0,4336852u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=4352720u,p=r4-4;ST(u32,4,p,4336866u,4336861u);r4=p;pc=t;goto out;}
L422ce2:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422cfd;
L422ce9:steps+=1;
r4=(0u+r4);
L422cf0:steps+=5;
r1=LD(u32,4,(16u+r4),4336880u);
ST(u32,4,(0u+r3),r1,4336884u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4336880u;goto out_flags;}goto L422cf0;}
L422cfd:steps+=6;
{u32 x=LD(u32,4,r4,4336893u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4336894u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4336895u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4336896u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4336900u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4336912u:goto L422d10;
case 4336990u:goto L422d5e;
case 4337012u:goto L422d74;
case 4337035u:goto L422d8b;
case 4337087u:goto L422dbf;
default:goto out_flags;}
L422d10:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4336912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4336918u);r4=p;}
{u32 x=7838792u,p=r4-4;ST(u32,4,p,x,4336920u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4336925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336931u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4336935u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336942u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4336947u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4336953u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4336955u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4336964u);
ST(u32,4,(36u+r4),0u,4336972u);
ST(u8,1,(20u+r4),0u,4336980u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4336990u,4336985u);r4=p;pc=t;goto out;}
L422d5e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336994u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4336999u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4337012u,4337007u);r4=p;pc=t;goto out;}
L422d74:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4337012u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4337021u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4337022u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4337035u,4337030u);r4=p;pc=t;goto out;}
L422d8b:steps+=1;
X->fpc=4337035u;X->fault=2;goto fault;
L422dbf:steps+=1;
{pc=4352768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4337104u:goto L422dd0;
default:goto out_flags;}
L422dd0:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4337107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4337120u:goto L422de0;
default:goto out_flags;}
L422de0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4337123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4337136u:goto L422df0;
default:goto out_flags;}
L422df0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4337139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4337152u:goto L422e00;
default:goto out_flags;}
L422e00:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4337157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4337168u:goto L422e10;
case 4337187u:goto L422e23;
case 4337191u:goto L422e27;
case 4337196u:goto L422e2c;
case 4337204u:goto L422e34;
case 4337215u:goto L422e3f;
case 4337219u:goto L422e43;
case 4337224u:goto L422e48;
case 4337230u:goto L422e4e;
case 4337244u:goto L422e5c;
case 4337296u:goto L422e90;
case 4337300u:goto L422e94;
case 4337306u:goto L422e9a;
case 4337311u:goto L422e9f;
case 4337317u:goto L422ea5;
case 4337326u:goto L422eae;
case 4337339u:goto L422ebb;
case 4337349u:goto L422ec5;
default:goto out_flags;}
L422e10:steps+=9;
r0=LD(u32,4,(4u+r7),4337168u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4337174u);r4=p;}
r3=LD(u32,4,(24u+r4),4337175u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4337181u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4337182u);r4=p;}
r6=LD(u32,4,(0u+r0),4337183u);
if(zf)goto L422e27;
L422e23:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422e2c;
L422e27:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4337196u,4337191u);r4=p;pc=t;goto out;}
L422e2c:steps+=3;
r5=LD(u32,4,(36u+r4),4337196u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422e90;
L422e34:steps+=4;
r0=LD(u32,4,(40u+r4),4337204u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4337210u);
if(zf)goto L422e43;
L422e3f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422e48;
L422e43:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4337224u,4337219u);r4=p;pc=t;goto out;}
L422e48:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4337224u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422e90;
L422e4e:steps+=5;
r1=LD(u32,4,(4u+r7),4337230u);
r2=LD(u32,4,(4u+r1),4337233u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4337236u);r4=p;}
r1=r7;
{u32 t=4329664u,p=r4-4;ST(u32,4,p,4337244u,4337239u);r4=p;pc=t;goto out;}
L422e5c:steps+=17;
r0=LD(u32,4,(4u+r7),4337244u);
ST(u32,4,(4u+r0),r0,4337247u);
r0=LD(u32,4,(4u+r7),4337250u);
ST(u32,4,(8u+r7),0u,4337253u);
ST(u32,4,(0u+r0),r0,4337260u);
r0=LD(u32,4,(4u+r7),4337262u);
ST(u32,4,(8u+r0),r0,4337265u);
r0=LD(u32,4,(4u+r7),4337268u);
r1=LD(u32,4,(0u+r0),4337271u);
r0=LD(u32,4,(28u+r4),4337273u);
ST(u32,4,(4u+r0),r1,4337277u);
ST(u32,4,(0u+r0),r7,4337280u);
{u32 x=LD(u32,4,r4,4337282u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4337283u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4337284u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4337288u);r4+=24;goto out;}
L422e90:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422e9a;
L422e94:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4337300u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422e9f;
L422e9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4337311u,4337306u);r4=p;pc=t;goto out;}
L422e9f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4337311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422ec5;
L422ea5:steps+=2;
r6=(32u+r4);
{u32 t=4337840u,p=r4-4;ST(u32,4,p,4337326u,4337321u);r4=p;pc=t;goto out;}
L422eae:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4337326u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4337327u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4337332u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4337333u);r4=p;}
{u32 t=4341984u,p=r4-4;ST(u32,4,p,4337339u,4337334u);r4=p;pc=t;goto out;}
L422ebb:steps+=3;
r5=LD(u32,4,(36u+r4),4337339u);
r3=LD(u32,4,(32u+r4),4337343u);
{if(steps>=X->end){pc=4337296u;goto out_flags;}goto L422e90;}
L422ec5:steps+=8;
r0=LD(u32,4,(28u+r4),4337349u);
{u32 x=LD(u32,4,r4,4337353u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4337354u);
{u32 x=LD(u32,4,r4,4337357u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4337358u);
{u32 x=LD(u32,4,r4,4337360u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4337364u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4337424u:goto L422f10;
case 4337440u:goto L422f20;
case 4337443u:goto L422f23;
case 4337461u:goto L422f35;
case 4337472u:goto L422f40;
case 4337479u:goto L422f47;
case 4337489u:goto L422f51;
default:goto out_flags;}
L422f10:steps+=6;
r0=LD(u32,4,(8u+r1),4337424u);
r2=LD(u32,4,(0u+r0),4337427u);
ST(u32,4,(8u+r1),r2,4337429u);
r2=LD(u32,4,(0u+r0),4337432u);
{u32 x=LD(u8,1,(17u+r2),4337434u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422f23;
L422f20:steps+=1;
ST(u32,4,(4u+r2),r1,4337440u);
L422f23:steps+=6;
r2=LD(u32,4,(4u+r1),4337443u);
ST(u32,4,(4u+r0),r2,4337446u);
r2=LD(u32,4,(4u+r4),4337449u);
r2=LD(u32,4,(4u+r2),4337453u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4337456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422f40;
L422f35:steps+=4;
ST(u32,4,(4u+r2),r0,4337461u);
ST(u32,4,(0u+r0),r1,4337464u);
ST(u32,4,(4u+r1),r0,4337466u);
{pc=LD(u32,4,r4,4337469u);r4+=8;goto out;}
L422f40:steps+=3;
r2=LD(u32,4,(4u+r1),4337472u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4337475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422f51;
L422f47:steps+=4;
ST(u32,4,(0u+r2),r0,4337479u);
ST(u32,4,(0u+r0),r1,4337481u);
ST(u32,4,(4u+r1),r0,4337483u);
{pc=LD(u32,4,r4,4337486u);r4+=8;goto out;}
L422f51:steps+=4;
ST(u32,4,(8u+r2),r0,4337489u);
ST(u32,4,(0u+r0),r1,4337492u);
ST(u32,4,(4u+r1),r0,4337494u);
{pc=LD(u32,4,r4,4337497u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4337504u:goto L422f60;
case 4337520u:goto L422f70;
case 4337523u:goto L422f73;
case 4337541u:goto L422f85;
case 4337553u:goto L422f91;
case 4337561u:goto L422f99;
case 4337573u:goto L422fa5;
default:goto out_flags;}
L422f60:steps+=6;
r0=LD(u32,4,(0u+r1),4337504u);
r2=LD(u32,4,(8u+r0),4337506u);
ST(u32,4,(0u+r1),r2,4337509u);
r2=LD(u32,4,(8u+r0),4337511u);
{u32 x=LD(u8,1,(17u+r2),4337514u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422f73;
L422f70:steps+=1;
ST(u32,4,(4u+r2),r1,4337520u);
L422f73:steps+=6;
r2=LD(u32,4,(4u+r1),4337523u);
ST(u32,4,(4u+r0),r2,4337526u);
r2=LD(u32,4,(4u+r4),4337529u);
r2=LD(u32,4,(4u+r2),4337533u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4337536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422f91;
L422f85:steps+=4;
ST(u32,4,(4u+r2),r0,4337541u);
ST(u32,4,(8u+r0),r1,4337544u);
ST(u32,4,(4u+r1),r0,4337547u);
{pc=LD(u32,4,r4,4337550u);r4+=8;goto out;}
L422f91:steps+=3;
r2=LD(u32,4,(4u+r1),4337553u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4337556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422fa5;
L422f99:steps+=4;
ST(u32,4,(8u+r2),r0,4337561u);
ST(u32,4,(8u+r0),r1,4337564u);
ST(u32,4,(4u+r1),r0,4337567u);
{pc=LD(u32,4,r4,4337570u);r4+=8;goto out;}
L422fa5:steps+=4;
ST(u32,4,(0u+r2),r0,4337573u);
ST(u32,4,(8u+r0),r1,4337575u);
ST(u32,4,(4u+r1),r0,4337578u);
{pc=LD(u32,4,r4,4337581u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f422fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4337584u:goto L422fb0;
case 4337594u:goto L422fba;
case 4337600u:goto L422fc0;
case 4337635u:goto L422fe3;
default:goto out_flags;}
L422fb0:steps+=2;
r1=1u;
{u32 t=4353200u,p=r4-4;ST(u32,4,p,4337594u,4337589u);r4=p;pc=t;goto out;}
L422fba:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422fe3;
L422fc0:steps+=11;
r2=LD(u32,4,(4u+r4),4337600u);
ST(u32,4,(0u+r0),r2,4337604u);
r2=LD(u32,4,(8u+r4),4337606u);
ST(u32,4,(4u+r0),r2,4337610u);
r2=LD(u32,4,(12u+r4),4337613u);
ST(u32,4,(8u+r0),r2,4337617u);
r2=LD(u32,4,(16u+r4),4337620u);
r2=LD(u32,4,(0u+r2),4337624u);
ST(u32,4,(12u+r0),r2,4337626u);
ST(u8,1,(16u+r0),((r1>>0)&255u),4337629u);
ST(u8,1,(17u+r0),((r1>>0)&255u),4337632u);
L422fe3:steps+=1;
{pc=LD(u32,4,r4,4337635u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4337712u:goto L423030;
case 4337724u:goto L42303c;
case 4337728u:goto L423040;
case 4337732u:goto L423044;
case 4337739u:goto L42304b;
case 4337744u:goto L423050;
case 4337748u:goto L423054;
case 4337756u:goto L42305c;
case 4337759u:goto L42305f;
case 4337765u:goto L423065;
case 4337775u:goto L42306f;
case 4337810u:goto L423092;
default:goto out_flags;}
L423030:steps+=4;
r1=LD(u32,4,(4u+r4),4337712u);
r0=LD(u32,4,(12u+r1),4337716u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4337719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L423040;
L42303c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423044;
L423040:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42305f;
L423044:steps+=3;
r1=LD(u32,4,(0u+r0),4337732u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L42305c;
L42304b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L423054;
L423050:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42305f;
L423054:steps+=3;
r0=LD(u32,4,(8u+r0),4337748u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42305f;
L42305c:steps+=1;
r0=LD(u32,4,(8u+r0),4337756u);
L42305f:steps+=3;
r0=LD(u32,4,(0u+r0),4337759u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42306f;
L423065:steps+=5;
r2=LD(u32,4,(0u+r0),4337765u);
r1=r0;
r0=LD(u32,4,(0u+r2),4337769u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4337771u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4337775u,4337773u);r4=p;pc=t;goto out;}
L42306f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4337777u);r4+=4;goto out;}
L423092:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4337812u);
{pc=LD(u32,4,r4,4337814u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4230b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4337840u:goto L4230b0;
case 4337845u:goto L4230b5;
case 4337850u:goto L4230ba;
case 4337859u:goto L4230c3;
case 4337864u:goto L4230c8;
case 4337873u:goto L4230d1;
case 4337881u:goto L4230d9;
case 4337888u:goto L4230e0;
case 4337898u:goto L4230ea;
case 4337902u:goto L4230ee;
case 4337911u:goto L4230f7;
case 4337919u:goto L4230ff;
case 4337933u:goto L42310d;
default:goto out_flags;}
L4230b0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4337840u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4230ba;
L4230b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4337850u,4337845u);r4=p;pc=t;goto out;}
L4230ba:steps+=3;
r0=LD(u32,4,(4u+r6),4337850u);
{u32 x=LD(u8,1,(17u+r0),4337853u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4230c8;
L4230c3:steps+=1;
{pc=7556434u;goto out_flags;}
L4230c8:steps+=3;
r1=LD(u32,4,(8u+r0),4337864u);
{u32 x=LD(u8,1,(17u+r1),4337867u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4230ee;
L4230d1:steps+=3;
r0=LD(u32,4,(0u+r1),4337873u);
{u32 x=LD(u8,1,(17u+r0),4337875u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4230ea;
L4230d9:steps+=1;
r4=(0u+r4);
L4230e0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4337890u);
{u32 x=LD(u8,1,(17u+r0),4337892u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4337888u;goto out_flags;}goto L4230e0;}
L4230ea:steps+=2;
ST(u32,4,(4u+r6),r1,4337898u);
{pc=LD(u32,4,r4,4337901u);r4+=4;goto out;}
L4230ee:steps+=3;
r0=LD(u32,4,(4u+r0),4337902u);
{u32 x=LD(u8,1,(17u+r0),4337905u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42310d;
L4230f7:steps+=3;
r1=LD(u32,4,(4u+r6),4337911u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4337914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42310d;
L4230ff:steps+=5;
ST(u32,4,(4u+r6),r0,4337919u);
r2=r0;
r0=LD(u32,4,(4u+r2),4337924u);
{u32 x=LD(u8,1,(17u+r0),4337927u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4337911u;goto out_flags;}goto L4230f7;}
L42310d:steps+=2;
ST(u32,4,(4u+r6),r0,4337933u);
{pc=LD(u32,4,r4,4337936u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4337952u:goto L423120;
case 4338002u:goto L423152;
case 4338026u:goto L42316a;
case 4338036u:goto L423174;
case 4338041u:goto L423179;
default:goto out_flags;}
L423120:steps+=3;
ST(u32,4,(0u+r0),0u,4337952u);
ST(u32,4,(4u+r0),0u,4337958u);
{pc=LD(u32,4,r4,4337965u);r4+=4;goto out;}
L423152:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4338004u);
{pc=LD(u32,4,r4,4338006u);r4+=4;goto out;}
L42316a:steps+=4;
r0=LD(u32,4,(0u+r6),4338026u);
r1=LD(u32,4,(4u+r6),4338028u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4338031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423179;
L423174:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4338041u,4338036u);r4=p;pc=t;goto out;}
L423179:steps+=3;
r0=LD(u32,4,(4u+r6),4338041u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4338047u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4338048u:goto L423180;
case 4338053u:goto L423185;
case 4338058u:goto L42318a;
case 4338067u:goto L423193;
case 4338072u:goto L423198;
case 4338081u:goto L4231a1;
case 4338089u:goto L4231a9;
case 4338096u:goto L4231b0;
case 4338106u:goto L4231ba;
case 4338110u:goto L4231be;
case 4338119u:goto L4231c7;
case 4338127u:goto L4231cf;
case 4338141u:goto L4231dd;
case 4338188u:goto L42320c;
case 4338236u:goto L42323c;
case 4338279u:goto L423267;
default:goto out_flags;}
L423180:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4338048u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42318a;
L423185:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4338058u,4338053u);r4=p;pc=t;goto out;}
L42318a:steps+=3;
r0=LD(u32,4,(4u+r6),4338058u);
{u32 x=LD(u8,1,(21u+r0),4338061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423198;
L423193:steps+=1;
{pc=7556434u;goto out_flags;}
L423198:steps+=3;
r1=LD(u32,4,(8u+r0),4338072u);
{u32 x=LD(u8,1,(21u+r1),4338075u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4231be;
L4231a1:steps+=3;
r0=LD(u32,4,(0u+r1),4338081u);
{u32 x=LD(u8,1,(21u+r0),4338083u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4231ba;
L4231a9:steps+=1;
r4=(0u+r4);
L4231b0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4338098u);
{u32 x=LD(u8,1,(21u+r0),4338100u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4338096u;goto out_flags;}goto L4231b0;}
L4231ba:steps+=2;
ST(u32,4,(4u+r6),r1,4338106u);
{pc=LD(u32,4,r4,4338109u);r4+=4;goto out;}
L4231be:steps+=3;
r0=LD(u32,4,(4u+r0),4338110u);
{u32 x=LD(u8,1,(21u+r0),4338113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4231dd;
L4231c7:steps+=3;
r1=LD(u32,4,(4u+r6),4338119u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4338122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4231dd;
L4231cf:steps+=5;
ST(u32,4,(4u+r6),r0,4338127u);
r2=r0;
r0=LD(u32,4,(4u+r2),4338132u);
{u32 x=LD(u8,1,(21u+r0),4338135u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4338119u;goto out_flags;}goto L4231c7;}
L4231dd:steps+=2;
ST(u32,4,(4u+r6),r0,4338141u);
{pc=LD(u32,4,r4,4338144u);r4+=4;goto out;}
L42320c:steps+=4;
r2=LD(u32,4,(0u+r7),4338188u);
ST(u32,4,(0u+r6),r2,4338190u);
r0=r6;
{pc=LD(u32,4,r4,4338194u);r4+=4;goto out;}
L42323c:steps+=4;
r2=LD(u32,4,(0u+r7),4338236u);
ST(u32,4,(0u+r6),r2,4338238u);
r0=r6;
{pc=LD(u32,4,r4,4338242u);r4+=4;goto out;}
L423267:steps+=8;
r0=LD(u32,4,(4u+r6),4338279u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,4338290u);r4+=4;r7=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4338293u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4338294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4338304u:goto L423280;
default:goto out_flags;}
L423280:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4338309u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4232a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4338336u:goto L4232a0;
case 4338360u:goto L4232b8;
case 4338364u:goto L4232bc;
case 4338374u:goto L4232c6;
case 4338378u:goto L4232ca;
case 4338382u:goto L4232ce;
case 4338390u:goto L4232d6;
case 4338402u:goto L4232e2;
case 4338407u:goto L4232e7;
case 4338411u:goto L4232eb;
case 4338415u:goto L4232ef;
case 4338423u:goto L4232f7;
case 4338434u:goto L423302;
case 4338449u:goto L423311;
case 4338463u:goto L42331f;
case 4338469u:goto L423325;
case 4338473u:goto L423329;
case 4338477u:goto L42332d;
case 4338485u:goto L423335;
case 4338492u:goto L42333c;
case 4338496u:goto L423340;
case 4338500u:goto L423344;
case 4338508u:goto L42334c;
case 4338517u:goto L423355;
case 4338521u:goto L423359;
case 4338528u:goto L423360;
case 4338539u:goto L42336b;
case 4338546u:goto L423372;
case 4338552u:goto L423378;
case 4338578u:goto L423392;
case 4338587u:goto L42339b;
case 4338590u:goto L42339e;
case 4338604u:goto L4233ac;
case 4338614u:goto L4233b6;
case 4338627u:goto L4233c3;
case 4338630u:goto L4233c6;
case 4338637u:goto L4233cd;
case 4338641u:goto L4233d1;
case 4338649u:goto L4233d9;
case 4338653u:goto L4233dd;
case 4338659u:goto L4233e3;
case 4338662u:goto L4233e6;
case 4338696u:goto L423408;
case 4338717u:goto L42341d;
case 4338727u:goto L423427;
case 4338753u:goto L423441;
case 4338769u:goto L423451;
case 4338782u:goto L42345e;
case 4338792u:goto L423468;
case 4338804u:goto L423474;
case 4338818u:goto L423482;
case 4338825u:goto L423489;
case 4338832u:goto L423490;
case 4338845u:goto L42349d;
default:goto out_flags;}
L4232a0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),4338339u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4338341u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4338342u);r4=p;}
r5=LD(u32,4,(20u+r4),4338343u);
r0=LD(u32,4,(4u+r5),4338347u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4338352u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4338353u);r4=p;}
ST(u32,4,(16u+r4),r1,4338354u);
if(!zf)goto L4232bc;
L4232b8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4232c6;
L4232bc:steps+=4;
r1=LD(u32,4,(12u+r5),4338364u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L4232c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4232ce;
L4232ca:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4232d6;
L4232ce:steps+=3;
r1=LD(u32,4,(8u+r5),4338382u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4232d6:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4232e7;
L4232e2:steps+=1;
{u32 t=4338864u,p=r4-4;ST(u32,4,p,4338407u,4338402u);r4=p;pc=t;goto out;}
L4232e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4232ef;
L4232eb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4232f7;
L4232ef:steps+=3;
r1=LD(u32,4,(8u+r5),4338415u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4232f7:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L423408;
L423302:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42331f;
L423311:steps+=3;
ST(u32,4,(28u+r4),0u,4338449u);
r2=LD(u32,4,(28u+r4),4338457u);
goto L423325;
L42331f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4338465u);
L423325:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42332d;
L423329:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L423335;
L42332d:steps+=3;
r1=LD(u32,4,(8u+r5),4338477u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L423335:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L423355;
L42333c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423344;
L423340:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L42334c;
L423344:steps+=3;
r1=LD(u32,4,(8u+r5),4338500u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L42334c:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4338511u);
r2=r1;
L423355:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42336b;
L423359:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4338521u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4338528u,4338523u);r4=p;pc=t;goto out;}
L423360:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,4338533u);
goto L423378;
L42336b:steps+=2;
r1=r2;
{u32 t=4352448u,p=r4-4;ST(u32,4,p,4338546u,4338541u);r4=p;pc=t;goto out;}
L423372:steps+=2;
ST(u32,4,(20u+r4),r0,4338546u);
r2=r0;
L423378:steps+=8;
r3=LD(u32,4,(36u+r4),4338552u);
r1=LD(u32,4,(4u+r5),4338556u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L42339e;
L423392:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4338578u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4338579u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4338580u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4338581u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4338587u,4338582u);r4=p;pc=t;goto out;}
L42339b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42339e:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=4331376u,p=r4-4;ST(u32,4,p,4338604u,4338599u);r4=p;pc=t;goto out;}
L4233ac:steps+=4;
r1=LD(u32,4,(8u+r5),4338604u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L4233c6;
L4233b6:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4338618u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4338619u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4338620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4338621u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4338627u,4338622u);r4=p;pc=t;goto out;}
L4233c3:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4233c6:steps+=3;
r0=LD(u32,4,(4u+r5),4338630u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4233d1;
L4233cd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4233d9;
L4233d1:steps+=3;
r6=LD(u32,4,(8u+r5),4338641u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4233d9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4233e6;
L4233dd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4338653u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4338659u,4338654u);r4=p;pc=t;goto out;}
L4233e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4233e6:steps+=13;
r0=LD(u32,4,(20u+r4),4338662u);
r2=LD(u32,4,(28u+r4),4338666u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,4338677u);
ST(u32,4,(8u+r5),r2,4338680u);
ST(u32,4,(4u+r5),r0,4338683u);
{u32 x=LD(u32,4,r4,4338686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4338687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4338688u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4338689u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4338693u);r4+=16;goto out;}
L423408:steps+=8;
r7=LD(u32,4,(8u+r5),4338696u);
r3=LD(u32,4,(36u+r4),4338699u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L423468;
L42341d:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=4352896u,p=r4-4;ST(u32,4,p,4338727u,4338722u);r4=p;pc=t;goto out;}
L423427:steps+=8;
r7=LD(u32,4,(8u+r5),4338727u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=4331376u,p=r4-4;ST(u32,4,p,4338753u,4338748u);r4=p;pc=t;goto out;}
L423441:steps+=6;
{u32 x=LD(u32,4,(8u+r5),4338753u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4338753u);}
r5=LD(u32,4,(8u+r5),4338757u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L42349d;
L423451:steps+=5;
r2=LD(u32,4,(16u+r4),4338769u);
ST(u32,4,(0u+r0),r2,4338773u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4338769u;goto out_flags;}goto L423451;}
L42345e:steps+=6;
{u32 x=LD(u32,4,r4,4338782u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4338783u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4338784u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4338785u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4338789u);r4+=16;goto out;}
L423468:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=4352896u,p=r4-4;ST(u32,4,p,4338804u,4338799u);r4=p;pc=t;goto out;}
L423474:steps+=5;
ST(u32,4,(8u+r5),r0,4338804u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=4352960u,p=r4-4;ST(u32,4,p,4338818u,4338813u);r4=p;pc=t;goto out;}
L423482:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42349d;
L423489:steps+=1;
r4=(0u+r4);
L423490:steps+=5;
r1=LD(u32,4,(16u+r4),4338832u);
ST(u32,4,(0u+r3),r1,4338836u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4338832u;goto out_flags;}goto L423490;}
L42349d:steps+=6;
{u32 x=LD(u32,4,r4,4338845u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4338846u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4338847u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4338848u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4338852u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
