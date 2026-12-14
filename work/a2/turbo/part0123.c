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
u32 a2_f61e530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6415664u:goto L61e530;
case 6415706u:goto L61e55a;
default:goto out_flags;}
L61e530:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6415664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6415670u);
r2=LD(u32,4,(12u+r5),6415673u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6415682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6415683u);r4=p;}
r0=LD(u32,4,(8u+r5),6415684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6415687u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6415688u);r4=p;}
{u32 x=7303656u,p=r4-4;ST(u32,4,p,x,6415689u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4239232u,p=r4-4;ST(u32,4,p,6415706u,6415701u);r4=p;pc=t;goto out;}
L61e55a:steps+=4;
{u32 x=LD(u32,4,r4,6415706u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6415709u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6415710u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6415728u:goto L61e570;
case 6415854u:goto L61e5ee;
case 6415865u:goto L61e5f9;
case 6415877u:goto L61e605;
case 6415892u:goto L61e614;
default:goto out_flags;}
L61e570:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6415728u);r4=p;}
{u32 x=7154785u,p=r4-4;ST(u32,4,p,x,6415730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6415735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6415741u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6415745u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6415746u);r4=p;}
r0=LD(u32,4,(7721152u),6415747u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6415754u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6415759u);
r6=r1;
ST(u32,4,(20u+r4),r6,6415767u);
r7=(292u+r6);
r0=(332u+r6);
ST(u32,4,(0u+r6),7408924u,6415783u);
ST(u32,4,(0u+r7),7409352u,6415789u);
ST(u32,4,(0u+r0),7409392u,6415795u);
ST(u32,4,(336u+r6),7409432u,6415801u);
ST(u32,4,(340u+r6),7409452u,6415811u);
ST(u32,4,(344u+r6),7409460u,6415821u);
ST(u32,4,(348u+r6),7409468u,6415831u);
ST(u32,4,(32u+r4),1u,6415841u);
{u32 t=6311408u,p=r4-4;ST(u32,4,p,6415854u,6415849u);r4=p;pc=t;goto out;}
L61e5ee:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6415854u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6415856u);r4=p;}
r1=r6;
{u32 t=5252320u,p=r4-4;ST(u32,4,p,6415865u,6415860u);r4=p;pc=t;goto out;}
L61e5f9:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,6415867u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,6415877u,6415872u);r4=p;pc=t;goto out;}
L61e605:steps+=3;
r1=r6;
ST(u32,4,(32u+r4),4294967295u,6415879u);
{u32 t=5283760u,p=r4-4;ST(u32,4,p,6415892u,6415887u);r4=p;pc=t;goto out;}
L61e614:steps+=7;
r1=LD(u32,4,(24u+r4),6415892u);
ST(u32,4,(0u+X->fs),r1,6415896u);
{u32 x=LD(u32,4,r4,6415903u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6415904u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6415905u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6415909u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6415920u:goto L61e630;
default:goto out_flags;}
L61e630:steps+=2;
r0=(4294966964u+r1);
{pc=LD(u32,4,r4,6415926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6415936u:goto L61e640;
case 6415977u:goto L61e669;
default:goto out_flags;}
L61e640:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6415936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(292u+r1),6415942u);
r0=LD(u32,4,(32u+r0),6415948u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6415957u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,6415965u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6415974u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6415977u,6415975u);r4=p;pc=t;goto out;}
L61e669:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6415979u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6415980u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6415984u:goto L61e670;
case 6416038u:goto L61e6a6;
case 6416059u:goto L61e6bb;
default:goto out_flags;}
L61e670:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6415984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6415996u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6415999u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6416000u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6416001u);r4=p;}
r7=r1;
r1=7303256u;
r6=(16u+r4);
ST(u32,4,(356u+r7),r0,6416013u);
ST(u32,4,(16u+r4),r1,6416019u);
ST(u32,4,(20u+r4),r0,6416023u);
r3=(292u+r7);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,6416038u,6416033u);r4=p;pc=t;goto out;}
L61e6a6:steps+=8;
r0=LD(u32,4,(0u+r3),6416038u);
r2=LD(u32,4,(32u+r0),6416040u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6416043u);r4=p;}
{u32 x=7303272u,p=r4-4;ST(u32,4,p,x,6416045u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6416054u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6416059u,6416057u);r4=p;pc=t;goto out;}
L61e6bb:steps+=7;
ST(u32,4,(356u+r7),0u,6416059u);
{u32 x=LD(u32,4,r4,6416069u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6416070u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6416071u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6416074u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6416075u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416080u:goto L61e6d0;
case 6416134u:goto L61e706;
case 6416155u:goto L61e71b;
default:goto out_flags;}
L61e6d0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6416080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6416092u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6416095u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6416096u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6416097u);r4=p;}
r7=r1;
r1=7303256u;
r6=(16u+r4);
ST(u32,4,(356u+r7),r0,6416109u);
ST(u32,4,(16u+r4),r1,6416115u);
ST(u32,4,(20u+r4),r0,6416119u);
r3=(292u+r7);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,6416134u,6416129u);r4=p;pc=t;goto out;}
L61e706:steps+=8;
r0=LD(u32,4,(0u+r3),6416134u);
r2=LD(u32,4,(32u+r0),6416136u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6416139u);r4=p;}
{u32 x=7303280u,p=r4-4;ST(u32,4,p,x,6416141u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6416150u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6416155u,6416153u);r4=p;pc=t;goto out;}
L61e71b:steps+=7;
ST(u32,4,(356u+r7),0u,6416155u);
{u32 x=LD(u32,4,r4,6416165u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6416166u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6416167u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6416170u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6416171u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416176u:goto L61e730;
default:goto out_flags;}
L61e730:steps+=1;
{pc=5292304u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416192u:goto L61e740;
case 6416288u:goto L61e7a0;
case 6416298u:goto L61e7aa;
default:goto out_flags;}
L61e740:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6416192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6416204u);r4=p;}
r6=LD(u32,4,(7893980u),6416205u);
r0=LD(u32,4,(120u+r6),6416211u);
r2=LD(u32,4,(8u+r0),6416214u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6416217u);r4=p;}
r7=LD(u32,4,(8u+r5),6416218u);
ST(u32,4,(8u+r2),r7,6416221u);
ST(u32,4,(0u+r2),4u,6416224u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6416235u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6416235u);}
r0=LD(u32,4,(120u+r6),6416238u);
r2=LD(u32,4,(8u+r0),6416241u);
r6=LD(u32,4,(12u+r5),6416244u);
ST(u32,4,(0u+r2),4u,6416247u);
ST(u32,4,(8u+r2),r6,6416253u);
{u32 x=LD(u32,4,(8u+r0),6416256u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6416256u);}
r0=LD(u32,4,(292u+r1),6416259u);
r0=LD(u32,4,(32u+r0),6416265u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6416268u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303292u,p=r4-4;ST(u32,4,p,x,6416276u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6416285u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6416288u,6416286u);r4=p;pc=t;goto out;}
L61e7a0:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6416292u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6416298u,6416293u);r4=p;pc=t;goto out;}
L61e7aa:steps+=5;
{u32 x=LD(u32,4,r4,6416298u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6416299u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6416302u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6416303u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416320u:goto L61e7c0;
case 6416361u:goto L61e7e9;
default:goto out_flags;}
L61e7c0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6416320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(292u+r1),6416326u);
r0=LD(u32,4,(32u+r0),6416332u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6416341u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303308u,p=r4-4;ST(u32,4,p,x,6416349u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6416358u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6416361u,6416359u);r4=p;pc=t;goto out;}
L61e7e9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6416363u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6416364u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416368u:goto L61e7f0;
default:goto out_flags;}
L61e7f0:steps+=1;
{pc=5292320u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416384u:goto L61e800;
case 6416425u:goto L61e829;
default:goto out_flags;}
L61e800:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6416384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(292u+r1),6416390u);
r0=LD(u32,4,(32u+r0),6416396u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6416405u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303320u,p=r4-4;ST(u32,4,p,x,6416413u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6416422u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6416425u,6416423u);r4=p;pc=t;goto out;}
L61e829:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6416427u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6416428u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416432u:goto L61e830;
case 6416528u:goto L61e890;
default:goto out_flags;}
L61e830:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6416432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6416444u);r4=p;}
r6=LD(u32,4,(7893980u),6416445u);
r0=LD(u32,4,(120u+r6),6416451u);
r2=LD(u32,4,(8u+r0),6416454u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6416457u);r4=p;}
r7=LD(u32,4,(8u+r5),6416458u);
ST(u32,4,(8u+r2),r7,6416461u);
ST(u32,4,(0u+r2),4u,6416464u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6416475u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6416475u);}
r0=LD(u32,4,(120u+r6),6416478u);
r2=LD(u32,4,(8u+r0),6416481u);
r6=LD(u32,4,(12u+r5),6416484u);
ST(u32,4,(0u+r2),4u,6416487u);
ST(u32,4,(8u+r2),r6,6416493u);
{u32 x=LD(u32,4,(8u+r0),6416496u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6416496u);}
r0=LD(u32,4,(292u+r1),6416499u);
r0=LD(u32,4,(32u+r0),6416505u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6416508u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303332u,p=r4-4;ST(u32,4,p,x,6416516u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6416525u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6416528u,6416526u);r4=p;pc=t;goto out;}
L61e890:steps+=5;
{u32 x=LD(u32,4,r4,6416528u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6416529u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6416532u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6416533u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416544u:goto L61e8a0;
default:goto out_flags;}
L61e8a0:steps+=1;
{pc=5292224u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416560u:goto L61e8b0;
case 6416656u:goto L61e910;
default:goto out_flags;}
L61e8b0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6416560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6416572u);r4=p;}
r6=LD(u32,4,(7893980u),6416573u);
r0=LD(u32,4,(120u+r6),6416579u);
r2=LD(u32,4,(8u+r0),6416582u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6416585u);r4=p;}
r7=LD(u32,4,(8u+r5),6416586u);
ST(u32,4,(8u+r2),r7,6416589u);
ST(u32,4,(0u+r2),4u,6416592u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6416603u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6416603u);}
r0=LD(u32,4,(120u+r6),6416606u);
r2=LD(u32,4,(8u+r0),6416609u);
r6=LD(u32,4,(12u+r5),6416612u);
ST(u32,4,(0u+r2),4u,6416615u);
ST(u32,4,(8u+r2),r6,6416621u);
{u32 x=LD(u32,4,(8u+r0),6416624u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6416624u);}
r0=LD(u32,4,(292u+r1),6416627u);
r0=LD(u32,4,(32u+r0),6416633u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6416636u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303344u,p=r4-4;ST(u32,4,p,x,6416644u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6416653u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6416656u,6416654u);r4=p;pc=t;goto out;}
L61e910:steps+=5;
{u32 x=LD(u32,4,r4,6416656u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6416657u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6416660u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6416661u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416672u:goto L61e920;
default:goto out_flags;}
L61e920:steps+=1;
{pc=5291760u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416688u:goto L61e930;
case 6416737u:goto L61e961;
default:goto out_flags;}
L61e930:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6416688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6416694u);
r2=LD(u32,4,(16u+r5),6416697u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6416706u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6416707u);r4=p;}
r0=LD(u32,4,(12u+r5),6416708u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6416711u);r4=p;}
r2=LD(u32,4,(8u+r5),6416712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6416715u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6416716u);r4=p;}
{u32 x=7303356u,p=r4-4;ST(u32,4,p,x,6416717u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,6416737u,6416732u);r4=p;pc=t;goto out;}
L61e961:steps+=4;
{u32 x=LD(u32,4,r4,6416737u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6416740u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6416741u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416752u:goto L61e970;
default:goto out_flags;}
L61e970:steps+=1;
{pc=5291872u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416768u:goto L61e980;
case 6416817u:goto L61e9b1;
default:goto out_flags;}
L61e980:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6416768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6416774u);
r2=LD(u32,4,(16u+r5),6416777u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6416786u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6416787u);r4=p;}
r0=LD(u32,4,(12u+r5),6416788u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6416791u);r4=p;}
r2=LD(u32,4,(8u+r5),6416792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6416795u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6416796u);r4=p;}
{u32 x=7303368u,p=r4-4;ST(u32,4,p,x,6416797u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,6416817u,6416812u);r4=p;pc=t;goto out;}
L61e9b1:steps+=4;
{u32 x=LD(u32,4,r4,6416817u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6416820u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6416821u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416832u:goto L61e9c0;
case 6416901u:goto L61ea05;
default:goto out_flags;}
L61e9c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6416832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6416838u);
r0=LD(u32,4,(120u+r0),6416843u);
r2=LD(u32,4,(8u+r0),6416846u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6416855u);r4=p;}
r6=LD(u32,4,(8u+r5),6416856u);
ST(u32,4,(0u+r2),4u,6416859u);
ST(u32,4,(8u+r2),r6,6416865u);
{u32 x=LD(u32,4,(8u+r0),6416868u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6416868u);}
r2=LD(u32,4,(292u+r1),6416872u);
r2=LD(u32,4,(32u+r2),6416878u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6416881u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303376u,p=r4-4;ST(u32,4,p,x,6416889u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6416898u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6416901u,6416899u);r4=p;pc=t;goto out;}
L61ea05:steps+=4;
{u32 x=LD(u32,4,r4,6416901u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6416904u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6416905u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ea10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416912u:goto L61ea10;
default:goto out_flags;}
L61ea10:steps+=4;
r0=LD(u32,4,(4u+r4),6416912u);
r2=LD(u8,1,(0u+r0),6416916u);
ST(u32,4,(4u+r4),r2,6416919u);
{pc=5290880u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ea20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416928u:goto L61ea20;
case 6416978u:goto L61ea52;
case 6417002u:goto L61ea6a;
default:goto out_flags;}
L61ea20:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6416928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6416940u)))<<0)&255u);
r2=LD(u32,4,(7893980u),6416943u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6416949u);r4=p;}
r6=(292u+r1);
r1=(4u+r4);
ST(u8,1,(4u+r4),((r0>>0)&255u),6416960u);
r0=LD(u32,4,(120u+r2),6416964u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6416967u);r4=p;}
ST(u8,1,(9u+r4),0u,6416968u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6416978u,6416973u);r4=p;pc=t;goto out;}
L61ea52:steps+=9;
r0=LD(u32,4,(0u+r6),6416978u);
r2=LD(u32,4,(32u+r0),6416980u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6416986u);r4=p;}
{u32 x=7303388u,p=r4-4;ST(u32,4,p,x,6416988u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6416997u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6417002u,6417000u);r4=p;pc=t;goto out;}
L61ea6a:steps+=4;
{u32 x=LD(u32,4,r4,6417002u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6417005u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6417006u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ea80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417024u:goto L61ea80;
default:goto out_flags;}
L61ea80:steps+=1;
{pc=5290800u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ea90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417040u:goto L61ea90;
case 6417109u:goto L61ead5;
default:goto out_flags;}
L61ea90:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6417040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6417046u);
r0=LD(u32,4,(120u+r0),6417051u);
r2=LD(u32,4,(8u+r0),6417054u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6417063u);r4=p;}
r6=LD(u32,4,(8u+r5),6417064u);
ST(u32,4,(0u+r2),4u,6417067u);
ST(u32,4,(8u+r2),r6,6417073u);
{u32 x=LD(u32,4,(8u+r0),6417076u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6417076u);}
r2=LD(u32,4,(292u+r1),6417080u);
r2=LD(u32,4,(32u+r2),6417086u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6417089u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303396u,p=r4-4;ST(u32,4,p,x,6417097u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6417106u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6417109u,6417107u);r4=p;pc=t;goto out;}
L61ead5:steps+=4;
{u32 x=LD(u32,4,r4,6417109u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6417112u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6417113u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61eae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417120u:goto L61eae0;
case 6417189u:goto L61eb25;
default:goto out_flags;}
L61eae0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6417120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6417126u);
r0=LD(u32,4,(120u+r0),6417131u);
r2=LD(u32,4,(8u+r0),6417134u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6417143u);r4=p;}
r6=LD(u32,4,(8u+r5),6417144u);
ST(u32,4,(0u+r2),4u,6417147u);
ST(u32,4,(8u+r2),r6,6417153u);
{u32 x=LD(u32,4,(8u+r0),6417156u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6417156u);}
r2=LD(u32,4,(292u+r1),6417160u);
r2=LD(u32,4,(32u+r2),6417166u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6417169u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303404u,p=r4-4;ST(u32,4,p,x,6417177u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6417186u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6417189u,6417187u);r4=p;pc=t;goto out;}
L61eb25:steps+=4;
{u32 x=LD(u32,4,r4,6417189u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6417192u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6417193u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61eb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417200u:goto L61eb30;
default:goto out_flags;}
L61eb30:steps+=1;
{pc=5286240u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61eb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417216u:goto L61eb40;
case 6417257u:goto L61eb69;
default:goto out_flags;}
L61eb40:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6417216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(292u+r1),6417222u);
r0=LD(u32,4,(32u+r0),6417228u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6417237u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303412u,p=r4-4;ST(u32,4,p,x,6417245u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6417254u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6417257u,6417255u);r4=p;pc=t;goto out;}
L61eb69:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6417259u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6417260u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61eb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417264u:goto L61eb70;
default:goto out_flags;}
L61eb70:steps+=1;
{pc=5286336u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61eb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417280u:goto L61eb80;
case 6417321u:goto L61eba9;
default:goto out_flags;}
L61eb80:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6417280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(292u+r1),6417286u);
r0=LD(u32,4,(32u+r0),6417292u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6417301u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303424u,p=r4-4;ST(u32,4,p,x,6417309u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6417318u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6417321u,6417319u);r4=p;pc=t;goto out;}
L61eba9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6417323u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6417324u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ebb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417328u:goto L61ebb0;
default:goto out_flags;}
L61ebb0:steps+=1;
{pc=5284640u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ebc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417344u:goto L61ebc0;
case 6417385u:goto L61ebe9;
case 6417394u:goto L61ebf2;
default:goto out_flags;}
L61ebc0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6417344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(292u+r1),6417350u);
r0=LD(u32,4,(32u+r0),6417356u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6417365u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303436u,p=r4-4;ST(u32,4,p,x,6417373u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6417382u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6417385u,6417383u);r4=p;pc=t;goto out;}
L61ebe9:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6417388u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6417394u,6417389u);r4=p;pc=t;goto out;}
L61ebf2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6417396u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6417397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ec00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417408u:goto L61ec00;
case 6417498u:goto L61ec5a;
default:goto out_flags;}
L61ec00:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6417408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6417420u);r4=p;}
r6=LD(u32,4,(7893980u),6417421u);
r0=LD(u32,4,(120u+r6),6417427u);
r2=LD(u32,4,(8u+r0),6417430u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6417433u);r4=p;}
r7=LD(u32,4,(8u+r5),6417434u);
ST(u32,4,(8u+r2),r7,6417437u);
ST(u32,4,(0u+r2),4u,6417440u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6417451u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6417451u);}
r0=LD(u32,4,(120u+r6),6417454u);
r2=LD(u32,4,(8u+r0),6417457u);
r6=LD(u32,4,(12u+r5),6417460u);
ST(u32,4,(0u+r2),4u,6417463u);
ST(u32,4,(8u+r2),r6,6417469u);
{u32 x=LD(u32,4,(8u+r0),6417472u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6417472u);}
r0=LD(u32,4,(4294967256u+r1),6417475u);
r0=LD(u32,4,(32u+r0),6417478u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6417481u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303448u,p=r4-4;ST(u32,4,p,x,6417486u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6417495u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6417498u,6417496u);r4=p;pc=t;goto out;}
L61ec5a:steps+=5;
{u32 x=LD(u32,4,r4,6417498u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6417499u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6417502u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6417503u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ec70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417520u:goto L61ec70;
case 6417583u:goto L61ecaf;
default:goto out_flags;}
L61ec70:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6417520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6417526u);
r0=LD(u32,4,(120u+r0),6417531u);
r2=LD(u32,4,(8u+r0),6417534u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6417543u);r4=p;}
r6=LD(u32,4,(8u+r5),6417544u);
ST(u32,4,(0u+r2),4u,6417547u);
ST(u32,4,(8u+r2),r6,6417553u);
{u32 x=LD(u32,4,(8u+r0),6417556u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6417556u);}
r2=LD(u32,4,(4294967256u+r1),6417560u);
r2=LD(u32,4,(32u+r2),6417563u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6417566u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303460u,p=r4-4;ST(u32,4,p,x,6417571u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6417580u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6417583u,6417581u);r4=p;pc=t;goto out;}
L61ecaf:steps+=4;
{u32 x=LD(u32,4,r4,6417583u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6417586u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6417587u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ecc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417600u:goto L61ecc0;
case 6417642u:goto L61ecea;
default:goto out_flags;}
L61ecc0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6417600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6417606u);
r2=LD(u32,4,(12u+r5),6417609u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6417618u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6417619u);r4=p;}
r0=LD(u32,4,(8u+r5),6417620u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6417623u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6417624u);r4=p;}
{u32 x=7303532u,p=r4-4;ST(u32,4,p,x,6417625u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4239232u,p=r4-4;ST(u32,4,p,6417642u,6417637u);r4=p;pc=t;goto out;}
L61ecea:steps+=4;
{u32 x=LD(u32,4,r4,6417642u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6417645u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6417646u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ed00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417664u:goto L61ed00;
case 6417800u:goto L61ed88;
case 6417811u:goto L61ed93;
case 6417823u:goto L61ed9f;
case 6417830u:goto L61eda6;
default:goto out_flags;}
L61ed00:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6417664u);r4=p;}
{u32 x=7154705u,p=r4-4;ST(u32,4,p,x,6417666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6417671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6417677u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6417681u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6417682u);r4=p;}
r0=LD(u32,4,(7721152u),6417683u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6417690u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6417695u);
r6=r1;
ST(u32,4,(20u+r4),r6,6417703u);
r7=(248u+r6);
r0=(288u+r6);
ST(u32,4,(0u+r6),7410084u,6417719u);
ST(u32,4,(136u+r6),7410540u,6417725u);
ST(u32,4,(0u+r7),7410548u,6417735u);
ST(u32,4,(0u+r0),7410588u,6417741u);
ST(u32,4,(292u+r6),7410628u,6417747u);
ST(u32,4,(296u+r6),7410648u,6417757u);
ST(u32,4,(300u+r6),7410656u,6417767u);
ST(u32,4,(304u+r6),7410664u,6417777u);
ST(u32,4,(32u+r4),1u,6417787u);
{u32 t=6311408u,p=r4-4;ST(u32,4,p,6417800u,6417795u);r4=p;pc=t;goto out;}
L61ed88:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6417800u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6417802u);r4=p;}
r1=r6;
{u32 t=5252320u,p=r4-4;ST(u32,4,p,6417811u,6417806u);r4=p;pc=t;goto out;}
L61ed93:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,6417813u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,6417823u,6417818u);r4=p;pc=t;goto out;}
L61ed9f:steps+=2;
r1=r6;
{u32 t=5275536u,p=r4-4;ST(u32,4,p,6417830u,6417825u);r4=p;pc=t;goto out;}
L61eda6:steps+=7;
r1=LD(u32,4,(24u+r4),6417830u);
ST(u32,4,(0u+X->fs),r1,6417834u);
{u32 x=LD(u32,4,r4,6417841u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6417842u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6417843u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6417847u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61edc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417856u:goto L61edc0;
case 6417897u:goto L61ede9;
default:goto out_flags;}
L61edc0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6417856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(248u+r1),6417862u);
r0=LD(u32,4,(32u+r0),6417868u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6417877u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,6417885u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6417894u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6417897u,6417895u);r4=p;pc=t;goto out;}
L61ede9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6417899u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6417900u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61edf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417904u:goto L61edf0;
case 6417958u:goto L61ee26;
case 6417979u:goto L61ee3b;
default:goto out_flags;}
L61edf0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6417904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6417916u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6417919u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6417920u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6417921u);r4=p;}
r7=r1;
r1=7303256u;
r6=(16u+r4);
ST(u32,4,(312u+r7),r0,6417933u);
ST(u32,4,(16u+r4),r1,6417939u);
ST(u32,4,(20u+r4),r0,6417943u);
r3=(248u+r7);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,6417958u,6417953u);r4=p;pc=t;goto out;}
L61ee26:steps+=8;
r0=LD(u32,4,(0u+r3),6417958u);
r2=LD(u32,4,(32u+r0),6417960u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6417963u);r4=p;}
{u32 x=7303280u,p=r4-4;ST(u32,4,p,x,6417965u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6417974u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6417979u,6417977u);r4=p;pc=t;goto out;}
L61ee3b:steps+=7;
ST(u32,4,(312u+r7),0u,6417979u);
{u32 x=LD(u32,4,r4,6417989u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6417990u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6417991u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6417994u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6417995u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ee50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418000u:goto L61ee50;
case 6418041u:goto L61ee79;
default:goto out_flags;}
L61ee50:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6418000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(248u+r1),6418006u);
r0=LD(u32,4,(32u+r0),6418012u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6418021u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303308u,p=r4-4;ST(u32,4,p,x,6418029u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6418038u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6418041u,6418039u);r4=p;pc=t;goto out;}
L61ee79:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6418043u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6418044u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ee80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418048u:goto L61ee80;
default:goto out_flags;}
L61ee80:steps+=1;
{pc=5282512u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ee90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418064u:goto L61ee90;
case 6418105u:goto L61eeb9;
default:goto out_flags;}
L61ee90:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6418064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(248u+r1),6418070u);
r0=LD(u32,4,(32u+r0),6418076u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6418085u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303320u,p=r4-4;ST(u32,4,p,x,6418093u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6418102u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6418105u,6418103u);r4=p;pc=t;goto out;}
L61eeb9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6418107u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6418108u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61eec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418112u:goto L61eec0;
default:goto out_flags;}
L61eec0:steps+=1;
{pc=5282208u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61eed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418128u:goto L61eed0;
case 6418224u:goto L61ef30;
default:goto out_flags;}
L61eed0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6418128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6418140u);r4=p;}
r6=LD(u32,4,(7893980u),6418141u);
r0=LD(u32,4,(120u+r6),6418147u);
r2=LD(u32,4,(8u+r0),6418150u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6418153u);r4=p;}
r7=LD(u32,4,(8u+r5),6418154u);
ST(u32,4,(8u+r2),r7,6418157u);
ST(u32,4,(0u+r2),4u,6418160u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6418171u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6418171u);}
r0=LD(u32,4,(120u+r6),6418174u);
r2=LD(u32,4,(8u+r0),6418177u);
r6=LD(u32,4,(12u+r5),6418180u);
ST(u32,4,(0u+r2),4u,6418183u);
ST(u32,4,(8u+r2),r6,6418189u);
{u32 x=LD(u32,4,(8u+r0),6418192u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6418192u);}
r0=LD(u32,4,(248u+r1),6418195u);
r0=LD(u32,4,(32u+r0),6418201u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6418204u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303344u,p=r4-4;ST(u32,4,p,x,6418212u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6418221u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6418224u,6418222u);r4=p;pc=t;goto out;}
L61ef30:steps+=5;
{u32 x=LD(u32,4,r4,6418224u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6418225u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6418228u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6418229u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ef40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418240u:goto L61ef40;
default:goto out_flags;}
L61ef40:steps+=1;
{pc=5282448u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ef50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418256u:goto L61ef50;
case 6418305u:goto L61ef81;
default:goto out_flags;}
L61ef50:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6418256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6418262u);
r2=LD(u32,4,(16u+r5),6418265u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6418274u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6418275u);r4=p;}
r0=LD(u32,4,(12u+r5),6418276u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6418279u);r4=p;}
r2=LD(u32,4,(8u+r5),6418280u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6418283u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6418284u);r4=p;}
{u32 x=7303356u,p=r4-4;ST(u32,4,p,x,6418285u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,6418305u,6418300u);r4=p;pc=t;goto out;}
L61ef81:steps+=4;
{u32 x=LD(u32,4,r4,6418305u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6418308u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6418309u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ef90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418320u:goto L61ef90;
case 6418369u:goto L61efc1;
default:goto out_flags;}
L61ef90:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6418320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6418326u);
r2=LD(u32,4,(16u+r5),6418329u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6418338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6418339u);r4=p;}
r0=LD(u32,4,(12u+r5),6418340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6418343u);r4=p;}
r2=LD(u32,4,(8u+r5),6418344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6418347u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6418348u);r4=p;}
{u32 x=7303368u,p=r4-4;ST(u32,4,p,x,6418349u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,6418369u,6418364u);r4=p;pc=t;goto out;}
L61efc1:steps+=4;
{u32 x=LD(u32,4,r4,6418369u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6418372u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6418373u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61efd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418384u:goto L61efd0;
default:goto out_flags;}
L61efd0:steps+=1;
{pc=5264000u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61efe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418400u:goto L61efe0;
default:goto out_flags;}
L61efe0:steps+=1;
{pc=5264016u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61eff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418416u:goto L61eff0;
default:goto out_flags;}
L61eff0:steps+=1;
{pc=5263856u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418432u:goto L61f000;
case 6418526u:goto L61f05e;
default:goto out_flags;}
L61f000:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6418432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6418444u);r4=p;}
r6=LD(u32,4,(7893980u),6418445u);
r0=LD(u32,4,(120u+r6),6418451u);
r2=LD(u32,4,(8u+r0),6418454u);
ST(u32,4,(0u+r2),4u,6418457u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6418463u);r4=p;}
r7=LD(u32,4,(8u+r5),6418464u);
ST(u32,4,(8u+r2),r7,6418467u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6418477u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6418477u);}
r0=LD(u32,4,(120u+r6),6418480u);
r6=LD(u32,4,(8u+r0),6418483u);
{u32 x=r1,y=(4294967244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(12u+r5),6418489u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,6418492u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6418501u);r4=p;}
{u32 x=7303476u,p=r4-4;ST(u32,4,p,x,6418503u);r4=p;}
ST(u32,4,(8u+r6),r2,6418508u);
{u32 x=LD(u32,4,(8u+r0),6418511u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6418511u);}
r0=LD(u32,4,(0u+r1),6418514u);
r0=LD(u32,4,(32u+r0),6418516u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6418523u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6418526u,6418524u);r4=p;pc=t;goto out;}
L61f05e:steps+=5;
{u32 x=LD(u32,4,r4,6418526u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6418527u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6418530u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6418531u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418544u:goto L61f070;
case 6418634u:goto L61f0ca;
default:goto out_flags;}
L61f070:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6418544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6418550u;if(X->exec(X->cpu,3,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6418550u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6418559u);r4=p;}
r6=LD(u32,4,(7893980u),6418560u);
r0=LD(u32,4,(120u+r6),6418566u);
r2=LD(u32,4,(8u+r0),6418569u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6418572u);r4=p;}
r7=LD(u32,4,(8u+r5),6418573u);
ST(u32,4,(8u+r2),r7,6418576u);
ST(u32,4,(0u+r2),4u,6418579u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6418590u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6418590u);}
r0=LD(u32,4,(120u+r6),6418593u);
r2=LD(u32,4,(8u+r0),6418596u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6418599u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6418599u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r2),3u,6418602u);
{u32 x=LD(u32,4,(8u+r0),6418608u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6418608u);}
r0=LD(u32,4,(112u+r1),6418611u);
r0=LD(u32,4,(32u+r0),6418614u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6418617u);r4=p;}
{u32 x=r1,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303564u,p=r4-4;ST(u32,4,p,x,6418622u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6418631u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6418634u,6418632u);r4=p;pc=t;goto out;}
L61f0ca:steps+=5;
{u32 x=LD(u32,4,r4,6418634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6418635u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6418638u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6418639u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418656u:goto L61f0e0;
case 6418709u:goto L61f115;
case 6418730u:goto L61f12a;
case 6418736u:goto L61f130;
default:goto out_flags;}
L61f0e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6418656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6418668u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6418669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6418670u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6418676u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6418684u);r4=p;}
ST(u32,4,(20u+r1),r0,6418686u);
ST(u32,4,(24u+r1),15u,6418689u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6418696u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6418697u);
r0=LD(u32,4,(12u+r5),6418700u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6418703u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6418709u,6418704u);r4=p;pc=t;goto out;}
L61f115:steps+=6;
r1=LD(u32,4,(8u+r5),6418709u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6418712u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=7303620u;
r7=(48u+r4);
{u32 t=4239344u,p=r4-4;ST(u32,4,p,6418730u,6418725u);r4=p;pc=t;goto out;}
L61f12a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6418730u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6418736u,6418731u);r4=p;pc=t;goto out;}
L61f130:steps+=6;
{u32 x=LD(u32,4,r4,6418736u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6418737u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6418738u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6418741u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6418742u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418752u:goto L61f140;
case 6418815u:goto L61f17f;
default:goto out_flags;}
L61f140:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6418752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6418758u);
r0=LD(u32,4,(120u+r0),6418763u);
r2=LD(u32,4,(8u+r0),6418766u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6418775u);r4=p;}
r6=LD(u32,4,(8u+r5),6418776u);
ST(u32,4,(0u+r2),4u,6418779u);
ST(u32,4,(8u+r2),r6,6418785u);
{u32 x=LD(u32,4,(8u+r0),6418788u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6418788u);}
r2=LD(u32,4,(4294967240u+r1),6418792u);
r2=LD(u32,4,(32u+r2),6418795u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6418798u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303644u,p=r4-4;ST(u32,4,p,x,6418803u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6418812u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6418815u,6418813u);r4=p;pc=t;goto out;}
L61f17f:steps+=4;
{u32 x=LD(u32,4,r4,6418815u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6418818u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6418819u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418832u:goto L61f190;
default:goto out_flags;}
L61f190:steps+=2;
r0=7303228u;
{pc=LD(u32,4,r4,6418837u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418848u:goto L61f1a0;
case 6418984u:goto L61f228;
case 6418995u:goto L61f233;
case 6419007u:goto L61f23f;
case 6419022u:goto L61f24e;
default:goto out_flags;}
L61f1a0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6418848u);r4=p;}
{u32 x=7154625u,p=r4-4;ST(u32,4,p,x,6418850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6418855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6418861u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6418865u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6418866u);r4=p;}
r0=LD(u32,4,(7721152u),6418867u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6418874u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6418879u);
r6=r1;
ST(u32,4,(20u+r4),r6,6418887u);
r7=(248u+r6);
r0=(288u+r6);
ST(u32,4,(0u+r6),7411340u,6418903u);
ST(u32,4,(136u+r6),7411828u,6418909u);
ST(u32,4,(0u+r7),7411860u,6418919u);
ST(u32,4,(0u+r0),7411900u,6418925u);
ST(u32,4,(292u+r6),7411940u,6418931u);
ST(u32,4,(296u+r6),7411960u,6418941u);
ST(u32,4,(300u+r6),7411968u,6418951u);
ST(u32,4,(304u+r6),7411976u,6418961u);
ST(u32,4,(32u+r4),1u,6418971u);
{u32 t=6311408u,p=r4-4;ST(u32,4,p,6418984u,6418979u);r4=p;pc=t;goto out;}
L61f228:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6418984u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6418986u);r4=p;}
r1=r6;
{u32 t=5275168u,p=r4-4;ST(u32,4,p,6418995u,6418990u);r4=p;pc=t;goto out;}
L61f233:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,6418997u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,6419007u,6419002u);r4=p;pc=t;goto out;}
L61f23f:steps+=3;
r1=r6;
ST(u32,4,(32u+r4),4294967295u,6419009u);
{u32 t=5271456u,p=r4-4;ST(u32,4,p,6419022u,6419017u);r4=p;pc=t;goto out;}
L61f24e:steps+=7;
r1=LD(u32,4,(24u+r4),6419022u);
ST(u32,4,(0u+X->fs),r1,6419026u);
{u32 x=LD(u32,4,r4,6419033u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6419034u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6419035u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6419039u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419040u:goto L61f260;
default:goto out_flags;}
L61f260:steps+=2;
r0=(4294967008u+r1);
{pc=LD(u32,4,r4,6419046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419056u:goto L61f270;
case 6419110u:goto L61f2a6;
case 6419131u:goto L61f2bb;
default:goto out_flags;}
L61f270:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6419056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6419068u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6419071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6419073u);r4=p;}
r7=r1;
r1=7303256u;
r6=(16u+r4);
ST(u32,4,(312u+r7),r0,6419085u);
ST(u32,4,(16u+r4),r1,6419091u);
ST(u32,4,(20u+r4),r0,6419095u);
r3=(248u+r7);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,6419110u,6419105u);r4=p;pc=t;goto out;}
L61f2a6:steps+=8;
r0=LD(u32,4,(0u+r3),6419110u);
r2=LD(u32,4,(32u+r0),6419112u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6419115u);r4=p;}
{u32 x=7303272u,p=r4-4;ST(u32,4,p,x,6419117u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6419126u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6419131u,6419129u);r4=p;pc=t;goto out;}
L61f2bb:steps+=7;
ST(u32,4,(312u+r7),0u,6419131u);
{u32 x=LD(u32,4,r4,6419141u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6419142u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6419143u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6419146u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6419147u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419152u:goto L61f2d0;
default:goto out_flags;}
L61f2d0:steps+=1;
{pc=4225664u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419168u:goto L61f2e0;
case 6419264u:goto L61f340;
case 6419274u:goto L61f34a;
default:goto out_flags;}
L61f2e0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6419168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419180u);r4=p;}
r6=LD(u32,4,(7893980u),6419181u);
r0=LD(u32,4,(120u+r6),6419187u);
r2=LD(u32,4,(8u+r0),6419190u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6419193u);r4=p;}
r7=LD(u32,4,(8u+r5),6419194u);
ST(u32,4,(8u+r2),r7,6419197u);
ST(u32,4,(0u+r2),4u,6419200u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6419211u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6419211u);}
r0=LD(u32,4,(120u+r6),6419214u);
r2=LD(u32,4,(8u+r0),6419217u);
r6=LD(u32,4,(12u+r5),6419220u);
ST(u32,4,(0u+r2),4u,6419223u);
ST(u32,4,(8u+r2),r6,6419229u);
{u32 x=LD(u32,4,(8u+r0),6419232u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6419232u);}
r0=LD(u32,4,(248u+r1),6419235u);
r0=LD(u32,4,(32u+r0),6419241u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6419244u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303292u,p=r4-4;ST(u32,4,p,x,6419252u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6419261u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6419264u,6419262u);r4=p;pc=t;goto out;}
L61f340:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6419268u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6419274u,6419269u);r4=p;pc=t;goto out;}
L61f34a:steps+=5;
{u32 x=LD(u32,4,r4,6419274u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6419275u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6419278u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6419279u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419296u:goto L61f360;
case 6419392u:goto L61f3c0;
default:goto out_flags;}
L61f360:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6419296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419308u);r4=p;}
r6=LD(u32,4,(7893980u),6419309u);
r0=LD(u32,4,(120u+r6),6419315u);
r2=LD(u32,4,(8u+r0),6419318u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6419321u);r4=p;}
r7=LD(u32,4,(8u+r5),6419322u);
ST(u32,4,(8u+r2),r7,6419325u);
ST(u32,4,(0u+r2),4u,6419328u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6419339u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6419339u);}
r0=LD(u32,4,(120u+r6),6419342u);
r2=LD(u32,4,(8u+r0),6419345u);
r6=LD(u32,4,(12u+r5),6419348u);
ST(u32,4,(0u+r2),4u,6419351u);
ST(u32,4,(8u+r2),r6,6419357u);
{u32 x=LD(u32,4,(8u+r0),6419360u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6419360u);}
r0=LD(u32,4,(248u+r1),6419363u);
r0=LD(u32,4,(32u+r0),6419369u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6419372u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303332u,p=r4-4;ST(u32,4,p,x,6419380u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6419389u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6419392u,6419390u);r4=p;pc=t;goto out;}
L61f3c0:steps+=5;
{u32 x=LD(u32,4,r4,6419392u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6419393u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6419396u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6419397u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419408u:goto L61f3d0;
default:goto out_flags;}
L61f3d0:steps+=1;
{pc=5275008u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419424u:goto L61f3e0;
default:goto out_flags;}
L61f3e0:steps+=1;
{pc=5274752u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419440u:goto L61f3f0;
default:goto out_flags;}
L61f3f0:steps+=1;
{pc=5274976u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419456u:goto L61f400;
case 6419525u:goto L61f445;
default:goto out_flags;}
L61f400:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6419456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6419462u);
r0=LD(u32,4,(120u+r0),6419467u);
r2=LD(u32,4,(8u+r0),6419470u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419479u);r4=p;}
r6=LD(u32,4,(8u+r5),6419480u);
ST(u32,4,(0u+r2),4u,6419483u);
ST(u32,4,(8u+r2),r6,6419489u);
{u32 x=LD(u32,4,(8u+r0),6419492u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6419492u);}
r2=LD(u32,4,(248u+r1),6419496u);
r2=LD(u32,4,(32u+r2),6419502u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6419505u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303376u,p=r4-4;ST(u32,4,p,x,6419513u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419522u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6419525u,6419523u);r4=p;pc=t;goto out;}
L61f445:steps+=4;
{u32 x=LD(u32,4,r4,6419525u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6419528u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6419529u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419536u:goto L61f450;
case 6419586u:goto L61f482;
case 6419610u:goto L61f49a;
default:goto out_flags;}
L61f450:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6419536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6419548u)))<<0)&255u);
r2=LD(u32,4,(7893980u),6419551u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419557u);r4=p;}
r6=(248u+r1);
r1=(4u+r4);
ST(u8,1,(4u+r4),((r0>>0)&255u),6419568u);
r0=LD(u32,4,(120u+r2),6419572u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6419575u);r4=p;}
ST(u8,1,(9u+r4),0u,6419576u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6419586u,6419581u);r4=p;pc=t;goto out;}
L61f482:steps+=9;
r0=LD(u32,4,(0u+r6),6419586u);
r2=LD(u32,4,(32u+r0),6419588u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6419594u);r4=p;}
{u32 x=7303388u,p=r4-4;ST(u32,4,p,x,6419596u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6419605u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6419610u,6419608u);r4=p;pc=t;goto out;}
L61f49a:steps+=4;
{u32 x=LD(u32,4,r4,6419610u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6419613u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6419614u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419632u:goto L61f4b0;
case 6419701u:goto L61f4f5;
default:goto out_flags;}
L61f4b0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6419632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6419638u);
r0=LD(u32,4,(120u+r0),6419643u);
r2=LD(u32,4,(8u+r0),6419646u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419655u);r4=p;}
r6=LD(u32,4,(8u+r5),6419656u);
ST(u32,4,(0u+r2),4u,6419659u);
ST(u32,4,(8u+r2),r6,6419665u);
{u32 x=LD(u32,4,(8u+r0),6419668u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6419668u);}
r2=LD(u32,4,(248u+r1),6419672u);
r2=LD(u32,4,(32u+r2),6419678u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6419681u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303396u,p=r4-4;ST(u32,4,p,x,6419689u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419698u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6419701u,6419699u);r4=p;pc=t;goto out;}
L61f4f5:steps+=4;
{u32 x=LD(u32,4,r4,6419701u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6419704u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6419705u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419712u:goto L61f500;
case 6419781u:goto L61f545;
default:goto out_flags;}
L61f500:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6419712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6419718u);
r0=LD(u32,4,(120u+r0),6419723u);
r2=LD(u32,4,(8u+r0),6419726u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419735u);r4=p;}
r6=LD(u32,4,(8u+r5),6419736u);
ST(u32,4,(0u+r2),4u,6419739u);
ST(u32,4,(8u+r2),r6,6419745u);
{u32 x=LD(u32,4,(8u+r0),6419748u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6419748u);}
r2=LD(u32,4,(248u+r1),6419752u);
r2=LD(u32,4,(32u+r2),6419758u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6419761u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303404u,p=r4-4;ST(u32,4,p,x,6419769u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419778u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6419781u,6419779u);r4=p;pc=t;goto out;}
L61f545:steps+=4;
{u32 x=LD(u32,4,r4,6419781u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6419784u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6419785u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419792u:goto L61f550;
case 6419833u:goto L61f579;
default:goto out_flags;}
L61f550:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6419792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(248u+r1),6419798u);
r0=LD(u32,4,(32u+r0),6419804u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6419813u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303412u,p=r4-4;ST(u32,4,p,x,6419821u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6419830u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6419833u,6419831u);r4=p;pc=t;goto out;}
L61f579:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6419835u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6419836u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419840u:goto L61f580;
case 6419881u:goto L61f5a9;
default:goto out_flags;}
L61f580:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6419840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(248u+r1),6419846u);
r0=LD(u32,4,(32u+r0),6419852u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6419861u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303424u,p=r4-4;ST(u32,4,p,x,6419869u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6419878u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6419881u,6419879u);r4=p;pc=t;goto out;}
L61f5a9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6419883u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6419884u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419888u:goto L61f5b0;
case 6419929u:goto L61f5d9;
case 6419938u:goto L61f5e2;
default:goto out_flags;}
L61f5b0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6419888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(248u+r1),6419894u);
r0=LD(u32,4,(32u+r0),6419900u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6419909u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303436u,p=r4-4;ST(u32,4,p,x,6419917u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6419926u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6419929u,6419927u);r4=p;pc=t;goto out;}
L61f5d9:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6419932u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6419938u,6419933u);r4=p;pc=t;goto out;}
L61f5e2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6419940u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6419941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419952u:goto L61f5f0;
case 6420042u:goto L61f64a;
default:goto out_flags;}
L61f5f0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6419952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419964u);r4=p;}
r6=LD(u32,4,(7893980u),6419965u);
r0=LD(u32,4,(120u+r6),6419971u);
r2=LD(u32,4,(8u+r0),6419974u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6419977u);r4=p;}
r7=LD(u32,4,(8u+r5),6419978u);
ST(u32,4,(8u+r2),r7,6419981u);
ST(u32,4,(0u+r2),4u,6419984u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6419995u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6419995u);}
r0=LD(u32,4,(120u+r6),6419998u);
r2=LD(u32,4,(8u+r0),6420001u);
r6=LD(u32,4,(12u+r5),6420004u);
ST(u32,4,(0u+r2),4u,6420007u);
ST(u32,4,(8u+r2),r6,6420013u);
{u32 x=LD(u32,4,(8u+r0),6420016u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6420016u);}
r0=LD(u32,4,(112u+r1),6420019u);
r0=LD(u32,4,(32u+r0),6420022u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6420025u);r4=p;}
{u32 x=r1,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303448u,p=r4-4;ST(u32,4,p,x,6420030u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6420039u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6420042u,6420040u);r4=p;pc=t;goto out;}
L61f64a:steps+=5;
{u32 x=LD(u32,4,r4,6420042u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6420043u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6420046u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6420047u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420064u:goto L61f660;
case 6420127u:goto L61f69f;
default:goto out_flags;}
L61f660:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6420064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6420070u);
r0=LD(u32,4,(120u+r0),6420075u);
r2=LD(u32,4,(8u+r0),6420078u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420087u);r4=p;}
r6=LD(u32,4,(8u+r5),6420088u);
ST(u32,4,(0u+r2),4u,6420091u);
ST(u32,4,(8u+r2),r6,6420097u);
{u32 x=LD(u32,4,(8u+r0),6420100u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6420100u);}
r2=LD(u32,4,(112u+r1),6420104u);
r2=LD(u32,4,(32u+r2),6420107u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6420110u);r4=p;}
{u32 x=r1,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303460u,p=r4-4;ST(u32,4,p,x,6420115u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420124u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6420127u,6420125u);r4=p;pc=t;goto out;}
L61f69f:steps+=4;
{u32 x=LD(u32,4,r4,6420127u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6420130u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6420131u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420144u:goto L61f6b0;
case 6420207u:goto L61f6ef;
default:goto out_flags;}
L61f6b0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6420144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6420150u);
r0=LD(u32,4,(120u+r0),6420155u);
r2=LD(u32,4,(8u+r0),6420158u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420167u);r4=p;}
r6=LD(u32,4,(8u+r5),6420168u);
ST(u32,4,(0u+r2),4u,6420171u);
ST(u32,4,(8u+r2),r6,6420177u);
{u32 x=LD(u32,4,(8u+r0),6420180u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6420180u);}
r2=LD(u32,4,(112u+r1),6420184u);
r2=LD(u32,4,(32u+r2),6420187u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6420190u);r4=p;}
{u32 x=r1,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303492u,p=r4-4;ST(u32,4,p,x,6420195u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420204u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6420207u,6420205u);r4=p;pc=t;goto out;}
L61f6ef:steps+=4;
{u32 x=LD(u32,4,r4,6420207u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6420210u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6420211u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420224u:goto L61f700;
case 6420287u:goto L61f73f;
default:goto out_flags;}
L61f700:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6420224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6420230u);
r0=LD(u32,4,(120u+r0),6420235u);
r2=LD(u32,4,(8u+r0),6420238u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420247u);r4=p;}
r6=LD(u32,4,(8u+r5),6420248u);
ST(u32,4,(0u+r2),4u,6420251u);
ST(u32,4,(8u+r2),r6,6420257u);
{u32 x=LD(u32,4,(8u+r0),6420260u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6420260u);}
r2=LD(u32,4,(112u+r1),6420264u);
r2=LD(u32,4,(32u+r2),6420267u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6420270u);r4=p;}
{u32 x=r1,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303512u,p=r4-4;ST(u32,4,p,x,6420275u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420284u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6420287u,6420285u);r4=p;pc=t;goto out;}
L61f73f:steps+=4;
{u32 x=LD(u32,4,r4,6420287u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6420290u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6420291u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420304u:goto L61f750;
case 6420346u:goto L61f77a;
default:goto out_flags;}
L61f750:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6420304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6420310u);
r2=LD(u32,4,(12u+r5),6420313u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6420322u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420323u);r4=p;}
r0=LD(u32,4,(8u+r5),6420324u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6420327u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420328u);r4=p;}
{u32 x=7303532u,p=r4-4;ST(u32,4,p,x,6420329u);r4=p;}
{u32 x=r1,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4239232u,p=r4-4;ST(u32,4,p,6420346u,6420341u);r4=p;pc=t;goto out;}
L61f77a:steps+=4;
{u32 x=LD(u32,4,r4,6420346u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6420349u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6420350u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420368u:goto L61f790;
case 6420431u:goto L61f7cf;
default:goto out_flags;}
L61f790:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6420368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6420374u);
r0=LD(u32,4,(120u+r0),6420379u);
r2=LD(u32,4,(8u+r0),6420382u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420391u);r4=p;}
r6=LD(u32,4,(8u+r5),6420392u);
ST(u32,4,(0u+r2),4u,6420395u);
ST(u32,4,(8u+r2),r6,6420401u);
{u32 x=LD(u32,4,(8u+r0),6420404u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6420404u);}
r2=LD(u32,4,(112u+r1),6420408u);
r2=LD(u32,4,(32u+r2),6420411u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6420414u);r4=p;}
{u32 x=r1,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303548u,p=r4-4;ST(u32,4,p,x,6420419u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420428u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6420431u,6420429u);r4=p;pc=t;goto out;}
L61f7cf:steps+=4;
{u32 x=LD(u32,4,r4,6420431u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6420434u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6420435u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420448u:goto L61f7e0;
case 6420538u:goto L61f83a;
default:goto out_flags;}
L61f7e0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6420448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6420454u;if(X->exec(X->cpu,3,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6420454u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420463u);r4=p;}
r6=LD(u32,4,(7893980u),6420464u);
r0=LD(u32,4,(120u+r6),6420470u);
r2=LD(u32,4,(8u+r0),6420473u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6420476u);r4=p;}
r7=LD(u32,4,(8u+r5),6420477u);
ST(u32,4,(8u+r2),r7,6420480u);
ST(u32,4,(0u+r2),4u,6420483u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6420494u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6420494u);}
r0=LD(u32,4,(120u+r6),6420497u);
r2=LD(u32,4,(8u+r0),6420500u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6420503u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6420503u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r2),3u,6420506u);
{u32 x=LD(u32,4,(8u+r0),6420512u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6420512u);}
r0=LD(u32,4,(4294967248u+r1),6420515u);
r0=LD(u32,4,(32u+r0),6420518u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6420521u);r4=p;}
{u32 x=r1,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303564u,p=r4-4;ST(u32,4,p,x,6420526u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6420535u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6420538u,6420536u);r4=p;pc=t;goto out;}
L61f83a:steps+=5;
{u32 x=LD(u32,4,r4,6420538u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6420539u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6420542u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6420543u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420560u:goto L61f850;
case 6420613u:goto L61f885;
case 6420634u:goto L61f89a;
default:goto out_flags;}
L61f850:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6420560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6420572u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420573u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6420574u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6420580u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6420588u);r4=p;}
ST(u32,4,(20u+r1),r0,6420590u);
ST(u32,4,(24u+r1),15u,6420593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420600u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6420601u);
r0=LD(u32,4,(12u+r5),6420604u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420607u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6420613u,6420608u);r4=p;pc=t;goto out;}
L61f885:steps+=6;
r1=LD(u32,4,(8u+r5),6420613u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6420616u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=7303580u;
r7=(48u+r4);
{u32 t=4239344u,p=r4-4;ST(u32,4,p,6420634u,6420629u);r4=p;pc=t;goto out;}
L61f89a:steps+=6;
{u32 x=LD(u32,4,r4,6420634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6420635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6420636u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6420639u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6420640u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420656u:goto L61f8b0;
case 6420746u:goto L61f90a;
case 6420756u:goto L61f914;
default:goto out_flags;}
L61f8b0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6420656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420668u);r4=p;}
r6=LD(u32,4,(7893980u),6420669u);
r0=LD(u32,4,(120u+r6),6420675u);
r2=LD(u32,4,(8u+r0),6420678u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6420681u);r4=p;}
r7=LD(u32,4,(8u+r5),6420682u);
ST(u32,4,(8u+r2),r7,6420685u);
ST(u32,4,(0u+r2),4u,6420688u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6420699u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6420699u);}
r0=LD(u32,4,(120u+r6),6420702u);
r2=LD(u32,4,(8u+r0),6420705u);
r6=LD(u32,4,(12u+r5),6420708u);
ST(u32,4,(0u+r2),4u,6420711u);
ST(u32,4,(8u+r2),r6,6420717u);
{u32 x=LD(u32,4,(8u+r0),6420720u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6420720u);}
r0=LD(u32,4,(4294967252u+r1),6420723u);
r0=LD(u32,4,(32u+r0),6420726u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6420729u);r4=p;}
{u32 x=r1,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303596u,p=r4-4;ST(u32,4,p,x,6420734u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6420743u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6420746u,6420744u);r4=p;pc=t;goto out;}
L61f90a:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6420750u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6420756u,6420751u);r4=p;pc=t;goto out;}
L61f914:steps+=5;
{u32 x=LD(u32,4,r4,6420756u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6420757u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6420760u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6420761u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420768u:goto L61f920;
case 6420894u:goto L61f99e;
case 6420905u:goto L61f9a9;
case 6420917u:goto L61f9b5;
case 6420924u:goto L61f9bc;
default:goto out_flags;}
L61f920:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6420768u);r4=p;}
{u32 x=7154545u,p=r4-4;ST(u32,4,p,x,6420770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6420775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420781u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6420786u);r4=p;}
r0=LD(u32,4,(7721152u),6420787u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420794u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6420799u);
r6=r1;
ST(u32,4,(20u+r4),r6,6420807u);
r7=(236u+r6);
r0=(276u+r6);
ST(u32,4,(0u+r6),7412540u,6420823u);
ST(u32,4,(0u+r7),7412948u,6420829u);
ST(u32,4,(0u+r0),7412988u,6420835u);
ST(u32,4,(280u+r6),7413028u,6420841u);
ST(u32,4,(284u+r6),7413048u,6420851u);
ST(u32,4,(288u+r6),7413056u,6420861u);
ST(u32,4,(292u+r6),7413064u,6420871u);
ST(u32,4,(32u+r4),1u,6420881u);
{u32 t=6311408u,p=r4-4;ST(u32,4,p,6420894u,6420889u);r4=p;pc=t;goto out;}
L61f99e:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6420894u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6420896u);r4=p;}
r1=r6;
{u32 t=5252320u,p=r4-4;ST(u32,4,p,6420905u,6420900u);r4=p;pc=t;goto out;}
L61f9a9:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,6420907u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,6420917u,6420912u);r4=p;pc=t;goto out;}
L61f9b5:steps+=2;
r1=r6;
{u32 t=5262608u,p=r4-4;ST(u32,4,p,6420924u,6420919u);r4=p;pc=t;goto out;}
L61f9bc:steps+=7;
r1=LD(u32,4,(24u+r4),6420924u);
ST(u32,4,(0u+X->fs),r1,6420928u);
{u32 x=LD(u32,4,r4,6420935u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6420936u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6420937u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6420941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420944u:goto L61f9d0;
default:goto out_flags;}
L61f9d0:steps+=2;
r0=(4294967020u+r1);
{pc=LD(u32,4,r4,6420950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61f9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420960u:goto L61f9e0;
case 6421001u:goto L61fa09;
default:goto out_flags;}
L61f9e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6420960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(236u+r1),6420966u);
r0=LD(u32,4,(32u+r0),6420972u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6420981u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,6420989u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6420998u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6421001u,6420999u);r4=p;pc=t;goto out;}
L61fa09:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6421003u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6421004u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421008u:goto L61fa10;
case 6421062u:goto L61fa46;
case 6421083u:goto L61fa5b;
default:goto out_flags;}
L61fa10:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6421020u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6421023u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6421024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6421025u);r4=p;}
r7=r1;
r1=7303256u;
r6=(16u+r4);
ST(u32,4,(300u+r7),r0,6421037u);
ST(u32,4,(16u+r4),r1,6421043u);
ST(u32,4,(20u+r4),r0,6421047u);
r3=(236u+r7);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,6421062u,6421057u);r4=p;pc=t;goto out;}
L61fa46:steps+=8;
r0=LD(u32,4,(0u+r3),6421062u);
r2=LD(u32,4,(32u+r0),6421064u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6421067u);r4=p;}
{u32 x=7303272u,p=r4-4;ST(u32,4,p,x,6421069u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6421078u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6421083u,6421081u);r4=p;pc=t;goto out;}
L61fa5b:steps+=7;
ST(u32,4,(300u+r7),0u,6421083u);
{u32 x=LD(u32,4,r4,6421093u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6421094u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6421095u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6421098u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6421099u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fa70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421104u:goto L61fa70;
case 6421158u:goto L61faa6;
case 6421179u:goto L61fabb;
default:goto out_flags;}
L61fa70:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6421116u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6421119u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6421120u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6421121u);r4=p;}
r7=r1;
r1=7303256u;
r6=(16u+r4);
ST(u32,4,(300u+r7),r0,6421133u);
ST(u32,4,(16u+r4),r1,6421139u);
ST(u32,4,(20u+r4),r0,6421143u);
r3=(236u+r7);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,6421158u,6421153u);r4=p;pc=t;goto out;}
L61faa6:steps+=8;
r0=LD(u32,4,(0u+r3),6421158u);
r2=LD(u32,4,(32u+r0),6421160u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6421163u);r4=p;}
{u32 x=7303280u,p=r4-4;ST(u32,4,p,x,6421165u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6421174u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6421179u,6421177u);r4=p;pc=t;goto out;}
L61fabb:steps+=7;
ST(u32,4,(300u+r7),0u,6421179u);
{u32 x=LD(u32,4,r4,6421189u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6421190u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6421191u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6421194u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6421195u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421200u:goto L61fad0;
case 6421296u:goto L61fb30;
case 6421306u:goto L61fb3a;
default:goto out_flags;}
L61fad0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6421212u);r4=p;}
r6=LD(u32,4,(7893980u),6421213u);
r0=LD(u32,4,(120u+r6),6421219u);
r2=LD(u32,4,(8u+r0),6421222u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6421225u);r4=p;}
r7=LD(u32,4,(8u+r5),6421226u);
ST(u32,4,(8u+r2),r7,6421229u);
ST(u32,4,(0u+r2),4u,6421232u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6421243u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6421243u);}
r0=LD(u32,4,(120u+r6),6421246u);
r2=LD(u32,4,(8u+r0),6421249u);
r6=LD(u32,4,(12u+r5),6421252u);
ST(u32,4,(0u+r2),4u,6421255u);
ST(u32,4,(8u+r2),r6,6421261u);
{u32 x=LD(u32,4,(8u+r0),6421264u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6421264u);}
r0=LD(u32,4,(236u+r1),6421267u);
r0=LD(u32,4,(32u+r0),6421273u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6421276u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303292u,p=r4-4;ST(u32,4,p,x,6421284u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6421293u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6421296u,6421294u);r4=p;pc=t;goto out;}
L61fb30:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6421300u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6421306u,6421301u);r4=p;pc=t;goto out;}
L61fb3a:steps+=5;
{u32 x=LD(u32,4,r4,6421306u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6421307u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6421310u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6421311u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421328u:goto L61fb50;
case 6421369u:goto L61fb79;
default:goto out_flags;}
L61fb50:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(236u+r1),6421334u);
r0=LD(u32,4,(32u+r0),6421340u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6421349u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303308u,p=r4-4;ST(u32,4,p,x,6421357u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6421366u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6421369u,6421367u);r4=p;pc=t;goto out;}
L61fb79:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6421371u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6421372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421376u:goto L61fb80;
case 6421417u:goto L61fba9;
case 6421424u:goto L61fbb0;
default:goto out_flags;}
L61fb80:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(236u+r1),6421382u);
r0=LD(u32,4,(32u+r0),6421388u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6421397u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303320u,p=r4-4;ST(u32,4,p,x,6421405u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6421414u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6421417u,6421415u);r4=p;pc=t;goto out;}
L61fba9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6421419u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6421420u);r4+=4;goto out;}
L61fbb0:steps+=1;
{pc=LD(u32,4,r4,6421424u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421440u:goto L61fbc0;
case 6421536u:goto L61fc20;
default:goto out_flags;}
L61fbc0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6421452u);r4=p;}
r6=LD(u32,4,(7893980u),6421453u);
r0=LD(u32,4,(120u+r6),6421459u);
r2=LD(u32,4,(8u+r0),6421462u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6421465u);r4=p;}
r7=LD(u32,4,(8u+r5),6421466u);
ST(u32,4,(8u+r2),r7,6421469u);
ST(u32,4,(0u+r2),4u,6421472u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6421483u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6421483u);}
r0=LD(u32,4,(120u+r6),6421486u);
r2=LD(u32,4,(8u+r0),6421489u);
r6=LD(u32,4,(12u+r5),6421492u);
ST(u32,4,(0u+r2),4u,6421495u);
ST(u32,4,(8u+r2),r6,6421501u);
{u32 x=LD(u32,4,(8u+r0),6421504u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6421504u);}
r0=LD(u32,4,(236u+r1),6421507u);
r0=LD(u32,4,(32u+r0),6421513u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6421516u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303332u,p=r4-4;ST(u32,4,p,x,6421524u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6421533u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6421536u,6421534u);r4=p;pc=t;goto out;}
L61fc20:steps+=5;
{u32 x=LD(u32,4,r4,6421536u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6421537u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6421540u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6421541u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421552u:goto L61fc30;
case 6421648u:goto L61fc90;
default:goto out_flags;}
L61fc30:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6421564u);r4=p;}
r6=LD(u32,4,(7893980u),6421565u);
r0=LD(u32,4,(120u+r6),6421571u);
r2=LD(u32,4,(8u+r0),6421574u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6421577u);r4=p;}
r7=LD(u32,4,(8u+r5),6421578u);
ST(u32,4,(8u+r2),r7,6421581u);
ST(u32,4,(0u+r2),4u,6421584u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6421595u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6421595u);}
r0=LD(u32,4,(120u+r6),6421598u);
r2=LD(u32,4,(8u+r0),6421601u);
r6=LD(u32,4,(12u+r5),6421604u);
ST(u32,4,(0u+r2),4u,6421607u);
ST(u32,4,(8u+r2),r6,6421613u);
{u32 x=LD(u32,4,(8u+r0),6421616u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6421616u);}
r0=LD(u32,4,(236u+r1),6421619u);
r0=LD(u32,4,(32u+r0),6421625u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6421628u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303344u,p=r4-4;ST(u32,4,p,x,6421636u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6421645u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6421648u,6421646u);r4=p;pc=t;goto out;}
L61fc90:steps+=5;
{u32 x=LD(u32,4,r4,6421648u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6421649u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6421652u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6421653u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421664u:goto L61fca0;
default:goto out_flags;}
L61fca0:steps+=1;
{pc=5293040u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421680u:goto L61fcb0;
case 6421729u:goto L61fce1;
default:goto out_flags;}
L61fcb0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6421686u);
r2=LD(u32,4,(16u+r5),6421689u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6421698u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6421699u);r4=p;}
r0=LD(u32,4,(12u+r5),6421700u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6421703u);r4=p;}
r2=LD(u32,4,(8u+r5),6421704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6421707u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6421708u);r4=p;}
{u32 x=7303356u,p=r4-4;ST(u32,4,p,x,6421709u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,6421729u,6421724u);r4=p;pc=t;goto out;}
L61fce1:steps+=4;
{u32 x=LD(u32,4,r4,6421729u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6421732u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6421733u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421744u:goto L61fcf0;
case 6421793u:goto L61fd21;
default:goto out_flags;}
L61fcf0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6421750u);
r2=LD(u32,4,(16u+r5),6421753u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6421762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6421763u);r4=p;}
r0=LD(u32,4,(12u+r5),6421764u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6421767u);r4=p;}
r2=LD(u32,4,(8u+r5),6421768u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6421771u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6421772u);r4=p;}
{u32 x=7303368u,p=r4-4;ST(u32,4,p,x,6421773u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,6421793u,6421788u);r4=p;pc=t;goto out;}
L61fd21:steps+=4;
{u32 x=LD(u32,4,r4,6421793u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6421796u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6421797u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421808u:goto L61fd30;
case 6421877u:goto L61fd75;
default:goto out_flags;}
L61fd30:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6421814u);
r0=LD(u32,4,(120u+r0),6421819u);
r2=LD(u32,4,(8u+r0),6421822u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6421831u);r4=p;}
r6=LD(u32,4,(8u+r5),6421832u);
ST(u32,4,(0u+r2),4u,6421835u);
ST(u32,4,(8u+r2),r6,6421841u);
{u32 x=LD(u32,4,(8u+r0),6421844u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6421844u);}
r2=LD(u32,4,(236u+r1),6421848u);
r2=LD(u32,4,(32u+r2),6421854u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6421857u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303376u,p=r4-4;ST(u32,4,p,x,6421865u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6421874u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6421877u,6421875u);r4=p;pc=t;goto out;}
L61fd75:steps+=4;
{u32 x=LD(u32,4,r4,6421877u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6421880u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6421881u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421888u:goto L61fd80;
case 6421938u:goto L61fdb2;
case 6421962u:goto L61fdca;
default:goto out_flags;}
L61fd80:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6421900u)))<<0)&255u);
r2=LD(u32,4,(7893980u),6421903u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6421909u);r4=p;}
r6=(236u+r1);
r1=(4u+r4);
ST(u8,1,(4u+r4),((r0>>0)&255u),6421920u);
r0=LD(u32,4,(120u+r2),6421924u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6421927u);r4=p;}
ST(u8,1,(9u+r4),0u,6421928u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6421938u,6421933u);r4=p;pc=t;goto out;}
L61fdb2:steps+=9;
r0=LD(u32,4,(0u+r6),6421938u);
r2=LD(u32,4,(32u+r0),6421940u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6421946u);r4=p;}
{u32 x=7303388u,p=r4-4;ST(u32,4,p,x,6421948u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6421957u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6421962u,6421960u);r4=p;pc=t;goto out;}
L61fdca:steps+=4;
{u32 x=LD(u32,4,r4,6421962u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6421965u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6421966u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421984u:goto L61fde0;
case 6422053u:goto L61fe25;
default:goto out_flags;}
L61fde0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6421990u);
r0=LD(u32,4,(120u+r0),6421995u);
r2=LD(u32,4,(8u+r0),6421998u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6422007u);r4=p;}
r6=LD(u32,4,(8u+r5),6422008u);
ST(u32,4,(0u+r2),4u,6422011u);
ST(u32,4,(8u+r2),r6,6422017u);
{u32 x=LD(u32,4,(8u+r0),6422020u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6422020u);}
r2=LD(u32,4,(236u+r1),6422024u);
r2=LD(u32,4,(32u+r2),6422030u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6422033u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303396u,p=r4-4;ST(u32,4,p,x,6422041u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422050u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6422053u,6422051u);r4=p;pc=t;goto out;}
L61fe25:steps+=4;
{u32 x=LD(u32,4,r4,6422053u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6422056u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6422057u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fe30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422064u:goto L61fe30;
case 6422133u:goto L61fe75;
default:goto out_flags;}
L61fe30:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6422064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6422070u);
r0=LD(u32,4,(120u+r0),6422075u);
r2=LD(u32,4,(8u+r0),6422078u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6422087u);r4=p;}
r6=LD(u32,4,(8u+r5),6422088u);
ST(u32,4,(0u+r2),4u,6422091u);
ST(u32,4,(8u+r2),r6,6422097u);
{u32 x=LD(u32,4,(8u+r0),6422100u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6422100u);}
r2=LD(u32,4,(236u+r1),6422104u);
r2=LD(u32,4,(32u+r2),6422110u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6422113u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303404u,p=r4-4;ST(u32,4,p,x,6422121u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422130u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6422133u,6422131u);r4=p;pc=t;goto out;}
L61fe75:steps+=4;
{u32 x=LD(u32,4,r4,6422133u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6422136u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6422137u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fe80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422144u:goto L61fe80;
case 6422185u:goto L61fea9;
default:goto out_flags;}
L61fe80:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6422144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(236u+r1),6422150u);
r0=LD(u32,4,(32u+r0),6422156u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6422165u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303412u,p=r4-4;ST(u32,4,p,x,6422173u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6422182u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6422185u,6422183u);r4=p;pc=t;goto out;}
L61fea9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6422187u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6422188u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61feb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422192u:goto L61feb0;
case 6422233u:goto L61fed9;
default:goto out_flags;}
L61feb0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6422192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(236u+r1),6422198u);
r0=LD(u32,4,(32u+r0),6422204u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6422213u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303424u,p=r4-4;ST(u32,4,p,x,6422221u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6422230u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6422233u,6422231u);r4=p;pc=t;goto out;}
L61fed9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6422235u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6422236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61fee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422240u:goto L61fee0;
case 6422281u:goto L61ff09;
case 6422290u:goto L61ff12;
default:goto out_flags;}
L61fee0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6422240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(236u+r1),6422246u);
r0=LD(u32,4,(32u+r0),6422252u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6422261u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303436u,p=r4-4;ST(u32,4,p,x,6422269u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6422278u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6422281u,6422279u);r4=p;pc=t;goto out;}
L61ff09:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6422284u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6422290u,6422285u);r4=p;pc=t;goto out;}
L61ff12:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6422292u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6422293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ff20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422304u:goto L61ff20;
case 6422367u:goto L61ff5f;
default:goto out_flags;}
L61ff20:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6422304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6422310u);
r0=LD(u32,4,(120u+r0),6422315u);
r2=LD(u32,4,(8u+r0),6422318u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6422327u);r4=p;}
r6=LD(u32,4,(8u+r5),6422328u);
ST(u32,4,(0u+r2),4u,6422331u);
ST(u32,4,(8u+r2),r6,6422337u);
{u32 x=LD(u32,4,(8u+r0),6422340u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6422340u);}
r2=LD(u32,4,(4294967256u+r1),6422344u);
r2=LD(u32,4,(32u+r2),6422347u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6422350u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303548u,p=r4-4;ST(u32,4,p,x,6422355u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422364u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6422367u,6422365u);r4=p;pc=t;goto out;}
L61ff5f:steps+=4;
{u32 x=LD(u32,4,r4,6422367u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6422370u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6422371u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ff70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422384u:goto L61ff70;
case 6422426u:goto L61ff9a;
case 6422448u:goto L61ffb0;
case 6422584u:goto L620038;
case 6422595u:goto L620043;
case 6422607u:goto L62004f;
case 6422622u:goto L62005e;
case 6422625u:goto L620061;
case 6422638u:goto L62006e;
default:goto out_flags;}
L61ff70:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6422384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6422390u);
r2=LD(u32,4,(12u+r5),6422393u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6422402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422403u);r4=p;}
r0=LD(u32,4,(8u+r5),6422404u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6422407u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422408u);r4=p;}
{u32 x=7303632u,p=r4-4;ST(u32,4,p,x,6422409u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4239232u,p=r4-4;ST(u32,4,p,6422426u,6422421u);r4=p;pc=t;goto out;}
L61ff9a:steps+=4;
{u32 x=LD(u32,4,r4,6422426u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6422429u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6422430u);r4+=16;goto out;}
L61ffb0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6422448u);r4=p;}
{u32 x=7154465u,p=r4-4;ST(u32,4,p,x,6422450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6422455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422461u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6422465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6422466u);r4=p;}
r0=LD(u32,4,(7721152u),6422467u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422474u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6422479u);
r6=r1;
ST(u32,4,(20u+r4),r6,6422487u);
r7=(336u+r6);
r0=(376u+r6);
ST(u32,4,(0u+r6),7413676u,6422503u);
ST(u32,4,(136u+r6),7414100u,6422509u);
ST(u32,4,(0u+r7),7414132u,6422519u);
ST(u32,4,(0u+r0),7414172u,6422525u);
ST(u32,4,(380u+r6),7414212u,6422531u);
ST(u32,4,(384u+r6),7414232u,6422541u);
ST(u32,4,(388u+r6),7414240u,6422551u);
ST(u32,4,(392u+r6),7414248u,6422561u);
ST(u32,4,(32u+r4),1u,6422571u);
{u32 t=6311408u,p=r4-4;ST(u32,4,p,6422584u,6422579u);r4=p;pc=t;goto out;}
L620038:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6422584u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6422586u);r4=p;}
r1=r6;
{u32 t=5252320u,p=r4-4;ST(u32,4,p,6422595u,6422590u);r4=p;pc=t;goto out;}
L620043:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,6422597u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,6422607u,6422602u);r4=p;pc=t;goto out;}
L62004f:steps+=3;
r1=r6;
ST(u32,4,(32u+r4),4294967295u,6422609u);
{u32 t=5297600u,p=r4-4;ST(u32,4,p,6422622u,6422617u);r4=p;pc=t;goto out;}
L62005e:steps+=7;
r1=LD(u32,4,(24u+r4),6422622u);
ST(u32,4,(0u+X->fs),r1,6422626u);
{u32 x=LD(u32,4,r4,6422633u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6422634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6422635u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6422639u);r4+=4;goto out;}
L620061:steps+=8;
{u32 x=LD(u8,1,(13u+r1+(r1<<2)),6422625u),y=(((r0>>8)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(13u+r1+(r1<<2)),z,6422625u);}
{u32 x=LD(u8,1,(0u+r0),6422629u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6422629u);}
{u32 x=LD(u8,1,(0u+r0),6422631u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6422631u);}
{u32 x=LD(u32,4,r4,6422633u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6422634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6422635u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6422639u);r4+=4;goto out;}
L62006e:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=6422640u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422640u:goto L620070;
case 6422642u:goto L620072;
default:goto out_flags;}
L620070:steps+=2;
r0=(4294966920u+r1);
{pc=LD(u32,4,r4,6422646u);r4+=4;goto out;}
L620072:steps+=1;
r2=(r2&4294902015u)|((((u32)(((r3>>8)&255u)))<<8)&65280u);
{pc=6422644u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422656u:goto L620080;
case 6422697u:goto L6200a9;
default:goto out_flags;}
L620080:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6422656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(336u+r1),6422662u);
r0=LD(u32,4,(32u+r0),6422668u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6422677u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,6422685u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6422694u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6422697u,6422695u);r4=p;pc=t;goto out;}
L6200a9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6422699u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6422700u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6200b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422704u:goto L6200b0;
case 6422758u:goto L6200e6;
case 6422779u:goto L6200fb;
default:goto out_flags;}
L6200b0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6422704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6422716u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6422719u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6422720u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6422721u);r4=p;}
r7=r1;
r1=7303256u;
r6=(16u+r4);
ST(u32,4,(400u+r7),r0,6422733u);
ST(u32,4,(16u+r4),r1,6422739u);
ST(u32,4,(20u+r4),r0,6422743u);
r3=(336u+r7);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,6422758u,6422753u);r4=p;pc=t;goto out;}
L6200e6:steps+=8;
r0=LD(u32,4,(0u+r3),6422758u);
r2=LD(u32,4,(32u+r0),6422760u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6422763u);r4=p;}
{u32 x=7303272u,p=r4-4;ST(u32,4,p,x,6422765u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6422774u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6422779u,6422777u);r4=p;pc=t;goto out;}
L6200fb:steps+=7;
ST(u32,4,(400u+r7),0u,6422779u);
{u32 x=LD(u32,4,r4,6422789u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6422790u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6422791u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6422794u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6422795u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422800u:goto L620110;
case 6422854u:goto L620146;
case 6422875u:goto L62015b;
default:goto out_flags;}
L620110:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6422800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6422812u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6422815u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6422816u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6422817u);r4=p;}
r7=r1;
r1=7303256u;
r6=(16u+r4);
ST(u32,4,(400u+r7),r0,6422829u);
ST(u32,4,(16u+r4),r1,6422835u);
ST(u32,4,(20u+r4),r0,6422839u);
r3=(336u+r7);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,6422854u,6422849u);r4=p;pc=t;goto out;}
L620146:steps+=8;
r0=LD(u32,4,(0u+r3),6422854u);
r2=LD(u32,4,(32u+r0),6422856u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6422859u);r4=p;}
{u32 x=7303280u,p=r4-4;ST(u32,4,p,x,6422861u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6422870u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6422875u,6422873u);r4=p;pc=t;goto out;}
L62015b:steps+=7;
ST(u32,4,(400u+r7),0u,6422875u);
{u32 x=LD(u32,4,r4,6422885u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6422886u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6422887u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6422890u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6422891u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422896u:goto L620170;
case 6422992u:goto L6201d0;
case 6423002u:goto L6201da;
default:goto out_flags;}
L620170:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6422896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6422908u);r4=p;}
r6=LD(u32,4,(7893980u),6422909u);
r0=LD(u32,4,(120u+r6),6422915u);
r2=LD(u32,4,(8u+r0),6422918u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6422921u);r4=p;}
r7=LD(u32,4,(8u+r5),6422922u);
ST(u32,4,(8u+r2),r7,6422925u);
ST(u32,4,(0u+r2),4u,6422928u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6422939u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6422939u);}
r0=LD(u32,4,(120u+r6),6422942u);
r2=LD(u32,4,(8u+r0),6422945u);
r6=LD(u32,4,(12u+r5),6422948u);
ST(u32,4,(0u+r2),4u,6422951u);
ST(u32,4,(8u+r2),r6,6422957u);
{u32 x=LD(u32,4,(8u+r0),6422960u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6422960u);}
r0=LD(u32,4,(336u+r1),6422963u);
r0=LD(u32,4,(32u+r0),6422969u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6422972u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303292u,p=r4-4;ST(u32,4,p,x,6422980u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6422989u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6422992u,6422990u);r4=p;pc=t;goto out;}
L6201d0:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6422996u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6423002u,6422997u);r4=p;pc=t;goto out;}
L6201da:steps+=5;
{u32 x=LD(u32,4,r4,6423002u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6423003u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6423006u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6423007u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6201f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423024u:goto L6201f0;
case 6423065u:goto L620219;
default:goto out_flags;}
L6201f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(336u+r1),6423030u);
r0=LD(u32,4,(32u+r0),6423036u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6423045u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303308u,p=r4-4;ST(u32,4,p,x,6423053u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6423062u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6423065u,6423063u);r4=p;pc=t;goto out;}
L620219:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6423067u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6423068u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423072u:goto L620220;
case 6423113u:goto L620249;
default:goto out_flags;}
L620220:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(336u+r1),6423078u);
r0=LD(u32,4,(32u+r0),6423084u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6423093u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303320u,p=r4-4;ST(u32,4,p,x,6423101u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6423110u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6423113u,6423111u);r4=p;pc=t;goto out;}
L620249:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6423115u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6423116u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423120u:goto L620250;
case 6423216u:goto L6202b0;
default:goto out_flags;}
L620250:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6423132u);r4=p;}
r6=LD(u32,4,(7893980u),6423133u);
r0=LD(u32,4,(120u+r6),6423139u);
r2=LD(u32,4,(8u+r0),6423142u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6423145u);r4=p;}
r7=LD(u32,4,(8u+r5),6423146u);
ST(u32,4,(8u+r2),r7,6423149u);
ST(u32,4,(0u+r2),4u,6423152u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6423163u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6423163u);}
r0=LD(u32,4,(120u+r6),6423166u);
r2=LD(u32,4,(8u+r0),6423169u);
r6=LD(u32,4,(12u+r5),6423172u);
ST(u32,4,(0u+r2),4u,6423175u);
ST(u32,4,(8u+r2),r6,6423181u);
{u32 x=LD(u32,4,(8u+r0),6423184u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6423184u);}
r0=LD(u32,4,(336u+r1),6423187u);
r0=LD(u32,4,(32u+r0),6423193u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6423196u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303332u,p=r4-4;ST(u32,4,p,x,6423204u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6423213u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6423216u,6423214u);r4=p;pc=t;goto out;}
L6202b0:steps+=5;
{u32 x=LD(u32,4,r4,6423216u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6423217u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6423220u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6423221u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6202c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423232u:goto L6202c0;
default:goto out_flags;}
L6202c0:steps+=1;
{pc=5300368u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6202d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423248u:goto L6202d0;
case 6423344u:goto L620330;
default:goto out_flags;}
L6202d0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6423260u);r4=p;}
r6=LD(u32,4,(7893980u),6423261u);
r0=LD(u32,4,(120u+r6),6423267u);
r2=LD(u32,4,(8u+r0),6423270u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6423273u);r4=p;}
r7=LD(u32,4,(8u+r5),6423274u);
ST(u32,4,(8u+r2),r7,6423277u);
ST(u32,4,(0u+r2),4u,6423280u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6423291u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6423291u);}
r0=LD(u32,4,(120u+r6),6423294u);
r2=LD(u32,4,(8u+r0),6423297u);
r6=LD(u32,4,(12u+r5),6423300u);
ST(u32,4,(0u+r2),4u,6423303u);
ST(u32,4,(8u+r2),r6,6423309u);
{u32 x=LD(u32,4,(8u+r0),6423312u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6423312u);}
r0=LD(u32,4,(336u+r1),6423315u);
r0=LD(u32,4,(32u+r0),6423321u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6423324u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303344u,p=r4-4;ST(u32,4,p,x,6423332u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6423341u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6423344u,6423342u);r4=p;pc=t;goto out;}
L620330:steps+=5;
{u32 x=LD(u32,4,r4,6423344u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6423345u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6423348u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6423349u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423360u:goto L620340;
default:goto out_flags;}
L620340:steps+=1;
{pc=5300304u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423376u:goto L620350;
case 6423425u:goto L620381;
default:goto out_flags;}
L620350:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6423382u);
r2=LD(u32,4,(16u+r5),6423385u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6423394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6423395u);r4=p;}
r0=LD(u32,4,(12u+r5),6423396u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6423399u);r4=p;}
r2=LD(u32,4,(8u+r5),6423400u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6423403u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6423404u);r4=p;}
{u32 x=7303356u,p=r4-4;ST(u32,4,p,x,6423405u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,6423425u,6423420u);r4=p;pc=t;goto out;}
L620381:steps+=4;
{u32 x=LD(u32,4,r4,6423425u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6423428u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6423429u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423440u:goto L620390;
default:goto out_flags;}
L620390:steps+=1;
{pc=5300640u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6203a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423456u:goto L6203a0;
case 6423505u:goto L6203d1;
default:goto out_flags;}
L6203a0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6423462u);
r2=LD(u32,4,(16u+r5),6423465u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6423474u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6423475u);r4=p;}
r0=LD(u32,4,(12u+r5),6423476u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6423479u);r4=p;}
r2=LD(u32,4,(8u+r5),6423480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6423483u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6423484u);r4=p;}
{u32 x=7303368u,p=r4-4;ST(u32,4,p,x,6423485u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,6423505u,6423500u);r4=p;pc=t;goto out;}
L6203d1:steps+=4;
{u32 x=LD(u32,4,r4,6423505u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6423508u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6423509u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6203e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423520u:goto L6203e0;
case 6423589u:goto L620425;
default:goto out_flags;}
L6203e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6423526u);
r0=LD(u32,4,(120u+r0),6423531u);
r2=LD(u32,4,(8u+r0),6423534u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6423543u);r4=p;}
r6=LD(u32,4,(8u+r5),6423544u);
ST(u32,4,(0u+r2),4u,6423547u);
ST(u32,4,(8u+r2),r6,6423553u);
{u32 x=LD(u32,4,(8u+r0),6423556u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6423556u);}
r2=LD(u32,4,(336u+r1),6423560u);
r2=LD(u32,4,(32u+r2),6423566u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6423569u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303376u,p=r4-4;ST(u32,4,p,x,6423577u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6423586u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6423589u,6423587u);r4=p;pc=t;goto out;}
L620425:steps+=4;
{u32 x=LD(u32,4,r4,6423589u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6423592u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6423593u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423600u:goto L620430;
case 6423650u:goto L620462;
case 6423674u:goto L62047a;
default:goto out_flags;}
L620430:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6423612u)))<<0)&255u);
r2=LD(u32,4,(7893980u),6423615u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6423621u);r4=p;}
r6=(336u+r1);
r1=(4u+r4);
ST(u8,1,(4u+r4),((r0>>0)&255u),6423632u);
r0=LD(u32,4,(120u+r2),6423636u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6423639u);r4=p;}
ST(u8,1,(9u+r4),0u,6423640u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6423650u,6423645u);r4=p;pc=t;goto out;}
L620462:steps+=9;
r0=LD(u32,4,(0u+r6),6423650u);
r2=LD(u32,4,(32u+r0),6423652u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6423658u);r4=p;}
{u32 x=7303388u,p=r4-4;ST(u32,4,p,x,6423660u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6423669u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6423674u,6423672u);r4=p;pc=t;goto out;}
L62047a:steps+=4;
{u32 x=LD(u32,4,r4,6423674u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6423677u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6423678u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423696u:goto L620490;
case 6423765u:goto L6204d5;
default:goto out_flags;}
L620490:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6423702u);
r0=LD(u32,4,(120u+r0),6423707u);
r2=LD(u32,4,(8u+r0),6423710u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6423719u);r4=p;}
r6=LD(u32,4,(8u+r5),6423720u);
ST(u32,4,(0u+r2),4u,6423723u);
ST(u32,4,(8u+r2),r6,6423729u);
{u32 x=LD(u32,4,(8u+r0),6423732u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6423732u);}
r2=LD(u32,4,(336u+r1),6423736u);
r2=LD(u32,4,(32u+r2),6423742u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6423745u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303396u,p=r4-4;ST(u32,4,p,x,6423753u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6423762u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6423765u,6423763u);r4=p;pc=t;goto out;}
L6204d5:steps+=4;
{u32 x=LD(u32,4,r4,6423765u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6423768u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6423769u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6204e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423776u:goto L6204e0;
case 6423845u:goto L620525;
default:goto out_flags;}
L6204e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6423782u);
r0=LD(u32,4,(120u+r0),6423787u);
r2=LD(u32,4,(8u+r0),6423790u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6423799u);r4=p;}
r6=LD(u32,4,(8u+r5),6423800u);
ST(u32,4,(0u+r2),4u,6423803u);
ST(u32,4,(8u+r2),r6,6423809u);
{u32 x=LD(u32,4,(8u+r0),6423812u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6423812u);}
r2=LD(u32,4,(336u+r1),6423816u);
r2=LD(u32,4,(32u+r2),6423822u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6423825u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303404u,p=r4-4;ST(u32,4,p,x,6423833u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6423842u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6423845u,6423843u);r4=p;pc=t;goto out;}
L620525:steps+=4;
{u32 x=LD(u32,4,r4,6423845u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6423848u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6423849u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423856u:goto L620530;
case 6423897u:goto L620559;
default:goto out_flags;}
L620530:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(336u+r1),6423862u);
r0=LD(u32,4,(32u+r0),6423868u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6423877u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303412u,p=r4-4;ST(u32,4,p,x,6423885u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6423894u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6423897u,6423895u);r4=p;pc=t;goto out;}
L620559:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6423899u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6423900u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423904u:goto L620560;
case 6423945u:goto L620589;
default:goto out_flags;}
L620560:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(336u+r1),6423910u);
r0=LD(u32,4,(32u+r0),6423916u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6423925u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303424u,p=r4-4;ST(u32,4,p,x,6423933u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6423942u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6423945u,6423943u);r4=p;pc=t;goto out;}
L620589:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6423947u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6423948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423952u:goto L620590;
case 6423993u:goto L6205b9;
case 6424002u:goto L6205c2;
default:goto out_flags;}
L620590:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(336u+r1),6423958u);
r0=LD(u32,4,(32u+r0),6423964u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6423973u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303436u,p=r4-4;ST(u32,4,p,x,6423981u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6423990u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6423993u,6423991u);r4=p;pc=t;goto out;}
L6205b9:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6423996u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6424002u,6423997u);r4=p;pc=t;goto out;}
L6205c2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6424004u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6424005u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6205d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6424016u:goto L6205d0;
case 6424112u:goto L620630;
default:goto out_flags;}
L6205d0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6424028u);r4=p;}
r6=LD(u32,4,(7893980u),6424029u);
r0=LD(u32,4,(120u+r6),6424035u);
r2=LD(u32,4,(8u+r0),6424038u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6424041u);r4=p;}
r7=LD(u32,4,(8u+r5),6424042u);
ST(u32,4,(8u+r2),r7,6424045u);
ST(u32,4,(0u+r2),4u,6424048u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6424059u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6424059u);}
r0=LD(u32,4,(120u+r6),6424062u);
r2=LD(u32,4,(8u+r0),6424065u);
r6=LD(u32,4,(12u+r5),6424068u);
ST(u32,4,(0u+r2),4u,6424071u);
ST(u32,4,(8u+r2),r6,6424077u);
{u32 x=LD(u32,4,(8u+r0),6424080u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6424080u);}
r0=LD(u32,4,(200u+r1),6424083u);
r0=LD(u32,4,(32u+r0),6424089u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6424092u);r4=p;}
{u32 x=r1,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303448u,p=r4-4;ST(u32,4,p,x,6424100u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6424109u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6424112u,6424110u);r4=p;pc=t;goto out;}
L620630:steps+=5;
{u32 x=LD(u32,4,r4,6424112u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6424113u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6424116u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6424117u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6424128u:goto L620640;
case 6424197u:goto L620685;
default:goto out_flags;}
L620640:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6424134u);
r0=LD(u32,4,(120u+r0),6424139u);
r2=LD(u32,4,(8u+r0),6424142u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6424151u);r4=p;}
r6=LD(u32,4,(8u+r5),6424152u);
ST(u32,4,(0u+r2),4u,6424155u);
ST(u32,4,(8u+r2),r6,6424161u);
{u32 x=LD(u32,4,(8u+r0),6424164u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6424164u);}
r2=LD(u32,4,(200u+r1),6424168u);
r2=LD(u32,4,(32u+r2),6424174u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6424177u);r4=p;}
{u32 x=r1,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303460u,p=r4-4;ST(u32,4,p,x,6424185u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424194u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6424197u,6424195u);r4=p;pc=t;goto out;}
L620685:steps+=4;
{u32 x=LD(u32,4,r4,6424197u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6424200u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6424201u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6424208u:goto L620690;
case 6424277u:goto L6206d5;
default:goto out_flags;}
L620690:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6424214u);
r0=LD(u32,4,(120u+r0),6424219u);
r2=LD(u32,4,(8u+r0),6424222u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6424231u);r4=p;}
r6=LD(u32,4,(8u+r5),6424232u);
ST(u32,4,(0u+r2),4u,6424235u);
ST(u32,4,(8u+r2),r6,6424241u);
{u32 x=LD(u32,4,(8u+r0),6424244u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6424244u);}
r2=LD(u32,4,(200u+r1),6424248u);
r2=LD(u32,4,(32u+r2),6424254u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6424257u);r4=p;}
{u32 x=r1,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303492u,p=r4-4;ST(u32,4,p,x,6424265u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424274u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6424277u,6424275u);r4=p;pc=t;goto out;}
L6206d5:steps+=4;
{u32 x=LD(u32,4,r4,6424277u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6424280u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6424281u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6206e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6424288u:goto L6206e0;
case 6424357u:goto L620725;
default:goto out_flags;}
L6206e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6424294u);
r0=LD(u32,4,(120u+r0),6424299u);
r2=LD(u32,4,(8u+r0),6424302u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6424311u);r4=p;}
r6=LD(u32,4,(8u+r5),6424312u);
ST(u32,4,(0u+r2),4u,6424315u);
ST(u32,4,(8u+r2),r6,6424321u);
{u32 x=LD(u32,4,(8u+r0),6424324u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6424324u);}
r2=LD(u32,4,(200u+r1),6424328u);
r2=LD(u32,4,(32u+r2),6424334u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6424337u);r4=p;}
{u32 x=r1,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303512u,p=r4-4;ST(u32,4,p,x,6424345u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424354u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6424357u,6424355u);r4=p;pc=t;goto out;}
L620725:steps+=4;
{u32 x=LD(u32,4,r4,6424357u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6424360u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6424361u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6424368u:goto L620730;
case 6424413u:goto L62075d;
default:goto out_flags;}
L620730:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6424374u);
r2=LD(u32,4,(12u+r5),6424377u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6424386u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424387u);r4=p;}
r0=LD(u32,4,(8u+r5),6424388u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6424391u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424392u);r4=p;}
{u32 x=7303532u,p=r4-4;ST(u32,4,p,x,6424393u);r4=p;}
{u32 x=r1,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4239232u,p=r4-4;ST(u32,4,p,6424413u,6424408u);r4=p;pc=t;goto out;}
L62075d:steps+=4;
{u32 x=LD(u32,4,r4,6424413u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6424416u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6424417u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6424432u:goto L620770;
case 6424501u:goto L6207b5;
default:goto out_flags;}
L620770:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6424438u);
r0=LD(u32,4,(120u+r0),6424443u);
r2=LD(u32,4,(8u+r0),6424446u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6424455u);r4=p;}
r6=LD(u32,4,(8u+r5),6424456u);
ST(u32,4,(0u+r2),4u,6424459u);
ST(u32,4,(8u+r2),r6,6424465u);
{u32 x=LD(u32,4,(8u+r0),6424468u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6424468u);}
r2=LD(u32,4,(200u+r1),6424472u);
r2=LD(u32,4,(32u+r2),6424478u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6424481u);r4=p;}
{u32 x=r1,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303548u,p=r4-4;ST(u32,4,p,x,6424489u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424498u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6424501u,6424499u);r4=p;pc=t;goto out;}
L6207b5:steps+=4;
{u32 x=LD(u32,4,r4,6424501u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6424504u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6424505u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6207c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6424512u:goto L6207c0;
case 6424559u:goto L6207ef;
case 6424570u:goto L6207fa;
case 6424594u:goto L620812;
case 6424603u:goto L62081b;
case 6424620u:goto L62082c;
case 6424656u:goto L620850;
case 6424684u:goto L62086c;
case 6424691u:goto L620873;
case 6424701u:goto L62087d;
case 6424704u:goto L620880;
case 6424727u:goto L620897;
case 6424737u:goto L6208a1;
case 6424740u:goto L6208a4;
default:goto out_flags;}
L6207c0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6424512u);r4=p;}
{u32 x=7161984u,p=r4-4;ST(u32,4,p,x,6424514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6424519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424525u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6424529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424530u);r4=p;}
r0=LD(u32,4,(7721152u),6424531u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424538u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6424543u);
r5=LD(u32,4,(84u+r4),6424549u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424553u);r4=p;}
{u32 t=6426768u,p=r4-4;ST(u32,4,p,6424559u,6424554u);r4=p;pc=t;goto out;}
L6207ef:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6424561u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6208a4;
L6207fa:steps+=5;
r0=7302980u;
ST(u32,4,(64u+r4),15u,6424575u);
ST(u32,4,(60u+r4),r3,6424583u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6424587u);
r2=(1u+r0);
L620812:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6424594u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6424594u;goto out_flags;}goto L620812;}
L62081b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424605u);r4=p;}
{u32 x=7302980u,p=r4-4;ST(u32,4,p,x,6424606u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6424620u,6424615u);r4=p;pc=t;goto out;}
L62082c:steps+=8;
ST(u32,4,(76u+r4),r3,6424620u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6424624u);r4=p;}
{u32 x=7400172u,p=r4-4;ST(u32,4,p,x,6424626u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,6424635u);
ST(u32,4,(40u+r4),r3,6424643u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6424647u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6424656u,6424651u);r4=p;pc=t;goto out;}
L620850:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6424656u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424661u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6424666u);
r2=LD(u32,4,(7893980u),6424671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6424677u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6424678u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6424684u,6424679u);r4=p;pc=t;goto out;}
L62086c:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6424684u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L620880;
L620873:steps+=3;
r0=LD(u32,4,(16u+r4),6424691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424695u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6424701u,6424696u);r4=p;pc=t;goto out;}
L62087d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L620880:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6424704u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6424709u);
ST(u32,4,(32u+r4),r3,6424717u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6424721u);
if(cf)goto L6208a4;
L620897:steps+=3;
r1=LD(u32,4,(44u+r4),6424727u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6424731u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6424737u,6424732u);r4=p;pc=t;goto out;}
L6208a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6208a4:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6424742u);
ST(u32,4,(0u+X->fs),r1,6424746u);
{u32 x=LD(u32,4,r4,6424753u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6424754u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6424755u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6424759u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6208c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6424768u:goto L6208c0;
case 6424815u:goto L6208ef;
case 6424826u:goto L6208fa;
case 6424850u:goto L620912;
case 6424859u:goto L62091b;
case 6424876u:goto L62092c;
case 6424904u:goto L620948;
case 6424913u:goto L620951;
case 6424930u:goto L620962;
case 6424958u:goto L62097e;
case 6424965u:goto L620985;
case 6424975u:goto L62098f;
case 6424978u:goto L620992;
case 6425001u:goto L6209a9;
case 6425011u:goto L6209b3;
case 6425014u:goto L6209b6;
default:goto out_flags;}
L6208c0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6424768u);r4=p;}
{u32 x=7161936u,p=r4-4;ST(u32,4,p,x,6424770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6424775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424781u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6424785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424786u);r4=p;}
r0=LD(u32,4,(7721152u),6424787u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424794u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6424799u);
r5=LD(u32,4,(84u+r4),6424805u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424809u);r4=p;}
{u32 t=6427104u,p=r4-4;ST(u32,4,p,6424815u,6424810u);r4=p;pc=t;goto out;}
L6208ef:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6424817u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6209b6;
L6208fa:steps+=5;
r0=7404328u;
ST(u32,4,(64u+r4),15u,6424831u);
ST(u32,4,(60u+r4),r3,6424839u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6424843u);
r2=(1u+r0);
L620912:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6424850u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6424850u;goto out_flags;}goto L620912;}
L62091b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424861u);r4=p;}
{u32 x=7404328u,p=r4-4;ST(u32,4,p,x,6424862u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6424876u,6424871u);r4=p;pc=t;goto out;}
L62092c:steps+=6;
ST(u32,4,(76u+r4),r3,6424876u);
r0=7400188u;
ST(u32,4,(36u+r4),15u,6424885u);
ST(u32,4,(32u+r4),r3,6424893u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6424897u);
r2=(1u+r0);
L620948:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6424904u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6424904u;goto out_flags;}goto L620948;}
L620951:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424915u);r4=p;}
{u32 x=7400188u,p=r4-4;ST(u32,4,p,x,6424916u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6424930u,6424925u);r4=p;pc=t;goto out;}
L620962:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6424930u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424935u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6424940u);
r2=LD(u32,4,(7893980u),6424945u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6424951u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6424952u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6424958u,6424953u);r4=p;pc=t;goto out;}
L62097e:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6424958u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L620992;
L620985:steps+=3;
r0=LD(u32,4,(16u+r4),6424965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424969u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6424975u,6424970u);r4=p;pc=t;goto out;}
L62098f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L620992:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6424978u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6424983u);
ST(u32,4,(32u+r4),r3,6424991u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6424995u);
if(cf)goto L6209b6;
L6209a9:steps+=3;
r1=LD(u32,4,(44u+r4),6425001u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6425005u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6425011u,6425006u);r4=p;pc=t;goto out;}
L6209b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6209b6:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6425016u);
ST(u32,4,(0u+X->fs),r1,6425020u);
{u32 x=LD(u32,4,r4,6425027u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6425028u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6425029u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6425033u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6209d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6425040u:goto L6209d0;
case 6425087u:goto L6209ff;
case 6425098u:goto L620a0a;
case 6425122u:goto L620a22;
case 6425131u:goto L620a2b;
case 6425148u:goto L620a3c;
case 6425176u:goto L620a58;
case 6425185u:goto L620a61;
case 6425202u:goto L620a72;
case 6425230u:goto L620a8e;
case 6425237u:goto L620a95;
case 6425247u:goto L620a9f;
case 6425250u:goto L620aa2;
case 6425273u:goto L620ab9;
case 6425283u:goto L620ac3;
case 6425286u:goto L620ac6;
default:goto out_flags;}
L6209d0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6425040u);r4=p;}
{u32 x=7161888u,p=r4-4;ST(u32,4,p,x,6425042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6425047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425053u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6425057u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6425058u);r4=p;}
r0=LD(u32,4,(7721152u),6425059u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425066u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6425071u);
r5=LD(u32,4,(84u+r4),6425077u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6425081u);r4=p;}
{u32 t=6427440u,p=r4-4;ST(u32,4,p,6425087u,6425082u);r4=p;pc=t;goto out;}
L6209ff:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6425089u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L620ac6;
L620a0a:steps+=5;
r0=7404556u;
ST(u32,4,(64u+r4),15u,6425103u);
ST(u32,4,(60u+r4),r3,6425111u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6425115u);
r2=(1u+r0);
L620a22:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6425122u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6425122u;goto out_flags;}goto L620a22;}
L620a2b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425133u);r4=p;}
{u32 x=7404556u,p=r4-4;ST(u32,4,p,x,6425134u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6425148u,6425143u);r4=p;pc=t;goto out;}
L620a3c:steps+=6;
ST(u32,4,(76u+r4),r3,6425148u);
r0=7400204u;
ST(u32,4,(36u+r4),15u,6425157u);
ST(u32,4,(32u+r4),r3,6425165u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6425169u);
r2=(1u+r0);
L620a58:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6425176u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6425176u;goto out_flags;}goto L620a58;}
L620a61:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425187u);r4=p;}
{u32 x=7400204u,p=r4-4;ST(u32,4,p,x,6425188u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6425202u,6425197u);r4=p;pc=t;goto out;}
L620a72:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6425202u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425207u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6425212u);
r2=LD(u32,4,(7893980u),6425217u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6425223u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6425224u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6425230u,6425225u);r4=p;pc=t;goto out;}
L620a8e:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6425230u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L620aa2;
L620a95:steps+=3;
r0=LD(u32,4,(16u+r4),6425237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425241u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6425247u,6425242u);r4=p;pc=t;goto out;}
L620a9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L620aa2:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6425250u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6425255u);
ST(u32,4,(32u+r4),r3,6425263u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6425267u);
if(cf)goto L620ac6;
L620ab9:steps+=3;
r1=LD(u32,4,(44u+r4),6425273u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6425277u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6425283u,6425278u);r4=p;pc=t;goto out;}
L620ac3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L620ac6:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6425288u);
ST(u32,4,(0u+X->fs),r1,6425292u);
{u32 x=LD(u32,4,r4,6425299u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6425300u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6425301u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6425305u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6425312u:goto L620ae0;
case 6425359u:goto L620b0f;
case 6425370u:goto L620b1a;
case 6425394u:goto L620b32;
case 6425403u:goto L620b3b;
case 6425420u:goto L620b4c;
case 6425448u:goto L620b68;
case 6425457u:goto L620b71;
case 6425474u:goto L620b82;
case 6425502u:goto L620b9e;
case 6425509u:goto L620ba5;
case 6425519u:goto L620baf;
case 6425522u:goto L620bb2;
case 6425545u:goto L620bc9;
case 6425555u:goto L620bd3;
case 6425558u:goto L620bd6;
default:goto out_flags;}
L620ae0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6425312u);r4=p;}
{u32 x=7161840u,p=r4-4;ST(u32,4,p,x,6425314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6425319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425325u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6425329u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6425330u);r4=p;}
r0=LD(u32,4,(7721152u),6425331u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425338u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6425343u);
r5=LD(u32,4,(84u+r4),6425349u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6425353u);r4=p;}
{u32 t=6427776u,p=r4-4;ST(u32,4,p,6425359u,6425354u);r4=p;pc=t;goto out;}
L620b0f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6425361u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L620bd6;
L620b1a:steps+=5;
r0=7404668u;
ST(u32,4,(64u+r4),15u,6425375u);
ST(u32,4,(60u+r4),r3,6425383u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6425387u);
r2=(1u+r0);
L620b32:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6425394u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6425394u;goto out_flags;}goto L620b32;}
L620b3b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425405u);r4=p;}
{u32 x=7404668u,p=r4-4;ST(u32,4,p,x,6425406u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6425420u,6425415u);r4=p;pc=t;goto out;}
L620b4c:steps+=6;
ST(u32,4,(76u+r4),r3,6425420u);
r0=7400224u;
ST(u32,4,(36u+r4),15u,6425429u);
ST(u32,4,(32u+r4),r3,6425437u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6425441u);
r2=(1u+r0);
L620b68:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6425448u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6425448u;goto out_flags;}goto L620b68;}
L620b71:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425459u);r4=p;}
{u32 x=7400224u,p=r4-4;ST(u32,4,p,x,6425460u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6425474u,6425469u);r4=p;pc=t;goto out;}
L620b82:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6425474u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425479u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6425484u);
r2=LD(u32,4,(7893980u),6425489u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6425495u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6425496u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6425502u,6425497u);r4=p;pc=t;goto out;}
L620b9e:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6425502u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L620bb2;
L620ba5:steps+=3;
r0=LD(u32,4,(16u+r4),6425509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425513u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6425519u,6425514u);r4=p;pc=t;goto out;}
L620baf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L620bb2:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6425522u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6425527u);
ST(u32,4,(32u+r4),r3,6425535u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6425539u);
if(cf)goto L620bd6;
L620bc9:steps+=3;
r1=LD(u32,4,(44u+r4),6425545u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6425549u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6425555u,6425550u);r4=p;pc=t;goto out;}
L620bd3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L620bd6:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6425560u);
ST(u32,4,(0u+X->fs),r1,6425564u);
{u32 x=LD(u32,4,r4,6425571u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6425572u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6425573u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6425577u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6425584u:goto L620bf0;
case 6425631u:goto L620c1f;
case 6425642u:goto L620c2a;
case 6425666u:goto L620c42;
case 6425675u:goto L620c4b;
case 6425692u:goto L620c5c;
case 6425720u:goto L620c78;
case 6425729u:goto L620c81;
case 6425746u:goto L620c92;
case 6425774u:goto L620cae;
case 6425781u:goto L620cb5;
case 6425791u:goto L620cbf;
case 6425794u:goto L620cc2;
case 6425817u:goto L620cd9;
case 6425827u:goto L620ce3;
case 6425830u:goto L620ce6;
default:goto out_flags;}
L620bf0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6425584u);r4=p;}
{u32 x=7161792u,p=r4-4;ST(u32,4,p,x,6425586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6425591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425597u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6425601u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6425602u);r4=p;}
r0=LD(u32,4,(7721152u),6425603u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425610u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6425615u);
r5=LD(u32,4,(84u+r4),6425621u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6425625u);r4=p;}
{u32 t=6428112u,p=r4-4;ST(u32,4,p,6425631u,6425626u);r4=p;pc=t;goto out;}
L620c1f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6425633u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L620ce6;
L620c2a:steps+=5;
r0=7404848u;
ST(u32,4,(64u+r4),15u,6425647u);
ST(u32,4,(60u+r4),r3,6425655u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6425659u);
r2=(1u+r0);
L620c42:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6425666u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6425666u;goto out_flags;}goto L620c42;}
L620c4b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425677u);r4=p;}
{u32 x=7404848u,p=r4-4;ST(u32,4,p,x,6425678u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6425692u,6425687u);r4=p;pc=t;goto out;}
L620c5c:steps+=6;
ST(u32,4,(76u+r4),r3,6425692u);
r0=7400240u;
ST(u32,4,(36u+r4),15u,6425701u);
ST(u32,4,(32u+r4),r3,6425709u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6425713u);
r2=(1u+r0);
L620c78:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6425720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6425720u;goto out_flags;}goto L620c78;}
L620c81:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425731u);r4=p;}
{u32 x=7400240u,p=r4-4;ST(u32,4,p,x,6425732u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6425746u,6425741u);r4=p;pc=t;goto out;}
L620c92:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6425746u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425751u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6425756u);
r2=LD(u32,4,(7893980u),6425761u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6425767u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6425768u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6425774u,6425769u);r4=p;pc=t;goto out;}
L620cae:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6425774u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L620cc2;
L620cb5:steps+=3;
r0=LD(u32,4,(16u+r4),6425781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425785u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6425791u,6425786u);r4=p;pc=t;goto out;}
L620cbf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L620cc2:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6425794u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6425799u);
ST(u32,4,(32u+r4),r3,6425807u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6425811u);
if(cf)goto L620ce6;
L620cd9:steps+=3;
r1=LD(u32,4,(44u+r4),6425817u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6425821u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6425827u,6425822u);r4=p;pc=t;goto out;}
L620ce3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L620ce6:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6425832u);
ST(u32,4,(0u+X->fs),r1,6425836u);
{u32 x=LD(u32,4,r4,6425843u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6425844u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6425845u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6425849u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6425856u:goto L620d00;
case 6425903u:goto L620d2f;
case 6425914u:goto L620d3a;
case 6425938u:goto L620d52;
case 6425947u:goto L620d5b;
case 6425964u:goto L620d6c;
case 6425992u:goto L620d88;
case 6426001u:goto L620d91;
case 6426018u:goto L620da2;
case 6426046u:goto L620dbe;
case 6426053u:goto L620dc5;
case 6426063u:goto L620dcf;
case 6426066u:goto L620dd2;
case 6426089u:goto L620de9;
case 6426099u:goto L620df3;
case 6426102u:goto L620df6;
default:goto out_flags;}
L620d00:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6425856u);r4=p;}
{u32 x=7161744u,p=r4-4;ST(u32,4,p,x,6425858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6425863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425869u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6425873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6425874u);r4=p;}
r0=LD(u32,4,(7721152u),6425875u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425882u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6425887u);
r5=LD(u32,4,(84u+r4),6425893u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6425897u);r4=p;}
{u32 t=6428448u,p=r4-4;ST(u32,4,p,6425903u,6425898u);r4=p;pc=t;goto out;}
L620d2f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6425905u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L620df6;
L620d3a:steps+=5;
r0=7405272u;
ST(u32,4,(64u+r4),15u,6425919u);
ST(u32,4,(60u+r4),r3,6425927u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6425931u);
r2=(1u+r0);
L620d52:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6425938u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6425938u;goto out_flags;}goto L620d52;}
L620d5b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425949u);r4=p;}
{u32 x=7405272u,p=r4-4;ST(u32,4,p,x,6425950u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6425964u,6425959u);r4=p;pc=t;goto out;}
L620d6c:steps+=6;
ST(u32,4,(76u+r4),r3,6425964u);
r0=7400256u;
ST(u32,4,(36u+r4),15u,6425973u);
ST(u32,4,(32u+r4),r3,6425981u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6425985u);
r2=(1u+r0);
L620d88:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6425992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6425992u;goto out_flags;}goto L620d88;}
L620d91:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426003u);r4=p;}
{u32 x=7400256u,p=r4-4;ST(u32,4,p,x,6426004u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6426018u,6426013u);r4=p;pc=t;goto out;}
L620da2:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6426018u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426023u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6426028u);
r2=LD(u32,4,(7893980u),6426033u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6426039u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6426040u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6426046u,6426041u);r4=p;pc=t;goto out;}
L620dbe:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6426046u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L620dd2;
L620dc5:steps+=3;
r0=LD(u32,4,(16u+r4),6426053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426057u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6426063u,6426058u);r4=p;pc=t;goto out;}
L620dcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L620dd2:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6426066u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6426071u);
ST(u32,4,(32u+r4),r3,6426079u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6426083u);
if(cf)goto L620df6;
L620de9:steps+=3;
r1=LD(u32,4,(44u+r4),6426089u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6426093u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6426099u,6426094u);r4=p;pc=t;goto out;}
L620df3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L620df6:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6426104u);
ST(u32,4,(0u+X->fs),r1,6426108u);
{u32 x=LD(u32,4,r4,6426115u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6426116u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6426117u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6426121u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6426128u:goto L620e10;
case 6426175u:goto L620e3f;
case 6426186u:goto L620e4a;
case 6426210u:goto L620e62;
case 6426219u:goto L620e6b;
case 6426236u:goto L620e7c;
case 6426264u:goto L620e98;
case 6426273u:goto L620ea1;
case 6426290u:goto L620eb2;
case 6426318u:goto L620ece;
case 6426325u:goto L620ed5;
case 6426335u:goto L620edf;
case 6426338u:goto L620ee2;
case 6426361u:goto L620ef9;
case 6426371u:goto L620f03;
case 6426374u:goto L620f06;
default:goto out_flags;}
L620e10:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6426128u);r4=p;}
{u32 x=7161696u,p=r4-4;ST(u32,4,p,x,6426130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6426135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426141u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6426145u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6426146u);r4=p;}
r0=LD(u32,4,(7721152u),6426147u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426154u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6426159u);
r5=LD(u32,4,(84u+r4),6426165u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6426169u);r4=p;}
{u32 t=6428784u,p=r4-4;ST(u32,4,p,6426175u,6426170u);r4=p;pc=t;goto out;}
L620e3f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6426177u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L620f06;
L620e4a:steps+=5;
r0=7405444u;
ST(u32,4,(64u+r4),15u,6426191u);
ST(u32,4,(60u+r4),r3,6426199u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6426203u);
r2=(1u+r0);
L620e62:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6426210u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6426210u;goto out_flags;}goto L620e62;}
L620e6b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426221u);r4=p;}
{u32 x=7405444u,p=r4-4;ST(u32,4,p,x,6426222u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6426236u,6426231u);r4=p;pc=t;goto out;}
L620e7c:steps+=6;
ST(u32,4,(76u+r4),r3,6426236u);
r0=7400276u;
ST(u32,4,(36u+r4),15u,6426245u);
ST(u32,4,(32u+r4),r3,6426253u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6426257u);
r2=(1u+r0);
L620e98:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6426264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6426264u;goto out_flags;}goto L620e98;}
L620ea1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426275u);r4=p;}
{u32 x=7400276u,p=r4-4;ST(u32,4,p,x,6426276u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6426290u,6426285u);r4=p;pc=t;goto out;}
L620eb2:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6426290u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426295u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6426300u);
r2=LD(u32,4,(7893980u),6426305u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6426311u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6426312u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6426318u,6426313u);r4=p;pc=t;goto out;}
L620ece:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6426318u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L620ee2;
L620ed5:steps+=3;
r0=LD(u32,4,(16u+r4),6426325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426329u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6426335u,6426330u);r4=p;pc=t;goto out;}
L620edf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L620ee2:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6426338u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6426343u);
ST(u32,4,(32u+r4),r3,6426351u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6426355u);
if(cf)goto L620f06;
L620ef9:steps+=3;
r1=LD(u32,4,(44u+r4),6426361u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6426365u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6426371u,6426366u);r4=p;pc=t;goto out;}
L620f03:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L620f06:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6426376u);
ST(u32,4,(0u+X->fs),r1,6426380u);
{u32 x=LD(u32,4,r4,6426387u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6426388u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6426389u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6426393u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f620f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6426400u:goto L620f20;
case 6426447u:goto L620f4f;
case 6426458u:goto L620f5a;
case 6426482u:goto L620f72;
case 6426491u:goto L620f7b;
case 6426508u:goto L620f8c;
case 6426536u:goto L620fa8;
case 6426545u:goto L620fb1;
case 6426562u:goto L620fc2;
case 6426590u:goto L620fde;
case 6426597u:goto L620fe5;
case 6426607u:goto L620fef;
case 6426610u:goto L620ff2;
case 6426633u:goto L621009;
case 6426643u:goto L621013;
case 6426646u:goto L621016;
default:goto out_flags;}
L620f20:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6426400u);r4=p;}
{u32 x=7161648u,p=r4-4;ST(u32,4,p,x,6426402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6426407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426413u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6426417u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6426418u);r4=p;}
r0=LD(u32,4,(7721152u),6426419u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426426u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6426431u);
r5=LD(u32,4,(84u+r4),6426437u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6426441u);r4=p;}
{u32 t=6429120u,p=r4-4;ST(u32,4,p,6426447u,6426442u);r4=p;pc=t;goto out;}
L620f4f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6426449u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L621016;
L620f5a:steps+=5;
r0=7405492u;
ST(u32,4,(64u+r4),15u,6426463u);
ST(u32,4,(60u+r4),r3,6426471u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6426475u);
r2=(1u+r0);
L620f72:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6426482u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6426482u;goto out_flags;}goto L620f72;}
L620f7b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426493u);r4=p;}
{u32 x=7405492u,p=r4-4;ST(u32,4,p,x,6426494u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6426508u,6426503u);r4=p;pc=t;goto out;}
L620f8c:steps+=6;
ST(u32,4,(76u+r4),r3,6426508u);
r0=7400296u;
ST(u32,4,(36u+r4),15u,6426517u);
ST(u32,4,(32u+r4),r3,6426525u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6426529u);
r2=(1u+r0);
L620fa8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6426536u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6426536u;goto out_flags;}goto L620fa8;}
L620fb1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426547u);r4=p;}
{u32 x=7400296u,p=r4-4;ST(u32,4,p,x,6426548u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6426562u,6426557u);r4=p;pc=t;goto out;}
L620fc2:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6426562u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426567u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6426572u);
r2=LD(u32,4,(7893980u),6426577u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6426583u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6426584u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6426590u,6426585u);r4=p;pc=t;goto out;}
L620fde:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6426590u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L620ff2;
L620fe5:steps+=3;
r0=LD(u32,4,(16u+r4),6426597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426601u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6426607u,6426602u);r4=p;pc=t;goto out;}
L620fef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L620ff2:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6426610u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6426615u);
ST(u32,4,(32u+r4),r3,6426623u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6426627u);
if(cf)goto L621016;
L621009:steps+=3;
r1=LD(u32,4,(44u+r4),6426633u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6426637u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6426643u,6426638u);r4=p;pc=t;goto out;}
L621013:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L621016:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6426648u);
ST(u32,4,(0u+X->fs),r1,6426652u);
{u32 x=LD(u32,4,r4,6426659u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6426660u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6426661u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6426665u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f621030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6426672u:goto L621030;
case 6426680u:goto L621038;
case 6426687u:goto L62103f;
case 6426693u:goto L621045;
case 6426696u:goto L621048;
default:goto out_flags;}
L621030:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6426672u);r4=p;}
r6=r1;
{u32 t=6415728u,p=r4-4;ST(u32,4,p,6426680u,6426675u);r4=p;pc=t;goto out;}
L621038:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6426680u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L621048;
L62103f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6426687u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6426693u,6426688u);r4=p;pc=t;goto out;}
L621045:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L621048:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6426698u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6426699u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f621050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6426704u:goto L621050;
case 6426712u:goto L621058;
case 6426719u:goto L62105f;
case 6426725u:goto L621065;
case 6426728u:goto L621068;
default:goto out_flags;}
L621050:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6426704u);r4=p;}
r6=r1;
{u32 t=6417664u,p=r4-4;ST(u32,4,p,6426712u,6426707u);r4=p;pc=t;goto out;}
L621058:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6426712u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L621068;
L62105f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6426719u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6426725u,6426720u);r4=p;pc=t;goto out;}
L621065:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L621068:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6426730u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6426731u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f621070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6426736u:goto L621070;
case 6426744u:goto L621078;
case 6426751u:goto L62107f;
case 6426757u:goto L621085;
case 6426760u:goto L621088;
default:goto out_flags;}
L621070:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6426736u);r4=p;}
r6=r1;
{u32 t=6422448u,p=r4-4;ST(u32,4,p,6426744u,6426739u);r4=p;pc=t;goto out;}
L621078:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6426744u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L621088;
L62107f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6426751u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6426757u,6426752u);r4=p;pc=t;goto out;}
L621085:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L621088:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6426762u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6426763u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f621090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6426768u:goto L621090;
case 6426848u:goto L6210e0;
case 6426857u:goto L6210e9;
case 6426874u:goto L6210fa;
case 6426910u:goto L62111e;
case 6426918u:goto L621126;
case 6426922u:goto L62112a;
case 6426927u:goto L62112f;
case 6426958u:goto L62114e;
case 6426968u:goto L621158;
case 6426971u:goto L62115b;
case 6426977u:goto L621161;
case 6427008u:goto L621180;
case 6427017u:goto L621189;
case 6427030u:goto L621196;
case 6427052u:goto L6211ac;
case 6427058u:goto L6211b2;
case 6427068u:goto L6211bc;
case 6427071u:goto L6211bf;
default:goto out_flags;}
L621090:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6426768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6426774u);r4=p;}
{u32 x=7154384u,p=r4-4;ST(u32,4,p,x,6426776u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6426781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426787u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6426791u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6426792u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6426793u);r4=p;}
r0=LD(u32,4,(7721152u),6426794u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426801u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6426806u);
r0=LD(u32,4,(8u+r5),6426812u);
ST(u32,4,(0u+r0),7400172u,6426815u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7400172u;
ST(u32,4,(52u+r4),15u,6426828u);
ST(u32,4,(48u+r4),r3,6426836u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6426840u);
r1=(1u+r0);

L6210e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6426848u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6426848u;goto out_flags;}goto L6210e0;}
L6210e9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426859u);r4=p;}
{u32 x=7400172u,p=r4-4;ST(u32,4,p,x,6426860u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6426874u,6426869u);r4=p;pc=t;goto out;}
L6210fa:steps+=8;
ST(u32,4,(96u+r4),r3,6426874u);
r7=LD(u32,4,(7893980u),6426878u);
r6=LD(u32,4,(472u+r7),6426884u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6426900u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6426910u,6426905u);r4=p;pc=t;goto out;}
L62111e:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6426912u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62112a;
L621126:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62112f;
L62112a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6426927u,6426922u);r4=p;pc=t;goto out;}
L62112f:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6426927u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6426930u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6426941u);
{u32 x=LD(u32,4,(52u+r4),6426949u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6426953u);
if(cf)goto L62115b;
L62114e:steps+=3;
r0=LD(u32,4,(32u+r4),6426958u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426962u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6426968u,6426963u);r4=p;pc=t;goto out;}
L621158:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62115b:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6426971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6211bf;
L621161:steps+=7;
r1=LD(u32,4,(0u+r7),6426977u);
r0=r1;
ST(u32,4,(80u+r4),15u,6426981u);
ST(u32,4,(76u+r4),0u,6426989u);
ST(u8,1,(60u+r4),0u,6426997u);
r6=(1u+r0);
r1=(0u+r1);
L621180:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6427008u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6427008u;goto out_flags;}goto L621180;}
L621189:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427019u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427020u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6427030u,6427025u);r4=p;pc=t;goto out;}
L621196:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6427030u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,6427039u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6427052u,6427047u);r4=p;pc=t;goto out;}
L6211ac:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6427052u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6211bf;
L6211b2:steps+=3;
r1=LD(u32,4,(60u+r4),6427058u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427062u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6427068u,6427063u);r4=p;pc=t;goto out;}
L6211bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6211bf:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6427073u);
ST(u32,4,(0u+X->fs),r1,6427077u);
{u32 x=LD(u32,4,r4,6427084u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6427085u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6427086u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6427087u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6427090u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6427091u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6211e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6427104u:goto L6211e0;
case 6427184u:goto L621230;
case 6427193u:goto L621239;
case 6427210u:goto L62124a;
case 6427246u:goto L62126e;
case 6427254u:goto L621276;
case 6427258u:goto L62127a;
case 6427263u:goto L62127f;
case 6427294u:goto L62129e;
case 6427304u:goto L6212a8;
case 6427307u:goto L6212ab;
case 6427313u:goto L6212b1;
case 6427344u:goto L6212d0;
case 6427353u:goto L6212d9;
case 6427366u:goto L6212e6;
case 6427388u:goto L6212fc;
case 6427394u:goto L621302;
case 6427404u:goto L62130c;
case 6427407u:goto L62130f;
default:goto out_flags;}
L6211e0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6427104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6427110u);r4=p;}
{u32 x=7154336u,p=r4-4;ST(u32,4,p,x,6427112u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6427117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427123u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6427127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6427128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6427129u);r4=p;}
r0=LD(u32,4,(7721152u),6427130u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427137u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6427142u);
r0=LD(u32,4,(8u+r5),6427148u);
ST(u32,4,(0u+r0),7400188u,6427151u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7400188u;
ST(u32,4,(52u+r4),15u,6427164u);
ST(u32,4,(48u+r4),r3,6427172u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6427176u);
r1=(1u+r0);

L621230:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6427184u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6427184u;goto out_flags;}goto L621230;}
L621239:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427195u);r4=p;}
{u32 x=7400188u,p=r4-4;ST(u32,4,p,x,6427196u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6427210u,6427205u);r4=p;pc=t;goto out;}
L62124a:steps+=8;
ST(u32,4,(96u+r4),r3,6427210u);
r7=LD(u32,4,(7893980u),6427214u);
r6=LD(u32,4,(472u+r7),6427220u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427236u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6427246u,6427241u);r4=p;pc=t;goto out;}
L62126e:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6427248u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62127a;
L621276:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62127f;
L62127a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6427263u,6427258u);r4=p;pc=t;goto out;}
L62127f:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6427263u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6427266u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6427277u);
{u32 x=LD(u32,4,(52u+r4),6427285u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6427289u);
if(cf)goto L6212ab;
L62129e:steps+=3;
r0=LD(u32,4,(32u+r4),6427294u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427298u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6427304u,6427299u);r4=p;pc=t;goto out;}
L6212a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6212ab:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6427307u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62130f;
L6212b1:steps+=7;
r1=LD(u32,4,(0u+r7),6427313u);
r0=r1;
ST(u32,4,(80u+r4),15u,6427317u);
ST(u32,4,(76u+r4),0u,6427325u);
ST(u8,1,(60u+r4),0u,6427333u);
r6=(1u+r0);
r1=(0u+r1);
L6212d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6427344u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6427344u;goto out_flags;}goto L6212d0;}
L6212d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427356u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6427366u,6427361u);r4=p;pc=t;goto out;}
L6212e6:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6427366u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,6427375u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6427388u,6427383u);r4=p;pc=t;goto out;}
L6212fc:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6427388u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62130f;
L621302:steps+=3;
r1=LD(u32,4,(60u+r4),6427394u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427398u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6427404u,6427399u);r4=p;pc=t;goto out;}
L62130c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62130f:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6427409u);
ST(u32,4,(0u+X->fs),r1,6427413u);
{u32 x=LD(u32,4,r4,6427420u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6427421u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6427422u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6427423u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6427426u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6427427u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f621330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6427440u:goto L621330;
case 6427520u:goto L621380;
case 6427529u:goto L621389;
case 6427546u:goto L62139a;
case 6427582u:goto L6213be;
case 6427590u:goto L6213c6;
case 6427594u:goto L6213ca;
case 6427599u:goto L6213cf;
case 6427630u:goto L6213ee;
case 6427640u:goto L6213f8;
case 6427643u:goto L6213fb;
case 6427649u:goto L621401;
case 6427680u:goto L621420;
case 6427689u:goto L621429;
case 6427702u:goto L621436;
case 6427724u:goto L62144c;
case 6427730u:goto L621452;
case 6427740u:goto L62145c;
case 6427743u:goto L62145f;
default:goto out_flags;}
L621330:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6427440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6427446u);r4=p;}
{u32 x=7154288u,p=r4-4;ST(u32,4,p,x,6427448u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6427453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427459u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6427463u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6427464u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6427465u);r4=p;}
r0=LD(u32,4,(7721152u),6427466u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427473u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6427478u);
r0=LD(u32,4,(8u+r5),6427484u);
ST(u32,4,(0u+r0),7400204u,6427487u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7400204u;
ST(u32,4,(52u+r4),15u,6427500u);
ST(u32,4,(48u+r4),r3,6427508u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6427512u);
r1=(1u+r0);

L621380:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6427520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6427520u;goto out_flags;}goto L621380;}
L621389:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427531u);r4=p;}
{u32 x=7400204u,p=r4-4;ST(u32,4,p,x,6427532u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6427546u,6427541u);r4=p;pc=t;goto out;}
L62139a:steps+=8;
ST(u32,4,(96u+r4),r3,6427546u);
r7=LD(u32,4,(7893980u),6427550u);
r6=LD(u32,4,(472u+r7),6427556u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427572u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6427582u,6427577u);r4=p;pc=t;goto out;}
L6213be:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6427584u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6213ca;
L6213c6:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6213cf;
L6213ca:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6427599u,6427594u);r4=p;pc=t;goto out;}
L6213cf:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6427599u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6427602u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6427613u);
{u32 x=LD(u32,4,(52u+r4),6427621u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6427625u);
if(cf)goto L6213fb;
L6213ee:steps+=3;
r0=LD(u32,4,(32u+r4),6427630u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427634u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6427640u,6427635u);r4=p;pc=t;goto out;}
L6213f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6213fb:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6427643u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62145f;
L621401:steps+=7;
r1=LD(u32,4,(0u+r7),6427649u);
r0=r1;
ST(u32,4,(80u+r4),15u,6427653u);
ST(u32,4,(76u+r4),0u,6427661u);
ST(u8,1,(60u+r4),0u,6427669u);
r6=(1u+r0);
r1=(0u+r1);
L621420:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6427680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6427680u;goto out_flags;}goto L621420;}
L621429:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427691u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427692u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6427702u,6427697u);r4=p;pc=t;goto out;}
L621436:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6427702u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,6427711u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6427724u,6427719u);r4=p;pc=t;goto out;}
L62144c:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6427724u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62145f;
L621452:steps+=3;
r1=LD(u32,4,(60u+r4),6427730u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427734u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6427740u,6427735u);r4=p;pc=t;goto out;}
L62145c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62145f:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6427745u);
ST(u32,4,(0u+X->fs),r1,6427749u);
{u32 x=LD(u32,4,r4,6427756u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6427757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6427758u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6427759u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6427762u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6427763u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f621480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6427776u:goto L621480;
case 6427856u:goto L6214d0;
case 6427865u:goto L6214d9;
case 6427882u:goto L6214ea;
case 6427918u:goto L62150e;
case 6427926u:goto L621516;
case 6427930u:goto L62151a;
case 6427935u:goto L62151f;
case 6427966u:goto L62153e;
case 6427976u:goto L621548;
case 6427979u:goto L62154b;
case 6427985u:goto L621551;
case 6428016u:goto L621570;
case 6428025u:goto L621579;
case 6428038u:goto L621586;
case 6428060u:goto L62159c;
case 6428066u:goto L6215a2;
case 6428076u:goto L6215ac;
case 6428079u:goto L6215af;
default:goto out_flags;}
L621480:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6427776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6427782u);r4=p;}
{u32 x=7154240u,p=r4-4;ST(u32,4,p,x,6427784u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6427789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427795u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6427799u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6427800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6427801u);r4=p;}
r0=LD(u32,4,(7721152u),6427802u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427809u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6427814u);
r0=LD(u32,4,(8u+r5),6427820u);
ST(u32,4,(0u+r0),7400224u,6427823u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7400224u;
ST(u32,4,(52u+r4),15u,6427836u);
ST(u32,4,(48u+r4),r3,6427844u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6427848u);
r1=(1u+r0);

L6214d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6427856u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6427856u;goto out_flags;}goto L6214d0;}
L6214d9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427867u);r4=p;}
{u32 x=7400224u,p=r4-4;ST(u32,4,p,x,6427868u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6427882u,6427877u);r4=p;pc=t;goto out;}
L6214ea:steps+=8;
ST(u32,4,(96u+r4),r3,6427882u);
r7=LD(u32,4,(7893980u),6427886u);
r6=LD(u32,4,(472u+r7),6427892u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427908u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6427918u,6427913u);r4=p;pc=t;goto out;}
L62150e:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6427920u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62151a;
L621516:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62151f;
L62151a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6427935u,6427930u);r4=p;pc=t;goto out;}
L62151f:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6427935u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6427938u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6427949u);
{u32 x=LD(u32,4,(52u+r4),6427957u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6427961u);
if(cf)goto L62154b;
L62153e:steps+=3;
r0=LD(u32,4,(32u+r4),6427966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427970u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6427976u,6427971u);r4=p;pc=t;goto out;}
L621548:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62154b:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6427979u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6215af;
L621551:steps+=7;
r1=LD(u32,4,(0u+r7),6427985u);
r0=r1;
ST(u32,4,(80u+r4),15u,6427989u);
ST(u32,4,(76u+r4),0u,6427997u);
ST(u8,1,(60u+r4),0u,6428005u);
r6=(1u+r0);
r1=(0u+r1);
L621570:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6428016u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6428016u;goto out_flags;}goto L621570;}
L621579:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428027u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428028u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6428038u,6428033u);r4=p;pc=t;goto out;}
L621586:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6428038u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,6428047u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6428060u,6428055u);r4=p;pc=t;goto out;}
L62159c:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6428060u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6215af;
L6215a2:steps+=3;
r1=LD(u32,4,(60u+r4),6428066u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428070u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6428076u,6428071u);r4=p;pc=t;goto out;}
L6215ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6215af:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6428081u);
ST(u32,4,(0u+X->fs),r1,6428085u);
{u32 x=LD(u32,4,r4,6428092u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6428093u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6428094u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6428095u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6428098u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6428099u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6215d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6428112u:goto L6215d0;
case 6428192u:goto L621620;
case 6428201u:goto L621629;
case 6428218u:goto L62163a;
case 6428254u:goto L62165e;
case 6428262u:goto L621666;
case 6428266u:goto L62166a;
case 6428271u:goto L62166f;
case 6428302u:goto L62168e;
case 6428312u:goto L621698;
case 6428315u:goto L62169b;
case 6428321u:goto L6216a1;
case 6428352u:goto L6216c0;
case 6428361u:goto L6216c9;
case 6428374u:goto L6216d6;
case 6428396u:goto L6216ec;
case 6428402u:goto L6216f2;
case 6428412u:goto L6216fc;
case 6428415u:goto L6216ff;
default:goto out_flags;}
L6215d0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6428112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6428118u);r4=p;}
{u32 x=7154192u,p=r4-4;ST(u32,4,p,x,6428120u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6428125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428131u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6428135u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6428136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6428137u);r4=p;}
r0=LD(u32,4,(7721152u),6428138u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428145u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6428150u);
r0=LD(u32,4,(8u+r5),6428156u);
ST(u32,4,(0u+r0),7400240u,6428159u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7400240u;
ST(u32,4,(52u+r4),15u,6428172u);
ST(u32,4,(48u+r4),r3,6428180u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6428184u);
r1=(1u+r0);

L621620:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6428192u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6428192u;goto out_flags;}goto L621620;}
L621629:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428203u);r4=p;}
{u32 x=7400240u,p=r4-4;ST(u32,4,p,x,6428204u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6428218u,6428213u);r4=p;pc=t;goto out;}
L62163a:steps+=8;
ST(u32,4,(96u+r4),r3,6428218u);
r7=LD(u32,4,(7893980u),6428222u);
r6=LD(u32,4,(472u+r7),6428228u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428244u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6428254u,6428249u);r4=p;pc=t;goto out;}
L62165e:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6428256u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62166a;
L621666:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62166f;
L62166a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6428271u,6428266u);r4=p;pc=t;goto out;}
L62166f:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6428271u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6428274u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6428285u);
{u32 x=LD(u32,4,(52u+r4),6428293u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6428297u);
if(cf)goto L62169b;
L62168e:steps+=3;
r0=LD(u32,4,(32u+r4),6428302u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428306u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6428312u,6428307u);r4=p;pc=t;goto out;}
L621698:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62169b:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6428315u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6216ff;
L6216a1:steps+=7;
r1=LD(u32,4,(0u+r7),6428321u);
r0=r1;
ST(u32,4,(80u+r4),15u,6428325u);
ST(u32,4,(76u+r4),0u,6428333u);
ST(u8,1,(60u+r4),0u,6428341u);
r6=(1u+r0);
r1=(0u+r1);
L6216c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6428352u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6428352u;goto out_flags;}goto L6216c0;}
L6216c9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428364u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6428374u,6428369u);r4=p;pc=t;goto out;}
L6216d6:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6428374u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,6428383u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6428396u,6428391u);r4=p;pc=t;goto out;}
L6216ec:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6428396u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6216ff;
L6216f2:steps+=3;
r1=LD(u32,4,(60u+r4),6428402u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428406u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6428412u,6428407u);r4=p;pc=t;goto out;}
L6216fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6216ff:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6428417u);
ST(u32,4,(0u+X->fs),r1,6428421u);
{u32 x=LD(u32,4,r4,6428428u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6428429u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6428430u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6428431u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6428434u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6428435u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f621720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6428448u:goto L621720;
case 6428528u:goto L621770;
case 6428537u:goto L621779;
case 6428554u:goto L62178a;
case 6428590u:goto L6217ae;
case 6428598u:goto L6217b6;
case 6428602u:goto L6217ba;
case 6428607u:goto L6217bf;
case 6428638u:goto L6217de;
case 6428648u:goto L6217e8;
case 6428651u:goto L6217eb;
case 6428657u:goto L6217f1;
case 6428688u:goto L621810;
case 6428697u:goto L621819;
case 6428710u:goto L621826;
case 6428732u:goto L62183c;
case 6428738u:goto L621842;
case 6428748u:goto L62184c;
case 6428751u:goto L62184f;
default:goto out_flags;}
L621720:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6428448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6428454u);r4=p;}
{u32 x=7154144u,p=r4-4;ST(u32,4,p,x,6428456u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6428461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428467u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6428471u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6428472u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6428473u);r4=p;}
r0=LD(u32,4,(7721152u),6428474u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428481u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6428486u);
r0=LD(u32,4,(8u+r5),6428492u);
ST(u32,4,(0u+r0),7400256u,6428495u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7400256u;
ST(u32,4,(52u+r4),15u,6428508u);
ST(u32,4,(48u+r4),r3,6428516u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6428520u);
r1=(1u+r0);

L621770:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6428528u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6428528u;goto out_flags;}goto L621770;}
L621779:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428539u);r4=p;}
{u32 x=7400256u,p=r4-4;ST(u32,4,p,x,6428540u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6428554u,6428549u);r4=p;pc=t;goto out;}
L62178a:steps+=8;
ST(u32,4,(96u+r4),r3,6428554u);
r7=LD(u32,4,(7893980u),6428558u);
r6=LD(u32,4,(472u+r7),6428564u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428580u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6428590u,6428585u);r4=p;pc=t;goto out;}
L6217ae:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6428592u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6217ba;
L6217b6:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6217bf;
L6217ba:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6428607u,6428602u);r4=p;pc=t;goto out;}
L6217bf:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6428607u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6428610u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6428621u);
{u32 x=LD(u32,4,(52u+r4),6428629u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6428633u);
if(cf)goto L6217eb;
L6217de:steps+=3;
r0=LD(u32,4,(32u+r4),6428638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428642u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6428648u,6428643u);r4=p;pc=t;goto out;}
L6217e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6217eb:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6428651u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62184f;
L6217f1:steps+=7;
r1=LD(u32,4,(0u+r7),6428657u);
r0=r1;
ST(u32,4,(80u+r4),15u,6428661u);
ST(u32,4,(76u+r4),0u,6428669u);
ST(u8,1,(60u+r4),0u,6428677u);
r6=(1u+r0);
r1=(0u+r1);
L621810:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6428688u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6428688u;goto out_flags;}goto L621810;}
L621819:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428699u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428700u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6428710u,6428705u);r4=p;pc=t;goto out;}
L621826:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6428710u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,6428719u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6428732u,6428727u);r4=p;pc=t;goto out;}
L62183c:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6428732u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62184f;
L621842:steps+=3;
r1=LD(u32,4,(60u+r4),6428738u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428742u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6428748u,6428743u);r4=p;pc=t;goto out;}
L62184c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62184f:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6428753u);
ST(u32,4,(0u+X->fs),r1,6428757u);
{u32 x=LD(u32,4,r4,6428764u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6428765u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6428766u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6428767u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6428770u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6428771u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f621870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6428784u:goto L621870;
case 6428864u:goto L6218c0;
case 6428873u:goto L6218c9;
case 6428890u:goto L6218da;
case 6428926u:goto L6218fe;
case 6428934u:goto L621906;
case 6428938u:goto L62190a;
case 6428943u:goto L62190f;
case 6428974u:goto L62192e;
case 6428984u:goto L621938;
case 6428987u:goto L62193b;
case 6428993u:goto L621941;
case 6429024u:goto L621960;
case 6429033u:goto L621969;
case 6429046u:goto L621976;
case 6429068u:goto L62198c;
case 6429074u:goto L621992;
case 6429084u:goto L62199c;
case 6429087u:goto L62199f;
default:goto out_flags;}
L621870:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6428784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6428790u);r4=p;}
{u32 x=7154096u,p=r4-4;ST(u32,4,p,x,6428792u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6428797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428803u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6428807u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6428808u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6428809u);r4=p;}
r0=LD(u32,4,(7721152u),6428810u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428817u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6428822u);
r0=LD(u32,4,(8u+r5),6428828u);
ST(u32,4,(0u+r0),7400276u,6428831u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7400276u;
ST(u32,4,(52u+r4),15u,6428844u);
ST(u32,4,(48u+r4),r3,6428852u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6428856u);
r1=(1u+r0);

L6218c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6428864u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6428864u;goto out_flags;}goto L6218c0;}
L6218c9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428875u);r4=p;}
{u32 x=7400276u,p=r4-4;ST(u32,4,p,x,6428876u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6428890u,6428885u);r4=p;pc=t;goto out;}
L6218da:steps+=8;
ST(u32,4,(96u+r4),r3,6428890u);
r7=LD(u32,4,(7893980u),6428894u);
r6=LD(u32,4,(472u+r7),6428900u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428916u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6428926u,6428921u);r4=p;pc=t;goto out;}
L6218fe:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6428928u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62190a;
L621906:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62190f;
L62190a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6428943u,6428938u);r4=p;pc=t;goto out;}
L62190f:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6428943u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6428946u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6428957u);
{u32 x=LD(u32,4,(52u+r4),6428965u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6428969u);
if(cf)goto L62193b;
L62192e:steps+=3;
r0=LD(u32,4,(32u+r4),6428974u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428978u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6428984u,6428979u);r4=p;pc=t;goto out;}
L621938:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62193b:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6428987u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62199f;
L621941:steps+=7;
r1=LD(u32,4,(0u+r7),6428993u);
r0=r1;
ST(u32,4,(80u+r4),15u,6428997u);
ST(u32,4,(76u+r4),0u,6429005u);
ST(u8,1,(60u+r4),0u,6429013u);
r6=(1u+r0);
r1=(0u+r1);
L621960:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6429024u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6429024u;goto out_flags;}goto L621960;}
L621969:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6429035u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6429036u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6429046u,6429041u);r4=p;pc=t;goto out;}
L621976:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6429046u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,6429055u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6429068u,6429063u);r4=p;pc=t;goto out;}
L62198c:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6429068u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62199f;
L621992:steps+=3;
r1=LD(u32,4,(60u+r4),6429074u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6429078u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6429084u,6429079u);r4=p;pc=t;goto out;}
L62199c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62199f:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6429089u);
ST(u32,4,(0u+X->fs),r1,6429093u);
{u32 x=LD(u32,4,r4,6429100u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6429101u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6429102u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6429103u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6429106u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6429107u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6219c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6429120u:goto L6219c0;
case 6429200u:goto L621a10;
case 6429209u:goto L621a19;
case 6429226u:goto L621a2a;
case 6429262u:goto L621a4e;
case 6429270u:goto L621a56;
case 6429274u:goto L621a5a;
case 6429279u:goto L621a5f;
case 6429310u:goto L621a7e;
case 6429320u:goto L621a88;
case 6429323u:goto L621a8b;
case 6429329u:goto L621a91;
case 6429360u:goto L621ab0;
case 6429369u:goto L621ab9;
case 6429382u:goto L621ac6;
case 6429404u:goto L621adc;
case 6429410u:goto L621ae2;
case 6429420u:goto L621aec;
case 6429423u:goto L621aef;
default:goto out_flags;}
L6219c0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6429120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6429126u);r4=p;}
{u32 x=7154048u,p=r4-4;ST(u32,4,p,x,6429128u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6429133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6429139u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6429143u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6429144u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6429145u);r4=p;}
r0=LD(u32,4,(7721152u),6429146u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6429153u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6429158u);
r0=LD(u32,4,(8u+r5),6429164u);
ST(u32,4,(0u+r0),7400296u,6429167u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7400296u;
ST(u32,4,(52u+r4),15u,6429180u);
ST(u32,4,(48u+r4),r3,6429188u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6429192u);
r1=(1u+r0);

L621a10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6429200u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6429200u;goto out_flags;}goto L621a10;}
L621a19:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6429211u);r4=p;}
{u32 x=7400296u,p=r4-4;ST(u32,4,p,x,6429212u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6429226u,6429221u);r4=p;pc=t;goto out;}
L621a2a:steps+=8;
ST(u32,4,(96u+r4),r3,6429226u);
r7=LD(u32,4,(7893980u),6429230u);
r6=LD(u32,4,(472u+r7),6429236u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6429252u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6429262u,6429257u);r4=p;pc=t;goto out;}
L621a4e:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6429264u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L621a5a;
L621a56:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L621a5f;
L621a5a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6429279u,6429274u);r4=p;pc=t;goto out;}
L621a5f:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6429279u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6429282u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6429293u);
{u32 x=LD(u32,4,(52u+r4),6429301u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6429305u);
if(cf)goto L621a8b;
L621a7e:steps+=3;
r0=LD(u32,4,(32u+r4),6429310u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6429314u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6429320u,6429315u);r4=p;pc=t;goto out;}
L621a88:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L621a8b:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6429323u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L621aef;
L621a91:steps+=7;
r1=LD(u32,4,(0u+r7),6429329u);
r0=r1;
ST(u32,4,(80u+r4),15u,6429333u);
ST(u32,4,(76u+r4),0u,6429341u);
ST(u8,1,(60u+r4),0u,6429349u);
r6=(1u+r0);
r1=(0u+r1);
L621ab0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6429360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6429360u;goto out_flags;}goto L621ab0;}
L621ab9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6429371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6429372u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6429382u,6429377u);r4=p;pc=t;goto out;}
L621ac6:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6429382u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,6429391u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6429404u,6429399u);r4=p;pc=t;goto out;}
L621adc:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6429404u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L621aef;
L621ae2:steps+=3;
r1=LD(u32,4,(60u+r4),6429410u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6429414u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6429420u,6429415u);r4=p;pc=t;goto out;}
L621aec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L621aef:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6429425u);
ST(u32,4,(0u+X->fs),r1,6429429u);
{u32 x=LD(u32,4,r4,6429436u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6429437u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6429438u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6429439u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6429442u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6429443u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f621b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6429456u:goto L621b10;
case 6429513u:goto L621b49;
case 6429520u:goto L621b50;
case 6429537u:goto L621b61;
case 6429556u:goto L621b74;
case 6429583u:goto L621b8f;
case 6429587u:goto L621b93;
case 6429619u:goto L621bb3;
case 6429628u:goto L621bbc;
case 6429645u:goto L621bcd;
case 6429680u:goto L621bf0;
case 6429689u:goto L621bf9;
case 6429702u:goto L621c06;
case 6429738u:goto L621c2a;
case 6429749u:goto L621c35;
case 6429759u:goto L621c3f;
case 6429762u:goto L621c42;
case 6429784u:goto L621c58;
case 6429794u:goto L621c62;
case 6429797u:goto L621c65;
case 6429800u:goto L621c68;
default:goto out_flags;}
L621b10:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6429456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6429462u);r4=p;}
{u32 x=7191739u,p=r4-4;ST(u32,4,p,x,6429464u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6429469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6429475u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6429479u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6429480u);r4=p;}
r0=LD(u32,4,(7721152u),6429481u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6429488u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6429493u);
r0=LD(u32,4,(8u+r5),6429499u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6429504u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L621c68;
L621b49:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6429513u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6429520u,6429515u);r4=p;pc=t;goto out;}
L621b50:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6429525u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6429531u);
if(zf)goto L621b8f;
L621b61:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6429541u);
ST(u32,4,(12u+r4),r6,6429547u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6429556u,6429551u);r4=p;pc=t;goto out;}
L621b74:steps+=8;
r0=LD(u32,4,(12u+r5),6429556u);
r1=LD(u32,4,(16u+r5),6429559u);
ST(u32,4,(0u+r6),7414264u,6429562u);
ST(u32,4,(8u+r6),r0,6429568u);
ST(u32,4,(12u+r6),r1,6429571u);
ST(u32,4,(16u+r6),r3,6429574u);
ST(u32,4,(12u+r4),r6,6429577u);
goto L621b93;
L621b8f:steps+=1;
ST(u32,4,(12u+r4),r3,6429583u);
L621b93:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6429587u);
r0=7404248u;
ST(u32,4,(72u+r4),15u,6429600u);
ST(u32,4,(68u+r4),r3,6429608u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6429612u);
r2=(1u+r0);
L621bb3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6429619u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6429619u;goto out_flags;}goto L621bb3;}
L621bbc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6429630u);r4=p;}
{u32 x=7404248u,p=r4-4;ST(u32,4,p,x,6429631u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6429645u,6429640u);r4=p;pc=t;goto out;}
L621bcd:steps+=9;
r2=LD(u32,4,(8u+r5),6429645u);
ST(u32,4,(88u+r4),1u,6429648u);
r1=LD(u32,4,(0u+r2),6429656u);
r0=r1;
ST(u32,4,(44u+r4),15u,6429660u);
ST(u32,4,(40u+r4),r3,6429668u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6429672u);
r6=(1u+r0);

L621bf0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6429680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6429680u;goto out_flags;}goto L621bf0;}
L621bf9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6429691u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6429692u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6429702u,6429697u);r4=p;pc=t;goto out;}
L621c06:steps+=11;
ST(u8,1,(88u+r4),2u,6429702u);
r0=LD(u32,4,(12u+r4),6429707u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6429711u);r4=p;}
r0=LD(u32,4,(7893980u),6429712u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6429717u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6429726u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6429731u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6429732u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6429738u,6429733u);r4=p;pc=t;goto out;}
L621c2a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6429743u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L621c42;
L621c35:steps+=3;
r1=LD(u32,4,(24u+r4),6429749u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6429753u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6429759u,6429754u);r4=p;pc=t;goto out;}
L621c3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L621c42:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6429762u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6429766u);
ST(u32,4,(40u+r4),r3,6429774u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6429778u);
if(cf)goto L621c65;
L621c58:steps+=3;
r2=LD(u32,4,(52u+r4),6429784u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6429788u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6429794u,6429789u);r4=p;pc=t;goto out;}
L621c62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L621c65:steps+=1;
r0=LD(u32,4,(8u+r5),6429797u);
L621c68:steps+=8;
r1=LD(u32,4,(80u+r4),6429800u);
ST(u32,4,(0u+X->fs),r1,6429804u);
{u32 x=LD(u32,4,r4,6429811u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6429812u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6429813u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6429816u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6429817u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f621c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6429824u:goto L621c80;
case 6429881u:goto L621cb9;
case 6429888u:goto L621cc0;
case 6429905u:goto L621cd1;
case 6429924u:goto L621ce4;
case 6429951u:goto L621cff;
case 6429955u:goto L621d03;
case 6429987u:goto L621d23;
case 6429996u:goto L621d2c;
case 6430013u:goto L621d3d;
case 6430048u:goto L621d60;
case 6430057u:goto L621d69;
case 6430070u:goto L621d76;
case 6430106u:goto L621d9a;
case 6430117u:goto L621da5;
case 6430127u:goto L621daf;
case 6430130u:goto L621db2;
case 6430152u:goto L621dc8;
case 6430162u:goto L621dd2;
case 6430165u:goto L621dd5;
case 6430168u:goto L621dd8;
default:goto out_flags;}
L621c80:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6429824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6429830u);r4=p;}
{u32 x=7191675u,p=r4-4;ST(u32,4,p,x,6429832u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6429837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6429843u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6429847u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6429848u);r4=p;}
r0=LD(u32,4,(7721152u),6429849u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6429856u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6429861u);
r0=LD(u32,4,(8u+r5),6429867u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6429872u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L621dd8;
L621cb9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6429881u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6429888u,6429883u);r4=p;pc=t;goto out;}
L621cc0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6429893u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6429899u);
if(zf)goto L621cff;
L621cd1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6429909u);
ST(u32,4,(12u+r4),r6,6429915u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6429924u,6429919u);r4=p;pc=t;goto out;}
L621ce4:steps+=8;
r0=LD(u32,4,(12u+r5),6429924u);
r1=LD(u32,4,(16u+r5),6429927u);
ST(u32,4,(0u+r6),7414276u,6429930u);
ST(u32,4,(8u+r6),r0,6429936u);
ST(u32,4,(12u+r6),r1,6429939u);
ST(u32,4,(16u+r6),r3,6429942u);
ST(u32,4,(12u+r4),r6,6429945u);
goto L621d03;
L621cff:steps+=1;
ST(u32,4,(12u+r4),r3,6429951u);
L621d03:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6429955u);
r0=7404260u;
ST(u32,4,(72u+r4),15u,6429968u);
ST(u32,4,(68u+r4),r3,6429976u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6429980u);
r2=(1u+r0);
L621d23:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6429987u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6429987u;goto out_flags;}goto L621d23;}
L621d2c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6429998u);r4=p;}
{u32 x=7404260u,p=r4-4;ST(u32,4,p,x,6429999u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6430013u,6430008u);r4=p;pc=t;goto out;}
L621d3d:steps+=9;
r2=LD(u32,4,(8u+r5),6430013u);
ST(u32,4,(88u+r4),1u,6430016u);
r1=LD(u32,4,(0u+r2),6430024u);
r0=r1;
ST(u32,4,(44u+r4),15u,6430028u);
ST(u32,4,(40u+r4),r3,6430036u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6430040u);
r6=(1u+r0);

L621d60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6430048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6430048u;goto out_flags;}goto L621d60;}
L621d69:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430059u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6430060u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6430070u,6430065u);r4=p;pc=t;goto out;}
L621d76:steps+=11;
ST(u8,1,(88u+r4),2u,6430070u);
r0=LD(u32,4,(12u+r4),6430075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430079u);r4=p;}
r0=LD(u32,4,(7893980u),6430080u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6430085u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6430094u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6430099u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430100u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6430106u,6430101u);r4=p;pc=t;goto out;}
L621d9a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6430111u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L621db2;
L621da5:steps+=3;
r1=LD(u32,4,(24u+r4),6430117u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6430121u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6430127u,6430122u);r4=p;pc=t;goto out;}
L621daf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L621db2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6430130u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6430134u);
ST(u32,4,(40u+r4),r3,6430142u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6430146u);
if(cf)goto L621dd5;
L621dc8:steps+=3;
r2=LD(u32,4,(52u+r4),6430152u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6430156u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6430162u,6430157u);r4=p;pc=t;goto out;}
L621dd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L621dd5:steps+=1;
r0=LD(u32,4,(8u+r5),6430165u);
L621dd8:steps+=8;
r1=LD(u32,4,(80u+r4),6430168u);
ST(u32,4,(0u+X->fs),r1,6430172u);
{u32 x=LD(u32,4,r4,6430179u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6430180u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6430181u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6430184u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6430185u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f621df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6430192u:goto L621df0;
case 6430249u:goto L621e29;
case 6430256u:goto L621e30;
case 6430273u:goto L621e41;
case 6430292u:goto L621e54;
case 6430319u:goto L621e6f;
case 6430323u:goto L621e73;
case 6430355u:goto L621e93;
case 6430364u:goto L621e9c;
case 6430381u:goto L621ead;
case 6430416u:goto L621ed0;
case 6430425u:goto L621ed9;
case 6430438u:goto L621ee6;
case 6430474u:goto L621f0a;
case 6430485u:goto L621f15;
case 6430495u:goto L621f1f;
case 6430498u:goto L621f22;
case 6430520u:goto L621f38;
case 6430530u:goto L621f42;
case 6430533u:goto L621f45;
case 6430536u:goto L621f48;
default:goto out_flags;}
L621df0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6430192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6430198u);r4=p;}
{u32 x=7191611u,p=r4-4;ST(u32,4,p,x,6430200u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6430205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430211u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6430215u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6430216u);r4=p;}
r0=LD(u32,4,(7721152u),6430217u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430224u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6430229u);
r0=LD(u32,4,(8u+r5),6430235u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6430240u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L621f48;
L621e29:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6430249u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6430256u,6430251u);r4=p;pc=t;goto out;}
L621e30:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6430261u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6430267u);
if(zf)goto L621e6f;
L621e41:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6430277u);
ST(u32,4,(12u+r4),r6,6430283u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6430292u,6430287u);r4=p;pc=t;goto out;}
L621e54:steps+=8;
r0=LD(u32,4,(12u+r5),6430292u);
r1=LD(u32,4,(16u+r5),6430295u);
ST(u32,4,(0u+r6),7414288u,6430298u);
ST(u32,4,(8u+r6),r0,6430304u);
ST(u32,4,(12u+r6),r1,6430307u);
ST(u32,4,(16u+r6),r3,6430310u);
ST(u32,4,(12u+r4),r6,6430313u);
goto L621e73;
L621e6f:steps+=1;
ST(u32,4,(12u+r4),r3,6430319u);
L621e73:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6430323u);
r0=7302452u;
ST(u32,4,(72u+r4),15u,6430336u);
ST(u32,4,(68u+r4),r3,6430344u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6430348u);
r2=(1u+r0);
L621e93:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6430355u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6430355u;goto out_flags;}goto L621e93;}
L621e9c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430366u);r4=p;}
{u32 x=7302452u,p=r4-4;ST(u32,4,p,x,6430367u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6430381u,6430376u);r4=p;pc=t;goto out;}
L621ead:steps+=9;
r2=LD(u32,4,(8u+r5),6430381u);
ST(u32,4,(88u+r4),1u,6430384u);
r1=LD(u32,4,(0u+r2),6430392u);
r0=r1;
ST(u32,4,(44u+r4),15u,6430396u);
ST(u32,4,(40u+r4),r3,6430404u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6430408u);
r6=(1u+r0);

L621ed0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6430416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6430416u;goto out_flags;}goto L621ed0;}
L621ed9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6430428u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6430438u,6430433u);r4=p;pc=t;goto out;}
L621ee6:steps+=11;
ST(u8,1,(88u+r4),2u,6430438u);
r0=LD(u32,4,(12u+r4),6430443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430447u);r4=p;}
r0=LD(u32,4,(7893980u),6430448u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6430453u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6430462u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6430467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430468u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6430474u,6430469u);r4=p;pc=t;goto out;}
L621f0a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6430479u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L621f22;
L621f15:steps+=3;
r1=LD(u32,4,(24u+r4),6430485u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6430489u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6430495u,6430490u);r4=p;pc=t;goto out;}
L621f1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L621f22:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6430498u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6430502u);
ST(u32,4,(40u+r4),r3,6430510u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6430514u);
if(cf)goto L621f45;
L621f38:steps+=3;
r2=LD(u32,4,(52u+r4),6430520u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6430524u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6430530u,6430525u);r4=p;pc=t;goto out;}
L621f42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L621f45:steps+=1;
r0=LD(u32,4,(8u+r5),6430533u);
L621f48:steps+=8;
r1=LD(u32,4,(80u+r4),6430536u);
ST(u32,4,(0u+X->fs),r1,6430540u);
{u32 x=LD(u32,4,r4,6430547u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6430548u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6430549u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6430552u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6430553u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f621f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6430560u:goto L621f60;
case 6430620u:goto L621f9c;
case 6430627u:goto L621fa3;
case 6430644u:goto L621fb4;
case 6430663u:goto L621fc7;
case 6430690u:goto L621fe2;
case 6430694u:goto L621fe6;
case 6430724u:goto L622004;
case 6430733u:goto L62200d;
case 6430746u:goto L62201a;
case 6430776u:goto L622038;
case 6430785u:goto L622041;
case 6430798u:goto L62204e;
case 6430835u:goto L622073;
case 6430846u:goto L62207e;
case 6430856u:goto L622088;
case 6430859u:goto L62208b;
case 6430881u:goto L6220a1;
case 6430891u:goto L6220ab;
case 6430894u:goto L6220ae;
case 6430896u:goto L6220b0;
default:goto out_flags;}
L621f60:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6430560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6430566u);r4=p;}
{u32 x=7191547u,p=r4-4;ST(u32,4,p,x,6430568u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6430573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430579u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6430583u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6430584u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6430585u);r4=p;}
r0=LD(u32,4,(7721152u),6430586u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430593u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6430598u);
r7=r1;
r0=LD(u32,4,(8u+r5),6430606u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6430611u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6220b0;
L621f9c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6430620u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6430627u,6430622u);r4=p;pc=t;goto out;}
L621fa3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6430632u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6430638u);
if(zf)goto L621fe2;
L621fb4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6430648u);
ST(u32,4,(20u+r4),r6,6430654u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6430663u,6430658u);r4=p;pc=t;goto out;}
L621fc7:steps+=8;
r0=LD(u32,4,(12u+r5),6430663u);
r1=LD(u32,4,(16u+r5),6430666u);
ST(u32,4,(0u+r6),7414300u,6430669u);
ST(u32,4,(8u+r6),r0,6430675u);
ST(u32,4,(12u+r6),r1,6430678u);
ST(u32,4,(16u+r6),r3,6430681u);
ST(u32,4,(20u+r4),r6,6430684u);
goto L621fe6;
L621fe2:steps+=1;
ST(u32,4,(20u+r4),r3,6430690u);
L621fe6:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6430694u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6430709u);
ST(u32,4,(76u+r4),r3,6430713u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6430717u);
r2=(1u+r0);
L622004:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6430724u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6430724u;goto out_flags;}goto L622004;}
L62200d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430735u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6430736u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6430746u,6430741u);r4=p;pc=t;goto out;}
L62201a:steps+=8;
r7=LD(u32,4,(8u+r5),6430746u);
ST(u32,4,(96u+r4),1u,6430749u);
r1=LD(u32,4,(0u+r7),6430757u);
r0=r1;
ST(u32,4,(52u+r4),r6,6430761u);
ST(u32,4,(48u+r4),r3,6430765u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6430769u);
r6=(1u+r0);
L622038:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6430776u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6430776u;goto out_flags;}goto L622038;}
L622041:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430787u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6430788u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6430798u,6430793u);r4=p;pc=t;goto out;}
L62204e:steps+=11;
ST(u8,1,(96u+r4),2u,6430798u);
r2=LD(u32,4,(20u+r4),6430803u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6430807u);r4=p;}
r2=LD(u32,4,(7893980u),6430808u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6430814u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430823u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6430828u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6430829u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6430835u,6430830u);r4=p;pc=t;goto out;}
L622073:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6430840u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62208b;
L62207e:steps+=3;
r0=LD(u32,4,(32u+r4),6430846u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430850u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6430856u,6430851u);r4=p;pc=t;goto out;}
L622088:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62208b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6430859u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6430863u);
ST(u32,4,(48u+r4),r3,6430871u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6430875u);
if(cf)goto L6220ae;
L6220a1:steps+=3;
r1=LD(u32,4,(60u+r4),6430881u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6430885u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6430891u,6430886u);r4=p;pc=t;goto out;}
L6220ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6220ae:steps+=1;
r0=r7;
L6220b0:steps+=9;
r1=LD(u32,4,(88u+r4),6430896u);
ST(u32,4,(0u+X->fs),r1,6430900u);
{u32 x=LD(u32,4,r4,6430907u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6430908u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6430909u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6430910u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6430913u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6430914u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6220d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6430928u:goto L6220d0;
case 6430988u:goto L62210c;
case 6430995u:goto L622113;
case 6431012u:goto L622124;
case 6431031u:goto L622137;
case 6431058u:goto L622152;
case 6431062u:goto L622156;
case 6431092u:goto L622174;
case 6431101u:goto L62217d;
case 6431114u:goto L62218a;
case 6431144u:goto L6221a8;
case 6431153u:goto L6221b1;
case 6431166u:goto L6221be;
case 6431203u:goto L6221e3;
case 6431214u:goto L6221ee;
case 6431224u:goto L6221f8;
case 6431227u:goto L6221fb;
case 6431249u:goto L622211;
case 6431259u:goto L62221b;
case 6431262u:goto L62221e;
case 6431264u:goto L622220;
default:goto out_flags;}
L6220d0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6430928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6430934u);r4=p;}
{u32 x=7191483u,p=r4-4;ST(u32,4,p,x,6430936u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6430941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430947u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6430951u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6430952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6430953u);r4=p;}
r0=LD(u32,4,(7721152u),6430954u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430961u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6430966u);
r7=r1;
r0=LD(u32,4,(8u+r5),6430974u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6430979u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622220;
L62210c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6430988u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6430995u,6430990u);r4=p;pc=t;goto out;}
L622113:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6431000u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6431006u);
if(zf)goto L622152;
L622124:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6431016u);
ST(u32,4,(20u+r4),r6,6431022u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6431031u,6431026u);r4=p;pc=t;goto out;}
L622137:steps+=8;
r0=LD(u32,4,(12u+r5),6431031u);
r1=LD(u32,4,(16u+r5),6431034u);
ST(u32,4,(0u+r6),7414312u,6431037u);
ST(u32,4,(8u+r6),r0,6431043u);
ST(u32,4,(12u+r6),r1,6431046u);
ST(u32,4,(16u+r6),r3,6431049u);
ST(u32,4,(20u+r4),r6,6431052u);
goto L622156;
L622152:steps+=1;
ST(u32,4,(20u+r4),r3,6431058u);
L622156:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6431062u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6431077u);
ST(u32,4,(76u+r4),r3,6431081u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6431085u);
r2=(1u+r0);
L622174:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6431092u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6431092u;goto out_flags;}goto L622174;}
L62217d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431103u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6431104u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6431114u,6431109u);r4=p;pc=t;goto out;}
L62218a:steps+=8;
r7=LD(u32,4,(8u+r5),6431114u);
ST(u32,4,(96u+r4),1u,6431117u);
r1=LD(u32,4,(0u+r7),6431125u);
r0=r1;
ST(u32,4,(52u+r4),r6,6431129u);
ST(u32,4,(48u+r4),r3,6431133u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6431137u);
r6=(1u+r0);
L6221a8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6431144u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6431144u;goto out_flags;}goto L6221a8;}
L6221b1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431155u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431156u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6431166u,6431161u);r4=p;pc=t;goto out;}
L6221be:steps+=11;
ST(u8,1,(96u+r4),2u,6431166u);
r2=LD(u32,4,(20u+r4),6431171u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6431175u);r4=p;}
r2=LD(u32,4,(7893980u),6431176u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6431182u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431191u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431196u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6431197u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6431203u,6431198u);r4=p;pc=t;goto out;}
L6221e3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6431208u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6221fb;
L6221ee:steps+=3;
r0=LD(u32,4,(32u+r4),6431214u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431218u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6431224u,6431219u);r4=p;pc=t;goto out;}
L6221f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6221fb:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6431227u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6431231u);
ST(u32,4,(48u+r4),r3,6431239u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6431243u);
if(cf)goto L62221e;
L622211:steps+=3;
r1=LD(u32,4,(60u+r4),6431249u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431253u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6431259u,6431254u);r4=p;pc=t;goto out;}
L62221b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62221e:steps+=1;
r0=r7;
L622220:steps+=9;
r1=LD(u32,4,(88u+r4),6431264u);
ST(u32,4,(0u+X->fs),r1,6431268u);
{u32 x=LD(u32,4,r4,6431275u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6431276u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6431277u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6431278u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6431281u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6431282u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f622240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6431296u:goto L622240;
case 6431347u:goto L622273;
case 6431367u:goto L622287;
case 6431531u:goto L62232b;
default:goto out_flags;}
L622240:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6431296u);r4=p;}
{u32 x=7191414u,p=r4-4;ST(u32,4,p,x,6431298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6431303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431309u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431310u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431311u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6431312u);r4=p;}
r0=LD(u32,4,(7721152u),6431313u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431320u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6431325u);
r6=LD(u32,4,(32u+r4),6431331u);
r0=LD(u32,4,(36u+r4),6431335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431339u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431340u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431341u);r4=p;}
{u32 t=5293104u,p=r4-4;ST(u32,4,p,6431347u,6431342u);r4=p;pc=t;goto out;}
L622273:steps+=4;
r7=(288u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6431353u);r4=p;}
ST(u32,4,(28u+r4),0u,6431354u);
{u32 t=6537600u,p=r4-4;ST(u32,4,p,6431367u,6431362u);r4=p;pc=t;goto out;}
L622287:steps+=19;
ST(u8,1,(24u+r4),1u,6431367u);
ST(u32,4,(332u+r6),7303852u,6431372u);
ST(u32,4,(336u+r6),7303872u,6431382u);
ST(u32,4,(340u+r6),7303896u,6431392u);
ST(u32,4,(344u+r6),7303880u,6431402u);
ST(u32,4,(328u+r6),7303904u,6431412u);
ST(u32,4,(332u+r6),7303944u,6431422u);
ST(u32,4,(336u+r6),7303964u,6431432u);
ST(u32,4,(340u+r6),7303972u,6431442u);
ST(u32,4,(344u+r6),7303980u,6431452u);
r0=r6;
ST(u32,4,(0u+r6),7406732u,6431464u);
ST(u32,4,(0u+r7),7407144u,6431470u);
ST(u32,4,(328u+r6),7407184u,6431476u);
ST(u32,4,(332u+r6),7407224u,6431486u);
ST(u32,4,(336u+r6),7407244u,6431496u);
ST(u32,4,(340u+r6),7407252u,6431506u);
ST(u32,4,(344u+r6),7407260u,6431516u);
{u32 t=6455792u,p=r4-4;ST(u32,4,p,6431531u,6431526u);r4=p;pc=t;goto out;}
L62232b:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),6431533u);
ST(u32,4,(0u+X->fs),r1,6431537u);
{u32 x=LD(u32,4,r4,6431544u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6431545u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6431546u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6431550u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f622350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6431568u:goto L622350;
case 6431625u:goto L622389;
case 6431632u:goto L622390;
case 6431649u:goto L6223a1;
case 6431668u:goto L6223b4;
case 6431695u:goto L6223cf;
case 6431699u:goto L6223d3;
case 6431731u:goto L6223f3;
case 6431740u:goto L6223fc;
case 6431757u:goto L62240d;
case 6431792u:goto L622430;
case 6431801u:goto L622439;
case 6431814u:goto L622446;
case 6431850u:goto L62246a;
case 6431861u:goto L622475;
case 6431871u:goto L62247f;
case 6431874u:goto L622482;
case 6431896u:goto L622498;
case 6431906u:goto L6224a2;
case 6431909u:goto L6224a5;
case 6431912u:goto L6224a8;
default:goto out_flags;}
L622350:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6431568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6431574u);r4=p;}
{u32 x=7191355u,p=r4-4;ST(u32,4,p,x,6431576u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6431581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431587u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6431591u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431592u);r4=p;}
r0=LD(u32,4,(7721152u),6431593u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431600u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6431605u);
r0=LD(u32,4,(8u+r5),6431611u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6431616u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6224a8;
L622389:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6431625u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6431632u,6431627u);r4=p;pc=t;goto out;}
L622390:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6431637u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6431643u);
if(zf)goto L6223cf;
L6223a1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6431653u);
ST(u32,4,(12u+r4),r6,6431659u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6431668u,6431663u);r4=p;pc=t;goto out;}
L6223b4:steps+=8;
r0=LD(u32,4,(12u+r5),6431668u);
r1=LD(u32,4,(16u+r5),6431671u);
ST(u32,4,(0u+r6),7414324u,6431674u);
ST(u32,4,(8u+r6),r0,6431680u);
ST(u32,4,(12u+r6),r1,6431683u);
ST(u32,4,(16u+r6),r3,6431686u);
ST(u32,4,(12u+r4),r6,6431689u);
goto L6223d3;
L6223cf:steps+=1;
ST(u32,4,(12u+r4),r3,6431695u);
L6223d3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6431699u);
r0=7404260u;
ST(u32,4,(72u+r4),15u,6431712u);
ST(u32,4,(68u+r4),r3,6431720u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6431724u);
r2=(1u+r0);
L6223f3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6431731u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6431731u;goto out_flags;}goto L6223f3;}
L6223fc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431742u);r4=p;}
{u32 x=7404260u,p=r4-4;ST(u32,4,p,x,6431743u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6431757u,6431752u);r4=p;pc=t;goto out;}
L62240d:steps+=9;
r2=LD(u32,4,(8u+r5),6431757u);
ST(u32,4,(88u+r4),1u,6431760u);
r1=LD(u32,4,(0u+r2),6431768u);
r0=r1;
ST(u32,4,(44u+r4),15u,6431772u);
ST(u32,4,(40u+r4),r3,6431780u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6431784u);
r6=(1u+r0);

L622430:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6431792u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6431792u;goto out_flags;}goto L622430;}
L622439:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431803u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431804u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6431814u,6431809u);r4=p;pc=t;goto out;}
L622446:steps+=11;
ST(u8,1,(88u+r4),2u,6431814u);
r0=LD(u32,4,(12u+r4),6431819u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431823u);r4=p;}
r0=LD(u32,4,(7893980u),6431824u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6431829u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431838u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6431843u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431844u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6431850u,6431845u);r4=p;pc=t;goto out;}
L62246a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6431855u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L622482;
L622475:steps+=3;
r1=LD(u32,4,(24u+r4),6431861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431865u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6431871u,6431866u);r4=p;pc=t;goto out;}
L62247f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622482:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6431874u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6431878u);
ST(u32,4,(40u+r4),r3,6431886u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6431890u);
if(cf)goto L6224a5;
L622498:steps+=3;
r2=LD(u32,4,(52u+r4),6431896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6431900u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6431906u,6431901u);r4=p;pc=t;goto out;}
L6224a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6224a5:steps+=1;
r0=LD(u32,4,(8u+r5),6431909u);
L6224a8:steps+=8;
r1=LD(u32,4,(80u+r4),6431912u);
ST(u32,4,(0u+X->fs),r1,6431916u);
{u32 x=LD(u32,4,r4,6431923u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6431924u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6431925u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6431928u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6431929u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6224c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6431936u:goto L6224c0;
case 6431993u:goto L6224f9;
case 6432000u:goto L622500;
case 6432017u:goto L622511;
case 6432036u:goto L622524;
case 6432063u:goto L62253f;
case 6432067u:goto L622543;
case 6432099u:goto L622563;
case 6432108u:goto L62256c;
case 6432125u:goto L62257d;
case 6432160u:goto L6225a0;
case 6432169u:goto L6225a9;
case 6432182u:goto L6225b6;
case 6432218u:goto L6225da;
case 6432229u:goto L6225e5;
case 6432239u:goto L6225ef;
case 6432242u:goto L6225f2;
case 6432264u:goto L622608;
case 6432274u:goto L622612;
case 6432277u:goto L622615;
case 6432280u:goto L622618;
default:goto out_flags;}
L6224c0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6431936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6431942u);r4=p;}
{u32 x=7191291u,p=r4-4;ST(u32,4,p,x,6431944u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6431949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431955u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6431959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431960u);r4=p;}
r0=LD(u32,4,(7721152u),6431961u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431968u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6431973u);
r0=LD(u32,4,(8u+r5),6431979u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6431984u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622618;
L6224f9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6431993u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6432000u,6431995u);r4=p;pc=t;goto out;}
L622500:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6432005u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6432011u);
if(zf)goto L62253f;
L622511:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6432021u);
ST(u32,4,(12u+r4),r6,6432027u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6432036u,6432031u);r4=p;pc=t;goto out;}
L622524:steps+=8;
r0=LD(u32,4,(12u+r5),6432036u);
r1=LD(u32,4,(16u+r5),6432039u);
ST(u32,4,(0u+r6),7414336u,6432042u);
ST(u32,4,(8u+r6),r0,6432048u);
ST(u32,4,(12u+r6),r1,6432051u);
ST(u32,4,(16u+r6),r3,6432054u);
ST(u32,4,(12u+r4),r6,6432057u);
goto L622543;
L62253f:steps+=1;
ST(u32,4,(12u+r4),r3,6432063u);
L622543:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6432067u);
r0=7303016u;
ST(u32,4,(72u+r4),15u,6432080u);
ST(u32,4,(68u+r4),r3,6432088u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6432092u);
r2=(1u+r0);
L622563:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6432099u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6432099u;goto out_flags;}goto L622563;}
L62256c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432110u);r4=p;}
{u32 x=7303016u,p=r4-4;ST(u32,4,p,x,6432111u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6432125u,6432120u);r4=p;pc=t;goto out;}
L62257d:steps+=9;
r2=LD(u32,4,(8u+r5),6432125u);
ST(u32,4,(88u+r4),1u,6432128u);
r1=LD(u32,4,(0u+r2),6432136u);
r0=r1;
ST(u32,4,(44u+r4),15u,6432140u);
ST(u32,4,(40u+r4),r3,6432148u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6432152u);
r6=(1u+r0);

L6225a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6432160u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6432160u;goto out_flags;}goto L6225a0;}
L6225a9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432171u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432172u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6432182u,6432177u);r4=p;pc=t;goto out;}
L6225b6:steps+=11;
ST(u8,1,(88u+r4),2u,6432182u);
r0=LD(u32,4,(12u+r4),6432187u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432191u);r4=p;}
r0=LD(u32,4,(7893980u),6432192u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6432197u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432206u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6432211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432212u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6432218u,6432213u);r4=p;pc=t;goto out;}
L6225da:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6432223u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6225f2;
L6225e5:steps+=3;
r1=LD(u32,4,(24u+r4),6432229u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432233u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6432239u,6432234u);r4=p;pc=t;goto out;}
L6225ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6225f2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6432242u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6432246u);
ST(u32,4,(40u+r4),r3,6432254u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6432258u);
if(cf)goto L622615;
L622608:steps+=3;
r2=LD(u32,4,(52u+r4),6432264u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6432268u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6432274u,6432269u);r4=p;pc=t;goto out;}
L622612:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622615:steps+=1;
r0=LD(u32,4,(8u+r5),6432277u);
L622618:steps+=8;
r1=LD(u32,4,(80u+r4),6432280u);
ST(u32,4,(0u+X->fs),r1,6432284u);
{u32 x=LD(u32,4,r4,6432291u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6432292u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6432293u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6432296u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6432297u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f622630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6432304u:goto L622630;
case 6432361u:goto L622669;
case 6432368u:goto L622670;
case 6432385u:goto L622681;
case 6432404u:goto L622694;
case 6432431u:goto L6226af;
case 6432435u:goto L6226b3;
case 6432467u:goto L6226d3;
case 6432476u:goto L6226dc;
case 6432493u:goto L6226ed;
case 6432528u:goto L622710;
case 6432537u:goto L622719;
case 6432550u:goto L622726;
case 6432586u:goto L62274a;
case 6432597u:goto L622755;
case 6432607u:goto L62275f;
case 6432610u:goto L622762;
case 6432632u:goto L622778;
case 6432642u:goto L622782;
case 6432645u:goto L622785;
case 6432648u:goto L622788;
default:goto out_flags;}
L622630:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6432304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6432310u);r4=p;}
{u32 x=7191227u,p=r4-4;ST(u32,4,p,x,6432312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6432317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432323u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6432327u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6432328u);r4=p;}
r0=LD(u32,4,(7721152u),6432329u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432336u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6432341u);
r0=LD(u32,4,(8u+r5),6432347u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6432352u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622788;
L622669:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6432361u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6432368u,6432363u);r4=p;pc=t;goto out;}
L622670:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6432373u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6432379u);
if(zf)goto L6226af;
L622681:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6432389u);
ST(u32,4,(12u+r4),r6,6432395u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6432404u,6432399u);r4=p;pc=t;goto out;}
L622694:steps+=8;
r0=LD(u32,4,(12u+r5),6432404u);
r1=LD(u32,4,(16u+r5),6432407u);
ST(u32,4,(0u+r6),7414348u,6432410u);
ST(u32,4,(8u+r6),r0,6432416u);
ST(u32,4,(12u+r6),r1,6432419u);
ST(u32,4,(16u+r6),r3,6432422u);
ST(u32,4,(12u+r4),r6,6432425u);
goto L6226b3;
L6226af:steps+=1;
ST(u32,4,(12u+r4),r3,6432431u);
L6226b3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6432435u);
r0=7302452u;
ST(u32,4,(72u+r4),15u,6432448u);
ST(u32,4,(68u+r4),r3,6432456u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6432460u);
r2=(1u+r0);
L6226d3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6432467u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6432467u;goto out_flags;}goto L6226d3;}
L6226dc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432478u);r4=p;}
{u32 x=7302452u,p=r4-4;ST(u32,4,p,x,6432479u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6432493u,6432488u);r4=p;pc=t;goto out;}
L6226ed:steps+=9;
r2=LD(u32,4,(8u+r5),6432493u);
ST(u32,4,(88u+r4),1u,6432496u);
r1=LD(u32,4,(0u+r2),6432504u);
r0=r1;
ST(u32,4,(44u+r4),15u,6432508u);
ST(u32,4,(40u+r4),r3,6432516u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6432520u);
r6=(1u+r0);

L622710:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6432528u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6432528u;goto out_flags;}goto L622710;}
L622719:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432539u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432540u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6432550u,6432545u);r4=p;pc=t;goto out;}
L622726:steps+=11;
ST(u8,1,(88u+r4),2u,6432550u);
r0=LD(u32,4,(12u+r4),6432555u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432559u);r4=p;}
r0=LD(u32,4,(7893980u),6432560u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6432565u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432574u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6432579u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432580u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6432586u,6432581u);r4=p;pc=t;goto out;}
L62274a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6432591u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L622762;
L622755:steps+=3;
r1=LD(u32,4,(24u+r4),6432597u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432601u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6432607u,6432602u);r4=p;pc=t;goto out;}
L62275f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622762:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6432610u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6432614u);
ST(u32,4,(40u+r4),r3,6432622u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6432626u);
if(cf)goto L622785;
L622778:steps+=3;
r2=LD(u32,4,(52u+r4),6432632u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6432636u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6432642u,6432637u);r4=p;pc=t;goto out;}
L622782:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622785:steps+=1;
r0=LD(u32,4,(8u+r5),6432645u);
L622788:steps+=8;
r1=LD(u32,4,(80u+r4),6432648u);
ST(u32,4,(0u+X->fs),r1,6432652u);
{u32 x=LD(u32,4,r4,6432659u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6432660u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6432661u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6432664u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6432665u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6227a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6432672u:goto L6227a0;
case 6432732u:goto L6227dc;
case 6432739u:goto L6227e3;
case 6432756u:goto L6227f4;
case 6432775u:goto L622807;
case 6432802u:goto L622822;
case 6432806u:goto L622826;
case 6432836u:goto L622844;
case 6432845u:goto L62284d;
case 6432858u:goto L62285a;
case 6432888u:goto L622878;
case 6432897u:goto L622881;
case 6432910u:goto L62288e;
case 6432947u:goto L6228b3;
case 6432958u:goto L6228be;
case 6432968u:goto L6228c8;
case 6432971u:goto L6228cb;
case 6432993u:goto L6228e1;
case 6433003u:goto L6228eb;
case 6433006u:goto L6228ee;
case 6433008u:goto L6228f0;
default:goto out_flags;}
L6227a0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6432672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6432678u);r4=p;}
{u32 x=7191163u,p=r4-4;ST(u32,4,p,x,6432680u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6432685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432691u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6432695u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6432696u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6432697u);r4=p;}
r0=LD(u32,4,(7721152u),6432698u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432705u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6432710u);
r7=r1;
r0=LD(u32,4,(8u+r5),6432718u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6432723u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6228f0;
L6227dc:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6432732u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6432739u,6432734u);r4=p;pc=t;goto out;}
L6227e3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6432744u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6432750u);
if(zf)goto L622822;
L6227f4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6432760u);
ST(u32,4,(20u+r4),r6,6432766u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6432775u,6432770u);r4=p;pc=t;goto out;}
L622807:steps+=8;
r0=LD(u32,4,(12u+r5),6432775u);
r1=LD(u32,4,(16u+r5),6432778u);
ST(u32,4,(0u+r6),7414360u,6432781u);
ST(u32,4,(8u+r6),r0,6432787u);
ST(u32,4,(12u+r6),r1,6432790u);
ST(u32,4,(16u+r6),r3,6432793u);
ST(u32,4,(20u+r4),r6,6432796u);
goto L622826;
L622822:steps+=1;
ST(u32,4,(20u+r4),r3,6432802u);
L622826:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6432806u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6432821u);
ST(u32,4,(76u+r4),r3,6432825u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6432829u);
r2=(1u+r0);
L622844:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6432836u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6432836u;goto out_flags;}goto L622844;}
L62284d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432847u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6432848u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6432858u,6432853u);r4=p;pc=t;goto out;}
L62285a:steps+=8;
r7=LD(u32,4,(8u+r5),6432858u);
ST(u32,4,(96u+r4),1u,6432861u);
r1=LD(u32,4,(0u+r7),6432869u);
r0=r1;
ST(u32,4,(52u+r4),r6,6432873u);
ST(u32,4,(48u+r4),r3,6432877u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6432881u);
r6=(1u+r0);
L622878:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6432888u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6432888u;goto out_flags;}goto L622878;}
L622881:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432900u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6432910u,6432905u);r4=p;pc=t;goto out;}
L62288e:steps+=11;
ST(u8,1,(96u+r4),2u,6432910u);
r2=LD(u32,4,(20u+r4),6432915u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6432919u);r4=p;}
r2=LD(u32,4,(7893980u),6432920u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6432926u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432935u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432940u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6432941u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6432947u,6432942u);r4=p;pc=t;goto out;}
L6228b3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6432952u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6228cb;
L6228be:steps+=3;
r0=LD(u32,4,(32u+r4),6432958u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432962u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6432968u,6432963u);r4=p;pc=t;goto out;}
L6228c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6228cb:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6432971u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6432975u);
ST(u32,4,(48u+r4),r3,6432983u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6432987u);
if(cf)goto L6228ee;
L6228e1:steps+=3;
r1=LD(u32,4,(60u+r4),6432993u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432997u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6433003u,6432998u);r4=p;pc=t;goto out;}
L6228eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6228ee:steps+=1;
r0=r7;
L6228f0:steps+=9;
r1=LD(u32,4,(88u+r4),6433008u);
ST(u32,4,(0u+X->fs),r1,6433012u);
{u32 x=LD(u32,4,r4,6433019u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6433020u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6433021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6433022u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6433025u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6433026u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
