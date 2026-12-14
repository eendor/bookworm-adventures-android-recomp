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
u32 a2_f567430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5665840u:goto L567430;
case 5665862u:goto L567446;
case 5665880u:goto L567458;
case 5665887u:goto L56745f;
case 5665891u:goto L567463;
case 5665896u:goto L567468;
case 5665900u:goto L56746c;
case 5665904u:goto L567470;
case 5665909u:goto L567475;
case 5665914u:goto L56747a;
case 5665919u:goto L56747f;
case 5665926u:goto L567486;
case 5665941u:goto L567495;
case 5665950u:goto L56749e;
case 5665960u:goto L5674a8;
case 5665967u:goto L5674af;
case 5665981u:goto L5674bd;
case 5665990u:goto L5674c6;
case 5666000u:goto L5674d0;
case 5666014u:goto L5674de;
case 5666016u:goto L5674e0;
case 5666027u:goto L5674eb;
case 5666035u:goto L5674f3;
case 5666046u:goto L5674fe;
default:goto out_flags;}
L567430:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5665840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5665849u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5665850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5665851u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5665854u);
r2=LD(u32,4,(24u+r0),5665856u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5665859u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5665862u,5665860u);r4=p;pc=t;goto out;}
L567446:steps+=6;
r0=LD(u32,4,(8u+r6),5665862u);
r3=LD(u32,4,(0u+r0),5665865u);
r7=(4u+r6);
r6=r7;
ST(u32,4,(20u+r4),r3,5665872u);
ST(u32,4,(16u+r4),r6,5665876u);
L567458:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),5665882u);
if(zf)goto L567463;
L56745f:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567468;
L567463:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5665896u,5665891u);r4=p;pc=t;goto out;}
L567468:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5674d0;
L56746c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567475;
L567470:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5665909u,5665904u);r4=p;pc=t;goto out;}
L567475:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5665909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56747f;
L56747a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5665919u,5665914u);r4=p;pc=t;goto out;}
L56747f:steps+=3;
r0=LD(u32,4,(28u+r3),5665919u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5674a8;
L567486:steps+=4;
r1=LD(u32,4,(7893404u),5665926u);
r2=LD(u32,4,(152u+r1),5665932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665938u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5665941u,5665939u);r4=p;pc=t;goto out;}
L567495:steps+=2;
r6=(16u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5665950u,5665945u);r4=p;pc=t;goto out;}
L56749e:steps+=3;
r3=LD(u32,4,(20u+r4),5665950u);
r6=LD(u32,4,(16u+r4),5665954u);
{if(steps>=X->end){pc=5665880u;goto out_flags;}goto L567458;}
L5674a8:steps+=3;
r3=LD(u32,4,(24u+r3),5665960u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5674bd;
L5674af:steps+=4;
r0=LD(u32,4,(7893404u),5665967u);
r1=LD(u32,4,(144u+r0),5665972u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5665978u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5665981u,5665979u);r4=p;pc=t;goto out;}
L5674bd:steps+=2;
r6=(16u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5665990u,5665985u);r4=p;pc=t;goto out;}
L5674c6:steps+=3;
r3=LD(u32,4,(20u+r4),5665990u);
r6=LD(u32,4,(16u+r4),5665994u);
{if(steps>=X->end){pc=5665880u;goto out_flags;}goto L567458;}
L5674d0:steps+=5;
r2=LD(u32,4,(4u+r7),5666000u);
r3=LD(u32,4,(4u+r2),5666003u);
{u32 x=LD(u8,1,(65u+r3),5666006u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf)goto L5674fe;
L5674de:steps+=1;
r7=r7;
L5674e0:steps+=4;
r0=LD(u32,4,(8u+r6),5666016u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666019u);r4=p;}
r1=r7;
{u32 t=5675696u,p=r4-4;ST(u32,4,p,5666027u,5666022u);r4=p;pc=t;goto out;}
L5674eb:steps+=3;
r6=LD(u32,4,(0u+r6),5666027u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5666029u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5666035u,5666030u);r4=p;pc=t;goto out;}
L5674f3:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(65u+r6),5666038u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r6;
if(zf){if(steps>=X->end){pc=5666016u;goto out_flags;}goto L5674e0;}
L5674fe:steps+=14;
r0=LD(u32,4,(4u+r7),5666046u);
ST(u32,4,(4u+r0),r0,5666049u);
r0=LD(u32,4,(4u+r7),5666052u);
ST(u32,4,(8u+r7),0u,5666055u);
ST(u32,4,(0u+r0),r0,5666062u);
r7=LD(u32,4,(4u+r7),5666064u);
ST(u32,4,(8u+r7),r7,5666067u);
{u32 x=LD(u32,4,r4,5666070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5666071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5666072u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5666073u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5666076u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5666077u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f567520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5666080u:goto L567520;
case 5666107u:goto L56753b;
case 5666118u:goto L567546;
case 5666122u:goto L56754a;
case 5666127u:goto L56754f;
case 5666135u:goto L567557;
case 5666139u:goto L56755b;
case 5666144u:goto L567560;
case 5666149u:goto L567565;
case 5666154u:goto L56756a;
case 5666161u:goto L567571;
case 5666164u:goto L567574;
case 5666175u:goto L56757f;
default:goto out_flags;}
L567520:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5666080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5666089u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5666090u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5666091u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5666107u,5666102u);r4=p;pc=t;goto out;}
L56753b:steps+=4;
r7=LD(u32,4,(16u+r4),5666107u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5666113u);
if(zf)goto L56754a;
L567546:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56754f;
L56754a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666127u,5666122u);r4=p;pc=t;goto out;}
L56754f:steps+=3;
r6=LD(u32,4,(20u+r4),5666127u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56757f;
L567557:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567560;
L56755b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666144u,5666139u);r4=p;pc=t;goto out;}
L567560:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5666144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56756a;
L567565:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666154u,5666149u);r4=p;pc=t;goto out;}
L56756a:steps+=3;
r0=LD(u32,4,(24u+r6),5666154u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567574;
L567571:steps+=1;
r0=LD(u32,4,(28u+r6),5666161u);
L567574:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666164u);r4=p;}
r0=LD(u32,4,(7893404u),5666165u);
r1=LD(u32,4,(68u+r0),5666170u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5666175u,5666173u);r4=p;pc=t;goto out;}
L56757f:steps+=6;
{u32 x=LD(u32,4,r4,5666175u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5666176u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5666177u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5666180u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5666181u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f567590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5666192u:goto L567590;
case 5666224u:goto L5675b0;
case 5666231u:goto L5675b7;
case 5666235u:goto L5675bb;
case 5666240u:goto L5675c0;
case 5666244u:goto L5675c4;
case 5666248u:goto L5675c8;
case 5666253u:goto L5675cd;
case 5666258u:goto L5675d2;
case 5666263u:goto L5675d7;
case 5666270u:goto L5675de;
case 5666273u:goto L5675e1;
case 5666285u:goto L5675ed;
case 5666290u:goto L5675f2;
case 5666297u:goto L5675f9;
case 5666300u:goto L5675fc;
case 5666311u:goto L567607;
case 5666320u:goto L567610;
case 5666330u:goto L56761a;
default:goto out_flags;}
L567590:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5666192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5666201u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5666204u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5666205u);r4=p;}
r5=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5666209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5666210u);r4=p;}
r7=LD(u32,4,(0u+r0),5666211u);
r6=r5;
ST(u32,4,(20u+r4),r7,5666215u);
ST(u32,4,(16u+r4),r6,5666219u);

L5675b0:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),5666226u);
if(zf)goto L5675bb;
L5675b7:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5675c0;
L5675bb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666240u,5666235u);r4=p;pc=t;goto out;}
L5675c0:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56761a;
L5675c4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5675cd;
L5675c8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666253u,5666248u);r4=p;pc=t;goto out;}
L5675cd:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5666253u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5675d7;
L5675d2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666263u,5666258u);r4=p;pc=t;goto out;}
L5675d7:steps+=3;
r0=LD(u32,4,(24u+r7),5666263u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5675e1;
L5675de:steps+=1;
r0=LD(u32,4,(28u+r7),5666270u);
L5675e1:steps+=4;
r1=LD(u32,4,(7893404u),5666273u);
r2=LD(u32,4,(92u+r1),5666279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666282u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5666285u,5666283u);r4=p;pc=t;goto out;}
L5675ed:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567607;
L5675f2:steps+=3;
r0=LD(u32,4,(24u+r7),5666290u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5675fc;
L5675f9:steps+=1;
r0=LD(u32,4,(28u+r7),5666297u);
L5675fc:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666300u);r4=p;}
r0=LD(u32,4,(7893404u),5666301u);
r1=LD(u32,4,(68u+r0),5666306u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5666311u,5666309u);r4=p;pc=t;goto out;}
L567607:steps+=2;
r6=(16u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5666320u,5666315u);r4=p;pc=t;goto out;}
L567610:steps+=3;
r7=LD(u32,4,(20u+r4),5666320u);
r6=LD(u32,4,(16u+r4),5666324u);
{if(steps>=X->end){pc=5666224u;goto out_flags;}goto L5675b0;}
L56761a:steps+=7;
{u32 x=LD(u32,4,r4,5666330u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5666331u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5666332u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5666333u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5666336u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5666337u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f567630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5666352u:goto L567630;
case 5666384u:goto L567650;
case 5666391u:goto L567657;
case 5666395u:goto L56765b;
case 5666400u:goto L567660;
case 5666404u:goto L567664;
case 5666408u:goto L567668;
case 5666413u:goto L56766d;
case 5666418u:goto L567672;
case 5666423u:goto L567677;
case 5666430u:goto L56767e;
case 5666433u:goto L567681;
case 5666445u:goto L56768d;
case 5666450u:goto L567692;
case 5666457u:goto L567699;
case 5666460u:goto L56769c;
case 5666467u:goto L5676a3;
case 5666476u:goto L5676ac;
case 5666486u:goto L5676b6;
default:goto out_flags;}
L567630:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5666352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5666361u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5666364u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5666365u);r4=p;}
r5=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5666369u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5666370u);r4=p;}
r7=LD(u32,4,(0u+r0),5666371u);
r6=r5;
ST(u32,4,(20u+r4),r7,5666375u);
ST(u32,4,(16u+r4),r6,5666379u);

L567650:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),5666386u);
if(zf)goto L56765b;
L567657:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567660;
L56765b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666400u,5666395u);r4=p;pc=t;goto out;}
L567660:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5676b6;
L567664:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56766d;
L567668:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666413u,5666408u);r4=p;pc=t;goto out;}
L56766d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5666413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567677;
L567672:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666423u,5666418u);r4=p;pc=t;goto out;}
L567677:steps+=3;
r0=LD(u32,4,(24u+r7),5666423u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567681;
L56767e:steps+=1;
r0=LD(u32,4,(28u+r7),5666430u);
L567681:steps+=4;
r1=LD(u32,4,(7893404u),5666433u);
r2=LD(u32,4,(92u+r1),5666439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666442u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5666445u,5666443u);r4=p;pc=t;goto out;}
L56768d:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5676a3;
L567692:steps+=3;
r0=LD(u32,4,(24u+r7),5666450u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56769c;
L567699:steps+=1;
r0=LD(u32,4,(28u+r7),5666457u);
L56769c:steps+=2;
r1=r0;
{u32 t=5663408u,p=r4-4;ST(u32,4,p,5666467u,5666462u);r4=p;pc=t;goto out;}
L5676a3:steps+=2;
r6=(16u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5666476u,5666471u);r4=p;pc=t;goto out;}
L5676ac:steps+=3;
r7=LD(u32,4,(20u+r4),5666476u);
r6=LD(u32,4,(16u+r4),5666480u);
{if(steps>=X->end){pc=5666384u;goto out_flags;}goto L567650;}
L5676b6:steps+=7;
{u32 x=LD(u32,4,r4,5666486u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5666487u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5666488u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5666489u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5666492u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5666493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5676c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5666496u:goto L5676c0;
case 5666523u:goto L5676db;
case 5666534u:goto L5676e6;
case 5666538u:goto L5676ea;
case 5666543u:goto L5676ef;
case 5666551u:goto L5676f7;
case 5666555u:goto L5676fb;
case 5666560u:goto L567700;
case 5666565u:goto L567705;
case 5666570u:goto L56770a;
case 5666577u:goto L567711;
case 5666580u:goto L567714;
case 5666587u:goto L56771b;
default:goto out_flags;}
L5676c0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5666496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5666505u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5666506u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5666507u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5666523u,5666518u);r4=p;pc=t;goto out;}
L5676db:steps+=4;
r7=LD(u32,4,(16u+r4),5666523u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5666529u);
if(zf)goto L5676ea;
L5676e6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5676ef;
L5676ea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666543u,5666538u);r4=p;pc=t;goto out;}
L5676ef:steps+=3;
r6=LD(u32,4,(20u+r4),5666543u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56771b;
L5676f7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567700;
L5676fb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666560u,5666555u);r4=p;pc=t;goto out;}
L567700:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5666560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56770a;
L567705:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666570u,5666565u);r4=p;pc=t;goto out;}
L56770a:steps+=3;
r0=LD(u32,4,(24u+r6),5666570u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567714;
L567711:steps+=1;
r0=LD(u32,4,(28u+r6),5666577u);
L567714:steps+=2;
r1=r0;
{u32 t=5663408u,p=r4-4;ST(u32,4,p,5666587u,5666582u);r4=p;pc=t;goto out;}
L56771b:steps+=6;
{u32 x=LD(u32,4,r4,5666587u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5666588u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5666589u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5666592u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5666593u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f567730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5666608u:goto L567730;
case 5666635u:goto L56774b;
case 5666646u:goto L567756;
case 5666650u:goto L56775a;
case 5666655u:goto L56775f;
case 5666667u:goto L56776b;
case 5666671u:goto L56776f;
case 5666676u:goto L567774;
case 5666681u:goto L567779;
case 5666686u:goto L56777e;
case 5666705u:goto L567791;
case 5666708u:goto L567794;
case 5666719u:goto L56779f;
case 5666728u:goto L5677a8;
case 5666731u:goto L5677ab;
case 5666747u:goto L5677bb;
case 5666762u:goto L5677ca;
case 5666769u:goto L5677d1;
case 5666777u:goto L5677d9;
case 5666784u:goto L5677e0;
case 5666793u:goto L5677e9;
case 5666805u:goto L5677f5;
case 5666828u:goto L56780c;
case 5666837u:goto L567815;
case 5666854u:goto L567826;
case 5666863u:goto L56782f;
case 5666893u:goto L56784d;
case 5666900u:goto L567854;
case 5666918u:goto L567866;
default:goto out_flags;}
L567730:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5666608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5666617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5666618u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5666619u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5666635u,5666630u);r4=p;pc=t;goto out;}
L56774b:steps+=4;
r7=LD(u32,4,(16u+r4),5666635u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5666641u);
if(zf)goto L56775a;
L567756:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56775f;
L56775a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666655u,5666650u);r4=p;pc=t;goto out;}
L56775f:steps+=3;
r6=LD(u32,4,(20u+r4),5666655u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567866;
L56776b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567774;
L56776f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666676u,5666671u);r4=p;pc=t;goto out;}
L567774:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5666676u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56777e;
L567779:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666686u,5666681u);r4=p;pc=t;goto out;}
L56777e:steps+=7;
r0=LD(u32,4,(24u+r6),5666686u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5666689u;if(X->exec(X->cpu,3,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5666689u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5666694u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5666694u;}LOAD_REGS;LOAD_FLAGS;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(24u+r5),5666697u)))<<0)&255u);
ST(u8,1,(56u+r6),((r3>>0)&255u),5666700u);
if(!zf)goto L567794;
L567791:steps+=1;
r0=LD(u32,4,(28u+r6),5666705u);
L567794:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666708u);r4=p;}
r0=LD(u32,4,(7893404u),5666709u);
r1=LD(u32,4,(60u+r0),5666714u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5666719u,5666717u);r4=p;pc=t;goto out;}
L56779f:steps+=4;
r0=LD(u32,4,(24u+r6),5666719u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!zf)goto L5677ab;
L5677a8:steps+=1;
r7=LD(u32,4,(28u+r6),5666728u);
L5677ab:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5666731u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5666731u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967195u,p=r4-4;ST(u32,4,p,x,5666734u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5666736u;if(X->exec(X->cpu,17,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5666736u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5666747u,5666742u);r4=p;pc=t;goto out;}
L5677bb:steps+=6;
r2=LD(u32,4,(7893404u),5666747u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666753u);r4=p;}
r0=LD(u32,4,(72u+r2),5666754u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5666757u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5666759u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5666762u,5666760u);r4=p;pc=t;goto out;}
L5677ca:steps+=3;
r7=LD(u32,4,(24u+r6),5666762u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56782f;
L5677d1:steps+=3;
r0=LD(u32,4,(12u+r5),5666769u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5677e9;
L5677d9:steps+=2;
r1=r7;
{u32 t=5663328u,p=r4-4;ST(u32,4,p,5666784u,5666779u);r4=p;pc=t;goto out;}
L5677e0:steps+=6;
{u32 x=LD(u32,4,r4,5666784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5666785u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5666786u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5666789u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5666790u);r4+=24;goto out;}
L5677e9:steps+=3;
r1=LD(u32,4,(7893404u),5666793u);
{u32 x=LD(u8,1,(8u+r1),5666799u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567815;
L5677f5:steps+=8;
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5666821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666822u);r4=p;}
{u32 t=5663344u,p=r4-4;ST(u32,4,p,5666828u,5666823u);r4=p;pc=t;goto out;}
L56780c:steps+=6;
{u32 x=LD(u32,4,r4,5666828u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5666829u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5666830u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5666833u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5666834u);r4+=24;goto out;}
L567815:steps+=7;
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5666847u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666848u);r4=p;}
{u32 t=5663344u,p=r4-4;ST(u32,4,p,5666854u,5666849u);r4=p;pc=t;goto out;}
L567826:steps+=6;
{u32 x=LD(u32,4,r4,5666854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5666855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5666856u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5666859u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5666860u);r4+=24;goto out;}
L56782f:steps+=11;
r7=LD(u32,4,(28u+r6),5666863u);
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(12u+r5),5666878u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5666887u);r4=p;}
{u32 t=5663424u,p=r4-4;ST(u32,4,p,5666893u,5666888u);r4=p;pc=t;goto out;}
L56784d:steps+=3;
r0=LD(u32,4,(12u+r5),5666893u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L567866;
L567854:steps+=8;
r1=LD(u32,4,(7893404u),5666900u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5666907u);r4=p;}
r2=LD(u32,4,(80u+r1),5666908u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666911u);r4=p;}
r0=LD(u32,4,(28u+r6),5666912u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666915u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5666918u,5666916u);r4=p;pc=t;goto out;}
L567866:steps+=6;
{u32 x=LD(u32,4,r4,5666918u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5666919u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5666920u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5666923u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5666924u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f567870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5666928u:goto L567870;
case 5666955u:goto L56788b;
case 5666966u:goto L567896;
case 5666970u:goto L56789a;
case 5666975u:goto L56789f;
case 5666983u:goto L5678a7;
case 5666987u:goto L5678ab;
case 5666992u:goto L5678b0;
case 5666997u:goto L5678b5;
case 5667002u:goto L5678ba;
case 5667014u:goto L5678c6;
case 5667022u:goto L5678ce;
case 5667028u:goto L5678d4;
default:goto out_flags;}
L567870:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5666928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5666937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5666938u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5666939u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5666955u,5666950u);r4=p;pc=t;goto out;}
L56788b:steps+=4;
r7=LD(u32,4,(16u+r4),5666955u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5666961u);
if(zf)goto L56789a;
L567896:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56789f;
L56789a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666975u,5666970u);r4=p;pc=t;goto out;}
L56789f:steps+=3;
r6=LD(u32,4,(20u+r4),5666975u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5678d4;
L5678a7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5678b0;
L5678ab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5666992u,5666987u);r4=p;pc=t;goto out;}
L5678b0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5666992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5678ba;
L5678b5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667002u,5666997u);r4=p;pc=t;goto out;}
L5678ba:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667002u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667002u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667004u;if(X->exec(X->cpu,14,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667004u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667007u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667007u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5678ce;
L5678c6:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667014u;if(X->exec(X->cpu,3,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667014u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667017u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667017u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667019u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667019u;}LOAD_REGS;LOAD_FLAGS;
L5678ce:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),5667022u)))<<0)&255u);
ST(u8,1,(56u+r6),((r0>>0)&255u),5667025u);
L5678d4:steps+=6;
{u32 x=LD(u32,4,r4,5667028u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5667029u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5667030u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5667033u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5667034u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5678e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5667040u:goto L5678e0;
case 5667059u:goto L5678f3;
case 5667071u:goto L5678ff;
case 5667120u:goto L567930;
case 5667134u:goto L56793e;
case 5667141u:goto L567945;
case 5667151u:goto L56794f;
default:goto out_flags;}
L5678e0:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667040u;if(X->exec(X->cpu,7,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667040u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5667046u;if(X->exec(X->cpu,3,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667046u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667050u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5667050u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667052u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5667052u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5667059u,5667054u);r4=p;pc=t;goto out;}
L5678f3:steps+=3;
r1=LD(u32,4,(7893404u),5667059u);
{u32 x=LD(u8,1,(8u+r1),5667065u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567945;
L5678ff:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667071u;if(X->exec(X->cpu,17,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667071u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5667077u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5667078u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667078u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),5667082u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,5667092u);
r0=LD(u32,4,(52u+r1),5667096u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5667099u;if(X->exec(X->cpu,31,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667099u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667103u;if(X->exec(X->cpu,32,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667103u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(4u+r4),5667107u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5667111u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5667112u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5667114u;if(X->exec(X->cpu,31,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667114u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5667120u,5667118u);r4=p;pc=t;goto out;}
L567930:steps+=5;
r1=LD(u32,4,(7893404u),5667120u);
r2=LD(u32,4,(52u+r1),5667126u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5667129u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5667130u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5667134u,5667132u);r4=p;pc=t;goto out;}
L56793e:steps+=3;
{u32 x=LD(u32,4,r4,5667134u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5667138u);r4+=12;goto out;}
L567945:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667141u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5667142u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667142u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667144u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667145u);r4=p;}
r0=LD(u32,4,(36u+r1),5667146u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5667151u,5667149u);r4=p;pc=t;goto out;}
L56794f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5667154u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f567960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5667168u:goto L567960;
case 5667195u:goto L56797b;
case 5667206u:goto L567986;
case 5667210u:goto L56798a;
case 5667215u:goto L56798f;
case 5667223u:goto L567997;
case 5667227u:goto L56799b;
case 5667232u:goto L5679a0;
case 5667237u:goto L5679a5;
case 5667242u:goto L5679aa;
case 5667255u:goto L5679b7;
case 5667259u:goto L5679bb;
case 5667262u:goto L5679be;
case 5667275u:goto L5679cb;
case 5667289u:goto L5679d9;
default:goto out_flags;}
L567960:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5667168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5667177u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5667178u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5667179u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5667195u,5667190u);r4=p;pc=t;goto out;}
L56797b:steps+=4;
r7=LD(u32,4,(16u+r4),5667195u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5667201u);
if(zf)goto L56798a;
L567986:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56798f;
L56798a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667215u,5667210u);r4=p;pc=t;goto out;}
L56798f:steps+=3;
r6=LD(u32,4,(20u+r4),5667215u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5679d9;
L567997:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5679a0;
L56799b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667232u,5667227u);r4=p;pc=t;goto out;}
L5679a0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5667232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5679aa;
L5679a5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667242u,5667237u);r4=p;pc=t;goto out;}
L5679aa:steps+=5;
r0=LD(u32,4,(24u+r6),5667242u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5667245u;if(X->exec(X->cpu,3,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667245u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5667250u;if(X->exec(X->cpu,20,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667250u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L5679bb;
L5679b7:steps+=2;
r6=r0;
goto L5679be;
L5679bb:steps+=1;
r6=LD(u32,4,(28u+r6),5667259u);
L5679be:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667262u;if(X->exec(X->cpu,17,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667262u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967195u,p=r4-4;ST(u32,4,p,x,5667268u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5667275u,5667270u);r4=p;pc=t;goto out;}
L5679cb:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667275u);r4=p;}
r0=LD(u32,4,(7893404u),5667276u);
r1=LD(u32,4,(72u+r0),5667281u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5667284u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5667286u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5667289u,5667287u);r4=p;pc=t;goto out;}
L5679d9:steps+=6;
{u32 x=LD(u32,4,r4,5667289u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5667290u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5667291u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5667294u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5667295u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5679f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5667312u:goto L5679f0;
case 5667339u:goto L567a0b;
case 5667350u:goto L567a16;
case 5667354u:goto L567a1a;
case 5667359u:goto L567a1f;
case 5667367u:goto L567a27;
case 5667371u:goto L567a2b;
case 5667376u:goto L567a30;
case 5667381u:goto L567a35;
case 5667386u:goto L567a3a;
case 5667402u:goto L567a4a;
case 5667407u:goto L567a4f;
case 5667417u:goto L567a59;
case 5667421u:goto L567a5d;
case 5667424u:goto L567a60;
case 5667437u:goto L567a6d;
case 5667451u:goto L567a7b;
default:goto out_flags;}
L5679f0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5667312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5667321u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5667322u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5667323u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5667339u,5667334u);r4=p;pc=t;goto out;}
L567a0b:steps+=4;
r7=LD(u32,4,(16u+r4),5667339u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5667345u);
if(zf)goto L567a1a;
L567a16:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567a1f;
L567a1a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667359u,5667354u);r4=p;pc=t;goto out;}
L567a1f:steps+=3;
r6=LD(u32,4,(20u+r4),5667359u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567a7b;
L567a27:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567a30;
L567a2b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667376u,5667371u);r4=p;pc=t;goto out;}
L567a30:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5667376u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567a3a;
L567a35:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667386u,5667381u);r4=p;pc=t;goto out;}
L567a3a:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667386u;if(X->exec(X->cpu,3,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667386u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667389u;if(X->exec(X->cpu,20,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667389u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667392u;if(X->exec(X->cpu,27,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667392u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667395u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667395u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567a4f;
L567a4a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667402u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667404u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667404u;}LOAD_REGS;LOAD_FLAGS;
L567a4f:steps+=4;
r0=LD(u32,4,(24u+r6),5667407u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5667410u;if(X->exec(X->cpu,20,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667410u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567a5d;
L567a59:steps+=2;
r6=r0;
goto L567a60;
L567a5d:steps+=1;
r6=LD(u32,4,(28u+r6),5667421u);
L567a60:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667424u;if(X->exec(X->cpu,17,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667424u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967195u,p=r4-4;ST(u32,4,p,x,5667430u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5667437u,5667432u);r4=p;pc=t;goto out;}
L567a6d:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667437u);r4=p;}
r0=LD(u32,4,(7893404u),5667438u);
r1=LD(u32,4,(72u+r0),5667443u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5667446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5667448u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5667451u,5667449u);r4=p;pc=t;goto out;}
L567a7b:steps+=6;
{u32 x=LD(u32,4,r4,5667451u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5667452u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5667453u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5667456u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5667457u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f567a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5667472u:goto L567a90;
case 5667499u:goto L567aab;
case 5667510u:goto L567ab6;
case 5667514u:goto L567aba;
case 5667519u:goto L567abf;
case 5667527u:goto L567ac7;
case 5667531u:goto L567acb;
case 5667536u:goto L567ad0;
case 5667541u:goto L567ad5;
case 5667546u:goto L567ada;
case 5667553u:goto L567ae1;
case 5667556u:goto L567ae4;
case 5667567u:goto L567aef;
case 5667586u:goto L567b02;
default:goto out_flags;}
L567a90:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5667472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5667481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5667482u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5667483u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5667499u,5667494u);r4=p;pc=t;goto out;}
L567aab:steps+=4;
r7=LD(u32,4,(16u+r4),5667499u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5667505u);
if(zf)goto L567aba;
L567ab6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567abf;
L567aba:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667519u,5667514u);r4=p;pc=t;goto out;}
L567abf:steps+=3;
r6=LD(u32,4,(20u+r4),5667519u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567b02;
L567ac7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567ad0;
L567acb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667536u,5667531u);r4=p;pc=t;goto out;}
L567ad0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5667536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567ada;
L567ad5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667546u,5667541u);r4=p;pc=t;goto out;}
L567ada:steps+=3;
r0=LD(u32,4,(24u+r6),5667546u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567ae4;
L567ae1:steps+=1;
r0=LD(u32,4,(28u+r6),5667553u);
L567ae4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667556u);r4=p;}
r0=LD(u32,4,(7893404u),5667557u);
r1=LD(u32,4,(92u+r0),5667562u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5667567u,5667565u);r4=p;pc=t;goto out;}
L567aef:steps+=10;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5667577u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5667578u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5667579u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5667582u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5667583u);r4+=8;goto out;}
L567b02:steps+=7;
{u32 x=LD(u32,4,r4,5667586u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5667587u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5667590u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5667593u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5667594u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f567b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5667600u:goto L567b10;
case 5667627u:goto L567b2b;
case 5667638u:goto L567b36;
case 5667642u:goto L567b3a;
case 5667647u:goto L567b3f;
case 5667655u:goto L567b47;
case 5667659u:goto L567b4b;
case 5667664u:goto L567b50;
case 5667669u:goto L567b55;
case 5667674u:goto L567b5a;
case 5667683u:goto L567b63;
case 5667686u:goto L567b66;
case 5667734u:goto L567b96;
default:goto out_flags;}
L567b10:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5667600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5667609u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5667610u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5667611u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5667627u,5667622u);r4=p;pc=t;goto out;}
L567b2b:steps+=4;
r7=LD(u32,4,(16u+r4),5667627u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5667633u);
if(zf)goto L567b3a;
L567b36:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567b3f;
L567b3a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667647u,5667642u);r4=p;pc=t;goto out;}
L567b3f:steps+=3;
r6=LD(u32,4,(20u+r4),5667647u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567b96;
L567b47:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567b50;
L567b4b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667664u,5667659u);r4=p;pc=t;goto out;}
L567b50:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5667664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567b5a;
L567b55:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667674u,5667669u);r4=p;pc=t;goto out;}
L567b5a:steps+=4;
r0=LD(u32,4,(24u+r6),5667674u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!zf)goto L567b66;
L567b63:steps+=1;
r1=LD(u32,4,(28u+r6),5667683u);
L567b66:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667686u;if(X->exec(X->cpu,3,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667686u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667689u;if(X->exec(X->cpu,17,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667689u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667695u;if(X->exec(X->cpu,30,67113158967310ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667695u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(14u+r4),5667699u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5667709u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5667713u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667713u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667717u;if(X->exec(X->cpu,32,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667717u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r4),5667721u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5667725u;if(X->exec(X->cpu,31,67113158967310ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667725u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5663296u,p=r4-4;ST(u32,4,p,5667734u,5667729u);r4=p;pc=t;goto out;}
L567b96:steps+=6;
{u32 x=LD(u32,4,r4,5667734u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5667735u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5667736u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5667739u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5667740u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f567ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5667744u:goto L567ba0;
case 5667775u:goto L567bbf;
case 5667784u:goto L567bc8;
case 5667788u:goto L567bcc;
case 5667795u:goto L567bd3;
case 5667797u:goto L567bd5;
case 5667805u:goto L567bdd;
case 5667809u:goto L567be1;
case 5667816u:goto L567be8;
case 5667818u:goto L567bea;
case 5667823u:goto L567bef;
case 5667830u:goto L567bf6;
case 5667832u:goto L567bf8;
case 5667846u:goto L567c06;
case 5667865u:goto L567c19;
case 5667878u:goto L567c26;
case 5667887u:goto L567c2f;
case 5667899u:goto L567c3b;
case 5667906u:goto L567c42;
case 5667909u:goto L567c45;
case 5667921u:goto L567c51;
case 5667923u:goto L567c53;
case 5667925u:goto L567c55;
case 5667932u:goto L567c5c;
case 5667935u:goto L567c5f;
case 5667951u:goto L567c6f;
case 5667965u:goto L567c7d;
case 5667974u:goto L567c86;
case 5667987u:goto L567c93;
case 5667998u:goto L567c9e;
case 5668011u:goto L567cab;
default:goto out_flags;}
L567ba0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5667744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5667753u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5667756u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5667757u);r4=p;}
r5=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5667761u);r4=p;}
r6=LD(u32,4,(0u+r0),5667762u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5667764u);r4=p;}
r7=r5;
ST(u32,4,(20u+r4),r6,5667767u);
ST(u32,4,(16u+r4),r7,5667771u);
L567bbf:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5667777u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667777u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(4u+r5),5667779u);
if(zf)goto L567bcc;
L567bc8:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567bd5;
L567bcc:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667788u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667788u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667795u,5667790u);r4=p;pc=t;goto out;}
L567bd3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667795u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667795u;}LOAD_REGS;LOAD_FLAGS;
L567bd5:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567cab;
L567bdd:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567bea;
L567be1:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667809u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667809u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667816u,5667811u);r4=p;pc=t;goto out;}
L567be8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667816u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667816u;}LOAD_REGS;LOAD_FLAGS;
L567bea:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5667818u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567bf8;
L567bef:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667823u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667823u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5667830u,5667825u);r4=p;pc=t;goto out;}
L567bf6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667830u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667830u;}LOAD_REGS;LOAD_FLAGS;
L567bf8:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667832u;if(X->exec(X->cpu,27,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667832u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667835u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667835u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L567c93;
L567c06:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667846u;if(X->exec(X->cpu,3,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667846u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667849u;if(X->exec(X->cpu,8,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667849u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667852u;if(X->exec(X->cpu,20,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667855u;if(X->exec(X->cpu,27,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667858u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667858u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567c26;
L567c19:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667865u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667865u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667867u;if(X->exec(X->cpu,3,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667870u;if(X->exec(X->cpu,5,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667870u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667873u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667873u;}LOAD_REGS;LOAD_FLAGS;
goto L567c55;
L567c26:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667878u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667878u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667880u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667880u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L567c53;
L567c2f:steps+=4;
{u32 x=LD(u8,1,(56u+r6),5667887u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5667891u;if(X->exec(X->cpu,20,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667891u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667894u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667894u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L567c55;
L567c3b:steps+=3;
r0=LD(u32,4,(24u+r6),5667899u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567c45;
L567c42:steps+=1;
r0=LD(u32,4,(28u+r6),5667906u);
L567c45:steps+=4;
r1=LD(u32,4,(7893404u),5667909u);
r2=LD(u32,4,(60u+r1),5667915u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667918u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5667921u,5667919u);r4=p;pc=t;goto out;}
L567c51:steps+=1;
goto L567c55;
L567c53:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667923u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667923u;}LOAD_REGS;LOAD_FLAGS;
L567c55:steps+=3;
r7=LD(u32,4,(24u+r6),5667925u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567c5f;
L567c5c:steps+=1;
r7=LD(u32,4,(28u+r6),5667932u);
L567c5f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5667935u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667935u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967195u,p=r4-4;ST(u32,4,p,x,5667938u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5667940u;if(X->exec(X->cpu,17,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667940u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5667951u,5667946u);r4=p;pc=t;goto out;}
L567c6f:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667951u);r4=p;}
r0=LD(u32,4,(7893404u),5667952u);
r1=LD(u32,4,(72u+r0),5667957u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5667960u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5667962u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5667965u,5667963u);r4=p;pc=t;goto out;}
L567c7d:steps+=2;
r6=(16u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5667974u,5667969u);r4=p;pc=t;goto out;}
L567c86:steps+=3;
r6=LD(u32,4,(20u+r4),5667974u);
r7=LD(u32,4,(16u+r4),5667978u);
{if(steps>=X->end){pc=5667775u;goto out_flags;}goto L567bbf;}
L567c93:steps+=3;
r6=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5667991u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5667991u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5667998u,5667993u);r4=p;pc=t;goto out;}
L567c9e:steps+=3;
r6=LD(u32,4,(20u+r4),5667998u);
r7=LD(u32,4,(16u+r4),5668002u);
{if(steps>=X->end){pc=5667775u;goto out_flags;}goto L567bbf;}
L567cab:steps+=8;
{u32 x=LD(u32,4,r4,5668011u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5668012u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5668012u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5668014u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5668015u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5668016u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5668019u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5668020u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f567cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5668032u:goto L567cc0;
case 5668069u:goto L567ce5;
case 5668085u:goto L567cf5;
case 5668108u:goto L567d0c;
case 5668115u:goto L567d13;
case 5668129u:goto L567d21;
default:goto out_flags;}
L567cc0:steps+=7;
{u32 x=r4,y=(1028u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5668038u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1024u+r4),r0,5668045u);
{u32 x=LD(u32,4,(1032u+r4),5668052u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(1036u+r4),5668060u);
if(!zf)goto L567d13;
L567ce5:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668069u);r4=p;}
r0=(4u+r4);
{u32 x=7387504u,p=r4-4;ST(u32,4,p,x,5668074u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668079u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5668085u,5668080u);r4=p;pc=t;goto out;}
L567cf5:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5668088u);r4=p;}
{u32 x=7322292u,p=r4-4;ST(u32,4,p,x,5668090u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668099u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5668100u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5668102u),p=r4-4;ST(u32,4,p,5668108u,5668102u);r4=p;pc=t;goto out;}
L567d0c:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5668108u);r4=p;}
{u32 t=6900821u,p=r4-4;ST(u32,4,p,5668115u,5668110u);r4=p;pc=t;goto out;}
L567d13:steps+=3;
r1=LD(u32,4,(1024u+r4),5668115u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5668129u,5668124u);r4=p;pc=t;goto out;}
L567d21:steps+=2;
{u32 x=r4,y=(1028u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5668135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f567d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5668144u:goto L567d30;
case 5668161u:goto L567d41;
case 5668172u:goto L567d4c;
case 5668187u:goto L567d5b;
case 5668201u:goto L567d69;
case 5668215u:goto L567d77;
case 5668229u:goto L567d85;
case 5668243u:goto L567d93;
case 5668257u:goto L567da1;
case 5668271u:goto L567daf;
case 5668285u:goto L567dbd;
case 5668299u:goto L567dcb;
case 5668313u:goto L567dd9;
case 5668327u:goto L567de7;
case 5668341u:goto L567df5;
case 5668355u:goto L567e03;
case 5668369u:goto L567e11;
case 5668383u:goto L567e1f;
case 5668397u:goto L567e2d;
case 5668411u:goto L567e3b;
case 5668425u:goto L567e49;
case 5668439u:goto L567e57;
case 5668453u:goto L567e65;
case 5668467u:goto L567e73;
case 5668481u:goto L567e81;
case 5668495u:goto L567e8f;
case 5668509u:goto L567e9d;
case 5668523u:goto L567eab;
case 5668537u:goto L567eb9;
case 5668551u:goto L567ec7;
case 5668565u:goto L567ed5;
case 5668579u:goto L567ee3;
case 5668593u:goto L567ef1;
case 5668607u:goto L567eff;
case 5668621u:goto L567f0d;
case 5668635u:goto L567f1b;
case 5668649u:goto L567f29;
case 5668663u:goto L567f37;
case 5668677u:goto L567f45;
case 5668691u:goto L567f53;
case 5668705u:goto L567f61;
case 5668719u:goto L567f6f;
case 5668733u:goto L567f7d;
case 5668747u:goto L567f8b;
case 5668761u:goto L567f99;
case 5668775u:goto L567fa7;
case 5668789u:goto L567fb5;
case 5668803u:goto L567fc3;
case 5668817u:goto L567fd1;
case 5668831u:goto L567fdf;
case 5668845u:goto L567fed;
case 5668859u:goto L567ffb;
case 5668873u:goto L568009;
case 5668887u:goto L568017;
case 5668901u:goto L568025;
case 5668915u:goto L568033;
case 5668929u:goto L568041;
case 5668943u:goto L56804f;
case 5668957u:goto L56805d;
case 5668971u:goto L56806b;
case 5668985u:goto L568079;
case 5668999u:goto L568087;
case 5669013u:goto L568095;
case 5669017u:goto L568099;
default:goto out_flags;}
L567d30:steps+=3;
{u32 x=7389008u,p=r4-4;ST(u32,4,p,x,5668144u);r4=p;}
ST(u32,4,(0u+r6),7389304u,5668149u);
{u32 t=LD(u32,4,(7229772u),5668155u),p=r4-4;ST(u32,4,p,5668161u,5668155u);r4=p;pc=t;goto out;}
L567d41:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,5668163u);
if(zf)goto L568099;
L567d4c:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5668172u);r4=p;}
r7=LD(u32,4,(7229788u),5668173u);
{u32 x=7387568u,p=r4-4;ST(u32,4,p,x,5668179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668184u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668187u,5668185u);r4=p;pc=t;goto out;}
L567d5b:steps+=4;
{u32 x=7387540u,p=r4-4;ST(u32,4,p,x,5668187u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668192u);r4=p;}
ST(u32,4,(8u+r6),r0,5668193u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668201u,5668196u);r4=p;pc=t;goto out;}
L567d69:steps+=5;
r0=LD(u32,4,(4u+r6),5668201u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387612u,p=r4-4;ST(u32,4,p,x,5668207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668212u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668215u,5668213u);r4=p;pc=t;goto out;}
L567d77:steps+=4;
{u32 x=7387592u,p=r4-4;ST(u32,4,p,x,5668215u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668220u);r4=p;}
ST(u32,4,(12u+r6),r0,5668221u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668229u,5668224u);r4=p;pc=t;goto out;}
L567d85:steps+=5;
r1=LD(u32,4,(4u+r6),5668229u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387652u,p=r4-4;ST(u32,4,p,x,5668235u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668240u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668243u,5668241u);r4=p;pc=t;goto out;}
L567d93:steps+=4;
{u32 x=7387632u,p=r4-4;ST(u32,4,p,x,5668243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668248u);r4=p;}
ST(u32,4,(16u+r6),r0,5668249u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668257u,5668252u);r4=p;pc=t;goto out;}
L567da1:steps+=5;
r2=LD(u32,4,(4u+r6),5668257u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387688u,p=r4-4;ST(u32,4,p,x,5668263u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5668268u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668271u,5668269u);r4=p;pc=t;goto out;}
L567daf:steps+=4;
{u32 x=7387668u,p=r4-4;ST(u32,4,p,x,5668271u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668276u);r4=p;}
ST(u32,4,(20u+r6),r0,5668277u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668285u,5668280u);r4=p;pc=t;goto out;}
L567dbd:steps+=5;
r0=LD(u32,4,(4u+r6),5668285u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387732u,p=r4-4;ST(u32,4,p,x,5668291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668296u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668299u,5668297u);r4=p;pc=t;goto out;}
L567dcb:steps+=4;
{u32 x=7387704u,p=r4-4;ST(u32,4,p,x,5668299u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668304u);r4=p;}
ST(u32,4,(24u+r6),r0,5668305u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668313u,5668308u);r4=p;pc=t;goto out;}
L567dd9:steps+=5;
r1=LD(u32,4,(4u+r6),5668313u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387784u,p=r4-4;ST(u32,4,p,x,5668319u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668324u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668327u,5668325u);r4=p;pc=t;goto out;}
L567de7:steps+=4;
{u32 x=7387756u,p=r4-4;ST(u32,4,p,x,5668327u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668332u);r4=p;}
ST(u32,4,(28u+r6),r0,5668333u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668341u,5668336u);r4=p;pc=t;goto out;}
L567df5:steps+=5;
r2=LD(u32,4,(4u+r6),5668341u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387832u,p=r4-4;ST(u32,4,p,x,5668347u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5668352u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668355u,5668353u);r4=p;pc=t;goto out;}
L567e03:steps+=4;
{u32 x=7387808u,p=r4-4;ST(u32,4,p,x,5668355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668360u);r4=p;}
ST(u32,4,(32u+r6),r0,5668361u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668369u,5668364u);r4=p;pc=t;goto out;}
L567e11:steps+=5;
r0=LD(u32,4,(4u+r6),5668369u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387884u,p=r4-4;ST(u32,4,p,x,5668375u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668380u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668383u,5668381u);r4=p;pc=t;goto out;}
L567e1f:steps+=4;
{u32 x=7387856u,p=r4-4;ST(u32,4,p,x,5668383u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668388u);r4=p;}
ST(u32,4,(36u+r6),r0,5668389u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668397u,5668392u);r4=p;pc=t;goto out;}
L567e2d:steps+=5;
r1=LD(u32,4,(4u+r6),5668397u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387936u,p=r4-4;ST(u32,4,p,x,5668403u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668408u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668411u,5668409u);r4=p;pc=t;goto out;}
L567e3b:steps+=4;
{u32 x=7387908u,p=r4-4;ST(u32,4,p,x,5668411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668416u);r4=p;}
ST(u32,4,(40u+r6),r0,5668417u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668425u,5668420u);r4=p;pc=t;goto out;}
L567e49:steps+=5;
r2=LD(u32,4,(4u+r6),5668425u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388000u,p=r4-4;ST(u32,4,p,x,5668431u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5668436u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668439u,5668437u);r4=p;pc=t;goto out;}
L567e57:steps+=4;
{u32 x=7387964u,p=r4-4;ST(u32,4,p,x,5668439u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668444u);r4=p;}
ST(u32,4,(44u+r6),r0,5668445u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668453u,5668448u);r4=p;pc=t;goto out;}
L567e65:steps+=5;
r0=LD(u32,4,(4u+r6),5668453u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388064u,p=r4-4;ST(u32,4,p,x,5668459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668464u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668467u,5668465u);r4=p;pc=t;goto out;}
L567e73:steps+=4;
{u32 x=7388032u,p=r4-4;ST(u32,4,p,x,5668467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668472u);r4=p;}
ST(u32,4,(48u+r6),r0,5668473u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668481u,5668476u);r4=p;pc=t;goto out;}
L567e81:steps+=5;
r1=LD(u32,4,(4u+r6),5668481u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388124u,p=r4-4;ST(u32,4,p,x,5668487u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668492u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668495u,5668493u);r4=p;pc=t;goto out;}
L567e8f:steps+=4;
{u32 x=7388092u,p=r4-4;ST(u32,4,p,x,5668495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668500u);r4=p;}
ST(u32,4,(52u+r6),r0,5668501u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668509u,5668504u);r4=p;pc=t;goto out;}
L567e9d:steps+=5;
r2=LD(u32,4,(4u+r6),5668509u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388184u,p=r4-4;ST(u32,4,p,x,5668515u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5668520u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668523u,5668521u);r4=p;pc=t;goto out;}
L567eab:steps+=4;
{u32 x=7388156u,p=r4-4;ST(u32,4,p,x,5668523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668528u);r4=p;}
ST(u32,4,(56u+r6),r0,5668529u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668537u,5668532u);r4=p;pc=t;goto out;}
L567eb9:steps+=5;
r0=LD(u32,4,(4u+r6),5668537u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388236u,p=r4-4;ST(u32,4,p,x,5668543u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668548u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668551u,5668549u);r4=p;pc=t;goto out;}
L567ec7:steps+=4;
{u32 x=7388212u,p=r4-4;ST(u32,4,p,x,5668551u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668556u);r4=p;}
ST(u32,4,(60u+r6),r0,5668557u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668565u,5668560u);r4=p;pc=t;goto out;}
L567ed5:steps+=5;
r1=LD(u32,4,(4u+r6),5668565u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388280u,p=r4-4;ST(u32,4,p,x,5668571u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668576u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668579u,5668577u);r4=p;pc=t;goto out;}
L567ee3:steps+=4;
{u32 x=7388256u,p=r4-4;ST(u32,4,p,x,5668579u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668584u);r4=p;}
ST(u32,4,(64u+r6),r0,5668585u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668593u,5668588u);r4=p;pc=t;goto out;}
L567ef1:steps+=5;
r2=LD(u32,4,(4u+r6),5668593u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388324u,p=r4-4;ST(u32,4,p,x,5668599u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5668604u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668607u,5668605u);r4=p;pc=t;goto out;}
L567eff:steps+=4;
{u32 x=7388300u,p=r4-4;ST(u32,4,p,x,5668607u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668612u);r4=p;}
ST(u32,4,(68u+r6),r0,5668613u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668621u,5668616u);r4=p;pc=t;goto out;}
L567f0d:steps+=5;
r0=LD(u32,4,(4u+r6),5668621u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388368u,p=r4-4;ST(u32,4,p,x,5668627u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668632u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668635u,5668633u);r4=p;pc=t;goto out;}
L567f1b:steps+=4;
{u32 x=7388344u,p=r4-4;ST(u32,4,p,x,5668635u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668640u);r4=p;}
ST(u32,4,(72u+r6),r0,5668641u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668649u,5668644u);r4=p;pc=t;goto out;}
L567f29:steps+=5;
r1=LD(u32,4,(4u+r6),5668649u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388412u,p=r4-4;ST(u32,4,p,x,5668655u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668660u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668663u,5668661u);r4=p;pc=t;goto out;}
L567f37:steps+=4;
{u32 x=7388388u,p=r4-4;ST(u32,4,p,x,5668663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668668u);r4=p;}
ST(u32,4,(76u+r6),r0,5668669u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668677u,5668672u);r4=p;pc=t;goto out;}
L567f45:steps+=5;
r2=LD(u32,4,(4u+r6),5668677u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388460u,p=r4-4;ST(u32,4,p,x,5668683u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5668688u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668691u,5668689u);r4=p;pc=t;goto out;}
L567f53:steps+=4;
{u32 x=7388436u,p=r4-4;ST(u32,4,p,x,5668691u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668696u);r4=p;}
ST(u32,4,(80u+r6),r0,5668697u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668705u,5668700u);r4=p;pc=t;goto out;}
L567f61:steps+=5;
r0=LD(u32,4,(4u+r6),5668705u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388512u,p=r4-4;ST(u32,4,p,x,5668711u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668716u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668719u,5668717u);r4=p;pc=t;goto out;}
L567f6f:steps+=4;
{u32 x=7388480u,p=r4-4;ST(u32,4,p,x,5668719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668724u);r4=p;}
ST(u32,4,(84u+r6),r0,5668725u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668733u,5668728u);r4=p;pc=t;goto out;}
L567f7d:steps+=5;
r1=LD(u32,4,(4u+r6),5668733u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388568u,p=r4-4;ST(u32,4,p,x,5668739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668744u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668747u,5668745u);r4=p;pc=t;goto out;}
L567f8b:steps+=4;
{u32 x=7388540u,p=r4-4;ST(u32,4,p,x,5668747u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668752u);r4=p;}
ST(u32,4,(88u+r6),r0,5668753u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668761u,5668756u);r4=p;pc=t;goto out;}
L567f99:steps+=5;
r2=LD(u32,4,(4u+r6),5668761u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388616u,p=r4-4;ST(u32,4,p,x,5668767u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5668772u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668775u,5668773u);r4=p;pc=t;goto out;}
L567fa7:steps+=4;
{u32 x=7388592u,p=r4-4;ST(u32,4,p,x,5668775u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668780u);r4=p;}
ST(u32,4,(92u+r6),r0,5668781u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668789u,5668784u);r4=p;pc=t;goto out;}
L567fb5:steps+=5;
r0=LD(u32,4,(4u+r6),5668789u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388664u,p=r4-4;ST(u32,4,p,x,5668795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668800u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668803u,5668801u);r4=p;pc=t;goto out;}
L567fc3:steps+=4;
{u32 x=7388640u,p=r4-4;ST(u32,4,p,x,5668803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668808u);r4=p;}
ST(u32,4,(96u+r6),r0,5668809u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668817u,5668812u);r4=p;pc=t;goto out;}
L567fd1:steps+=5;
r1=LD(u32,4,(4u+r6),5668817u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388708u,p=r4-4;ST(u32,4,p,x,5668823u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668828u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668831u,5668829u);r4=p;pc=t;goto out;}
L567fdf:steps+=4;
{u32 x=7388684u,p=r4-4;ST(u32,4,p,x,5668831u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668836u);r4=p;}
ST(u32,4,(100u+r6),r0,5668837u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668845u,5668840u);r4=p;pc=t;goto out;}
L567fed:steps+=5;
r2=LD(u32,4,(4u+r6),5668845u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388752u,p=r4-4;ST(u32,4,p,x,5668851u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5668856u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668859u,5668857u);r4=p;pc=t;goto out;}
L567ffb:steps+=4;
{u32 x=7388728u,p=r4-4;ST(u32,4,p,x,5668859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668864u);r4=p;}
ST(u32,4,(104u+r6),r0,5668865u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668873u,5668868u);r4=p;pc=t;goto out;}
L568009:steps+=5;
r0=LD(u32,4,(4u+r6),5668873u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388796u,p=r4-4;ST(u32,4,p,x,5668879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668884u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668887u,5668885u);r4=p;pc=t;goto out;}
L568017:steps+=4;
{u32 x=7388772u,p=r4-4;ST(u32,4,p,x,5668887u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668892u);r4=p;}
ST(u32,4,(108u+r6),r0,5668893u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668901u,5668896u);r4=p;pc=t;goto out;}
L568025:steps+=5;
r1=LD(u32,4,(4u+r6),5668901u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388844u,p=r4-4;ST(u32,4,p,x,5668907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668912u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668915u,5668913u);r4=p;pc=t;goto out;}
L568033:steps+=4;
{u32 x=7388820u,p=r4-4;ST(u32,4,p,x,5668915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668920u);r4=p;}
ST(u32,4,(112u+r6),r0,5668921u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668929u,5668924u);r4=p;pc=t;goto out;}
L568041:steps+=5;
r2=LD(u32,4,(4u+r6),5668929u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388888u,p=r4-4;ST(u32,4,p,x,5668935u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5668940u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668943u,5668941u);r4=p;pc=t;goto out;}
L56804f:steps+=4;
{u32 x=7388864u,p=r4-4;ST(u32,4,p,x,5668943u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668948u);r4=p;}
ST(u32,4,(116u+r6),r0,5668949u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668957u,5668952u);r4=p;pc=t;goto out;}
L56805d:steps+=5;
r0=LD(u32,4,(4u+r6),5668957u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388936u,p=r4-4;ST(u32,4,p,x,5668963u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668968u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668971u,5668969u);r4=p;pc=t;goto out;}
L56806b:steps+=4;
{u32 x=7388908u,p=r4-4;ST(u32,4,p,x,5668971u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668976u);r4=p;}
ST(u32,4,(120u+r6),r0,5668977u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5668985u,5668980u);r4=p;pc=t;goto out;}
L568079:steps+=5;
r1=LD(u32,4,(4u+r6),5668985u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7388988u,p=r4-4;ST(u32,4,p,x,5668991u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668996u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5668999u,5668997u);r4=p;pc=t;goto out;}
L568087:steps+=4;
{u32 x=7388964u,p=r4-4;ST(u32,4,p,x,5668999u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669004u);r4=p;}
ST(u32,4,(124u+r6),r0,5669005u);
{u32 t=5668032u,p=r4-4;ST(u32,4,p,5669013u,5669008u);r4=p;pc=t;goto out;}
L568095:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5669016u);r4+=4;r7=x;}
L568099:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5669019u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5680a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5669024u:goto L5680a0;
case 5669032u:goto L5680a8;
case 5669039u:goto L5680af;
case 5669045u:goto L5680b5;
case 5669048u:goto L5680b8;
default:goto out_flags;}
L5680a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5669024u);r4=p;}
r6=r1;
{u32 t=5669056u,p=r4-4;ST(u32,4,p,5669032u,5669027u);r4=p;pc=t;goto out;}
L5680a8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5669032u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5680b8;
L5680af:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5669039u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5669045u,5669040u);r4=p;pc=t;goto out;}
L5680b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5680b8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5669050u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5669051u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5680c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5669056u:goto L5680c0;
case 5669069u:goto L5680cd;
case 5669076u:goto L5680d4;
default:goto out_flags;}
L5680c0:steps+=4;
ST(u32,4,(0u+r1),7389304u,5669056u);
r1=LD(u32,4,(4u+r1),5669062u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5680d4;
L5680cd:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5669069u);r4=p;}
{u32 t=LD(u32,4,(7229784u),5669070u),p=r4-4;ST(u32,4,p,5669076u,5669070u);r4=p;pc=t;goto out;}
L5680d4:steps+=1;
{pc=LD(u32,4,r4,5669076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5680e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5669088u:goto L5680e0;
case 5669099u:goto L5680eb;
case 5669108u:goto L5680f4;
case 5669118u:goto L5680fe;
case 5669125u:goto L568105;
case 5669133u:goto L56810d;
case 5669136u:goto L568110;
case 5669138u:goto L568112;
case 5669149u:goto L56811d;
case 5669169u:goto L568131;
case 5669176u:goto L568138;
default:goto out_flags;}
L5680e0:steps+=2;
{u32 x=7893416u,p=r4-4;ST(u32,4,p,x,5669088u);r4=p;}
{u32 t=LD(u32,4,(7229888u),5669093u),p=r4-4;ST(u32,4,p,5669099u,5669093u);r4=p;pc=t;goto out;}
L5680eb:steps+=2;
{u32 x=LD(u32,4,(7893412u),5669099u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568138;
L5680f4:steps+=2;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,5669108u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5669118u,5669113u);r4=p;pc=t;goto out;}
L5680fe:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568110;
L568105:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5669125u);r4=p;}
r6=r0;
{u32 t=5668144u,p=r4-4;ST(u32,4,p,5669133u,5669128u);r4=p;pc=t;goto out;}
L56810d:steps+=2;
{u32 x=LD(u32,4,r4,5669133u);r4+=4;r6=x;}
goto L568112;
L568110:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L568112:steps+=3;
{u32 x=LD(u32,4,(4u+r0),5669138u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893412u),r0,5669142u);
if(!zf)goto L568138;
L56811d:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5669149u);r4=p;}
{u32 x=7322292u,p=r4-4;ST(u32,4,p,x,5669151u);r4=p;}
{u32 x=7389020u,p=r4-4;ST(u32,4,p,x,5669156u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5669161u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5669163u),p=r4-4;ST(u32,4,p,5669169u,5669163u);r4=p;pc=t;goto out;}
L568131:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5669169u);r4=p;}
{u32 t=6900821u,p=r4-4;ST(u32,4,p,5669176u,5669171u);r4=p;pc=t;goto out;}
L568138:steps+=1;
{pc=LD(u32,4,r4,5669176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f568140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5669184u:goto L568140;
case 5669193u:goto L568149;
case 5669204u:goto L568154;
case 5669208u:goto L568158;
case 5669218u:goto L568162;
case 5669226u:goto L56816a;
case 5669236u:goto L568174;
default:goto out_flags;}
L568140:steps+=2;
{u32 x=LD(u32,4,(7893412u),5669184u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568174;
L568149:steps+=2;
{u32 x=7893416u,p=r4-4;ST(u32,4,p,x,5669193u);r4=p;}
{u32 t=LD(u32,4,(7229792u),5669198u),p=r4-4;ST(u32,4,p,5669204u,5669198u);r4=p;pc=t;goto out;}
L568154:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L568174;
L568158:steps+=3;
r1=LD(u32,4,(7893412u),5669208u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56816a;
L568162:steps+=4;
r0=LD(u32,4,(0u+r1),5669218u);
r2=LD(u32,4,(0u+r0),5669220u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5669222u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5669226u,5669224u);r4=p;pc=t;goto out;}
L56816a:steps+=1;
ST(u32,4,(7893412u),0u,5669226u);
L568174:steps+=1;
{pc=LD(u32,4,r4,5669236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f568180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5669248u:goto L568180;
default:goto out_flags;}
L568180:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5669248u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5669248u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5669252u;if(X->exec(X->cpu,20,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5669252u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),r1,5669255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5669257u;if(X->exec(X->cpu,5,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5669257u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r0),r1,5669260u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5669263u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5669263u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(32u+r0),((r1>>0)&255u),5669265u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5669268u;if(X->exec(X->cpu,5,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5669268u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(33u+r0),((r1>>0)&255u),5669271u);
{pc=LD(u32,4,r4,5669274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5681a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5669280u:goto L5681a0;
case 5669324u:goto L5681cc;
case 5669343u:goto L5681df;
case 5669384u:goto L568208;
default:goto out_flags;}
L5681a0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5669280u);r4=p;}
{u32 x=7088547u,p=r4-4;ST(u32,4,p,x,5669282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5669287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5669294u);r4=p;}
r0=LD(u32,4,(7721152u),5669295u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669302u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5669307u);
r6=LD(u32,4,(24u+r4),5669313u);
r0=r6;
{u32 t=5674672u,p=r4-4;ST(u32,4,p,5669324u,5669319u);r4=p;pc=t;goto out;}
L5681cc:steps+=3;
ST(u32,4,(16u+r4),0u,5669324u);
ST(u32,4,(0u+r6),7389500u,5669332u);
{u32 t=5525984u,p=r4-4;ST(u32,4,p,5669343u,5669338u);r4=p;pc=t;goto out;}
L5681df:steps+=12;
ST(u32,4,(8u+r6),r0,5669343u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(65u+r0),((r1>>0)&255u),5669348u);
r0=LD(u32,4,(8u+r6),5669351u);
ST(u32,4,(4u+r0),r0,5669354u);
r0=LD(u32,4,(8u+r6),5669357u);
ST(u32,4,(0u+r0),r0,5669360u);
r0=LD(u32,4,(8u+r6),5669362u);
ST(u32,4,(8u+r0),r0,5669365u);
ST(u32,4,(12u+r6),0u,5669368u);
ST(u8,1,(16u+r4),((r1>>0)&255u),5669375u);
{u32 t=5669088u,p=r4-4;ST(u32,4,p,5669384u,5669379u);r4=p;pc=t;goto out;}
L568208:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5669384u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5669384u;}LOAD_REGS;LOAD_FLAGS;
r0=100u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5669391u;if(X->exec(X->cpu,5,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5669391u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r6),r0,5669394u);
ST(u32,4,(28u+r6),r0,5669397u);
r0=r6;
r1=LD(u32,4,(8u+r4),5669402u);
ST(u32,4,(0u+X->fs),r1,5669406u);
{u32 x=LD(u32,4,r4,5669413u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5669414u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5669418u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f568230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5669424u:goto L568230;
case 5669432u:goto L568238;
case 5669439u:goto L56823f;
case 5669445u:goto L568245;
case 5669448u:goto L568248;
default:goto out_flags;}
L568230:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5669424u);r4=p;}
r6=r1;
{u32 t=5669472u,p=r4-4;ST(u32,4,p,5669432u,5669427u);r4=p;pc=t;goto out;}
L568238:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5669432u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568248;
L56823f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5669439u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5669445u,5669440u);r4=p;pc=t;goto out;}
L568245:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L568248:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5669450u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5669451u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f568250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5669456u:goto L568250;
default:goto out_flags;}
L568250:steps+=1;
{pc=5676320u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f568260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5669472u:goto L568260;
case 5669531u:goto L56829b;
case 5669544u:goto L5682a8;
case 5669551u:goto L5682af;
default:goto out_flags;}
L568260:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5669472u);r4=p;}
{u32 x=7109411u,p=r4-4;ST(u32,4,p,x,5669474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5669479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669485u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5669486u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5669487u);r4=p;}
r0=LD(u32,4,(7721152u),5669488u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669495u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5669500u);
r6=r1;
ST(u32,4,(8u+r4),r6,5669508u);
ST(u32,4,(0u+r6),7389500u,5669512u);
ST(u32,4,(20u+r4),1u,5669518u);
{u32 t=5669184u,p=r4-4;ST(u32,4,p,5669531u,5669526u);r4=p;pc=t;goto out;}
L56829b:steps+=3;
r0=(4u+r6);
ST(u8,1,(20u+r4),0u,5669534u);
{u32 t=5676320u,p=r4-4;ST(u32,4,p,5669544u,5669539u);r4=p;pc=t;goto out;}
L5682a8:steps+=2;
r1=r6;
{u32 t=5674720u,p=r4-4;ST(u32,4,p,5669551u,5669546u);r4=p;pc=t;goto out;}
L5682af:steps+=6;
r1=LD(u32,4,(12u+r4),5669551u);
ST(u32,4,(0u+X->fs),r1,5669555u);
{u32 x=LD(u32,4,r4,5669562u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5669563u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5669567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5682c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5669568u:goto L5682c0;
case 5669677u:goto L56832d;
case 5669698u:goto L568342;
case 5669722u:goto L56835a;
case 5669745u:goto L568371;
case 5669771u:goto L56838b;
case 5669797u:goto L5683a5;
case 5669814u:goto L5683b6;
case 5669827u:goto L5683c3;
case 5669830u:goto L5683c6;
case 5669862u:goto L5683e6;
case 5669872u:goto L5683f0;
case 5669875u:goto L5683f3;
case 5669896u:goto L568408;
case 5669909u:goto L568415;
case 5669912u:goto L568418;
case 5669950u:goto L56843e;
case 5669963u:goto L56844b;
case 5669966u:goto L56844e;
case 5670003u:goto L568473;
case 5670017u:goto L568481;
case 5670034u:goto L568492;
case 5670044u:goto L56849c;
case 5670047u:goto L56849f;
case 5670079u:goto L5684bf;
case 5670086u:goto L5684c6;
case 5670102u:goto L5684d6;
case 5670112u:goto L5684e0;
case 5670127u:goto L5684ef;
case 5670148u:goto L568504;
case 5670153u:goto L568509;
case 5670156u:goto L56850c;
case 5670171u:goto L56851b;
case 5670187u:goto L56852b;
case 5670197u:goto L568535;
case 5670200u:goto L568538;
case 5670224u:goto L568550;
case 5670235u:goto L56855b;
case 5670260u:goto L568574;
case 5670362u:goto L5685da;
case 5670415u:goto L56860f;
case 5670423u:goto L568617;
case 5670444u:goto L56862c;
case 5670451u:goto L568633;
case 5670462u:goto L56863e;
case 5670475u:goto L56864b;
case 5670490u:goto L56865a;
case 5670505u:goto L568669;
case 5670520u:goto L568678;
case 5670539u:goto L56868b;
case 5670557u:goto L56869d;
case 5670572u:goto L5686ac;
case 5670587u:goto L5686bb;
case 5670602u:goto L5686ca;
case 5670620u:goto L5686dc;
case 5670635u:goto L5686eb;
case 5670650u:goto L5686fa;
case 5670665u:goto L568709;
case 5670683u:goto L56871b;
case 5670701u:goto L56872d;
case 5670707u:goto L568733;
case 5670710u:goto L568736;
case 5670742u:goto L568756;
case 5670756u:goto L568764;
case 5670769u:goto L568771;
case 5670772u:goto L568774;
case 5670806u:goto L568796;
case 5670819u:goto L5687a3;
case 5670822u:goto L5687a6;
case 5670857u:goto L5687c9;
default:goto out_flags;}
L5682c0:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5669568u);r4=p;}
{u32 x=7109340u,p=r4-4;ST(u32,4,p,x,5669570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5669575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669581u);r4=p;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5669588u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r4),r0,5669595u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5669602u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5669603u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5669604u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5669605u);r4=p;}
r0=LD(u32,4,(7721152u),5669606u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669613u);r4=p;}
r0=(272u+r4);
ST(u32,4,(0u+X->fs),r0,5669621u);
r5=LD(u32,4,(288u+r4),5669627u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5669636u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5669638u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5669639u);r4=p;}
r1=(252u+r4);
ST(u32,4,(276u+r4),15u,5669647u);
ST(u32,4,(272u+r4),r3,5669658u);
ST(u8,1,(256u+r4),((r3>>0)&255u),5669665u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5669677u,5669672u);r4=p;pc=t;goto out;}
L56832d:steps+=4;
r0=r5;
r6=(184u+r4);
ST(u32,4,(280u+r4),r3,5669686u);
{u32 t=5451648u,p=r4-4;ST(u32,4,p,5669698u,5669693u);r4=p;pc=t;goto out;}
L568342:steps+=4;
ST(u32,4,(20u+r4),r0,5669698u);
r6=(128u+r4);
ST(u8,1,(280u+r4),1u,5669709u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,5669722u,5669717u);r4=p;pc=t;goto out;}
L56835a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669722u);r4=p;}
r7=7386312u;
r6=(104u+r4);
ST(u8,1,(284u+r4),2u,5669732u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5669745u,5669740u);r4=p;pc=t;goto out;}
L568371:steps+=6;
ST(u8,1,(284u+r4),3u,5669745u);
r1=LD(u32,4,(24u+r4),5669753u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5669757u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669758u);r4=p;}
r6=(168u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5669771u,5669766u);r4=p;pc=t;goto out;}
L56838b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669771u);r4=p;}
r7=7386304u;
r6=(228u+r4);
ST(u8,1,(296u+r4),4u,5669784u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5669797u,5669792u);r4=p;pc=t;goto out;}
L5683a5:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
{u32 x=LD(u32,4,(180u+r4),5669805u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5683c6;
L5683b6:steps+=3;
r2=LD(u32,4,(160u+r4),5669814u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5669821u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5669827u,5669822u);r4=p;pc=t;goto out;}
L5683c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5683c6:steps+=6;
r6=15u;
ST(u32,4,(180u+r4),r6,5669835u);
ST(u32,4,(176u+r4),r3,5669842u);
ST(u8,1,(160u+r4),((r3>>0)&255u),5669849u);
{u32 x=LD(u32,4,(124u+r4),5669856u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5683f3;
L5683e6:steps+=3;
r0=LD(u32,4,(104u+r4),5669862u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669866u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5669872u,5669867u);r4=p;pc=t;goto out;}
L5683f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5683f3:steps+=5;
ST(u32,4,(124u+r4),r6,5669875u);
ST(u32,4,(120u+r4),r3,5669879u);
ST(u8,1,(104u+r4),((r3>>0)&255u),5669883u);
{u32 x=LD(u32,4,(152u+r4),5669887u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568418;
L568408:steps+=3;
r1=LD(u32,4,(132u+r4),5669896u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5669903u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5669909u,5669904u);r4=p;pc=t;goto out;}
L568415:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L568418:steps+=6;
ST(u32,4,(152u+r4),r6,5669912u);
ST(u32,4,(148u+r4),r3,5669919u);
ST(u8,1,(132u+r4),((r3>>0)&255u),5669926u);
ST(u8,1,(280u+r4),9u,5669933u);
{u32 x=LD(u32,4,(208u+r4),5669941u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56844e;
L56843e:steps+=3;
r2=LD(u32,4,(188u+r4),5669950u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5669957u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5669963u,5669958u);r4=p;pc=t;goto out;}
L56844b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56844e:steps+=6;
ST(u32,4,(208u+r4),r6,5669966u);
r0=(212u+r4);
r6=(72u+r4);
ST(u32,4,(204u+r4),r3,5669984u);
ST(u8,1,(188u+r4),((r3>>0)&255u),5669991u);
{u32 t=5451680u,p=r4-4;ST(u32,4,p,5670003u,5669998u);r4=p;pc=t;goto out;}
L568473:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670003u);r4=p;}
ST(u8,1,(284u+r4),10u,5670004u);
{u32 t=5451360u,p=r4-4;ST(u32,4,p,5670017u,5670012u);r4=p;pc=t;goto out;}
L568481:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(280u+r4),9u,5670020u);
{u32 x=LD(u32,4,(96u+r4),5670028u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56849f;
L568492:steps+=3;
r0=LD(u32,4,(76u+r4),5670034u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670038u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5670044u,5670039u);r4=p;pc=t;goto out;}
L56849c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56849f:steps+=6;
{u32 x=LD(u32,4,(236u+r4),5670047u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(216u+r4),5670054u);
ST(u32,4,(96u+r4),15u,5670061u);
ST(u32,4,(92u+r4),r3,5670069u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5670073u);
if(!cf)goto L5684c6;
L5684bf:steps+=1;
r0=(216u+r4);
L5684c6:steps+=7;
r1=LD(u32,4,(7893412u),5670086u);
r2=LD(u32,4,(24u+r1),5670092u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5670095u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5670096u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670097u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5670098u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5670102u,5670100u);r4=p;pc=t;goto out;}
L5684d6:steps+=3;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568756;
L5684e0:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5670112u);r4=p;}
r7=7322356u;
r6=(76u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5670127u,5670122u);r4=p;pc=t;goto out;}
L5684ef:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
ST(u8,1,(280u+r4),11u,5670135u);
{u32 x=LD(u32,4,(24u+r0),5670143u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568509;
L568504:steps+=2;
r0=LD(u32,4,(4u+r0),5670148u);
goto L56850c;
L568509:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56850c:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5670156u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5670157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670158u);r4=p;}
r0=LD(u32,4,(7893412u),5670159u);
r1=LD(u32,4,(24u+r0),5670164u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5670167u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5670171u,5670169u);r4=p;pc=t;goto out;}
L56851b:steps+=4;
ST(u8,1,(280u+r4),9u,5670171u);
{u32 x=LD(u32,4,(96u+r4),5670179u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L568538;
L56852b:steps+=3;
r2=LD(u32,4,(76u+r4),5670187u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5670191u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5670197u,5670192u);r4=p;pc=t;goto out;}
L568535:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L568538:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,5670202u);
ST(u32,4,(92u+r4),r3,5670210u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5670214u);
if(zf)goto L568756;
L568550:steps+=4;
r0=LD(u32,4,(7893412u),5670224u);
r1=LD(u32,4,(56u+r0),5670229u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5670232u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5670235u,5670233u);r4=p;pc=t;goto out;}
L56855b:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5670235u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5670236u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5670237u);r4=p;}
r2=(48u+r4);
r6=r0;
r0=LD(u32,4,(7893412u),5670244u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5670249u);r4=p;}
ST(u32,4,(52u+r4),r3,5670250u);
r1=LD(u32,4,(52u+r0),5670254u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5670257u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5670260u,5670258u);r4=p;pc=t;goto out;}
L568574:steps+=34;
r2=r6;
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r0=r6;
r5=LD(u32,4,(36u+r4),5670269u);
ST(u32,4,(64u+r4),1u,5670273u);
ST(u32,4,(56u+r4),r5,5670281u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5670285u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=((r2>>0)&65535u);
ST(u32,4,(52u+r4),r1,5670298u);
r1=((r1>>0)&65535u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=((r0>>0)&65535u);
ST(u32,4,(44u+r4),r0,5670316u);
r0=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=((r0>>0)&65535u);
r2=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(32u+r4),r0,5670344u);
r0=LD(u32,4,(7893412u),5670348u);
ST(u32,4,(72u+r4),r2,5670353u);
r1=LD(u32,4,(48u+r0),5670357u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5670362u,5670360u);r4=p;pc=t;goto out;}
L5685da:steps+=19;
r2=LD(u16,2,(28u+r4),5670362u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=(36u+r0);
ST(u32,4,(24u+r4),r1,5670373u);
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5670381u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5670386u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5670391u);r4=p;}
r2=LD(u32,4,(7893412u),5670392u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5670402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670403u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5670404u);r4=p;}
ST(u32,4,(56u+r4),r0,5670405u);
r0=LD(u32,4,(36u+r2),5670409u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5670412u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5670415u,5670413u);r4=p;pc=t;goto out;}
L56860f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568756;
L568617:steps+=4;
r0=LD(u32,4,(216u+r4),5670423u);
r5=16u;
{u32 x=LD(u32,4,(236u+r4),5670435u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L568633;
L56862c:steps+=1;
r0=(216u+r4);
L568633:steps+=3;
{u32 x=7373372u,p=r4-4;ST(u32,4,p,x,5670451u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670456u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5670462u,5670457u);r4=p;pc=t;goto out;}
L56863e:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568736;
L56864b:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670475u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5670476u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5670478u);r4=p;}
{u32 x=7386248u,p=r4-4;ST(u32,4,p,x,5670480u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5670490u,5670485u);r4=p;pc=t;goto out;}
L56865a:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670490u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5670491u);r4=p;}
r1=(48u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5670497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5670499u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5670505u,5670500u);r4=p;pc=t;goto out;}
L568669:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670505u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5670506u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5670508u);r4=p;}
{u32 x=7386256u,p=r4-4;ST(u32,4,p,x,5670510u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5670520u,5670515u);r4=p;pc=t;goto out;}
L568678:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670520u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5670521u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5670523u);r4=p;}
{u32 x=7386264u,p=r4-4;ST(u32,4,p,x,5670525u);r4=p;}
ST(u32,4,(88u+r4),r5,5670530u);
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5670539u,5670534u);r4=p;pc=t;goto out;}
L56868b:steps+=7;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670542u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5670543u);r4=p;}
r2=(32u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5670549u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5670551u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5670557u,5670552u);r4=p;pc=t;goto out;}
L56869d:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670557u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5670558u);r4=p;}
r0=(88u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5670564u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670566u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5670572u,5670567u);r4=p;pc=t;goto out;}
L5686ac:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670572u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5670573u);r4=p;}
r1=(88u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5670579u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5670581u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5670587u,5670582u);r4=p;pc=t;goto out;}
L5686bb:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670587u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5670588u);r4=p;}
r2=(112u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5670594u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5670596u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5670602u,5670597u);r4=p;pc=t;goto out;}
L5686ca:steps+=7;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670605u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5670606u);r4=p;}
r0=(76u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5670612u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670614u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5670620u,5670615u);r4=p;pc=t;goto out;}
L5686dc:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670620u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5670621u);r4=p;}
r1=(52u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5670627u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5670629u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5670635u,5670630u);r4=p;pc=t;goto out;}
L5686eb:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670635u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5670636u);r4=p;}
r2=(80u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5670642u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5670644u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5670650u,5670645u);r4=p;pc=t;goto out;}
L5686fa:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670650u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5670651u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5670653u);r4=p;}
{u32 x=7386288u,p=r4-4;ST(u32,4,p,x,5670655u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5670665u,5670660u);r4=p;pc=t;goto out;}
L568709:steps+=7;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670668u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5670669u);r4=p;}
r0=(40u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5670675u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670677u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5670683u,5670678u);r4=p;pc=t;goto out;}
L56871b:steps+=7;
r1=LD(u32,4,(48u+r4),5670683u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670687u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5670688u);r4=p;}
r2=LD(u32,4,(44u+r4),5670689u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5670693u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5670695u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5670701u,5670696u);r4=p;pc=t;goto out;}
L56872d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670701u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5670707u,5670702u);r4=p;pc=t;goto out;}
L568733:steps+=1;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L568736:steps+=12;
r0=LD(u32,4,(52u+r4),5670710u);
r1=LD(u32,4,(60u+r4),5670714u);
r2=LD(u32,4,(44u+r4),5670718u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670722u);r4=p;}
r0=LD(u32,4,(24u+r4),5670723u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5670727u);r4=p;}
r1=LD(u32,4,(7893412u),5670728u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5670734u);r4=p;}
r2=LD(u32,4,(40u+r1),5670735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5670739u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5670742u,5670740u);r4=p;pc=t;goto out;}
L568756:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(236u+r4),5670747u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568774;
L568764:steps+=3;
r0=LD(u32,4,(216u+r4),5670756u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670763u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5670769u,5670764u);r4=p;pc=t;goto out;}
L568771:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L568774:steps+=5;
{u32 x=LD(u32,4,(264u+r4),5670772u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(236u+r4),15u,5670779u);
ST(u32,4,(232u+r4),r3,5670790u);
ST(u8,1,(216u+r4),((r3>>0)&255u),5670797u);
if(cf)goto L5687a6;
L568796:steps+=3;
r1=LD(u32,4,(244u+r4),5670806u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5670813u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5670819u,5670814u);r4=p;pc=t;goto out;}
L5687a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5687a6:steps+=11;
r0=r7;
r1=LD(u32,4,(272u+r4),5670824u);
ST(u32,4,(0u+X->fs),r1,5670831u);
{u32 x=LD(u32,4,r4,5670838u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5670839u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5670840u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5670841u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5670842u);r4+=4;r3=x;}
r1=LD(u32,4,(248u+r4),5670843u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5670857u,5670852u);r4=p;pc=t;goto out;}
L5687c9:steps+=2;
{u32 x=r4,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5670863u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5687e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5670880u:goto L5687e0;
case 5670944u:goto L568820;
case 5670949u:goto L568825;
case 5670952u:goto L568828;
case 5670976u:goto L568840;
case 5670985u:goto L568849;
case 5670998u:goto L568856;
case 5671015u:goto L568867;
case 5671034u:goto L56887a;
case 5671044u:goto L568884;
case 5671047u:goto L568887;
case 5671051u:goto L56888b;
case 5671077u:goto L5688a5;
case 5671086u:goto L5688ae;
case 5671141u:goto L5688e5;
default:goto out_flags;}
L5687e0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5670880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5670886u);r4=p;}
{u32 x=7122296u,p=r4-4;ST(u32,4,p,x,5670888u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5670893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670899u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5670903u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670904u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5670905u);r4=p;}
r0=LD(u32,4,(7721152u),5670906u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670913u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5670921u);
ST(u32,4,(20u+r4),r1,5670927u);
r0=LD(u32,4,(12u+r5),5670931u);
r7=16u;
{u32 x=LD(u32,4,(24u+r0),5670939u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568825;
L568820:steps+=2;
r2=LD(u32,4,(4u+r0),5670944u);
goto L568828;
L568825:steps+=1;
r2=(4u+r0);
L568828:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r2;
ST(u32,4,(60u+r4),15u,5670956u);
ST(u32,4,(56u+r4),r3,5670964u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5670968u);
r6=(1u+r0);

L568840:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5670976u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5670976u;goto out_flags;}goto L568840;}
L568849:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670987u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5670988u);r4=p;}
r1=(44u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5670998u,5670993u);r4=p;pc=t;goto out;}
L568856:steps+=4;
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671002u);r4=p;}
ST(u32,4,(140u+r4),r3,5671003u);
{u32 t=5669568u,p=r4-4;ST(u32,4,p,5671015u,5671010u);r4=p;pc=t;goto out;}
L568867:steps+=4;
ST(u32,4,(136u+r4),4294967295u,5671015u);
{u32 x=LD(u32,4,(60u+r4),5671026u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L568887;
L56887a:steps+=3;
r1=LD(u32,4,(40u+r4),5671034u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671038u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5671044u,5671039u);r4=p;pc=t;goto out;}
L568884:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L568887:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5688a5;
L56888b:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(128u+r4),5671053u);
ST(u32,4,(0u+X->fs),r1,5671060u);
{u32 x=LD(u32,4,r4,5671067u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5671068u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5671069u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5671070u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5671073u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5671074u);r4+=16;goto out;}
L5688a5:steps+=2;
r0=(36u+r4);
{u32 t=5669248u,p=r4-4;ST(u32,4,p,5671086u,5671081u);r4=p;pc=t;goto out;}
L5688ae:steps+=16;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r5),5671086u)))<<0)&255u);
r0=LD(u32,4,(8u+r5),5671089u);
r3=LD(u32,4,(20u+r4),5671092u);
ST(u32,4,(36u+r4),r6,5671096u);
ST(u8,1,(69u+r4),((r2>>0)&255u),5671100u);
ST(u32,4,(76u+r4),r0,5671104u);
r1=10u;
r6=(36u+r4);
r7=(84u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5671121u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5671121u;}LOAD_REGS;LOAD_FLAGS;
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671127u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671132u);r4=p;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5675472u,p=r4-4;ST(u32,4,p,5671141u,5671136u);r4=p;pc=t;goto out;}
L5688e5:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(128u+r4),5671143u);
ST(u32,4,(0u+X->fs),r1,5671150u);
{u32 x=LD(u32,4,r4,5671157u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5671158u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5671159u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5671160u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5671163u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5671164u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f568900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5671168u:goto L568900;
case 5671235u:goto L568943;
case 5671240u:goto L568948;
case 5671243u:goto L56894b;
case 5671280u:goto L568970;
case 5671289u:goto L568979;
case 5671302u:goto L568986;
case 5671319u:goto L568997;
case 5671345u:goto L5689b1;
case 5671355u:goto L5689bb;
case 5671358u:goto L5689be;
case 5671390u:goto L5689de;
case 5671395u:goto L5689e3;
case 5671398u:goto L5689e6;
case 5671416u:goto L5689f8;
case 5671425u:goto L568a01;
case 5671438u:goto L568a0e;
case 5671459u:goto L568a23;
case 5671479u:goto L568a37;
case 5671489u:goto L568a41;
case 5671492u:goto L568a44;
case 5671517u:goto L568a5d;
case 5671525u:goto L568a65;
case 5671545u:goto L568a79;
case 5671557u:goto L568a85;
case 5671570u:goto L568a92;
case 5671598u:goto L568aae;
case 5671610u:goto L568aba;
case 5671626u:goto L568aca;
case 5671644u:goto L568adc;
case 5671654u:goto L568ae6;
case 5671689u:goto L568b09;
case 5671759u:goto L568b4f;
case 5671767u:goto L568b57;
case 5671813u:goto L568b85;
case 5671817u:goto L568b89;
case 5671837u:goto L568b9d;
case 5671876u:goto L568bc4;
case 5671915u:goto L568beb;
case 5671919u:goto L568bef;
case 5671941u:goto L568c05;
case 5671976u:goto L568c28;
case 5672012u:goto L568c4c;
case 5672014u:goto L568c4e;
case 5672018u:goto L568c52;
case 5672034u:goto L568c62;
case 5672046u:goto L568c6e;
case 5672068u:goto L568c84;
case 5672077u:goto L568c8d;
case 5672133u:goto L568cc5;
case 5672159u:goto L568cdf;
default:goto out_flags;}
L568900:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5671168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5671174u);r4=p;}
{u32 x=7122240u,p=r4-4;ST(u32,4,p,x,5671176u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5671181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671187u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5671194u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5671195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5671196u);r4=p;}
r0=LD(u32,4,(7721152u),5671197u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671204u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,5671212u);
ST(u32,4,(60u+r4),r1,5671218u);
r0=LD(u32,4,(12u+r5),5671222u);
r3=16u;
{u32 x=LD(u32,4,(24u+r0),5671230u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568948;
L568943:steps+=2;
r1=LD(u32,4,(4u+r0),5671235u);
goto L56894b;
L568948:steps+=1;
r1=(4u+r0);
L56894b:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r1;
ST(u32,4,(140u+r4),15u,5671247u);
ST(u32,4,(136u+r4),r7,5671258u);
ST(u8,1,(120u+r4),0u,5671265u);
r6=(1u+r0);
r4=(0u+r4);
L568970:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5671280u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5671280u;goto out_flags;}goto L568970;}
L568979:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671291u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671292u);r4=p;}
r1=(124u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5671302u,5671297u);r4=p;pc=t;goto out;}
L568986:steps+=4;
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671306u);r4=p;}
ST(u32,4,(196u+r4),r7,5671307u);
{u32 t=5669568u,p=r4-4;ST(u32,4,p,5671319u,5671314u);r4=p;pc=t;goto out;}
L568997:steps+=5;
r6=r0;
ST(u32,4,(192u+r4),4294967295u,5671321u);
{u32 x=LD(u32,4,(140u+r4),5671332u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,5671339u);
if(cf)goto L5689be;
L5689b1:steps+=3;
r1=LD(u32,4,(120u+r4),5671345u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671349u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5671355u,5671350u);r4=p;pc=t;goto out;}
L5689bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5689be:steps+=7;
r0=LD(u32,4,(16u+r5),5671358u);
{u32 x=LD(u32,4,(24u+r0),5671361u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=15u;
ST(u32,4,(140u+r4),r2,5671369u);
ST(u32,4,(136u+r4),r7,5671376u);
ST(u8,1,(120u+r4),0u,5671383u);
if(cf)goto L5689e3;
L5689de:steps+=2;
r1=LD(u32,4,(4u+r0),5671390u);
goto L5689e6;
L5689e3:steps+=1;
r1=(4u+r0);
L5689e6:steps+=5;
r0=r1;
ST(u32,4,(100u+r4),r2,5671400u);
ST(u32,4,(96u+r4),r7,5671404u);
ST(u8,1,(80u+r4),0u,5671408u);
r3=(1u+r0);
L5689f8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5671416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5671416u;goto out_flags;}goto L5689f8;}
L568a01:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671428u);r4=p;}
r1=(84u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5671438u,5671433u);r4=p;pc=t;goto out;}
L568a0e:steps+=4;
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671442u);r4=p;}
ST(u32,4,(196u+r4),1u,5671443u);
{u32 t=5669568u,p=r4-4;ST(u32,4,p,5671459u,5671454u);r4=p;pc=t;goto out;}
L568a23:steps+=4;
ST(u32,4,(192u+r4),4294967295u,5671459u);
{u32 x=LD(u32,4,(100u+r4),5671470u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(cf)goto L568a44;
L568a37:steps+=3;
r0=LD(u32,4,(80u+r4),5671479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671483u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5671489u,5671484u);r4=p;pc=t;goto out;}
L568a41:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L568a44:steps+=5;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,5671494u);
ST(u32,4,(96u+r4),r7,5671502u);
ST(u8,1,(80u+r4),0u,5671506u);
if(zf)goto L568cdf;
L568a5d:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568cdf;
L568a65:steps+=9;
r2=LD(u32,4,(7893412u),5671525u);
r0=LD(u32,4,(52u+r2),5671531u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5671534u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5671535u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5671536u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671541u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5671542u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5671545u,5671543u);r4=p;pc=t;goto out;}
L568a79:steps+=4;
r1=LD(u32,4,(7893412u),5671545u);
r2=LD(u32,4,(56u+r1),5671551u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5671554u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5671557u,5671555u);r4=p;pc=t;goto out;}
L568a85:steps+=5;
r7=r0;
r0=LD(u32,4,(7893412u),5671559u);
r1=LD(u32,4,(48u+r0),5671564u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5671567u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5671570u,5671568u);r4=p;pc=t;goto out;}
L568a92:steps+=11;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5671570u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5671572u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5671574u);r4=p;}
r6=r0;
r0=LD(u32,4,(7893412u),5671578u);
r1=LD(u32,4,(52u+r0),5671583u);
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671590u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5671591u);r4=p;}
ST(u32,4,(64u+r4),r6,5671592u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5671598u,5671596u);r4=p;pc=t;goto out;}
L568aae:steps+=4;
r2=LD(u32,4,(7893412u),5671598u);
r0=LD(u32,4,(56u+r2),5671604u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5671607u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5671610u,5671608u);r4=p;pc=t;goto out;}
L568aba:steps+=5;
r1=LD(u32,4,(7893412u),5671610u);
r2=LD(u32,4,(48u+r1),5671616u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5671619u);r4=p;}
ST(u32,4,(28u+r4),r0,5671620u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5671626u,5671624u);r4=p;pc=t;goto out;}
L568aca:steps+=4;
r1=LD(u32,4,(68u+r4),5671626u);
{u32 x=r1,y=(LD(u32,4,(72u+r4),5671630u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5671634u);
if(!zf)goto L568cdf;
L568adc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r4),5671644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568cdf;
L568ae6:steps+=13;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5671654u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,5671656u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5671663u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671668u);r4=p;}
r1=LD(u32,4,(7893412u),5671669u);
r2=LD(u32,4,(28u+r1),5671675u);
r0=r7;
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671683u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5671684u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5671685u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5671689u,5671687u);r4=p;pc=t;goto out;}
L568b09:steps+=28;
r1=r7;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r2=r7;
ST(u32,4,(24u+r4),r0,5671698u);
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=r1;
r1=(64u+r4);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671729u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671734u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671739u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671744u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5671745u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5671746u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671748u);r4=p;}
r0=LD(u32,4,(7893412u),5671749u);
r1=LD(u32,4,(36u+r0),5671754u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5671759u,5671757u);r4=p;pc=t;goto out;}
L568b4f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568c4e;
L568b57:steps+=17;
r6=r7;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(44u+r4),5671769u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671778u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671783u);r4=p;}
r0=LD(u32,4,(40u+r4),5671784u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671792u);r4=p;}
r1=LD(u32,4,(7893412u),5671793u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671803u);r4=p;}
r2=LD(u32,4,(36u+r1),5671804u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5671807u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5671808u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671810u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5671813u,5671811u);r4=p;pc=t;goto out;}
L568b85:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568bc4;
L568b89:steps+=7;
r0=LD(u32,4,(20u+r4),5671817u);
r1=LD(u32,4,(16u+r4),5671821u);
r2=LD(u32,4,(36u+r4),5671825u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671829u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671830u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671831u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5671837u,5671832u);r4=p;pc=t;goto out;}
L568b9d:steps+=14;
r0=LD(u32,4,(52u+r4),5671837u);
r1=LD(u32,4,(32u+r4),5671841u);
r2=LD(u32,4,(40u+r4),5671845u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671852u);r4=p;}
r0=LD(u32,4,(20u+r4),5671853u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671857u);r4=p;}
r1=LD(u32,4,(40u+r4),5671858u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671862u);r4=p;}
r2=LD(u32,4,(7893412u),5671863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671869u);r4=p;}
r0=LD(u32,4,(40u+r2),5671870u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671873u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5671876u,5671874u);r4=p;pc=t;goto out;}
L568bc4:steps+=15;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),5671876u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671885u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671890u);r4=p;}
r2=LD(u32,4,(7893412u),5671891u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671901u);r4=p;}
r0=LD(u32,4,(36u+r2),5671902u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671909u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5671910u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5671911u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5671912u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5671915u,5671913u);r4=p;pc=t;goto out;}
L568beb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568c28;
L568bef:steps+=8;
r1=LD(u32,4,(20u+r4),5671919u);
r2=LD(u32,4,(16u+r4),5671923u);
r0=LD(u32,4,(36u+r4),5671927u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671931u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671932u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5671935u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5671941u,5671936u);r4=p;pc=t;goto out;}
L568c05:steps+=13;
r1=LD(u32,4,(52u+r4),5671941u);
r2=LD(u32,4,(32u+r4),5671945u);
r0=LD(u32,4,(40u+r4),5671949u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671956u);r4=p;}
r1=LD(u32,4,(20u+r4),5671957u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671961u);r4=p;}
r2=LD(u32,4,(7893412u),5671962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671968u);r4=p;}
r0=LD(u32,4,(40u+r2),5671969u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671972u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5671973u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5671976u,5671974u);r4=p;pc=t;goto out;}
L568c28:steps+=13;
r1=LD(u32,4,(64u+r4),5671976u);
r2=LD(u32,4,(52u+r4),5671980u);
r0=LD(u32,4,(56u+r4),5671984u);
r6=LD(u32,4,(24u+r4),5671988u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671992u);r4=p;}
r1=LD(u32,4,(40u+r4),5671993u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671997u);r4=p;}
r2=LD(u32,4,(7893412u),5671998u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672004u);r4=p;}
r0=LD(u32,4,(40u+r2),5672005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5672008u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5672009u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5672012u,5672010u);r4=p;pc=t;goto out;}
L568c4c:steps+=1;
goto L568c52;
L568c4e:steps+=1;
r6=LD(u32,4,(24u+r4),5672014u);
L568c52:steps+=5;
r1=LD(u32,4,(32u+r4),5672018u);
r2=LD(u32,4,(7893412u),5672022u);
r0=LD(u32,4,(32u+r2),5672028u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5672031u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5672034u,5672032u);r4=p;pc=t;goto out;}
L568c62:steps+=4;
r1=LD(u32,4,(7893412u),5672034u);
r2=LD(u32,4,(32u+r1),5672040u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5672043u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5672046u,5672044u);r4=p;pc=t;goto out;}
L568c6e:steps+=8;
r0=LD(u32,4,(48u+r4),5672046u);
r1=LD(u32,4,(44u+r4),5672050u);
r2=LD(u32,4,(7893412u),5672054u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672060u);r4=p;}
r0=LD(u32,4,(44u+r2),5672061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5672064u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5672065u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5672068u,5672066u);r4=p;pc=t;goto out;}
L568c84:steps+=2;
r0=(76u+r4);
{u32 t=5669248u,p=r4-4;ST(u32,4,p,5672077u,5672072u);r4=p;pc=t;goto out;}
L568c8d:steps+=16;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(20u+r5),5672077u)))<<0)&255u);
r2=LD(u32,4,(8u+r5),5672080u);
r3=LD(u32,4,(60u+r4),5672083u);
ST(u8,1,(109u+r4),((r1>>0)&255u),5672087u);
ST(u32,4,(76u+r4),r6,5672091u);
r6=r0;
ST(u32,4,(116u+r4),r2,5672097u);
r1=10u;
r7=(124u+r4);
r0=(116u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5672114u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5672114u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672116u);r4=p;}
r1=(172u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5672124u);r4=p;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5675472u,p=r4-4;ST(u32,4,p,5672133u,5672128u);r4=p;pc=t;goto out;}
L568cc5:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(184u+r4),5672135u);
ST(u32,4,(0u+X->fs),r1,5672142u);
{u32 x=LD(u32,4,r4,5672149u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5672150u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5672151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5672152u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5672155u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5672156u);r4+=20;goto out;}
L568cdf:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(184u+r4),5672161u);
ST(u32,4,(0u+X->fs),r1,5672168u);
{u32 x=LD(u32,4,r4,5672175u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5672176u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5672177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5672178u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5672181u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5672182u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f568d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5672192u:goto L568d00;
case 5672215u:goto L568d17;
case 5672220u:goto L568d1c;
case 5672223u:goto L568d1f;
case 5672234u:goto L568d2a;
case 5672240u:goto L568d30;
case 5672251u:goto L568d3b;
case 5672260u:goto L568d44;
case 5672302u:goto L568d6e;
default:goto out_flags;}
L568d00:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5672192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),5672198u);
{u32 x=r4,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5672204u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5672208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5672209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5672210u);r4=p;}
r3=r1;
if(cf)goto L568d1c;
L568d17:steps+=2;
r0=LD(u32,4,(4u+r0),5672215u);
goto L568d1f;
L568d1c:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L568d1f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672223u);r4=p;}
r0=LD(u32,4,(7893412u),5672224u);
r1=LD(u32,4,(96u+r0),5672229u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5672234u,5672232u);r4=p;pc=t;goto out;}
L568d2a:steps+=3;
r2=r0;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568d3b;
L568d30:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5672242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5672243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5672244u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5672247u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5672248u);r4+=12;goto out;}
L568d3b:steps+=2;
r0=(24u+r4);
{u32 t=5669248u,p=r4-4;ST(u32,4,p,5672260u,5672255u);r4=p;pc=t;goto out;}
L568d44:steps+=13;
ST(u32,4,(28u+r4),r2,5672260u);
r2=LD(u32,4,(8u+r5),5672264u);
r6=r0;
ST(u32,4,(64u+r4),r2,5672269u);
r1=10u;
r7=(72u+r4);
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5672286u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5672286u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672288u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5672293u);r4=p;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5675472u,p=r4-4;ST(u32,4,p,5672302u,5672297u);r4=p;pc=t;goto out;}
L568d6e:steps+=7;
{u32 x=LD(u32,4,r4,5672302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5672303u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5672306u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5672309u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5672310u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f568d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5672320u:goto L568d80;
case 5672349u:goto L568d9d;
case 5672364u:goto L568dac;
case 5672368u:goto L568db0;
case 5672373u:goto L568db5;
case 5672387u:goto L568dc3;
case 5672391u:goto L568dc7;
case 5672396u:goto L568dcc;
case 5672401u:goto L568dd1;
case 5672406u:goto L568dd6;
case 5672423u:goto L568de7;
case 5672434u:goto L568df2;
case 5672450u:goto L568e02;
case 5672475u:goto L568e1b;
case 5672490u:goto L568e2a;
case 5672508u:goto L568e3c;
case 5672517u:goto L568e45;
case 5672524u:goto L568e4c;
case 5672529u:goto L568e51;
case 5672548u:goto L568e64;
case 5672553u:goto L568e69;
case 5672558u:goto L568e6e;
case 5672585u:goto L568e89;
case 5672590u:goto L568e8e;
case 5672595u:goto L568e93;
case 5672609u:goto L568ea1;
case 5672625u:goto L568eb1;
default:goto out_flags;}
L568d80:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5672320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5672329u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5672330u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5672331u);r4=p;}
r7=r1;
r6=(4u+r7);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5672349u,5672344u);r4=p;pc=t;goto out;}
L568d9d:steps+=5;
r3=LD(u32,4,(16u+r4),5672349u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5672355u);
ST(u32,4,(28u+r4),r0,5672358u);
if(zf)goto L568db0;
L568dac:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568db5;
L568db0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5672373u,5672368u);r4=p;pc=t;goto out;}
L568db5:steps+=3;
r6=LD(u32,4,(20u+r4),5672373u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),5672377u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568eb1;
L568dc3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568dcc;
L568dc7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5672396u,5672391u);r4=p;pc=t;goto out;}
L568dcc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5672396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568dd6;
L568dd1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5672406u,5672401u);r4=p;pc=t;goto out;}
L568dd6:steps+=6;
{u32 x=LD(u32,4,(28u+r6),5672406u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5672410u;if(X->exec(X->cpu,3,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5672410u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5672413u;if(X->exec(X->cpu,20,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5672413u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5672416u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5672416u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5672418u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5672418u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L568e45;
L568de7:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5672423u;if(X->exec(X->cpu,17,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5672423u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5672426u;if(X->exec(X->cpu,42,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5672426u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5672434u,5672429u);r4=p;pc=t;goto out;}
L568df2:steps+=6;
r1=LD(u32,4,(7893412u),5672434u);
r2=LD(u32,4,(120u+r1),5672440u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672443u);r4=p;}
r0=LD(u32,4,(28u+r6),5672444u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672447u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5672450u,5672448u);r4=p;pc=t;goto out;}
L568e02:steps+=9;
{u32 x=LD(u8,1,(16u+r5),5672450u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(28u+r6),5672454u);
r2=LD(u32,4,(7893412u),5672457u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672468u);r4=p;}
r0=LD(u32,4,(108u+r2),5672469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5672472u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5672475u,5672473u);r4=p;pc=t;goto out;}
L568e1b:steps+=5;
r1=LD(u32,4,(28u+r6),5672475u);
r2=LD(u32,4,(7893412u),5672478u);
r0=LD(u32,4,(100u+r2),5672484u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5672487u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5672490u,5672488u);r4=p;pc=t;goto out;}
L568e2a:steps+=7;
r1=LD(u32,4,(12u+r5),5672490u);
r2=LD(u32,4,(28u+r6),5672493u);
r0=LD(u32,4,(7893412u),5672496u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5672501u);r4=p;}
r1=LD(u32,4,(112u+r0),5672502u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5672505u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5672508u,5672506u);r4=p;pc=t;goto out;}
L568e3c:steps+=6;
{u32 x=LD(u32,4,r4,5672508u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5672509u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5672510u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5672513u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5672514u);r4+=16;goto out;}
L568e45:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5672517u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5672520u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5672520u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L568e51;
L568e4c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5672529u,5672524u);r4=p;pc=t;goto out;}
L568e51:steps+=7;
r2=LD(u32,4,(24u+r6),5672529u);
r0=LD(u32,4,(16u+r6),5672532u);
r1=LD(u32,4,(7893412u),5672535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5672541u);r4=p;}
r2=LD(u32,4,(60u+r1),5672542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672545u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5672548u,5672546u);r4=p;pc=t;goto out;}
L568e64:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5672548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568e6e;
L568e69:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5672558u,5672553u);r4=p;pc=t;goto out;}
L568e6e:steps+=10;
r1=LD(u32,4,(16u+r6),5672558u);
r2=LD(u32,4,(7893412u),5672561u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(57u+r6),5672569u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672578u);r4=p;}
r0=LD(u32,4,(76u+r2),5672579u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5672582u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5672585u,5672583u);r4=p;pc=t;goto out;}
L568e89:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5672585u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568e93;
L568e8e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5672595u,5672590u);r4=p;pc=t;goto out;}
L568e93:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5672595u;if(X->exec(X->cpu,3,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5672595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5672598u;if(X->exec(X->cpu,17,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5672598u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5672601u;if(X->exec(X->cpu,42,67972152426524ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5672601u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5672609u,5672604u);r4=p;pc=t;goto out;}
L568ea1:steps+=6;
r1=LD(u32,4,(16u+r6),5672609u);
r2=LD(u32,4,(7893412u),5672612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672618u);r4=p;}
r0=LD(u32,4,(68u+r2),5672619u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5672622u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5672625u,5672623u);r4=p;pc=t;goto out;}
L568eb1:steps+=6;
{u32 x=LD(u32,4,r4,5672625u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5672626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5672627u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5672630u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5672631u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f568ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5672640u:goto L568ec0;
case 5672667u:goto L568edb;
case 5672678u:goto L568ee6;
case 5672682u:goto L568eea;
case 5672687u:goto L568eef;
case 5672695u:goto L568ef7;
case 5672699u:goto L568efb;
case 5672704u:goto L568f00;
case 5672709u:goto L568f05;
case 5672714u:goto L568f0a;
case 5672723u:goto L568f13;
case 5672734u:goto L568f1e;
case 5672743u:goto L568f27;
case 5672757u:goto L568f35;
default:goto out_flags;}
L568ec0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5672640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5672649u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5672650u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5672651u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5672667u,5672662u);r4=p;pc=t;goto out;}
L568edb:steps+=4;
r7=LD(u32,4,(16u+r4),5672667u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5672673u);
if(zf)goto L568eea;
L568ee6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568eef;
L568eea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5672687u,5672682u);r4=p;pc=t;goto out;}
L568eef:steps+=3;
r6=LD(u32,4,(20u+r4),5672687u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568f35;
L568ef7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568f00;
L568efb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5672704u,5672699u);r4=p;pc=t;goto out;}
L568f00:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5672704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568f0a;
L568f05:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5672714u,5672709u);r4=p;pc=t;goto out;}
L568f0a:steps+=4;
r0=LD(u32,4,(28u+r6),5672714u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5672719u);r4=p;}
if(zf)goto L568f27;
L568f13:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672723u);r4=p;}
r0=LD(u32,4,(7893412u),5672724u);
r1=LD(u32,4,(116u+r0),5672729u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5672734u,5672732u);r4=p;pc=t;goto out;}
L568f1e:steps+=6;
{u32 x=LD(u32,4,r4,5672734u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5672735u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5672736u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5672739u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5672740u);r4+=8;goto out;}
L568f27:steps+=5;
r2=LD(u32,4,(8u+r5),5672743u);
r0=LD(u32,4,(7893412u),5672746u);
r1=LD(u32,4,(72u+r0),5672751u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5672754u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5672757u,5672755u);r4=p;pc=t;goto out;}
L568f35:steps+=6;
{u32 x=LD(u32,4,r4,5672757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5672758u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5672759u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5672762u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5672763u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f568f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5672768u:goto L568f40;
case 5672795u:goto L568f5b;
case 5672806u:goto L568f66;
case 5672810u:goto L568f6a;
case 5672815u:goto L568f6f;
case 5672823u:goto L568f77;
case 5672827u:goto L568f7b;
case 5672832u:goto L568f80;
case 5672837u:goto L568f85;
case 5672842u:goto L568f8a;
case 5672851u:goto L568f93;
case 5672862u:goto L568f9e;
case 5672871u:goto L568fa7;
case 5672885u:goto L568fb5;
default:goto out_flags;}
L568f40:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5672768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5672777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5672778u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5672779u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5672795u,5672790u);r4=p;pc=t;goto out;}
L568f5b:steps+=4;
r7=LD(u32,4,(16u+r4),5672795u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5672801u);
if(zf)goto L568f6a;
L568f66:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568f6f;
L568f6a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5672815u,5672810u);r4=p;pc=t;goto out;}
L568f6f:steps+=3;
r6=LD(u32,4,(20u+r4),5672815u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568fb5;
L568f77:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568f80;
L568f7b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5672832u,5672827u);r4=p;pc=t;goto out;}
L568f80:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5672832u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568f8a;
L568f85:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5672842u,5672837u);r4=p;pc=t;goto out;}
L568f8a:steps+=4;
r0=LD(u32,4,(28u+r6),5672842u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5672847u);r4=p;}
if(zf)goto L568fa7;
L568f93:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672851u);r4=p;}
r0=LD(u32,4,(7893412u),5672852u);
r1=LD(u32,4,(116u+r0),5672857u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5672862u,5672860u);r4=p;pc=t;goto out;}
L568f9e:steps+=6;
{u32 x=LD(u32,4,r4,5672862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5672863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5672864u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5672867u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5672868u);r4+=8;goto out;}
L568fa7:steps+=5;
r2=LD(u32,4,(8u+r5),5672871u);
r0=LD(u32,4,(7893412u),5672874u);
r1=LD(u32,4,(72u+r0),5672879u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5672882u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5672885u,5672883u);r4=p;pc=t;goto out;}
L568fb5:steps+=6;
{u32 x=LD(u32,4,r4,5672885u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5672886u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5672887u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5672890u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5672891u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f568fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5672896u:goto L568fc0;
case 5672923u:goto L568fdb;
case 5672934u:goto L568fe6;
case 5672938u:goto L568fea;
case 5672943u:goto L568fef;
case 5672951u:goto L568ff7;
case 5672955u:goto L568ffb;
case 5672960u:goto L569000;
case 5672965u:goto L569005;
case 5672970u:goto L56900a;
case 5672987u:goto L56901b;
case 5672993u:goto L569021;
case 5673002u:goto L56902a;
case 5673011u:goto L569033;
default:goto out_flags;}
L568fc0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5672896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5672905u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5672906u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5672907u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5672923u,5672918u);r4=p;pc=t;goto out;}
L568fdb:steps+=4;
r7=LD(u32,4,(16u+r4),5672923u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5672929u);
if(zf)goto L568fea;
L568fe6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568fef;
L568fea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5672943u,5672938u);r4=p;pc=t;goto out;}
L568fef:steps+=3;
r6=LD(u32,4,(20u+r4),5672943u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569033;
L568ff7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569000;
L568ffb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5672960u,5672955u);r4=p;pc=t;goto out;}
L569000:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5672960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56900a;
L569005:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5672970u,5672965u);r4=p;pc=t;goto out;}
L56900a:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5672970u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5672970u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(7893412u),5672972u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5672977u;if(X->exec(X->cpu,5,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5672977u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(28u+r6),5672980u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56902a;
L56901b:steps+=3;
r1=LD(u32,4,(104u+r0),5672987u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5672990u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5672993u,5672991u);r4=p;pc=t;goto out;}
L569021:steps+=6;
{u32 x=LD(u32,4,r4,5672993u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5672994u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5672995u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5672998u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5672999u);r4+=8;goto out;}
L56902a:steps+=4;
r2=LD(u32,4,(8u+r5),5673002u);
r1=LD(u32,4,(64u+r0),5673005u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5673008u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5673011u,5673009u);r4=p;pc=t;goto out;}
L569033:steps+=6;
{u32 x=LD(u32,4,r4,5673011u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5673012u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5673013u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5673016u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5673017u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f569040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5673024u:goto L569040;
case 5673056u:goto L569060;
case 5673063u:goto L569067;
case 5673067u:goto L56906b;
case 5673072u:goto L569070;
case 5673076u:goto L569074;
case 5673080u:goto L569078;
case 5673085u:goto L56907d;
case 5673090u:goto L569082;
case 5673095u:goto L569087;
case 5673107u:goto L569093;
case 5673118u:goto L56909e;
case 5673123u:goto L5690a3;
case 5673128u:goto L5690a8;
case 5673140u:goto L5690b4;
case 5673143u:goto L5690b7;
case 5673152u:goto L5690c0;
case 5673162u:goto L5690ca;
default:goto out_flags;}
L569040:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5673033u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5673036u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673037u);r4=p;}
r5=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5673041u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5673042u);r4=p;}
r7=LD(u32,4,(0u+r0),5673043u);
r6=r5;
ST(u32,4,(20u+r4),r7,5673047u);
ST(u32,4,(16u+r4),r6,5673051u);

L569060:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),5673058u);
if(zf)goto L56906b;
L569067:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569070;
L56906b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673072u,5673067u);r4=p;pc=t;goto out;}
L569070:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5690ca;
L569074:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56907d;
L569078:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673085u,5673080u);r4=p;pc=t;goto out;}
L56907d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5673085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569087;
L569082:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673095u,5673090u);r4=p;pc=t;goto out;}
L569087:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5673095u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673095u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(28u+r7),5673097u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5673102u;if(X->exec(X->cpu,5,68040871903264ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673102u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L56909e;
L569093:steps+=3;
r1=LD(u32,4,(7893412u),5673107u);
r2=LD(u32,4,(104u+r1),5673113u);
goto L5690b4;
L56909e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5673118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5690a8;
L5690a3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673128u,5673123u);r4=p;pc=t;goto out;}
L5690a8:steps+=3;
r1=LD(u32,4,(7893412u),5673128u);
r0=LD(u32,4,(16u+r7),5673134u);
r2=LD(u32,4,(64u+r1),5673137u);
L5690b4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673140u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5673143u,5673141u);r4=p;pc=t;goto out;}
L5690b7:steps+=2;
r6=(16u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5673152u,5673147u);r4=p;pc=t;goto out;}
L5690c0:steps+=3;
r7=LD(u32,4,(20u+r4),5673152u);
r6=LD(u32,4,(16u+r4),5673156u);
{if(steps>=X->end){pc=5673056u;goto out_flags;}goto L569060;}
L5690ca:steps+=7;
{u32 x=LD(u32,4,r4,5673162u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5673163u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5673164u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5673165u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5673168u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5673169u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5690e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5673184u:goto L5690e0;
case 5673213u:goto L5690fd;
case 5673228u:goto L56910c;
case 5673232u:goto L569110;
case 5673237u:goto L569115;
case 5673251u:goto L569123;
case 5673255u:goto L569127;
case 5673260u:goto L56912c;
case 5673265u:goto L569131;
case 5673270u:goto L569136;
case 5673282u:goto L569142;
case 5673296u:goto L569150;
case 5673312u:goto L569160;
case 5673337u:goto L569179;
case 5673352u:goto L569188;
case 5673356u:goto L56918c;
case 5673371u:goto L56919b;
case 5673383u:goto L5691a7;
case 5673399u:goto L5691b7;
case 5673408u:goto L5691c0;
case 5673423u:goto L5691cf;
case 5673427u:goto L5691d3;
case 5673445u:goto L5691e5;
case 5673450u:goto L5691ea;
case 5673455u:goto L5691ef;
case 5673482u:goto L56920a;
case 5673487u:goto L56920f;
case 5673492u:goto L569214;
case 5673506u:goto L569222;
case 5673522u:goto L569232;
default:goto out_flags;}
L5690e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5673193u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5673194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5673195u);r4=p;}
r7=r1;
r6=(4u+r7);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5673213u,5673208u);r4=p;pc=t;goto out;}
L5690fd:steps+=5;
r3=LD(u32,4,(16u+r4),5673213u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5673219u);
ST(u32,4,(28u+r4),r0,5673222u);
if(zf)goto L569110;
L56910c:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569115;
L569110:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673237u,5673232u);r4=p;pc=t;goto out;}
L569115:steps+=3;
r6=LD(u32,4,(20u+r4),5673237u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),5673241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569232;
L569123:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56912c;
L569127:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673260u,5673255u);r4=p;pc=t;goto out;}
L56912c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5673260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569136;
L569131:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673270u,5673265u);r4=p;pc=t;goto out;}
L569136:steps+=4;
{u32 x=LD(u32,4,(28u+r6),5673270u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5673274u;if(X->exec(X->cpu,3,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673274u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5673277u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673277u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L5691c0;
L569142:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5673282u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673282u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5673285u;if(X->exec(X->cpu,17,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673285u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5673288u;if(X->exec(X->cpu,42,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673288u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5673296u,5673291u);r4=p;pc=t;goto out;}
L569150:steps+=6;
r1=LD(u32,4,(7893412u),5673296u);
r2=LD(u32,4,(120u+r1),5673302u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673305u);r4=p;}
r0=LD(u32,4,(28u+r6),5673306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673309u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5673312u,5673310u);r4=p;pc=t;goto out;}
L569160:steps+=9;
{u32 x=LD(u8,1,(24u+r5),5673312u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(28u+r6),5673316u);
r2=LD(u32,4,(7893412u),5673319u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673330u);r4=p;}
r0=LD(u32,4,(108u+r2),5673331u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5673334u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5673337u,5673335u);r4=p;pc=t;goto out;}
L569179:steps+=5;
r1=LD(u32,4,(28u+r6),5673337u);
r2=LD(u32,4,(7893412u),5673340u);
r0=LD(u32,4,(124u+r2),5673346u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5673349u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5673352u,5673350u);r4=p;pc=t;goto out;}
L569188:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56919b;
L56918c:steps+=5;
r1=LD(u32,4,(28u+r6),5673356u);
r2=LD(u32,4,(7893412u),5673359u);
r0=LD(u32,4,(100u+r2),5673365u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5673368u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5673371u,5673369u);r4=p;pc=t;goto out;}
L56919b:steps+=3;
r0=LD(u32,4,(12u+r5),5673371u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569232;
L5691a7:steps+=6;
r1=LD(u32,4,(28u+r6),5673383u);
r2=LD(u32,4,(7893412u),5673386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673392u);r4=p;}
r0=LD(u32,4,(112u+r2),5673393u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5673396u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5673399u,5673397u);r4=p;pc=t;goto out;}
L5691b7:steps+=6;
{u32 x=LD(u32,4,r4,5673399u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5673400u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5673401u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5673404u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5673405u);r4+=24;goto out;}
L5691c0:steps+=5;
r1=LD(u32,4,(8u+r5),5673408u);
r2=LD(u32,4,(7893412u),5673411u);
r0=LD(u32,4,(80u+r2),5673417u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5673420u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5673423u,5673421u);r4=p;pc=t;goto out;}
L5691cf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56920a;
L5691d3:steps+=7;
r1=LD(u32,4,(24u+r6),5673427u);
r2=LD(u32,4,(8u+r5),5673430u);
r0=LD(u32,4,(7893412u),5673433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5673438u);r4=p;}
r1=LD(u32,4,(60u+r0),5673439u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5673442u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5673445u,5673443u);r4=p;pc=t;goto out;}
L5691e5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5673445u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5691ef;
L5691ea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673455u,5673450u);r4=p;pc=t;goto out;}
L5691ef:steps+=10;
r0=LD(u32,4,(16u+r6),5673455u);
r1=LD(u32,4,(7893412u),5673458u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(57u+r6),5673466u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5673475u);r4=p;}
r2=LD(u32,4,(76u+r1),5673476u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673479u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5673482u,5673480u);r4=p;pc=t;goto out;}
L56920a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5673482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569214;
L56920f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673492u,5673487u);r4=p;pc=t;goto out;}
L569214:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5673492u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673492u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5673495u;if(X->exec(X->cpu,17,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673495u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5673498u;if(X->exec(X->cpu,42,67972152426524ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673498u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5673506u,5673501u);r4=p;pc=t;goto out;}
L569222:steps+=6;
r1=LD(u32,4,(7893412u),5673506u);
r2=LD(u32,4,(68u+r1),5673512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673515u);r4=p;}
r0=LD(u32,4,(16u+r6),5673516u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673519u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5673522u,5673520u);r4=p;pc=t;goto out;}
L569232:steps+=6;
{u32 x=LD(u32,4,r4,5673522u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5673523u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5673524u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5673527u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5673528u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f569240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5673536u:goto L569240;
case 5673563u:goto L56925b;
case 5673574u:goto L569266;
case 5673578u:goto L56926a;
case 5673583u:goto L56926f;
case 5673591u:goto L569277;
case 5673595u:goto L56927b;
case 5673600u:goto L569280;
case 5673605u:goto L569285;
case 5673610u:goto L56928a;
case 5673624u:goto L569298;
default:goto out_flags;}
L569240:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5673545u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5673546u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5673547u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5673563u,5673558u);r4=p;pc=t;goto out;}
L56925b:steps+=4;
r7=LD(u32,4,(16u+r4),5673563u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5673569u);
if(zf)goto L56926a;
L569266:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56926f;
L56926a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673583u,5673578u);r4=p;pc=t;goto out;}
L56926f:steps+=3;
r6=LD(u32,4,(20u+r4),5673583u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569298;
L569277:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569280;
L56927b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673600u,5673595u);r4=p;pc=t;goto out;}
L569280:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5673600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56928a;
L569285:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673610u,5673605u);r4=p;pc=t;goto out;}
L56928a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5673610u;if(X->exec(X->cpu,3,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673610u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),5673613u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5673616u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673616u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r6),((r0>>0)&255u),5673618u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5673621u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673621u;}LOAD_REGS;LOAD_FLAGS;
L569298:steps+=6;
{u32 x=LD(u32,4,r4,5673624u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5673625u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5673626u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5673629u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5673630u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5692b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5673648u:goto L5692b0;
case 5673680u:goto L5692d0;
case 5673691u:goto L5692db;
case 5673695u:goto L5692df;
case 5673700u:goto L5692e4;
case 5673706u:goto L5692ea;
case 5673710u:goto L5692ee;
case 5673715u:goto L5692f3;
case 5673720u:goto L5692f8;
case 5673725u:goto L5692fd;
case 5673748u:goto L569314;
case 5673758u:goto L56931e;
default:goto out_flags;}
L5692b0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5673657u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5673660u);r4=p;}
r3=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5673664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5673665u);r4=p;}
r7=LD(u32,4,(0u+r0),5673666u);
r6=r3;
ST(u32,4,(20u+r4),r7,5673670u);
ST(u32,4,(16u+r4),r6,5673674u);
r7=r7;
L5692d0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5673682u);
ST(u32,4,(28u+r4),r1,5673685u);
if(zf)goto L5692df;
L5692db:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5692e4;
L5692df:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673700u,5673695u);r4=p;pc=t;goto out;}
L5692e4:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5673700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56931e;
L5692ea:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5692f3;
L5692ee:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673715u,5673710u);r4=p;pc=t;goto out;}
L5692f3:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5673715u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5692fd;
L5692f8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673725u,5673720u);r4=p;pc=t;goto out;}
L5692fd:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5673725u;if(X->exec(X->cpu,3,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673725u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r5),5673728u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5673731u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673731u;}LOAD_REGS;LOAD_FLAGS;
r6=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5673737u;if(X->exec(X->cpu,5,68040871903272ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673737u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r7),((r2>>0)&255u),5673740u);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5673748u,5673743u);r4=p;pc=t;goto out;}
L569314:steps+=3;
r7=LD(u32,4,(20u+r4),5673748u);
r6=LD(u32,4,(16u+r4),5673752u);
{if(steps>=X->end){pc=5673680u;goto out_flags;}goto L5692d0;}
L56931e:steps+=6;
{u32 x=LD(u32,4,r4,5673758u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5673759u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5673760u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5673763u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5673764u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f569330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5673776u:goto L569330;
case 5673814u:goto L569356;
case 5673824u:goto L569360;
case 5673828u:goto L569364;
case 5673833u:goto L569369;
case 5673837u:goto L56936d;
case 5673841u:goto L569371;
case 5673846u:goto L569376;
case 5673851u:goto L56937b;
case 5673856u:goto L569380;
case 5673863u:goto L569387;
case 5673881u:goto L569399;
case 5673894u:goto L5693a6;
case 5673899u:goto L5693ab;
case 5673904u:goto L5693b0;
case 5673922u:goto L5693c2;
case 5673936u:goto L5693d0;
case 5673938u:goto L5693d2;
case 5673947u:goto L5693db;
case 5673964u:goto L5693ec;
default:goto out_flags;}
L569330:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5673785u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673785u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5673788u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5673789u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5673790u;if(X->exec(X->cpu,5,66391604461584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673790u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r1),5673793u);
r6=LD(u32,4,(0u+r0),5673796u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5673798u);r4=p;}
r7=(4u+r1);
ST(u32,4,(12u+r4),r1,5673802u);
ST(u32,4,(20u+r4),r6,5673806u);
ST(u32,4,(16u+r4),r7,5673810u);
L569356:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8u+r1),5673816u);
r0=(4u+r1);
if(zf)goto L569364;
L569360:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569369;
L569364:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673833u,5673828u);r4=p;pc=t;goto out;}
L569369:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5693ec;
L56936d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569376;
L569371:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673846u,5673841u);r4=p;pc=t;goto out;}
L569376:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5673846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569380;
L56937b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673856u,5673851u);r4=p;pc=t;goto out;}
L569380:steps+=3;
r3=LD(u32,4,(28u+r6),5673856u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5693a6;
L569387:steps+=5;
r0=LD(u32,4,(12u+r4),5673863u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5673867u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5673870u;if(X->exec(X->cpu,17,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673870u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5673873u;if(X->exec(X->cpu,42,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673873u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5673881u,5673876u);r4=p;pc=t;goto out;}
L569399:steps+=5;
r1=LD(u32,4,(7893412u),5673881u);
r2=LD(u32,4,(120u+r1),5673887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673890u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5673891u);r4=p;}
goto L5693d0;
L5693a6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5673894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5693b0;
L5693ab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5673904u,5673899u);r4=p;pc=t;goto out;}
L5693b0:steps+=5;
r0=LD(u32,4,(12u+r4),5673904u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5673908u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673908u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5673911u;if(X->exec(X->cpu,17,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673911u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5673914u;if(X->exec(X->cpu,42,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673914u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5673922u,5673917u);r4=p;pc=t;goto out;}
L5693c2:steps+=5;
r1=LD(u32,4,(7893412u),5673922u);
r2=LD(u32,4,(68u+r1),5673928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673931u);r4=p;}
r0=LD(u32,4,(16u+r6),5673932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673935u);r4=p;}
L5693d0:steps+=1;
{u32 t=r2,p=r4-4;ST(u32,4,p,5673938u,5673936u);r4=p;pc=t;goto out;}
L5693d2:steps+=2;
r6=(16u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5673947u,5673942u);r4=p;pc=t;goto out;}
L5693db:steps+=4;
r6=LD(u32,4,(20u+r4),5673947u);
r7=LD(u32,4,(16u+r4),5673951u);
r1=LD(u32,4,(12u+r4),5673955u);
{if(steps>=X->end){pc=5673814u;goto out_flags;}goto L569356;}
L5693ec:steps+=6;
{u32 x=LD(u32,4,r4,5673964u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5673965u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5673966u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5673969u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5673970u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f569400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5673984u:goto L569400;
case 5674013u:goto L56941d;
case 5674028u:goto L56942c;
case 5674032u:goto L569430;
case 5674037u:goto L569435;
case 5674047u:goto L56943f;
case 5674051u:goto L569443;
case 5674056u:goto L569448;
case 5674061u:goto L56944d;
case 5674066u:goto L569452;
case 5674083u:goto L569463;
case 5674094u:goto L56946e;
case 5674111u:goto L56947f;
case 5674120u:goto L569488;
case 5674127u:goto L56948f;
case 5674132u:goto L569494;
case 5674146u:goto L5694a2;
case 5674162u:goto L5694b2;
default:goto out_flags;}
L569400:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5673993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5673994u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5673995u);r4=p;}
r7=r1;
r6=(4u+r7);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5674013u,5674008u);r4=p;pc=t;goto out;}
L56941d:steps+=5;
r3=LD(u32,4,(16u+r4),5674013u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5674019u);
ST(u32,4,(28u+r4),r0,5674022u);
if(zf)goto L569430;
L56942c:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569435;
L569430:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5674037u,5674032u);r4=p;pc=t;goto out;}
L569435:steps+=3;
r6=LD(u32,4,(20u+r4),5674037u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),5674041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5694b2;
L56943f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569448;
L569443:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5674056u,5674051u);r4=p;pc=t;goto out;}
L569448:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5674056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569452;
L56944d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5674066u,5674061u);r4=p;pc=t;goto out;}
L569452:steps+=6;
r0=LD(u32,4,(28u+r6),5674066u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5674069u;if(X->exec(X->cpu,3,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674069u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5674074u;if(X->exec(X->cpu,20,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674074u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,5674077u);
if(zf)goto L569488;
L569463:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674083u;if(X->exec(X->cpu,17,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674083u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674086u;if(X->exec(X->cpu,42,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674086u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5674094u,5674089u);r4=p;pc=t;goto out;}
L56946e:steps+=6;
r1=LD(u32,4,(16u+r4),5674094u);
r2=LD(u32,4,(7893412u),5674098u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5674104u);r4=p;}
r0=LD(u32,4,(120u+r2),5674105u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5674108u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5674111u,5674109u);r4=p;pc=t;goto out;}
L56947f:steps+=6;
{u32 x=LD(u32,4,r4,5674111u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5674112u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5674113u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5674116u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5674117u);r4+=16;goto out;}
L569488:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5674120u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5674123u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674123u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L569494;
L56948f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5674132u,5674127u);r4=p;pc=t;goto out;}
L569494:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674132u;if(X->exec(X->cpu,3,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674132u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674135u;if(X->exec(X->cpu,17,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674135u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674138u;if(X->exec(X->cpu,42,67972152426524ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674138u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5674146u,5674141u);r4=p;pc=t;goto out;}
L5694a2:steps+=6;
r1=LD(u32,4,(16u+r6),5674146u);
r2=LD(u32,4,(7893412u),5674149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5674155u);r4=p;}
r0=LD(u32,4,(68u+r2),5674156u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5674159u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5674162u,5674160u);r4=p;pc=t;goto out;}
L5694b2:steps+=6;
{u32 x=LD(u32,4,r4,5674162u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5674163u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5674164u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5674167u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5674168u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5694c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5674176u:goto L5694c0;
case 5674203u:goto L5694db;
case 5674214u:goto L5694e6;
case 5674218u:goto L5694ea;
case 5674223u:goto L5694ef;
case 5674231u:goto L5694f7;
case 5674235u:goto L5694fb;
case 5674240u:goto L569500;
case 5674245u:goto L569505;
case 5674250u:goto L56950a;
case 5674265u:goto L569519;
case 5674280u:goto L569528;
default:goto out_flags;}
L5694c0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5674176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5674185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5674186u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5674187u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5674203u,5674198u);r4=p;pc=t;goto out;}
L5694db:steps+=4;
r7=LD(u32,4,(16u+r4),5674203u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5674209u);
if(zf)goto L5694ea;
L5694e6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5694ef;
L5694ea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5674223u,5674218u);r4=p;pc=t;goto out;}
L5694ef:steps+=3;
r6=LD(u32,4,(20u+r4),5674223u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569528;
L5694f7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569500;
L5694fb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5674240u,5674235u);r4=p;pc=t;goto out;}
L569500:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5674240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56950a;
L569505:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5674250u,5674245u);r4=p;pc=t;goto out;}
L56950a:steps+=5;
r0=LD(u32,4,(28u+r6),5674250u);
r1=LD(u32,4,(7893412u),5674253u);
r2=LD(u32,4,(124u+r1),5674259u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5674262u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5674265u,5674263u);r4=p;pc=t;goto out;}
L569519:steps+=9;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5674271u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5674272u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5674273u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5674276u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5674277u);r4+=8;goto out;}
L569528:steps+=7;
{u32 x=LD(u32,4,r4,5674280u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5674281u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5674284u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5674287u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5674288u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f569540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5674304u:goto L569540;
case 5674335u:goto L56955f;
case 5674347u:goto L56956b;
case 5674351u:goto L56956f;
case 5674358u:goto L569576;
case 5674360u:goto L569578;
case 5674368u:goto L569580;
case 5674372u:goto L569584;
case 5674379u:goto L56958b;
case 5674381u:goto L56958d;
case 5674386u:goto L569592;
case 5674393u:goto L569599;
case 5674395u:goto L56959b;
case 5674409u:goto L5695a9;
case 5674428u:goto L5695bc;
case 5674441u:goto L5695c9;
case 5674450u:goto L5695d2;
case 5674462u:goto L5695de;
case 5674469u:goto L5695e5;
case 5674481u:goto L5695f1;
case 5674483u:goto L5695f3;
case 5674488u:goto L5695f8;
case 5674493u:goto L5695fd;
case 5674508u:goto L56960c;
case 5674510u:goto L56960e;
case 5674512u:goto L569610;
case 5674519u:goto L569617;
case 5674533u:goto L569625;
case 5674545u:goto L569631;
case 5674554u:goto L56963a;
case 5674567u:goto L569647;
case 5674572u:goto L56964c;
case 5674577u:goto L569651;
case 5674591u:goto L56965f;
case 5674606u:goto L56966e;
case 5674615u:goto L569677;
case 5674628u:goto L569684;
case 5674639u:goto L56968f;
case 5674652u:goto L56969c;
default:goto out_flags;}
L569540:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5674304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5674313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5674314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5674315u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5674316u);r4=p;}
r5=r1;
r0=LD(u32,4,(8u+r5),5674319u);
r6=LD(u32,4,(0u+r0),5674322u);
r3=(4u+r5);
ST(u32,4,(20u+r4),r6,5674327u);
ST(u32,4,(16u+r4),r3,5674331u);
L56955f:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5674337u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674337u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(8u+r5),5674339u);
r0=(4u+r5);
if(zf)goto L56956f;
L56956b:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569578;
L56956f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674351u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674351u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5674358u,5674353u);r4=p;pc=t;goto out;}
L569576:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674358u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674358u;}LOAD_REGS;LOAD_FLAGS;
L569578:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56969c;
L569580:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56958d;
L569584:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674372u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674372u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5674379u,5674374u);r4=p;pc=t;goto out;}
L56958b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674379u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674379u;}LOAD_REGS;LOAD_FLAGS;
L56958d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5674381u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56959b;
L569592:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674386u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674386u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5674393u,5674388u);r4=p;pc=t;goto out;}
L569599:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674393u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674393u;}LOAD_REGS;LOAD_FLAGS;
L56959b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674395u;if(X->exec(X->cpu,27,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674395u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674398u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674398u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L569684;
L5695a9:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674409u;if(X->exec(X->cpu,3,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674409u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674412u;if(X->exec(X->cpu,8,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674415u;if(X->exec(X->cpu,20,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674415u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674418u;if(X->exec(X->cpu,27,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674418u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674421u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674421u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5695c9;
L5695bc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674428u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674428u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674430u;if(X->exec(X->cpu,3,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674430u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674433u;if(X->exec(X->cpu,5,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674433u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674436u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674436u;}LOAD_REGS;LOAD_FLAGS;
goto L569610;
L5695c9:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674441u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674441u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674443u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674443u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L56960e;
L5695d2:steps+=4;
{u32 x=LD(u8,1,(56u+r6),5674450u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5674454u;if(X->exec(X->cpu,20,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674454u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674457u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674457u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L569610;
L5695de:steps+=3;
r0=LD(u32,4,(28u+r6),5674462u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5695f3;
L5695e5:steps+=4;
r1=LD(u32,4,(7893412u),5674469u);
r2=LD(u32,4,(104u+r1),5674475u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5674478u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5674481u,5674479u);r4=p;pc=t;goto out;}
L5695f1:steps+=1;
goto L569610;
L5695f3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5674483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5695fd;
L5695f8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5674493u,5674488u);r4=p;pc=t;goto out;}
L5695fd:steps+=5;
r0=LD(u32,4,(16u+r6),5674493u);
r1=LD(u32,4,(7893412u),5674496u);
r2=LD(u32,4,(64u+r1),5674502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5674505u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5674508u,5674506u);r4=p;pc=t;goto out;}
L56960c:steps+=1;
goto L569610;
L56960e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674510u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674510u;}LOAD_REGS;LOAD_FLAGS;
L569610:steps+=3;
r7=LD(u32,4,(28u+r6),5674512u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569647;
L569617:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674519u;if(X->exec(X->cpu,3,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674519u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674522u;if(X->exec(X->cpu,17,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674522u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674525u;if(X->exec(X->cpu,42,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674525u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5674533u,5674528u);r4=p;pc=t;goto out;}
L569625:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5674533u);r4=p;}
r0=LD(u32,4,(7893412u),5674534u);
r1=LD(u32,4,(120u+r0),5674539u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5674542u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5674545u,5674543u);r4=p;pc=t;goto out;}
L569631:steps+=2;
r6=(16u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5674554u,5674549u);r4=p;pc=t;goto out;}
L56963a:steps+=3;
r6=LD(u32,4,(20u+r4),5674554u);
r3=LD(u32,4,(16u+r4),5674558u);
{if(steps>=X->end){pc=5674335u;goto out_flags;}goto L56955f;}
L569647:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5674567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569651;
L56964c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5674577u,5674572u);r4=p;pc=t;goto out;}
L569651:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674577u;if(X->exec(X->cpu,3,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674577u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674580u;if(X->exec(X->cpu,17,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674580u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674583u;if(X->exec(X->cpu,42,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674583u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5674591u,5674586u);r4=p;pc=t;goto out;}
L56965f:steps+=6;
r2=LD(u32,4,(16u+r6),5674591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5674594u);r4=p;}
r0=LD(u32,4,(7893412u),5674595u);
r1=LD(u32,4,(68u+r0),5674600u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5674603u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5674606u,5674604u);r4=p;pc=t;goto out;}
L56966e:steps+=2;
r6=(16u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5674615u,5674610u);r4=p;pc=t;goto out;}
L569677:steps+=3;
r6=LD(u32,4,(20u+r4),5674615u);
r3=LD(u32,4,(16u+r4),5674619u);
{if(steps>=X->end){pc=5674335u;goto out_flags;}goto L56955f;}
L569684:steps+=3;
r6=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5674632u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674632u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5674639u,5674634u);r4=p;pc=t;goto out;}
L56968f:steps+=3;
r6=LD(u32,4,(20u+r4),5674639u);
r3=LD(u32,4,(16u+r4),5674643u);
{if(steps>=X->end){pc=5674335u;goto out_flags;}goto L56955f;}
L56969c:steps+=8;
{u32 x=LD(u32,4,r4,5674652u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5674653u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674653u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5674655u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5674656u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5674657u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5674660u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5674661u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5696b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5674672u:goto L5696b0;
default:goto out_flags;}
L5696b0:steps+=2;
ST(u32,4,(0u+r0),7389324u,5674672u);
{pc=LD(u32,4,r4,5674678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5696c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5674688u:goto L5696c0;
case 5674696u:goto L5696c8;
case 5674703u:goto L5696cf;
case 5674709u:goto L5696d5;
case 5674712u:goto L5696d8;
default:goto out_flags;}
L5696c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5674688u);r4=p;}
r6=r1;
{u32 t=5674720u,p=r4-4;ST(u32,4,p,5674696u,5674691u);r4=p;pc=t;goto out;}
L5696c8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5674696u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5696d8;
L5696cf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5674703u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5674709u,5674704u);r4=p;pc=t;goto out;}
L5696d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5696d8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5674714u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5674715u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5696e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5674720u:goto L5696e0;
case 5674736u:goto L5696f0;
case 5674752u:goto L569700;
default:goto out_flags;}
L5696e0:steps+=2;
ST(u32,4,(0u+r1),7389324u,5674720u);
{pc=LD(u32,4,r4,5674726u);r4+=4;goto out;}
L5696f0:steps+=1;
{pc=LD(u32,4,r4,5674736u);r4+=24;goto out;}
L569700:steps+=1;
{pc=LD(u32,4,r4,5674752u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f569710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5674768u:goto L569710;
case 5674821u:goto L569745;
case 5674856u:goto L569768;
case 5674874u:goto L56977a;
case 5674897u:goto L569791;
case 5674912u:goto L5697a0;
case 5674920u:goto L5697a8;
case 5674925u:goto L5697ad;
case 5674934u:goto L5697b6;
case 5674938u:goto L5697ba;
case 5674949u:goto L5697c5;
case 5674958u:goto L5697ce;
case 5674961u:goto L5697d1;
case 5674969u:goto L5697d9;
case 5674974u:goto L5697de;
case 5674978u:goto L5697e2;
case 5674982u:goto L5697e6;
case 5674985u:goto L5697e9;
case 5674992u:goto L5697f0;
case 5674998u:goto L5697f6;
case 5675002u:goto L5697fa;
case 5675012u:goto L569804;
case 5675022u:goto L56980e;
case 5675024u:goto L569810;
case 5675036u:goto L56981c;
case 5675042u:goto L569822;
case 5675049u:goto L569829;
case 5675056u:goto L569830;
case 5675061u:goto L569835;
case 5675073u:goto L569841;
case 5675077u:goto L569845;
case 5675086u:goto L56984e;
case 5675089u:goto L569851;
case 5675103u:goto L56985f;
case 5675111u:goto L569867;
case 5675116u:goto L56986c;
case 5675123u:goto L569873;
case 5675127u:goto L569877;
case 5675130u:goto L56987a;
case 5675148u:goto L56988c;
case 5675163u:goto L56989b;
case 5675175u:goto L5698a7;
case 5675184u:goto L5698b0;
case 5675190u:goto L5698b6;
case 5675199u:goto L5698bf;
case 5675214u:goto L5698ce;
case 5675217u:goto L5698d1;
case 5675223u:goto L5698d7;
case 5675230u:goto L5698de;
case 5675238u:goto L5698e6;
case 5675246u:goto L5698ee;
case 5675261u:goto L5698fd;
case 5675264u:goto L569900;
case 5675287u:goto L569917;
case 5675289u:goto L569919;
case 5675295u:goto L56991f;
case 5675310u:goto L56992e;
case 5675312u:goto L569930;
case 5675318u:goto L569936;
case 5675326u:goto L56993e;
case 5675333u:goto L569945;
case 5675337u:goto L569949;
case 5675354u:goto L56995a;
case 5675356u:goto L56995c;
case 5675363u:goto L569963;
case 5675379u:goto L569973;
case 5675381u:goto L569975;
case 5675403u:goto L56998b;
case 5675406u:goto L56998e;
case 5675416u:goto L569998;
case 5675426u:goto L5699a2;
case 5675432u:goto L5699a8;
default:goto out_flags;}
L569710:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5674768u);r4=p;}
{u32 x=7088488u,p=r4-4;ST(u32,4,p,x,5674770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5674775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5674781u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5674785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5674786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5674787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5674788u);r4=p;}
r0=LD(u32,4,(7721152u),5674789u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5674796u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5674801u);
r5=LD(u32,4,(104u+r4),5674807u);
r0=LD(u32,4,(116u+r4),5674811u);
{u32 x=LD(u8,1,(65u+r0),5674815u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569791;
L569745:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5674821u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5674825u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5674834u);
ST(u32,4,(48u+r4),r6,5674842u);
ST(u8,1,(32u+r4),0u,5674846u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5674856u,5674851u);r4=p;pc=t;goto out;}
L569768:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5674860u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5674865u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5674874u,5674869u);r4=p;pc=t;goto out;}
L56977a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5674874u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5674883u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5674884u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5674897u,5674892u);r4=p;pc=t;goto out;}
L569791:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5674903u);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5674912u,5674907u);r4=p;pc=t;goto out;}
L5697a0:steps+=3;
r0=LD(u32,4,(0u+r3),5674912u);
{u32 x=LD(u8,1,(65u+r0),5674914u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5697ad;
L5697a8:steps+=2;
r7=LD(u32,4,(8u+r3),5674920u);
goto L5697c5;
L5697ad:steps+=3;
r2=LD(u32,4,(8u+r3),5674925u);
{u32 x=LD(u8,1,(65u+r2),5674928u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5697ba;
L5697b6:steps+=2;
r7=r0;
goto L5697c5;
L5697ba:steps+=4;
r1=LD(u32,4,(116u+r4),5674938u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5674944u);
if(!zf)goto L569835;
L5697c5:steps+=3;
{u32 x=LD(u8,1,(65u+r7),5674949u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5674953u);
if(!zf)goto L5697d1;
L5697ce:steps+=1;
ST(u32,4,(4u+r7),r6,5674958u);
L5697d1:steps+=3;
r0=LD(u32,4,(4u+r5),5674961u);
{u32 x=LD(u32,4,(4u+r0),5674964u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5697de;
L5697d9:steps+=2;
ST(u32,4,(4u+r0),r7,5674969u);
goto L5697e9;
L5697de:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5674974u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5697e6;
L5697e2:steps+=2;
ST(u32,4,(0u+r6),r7,5674978u);
goto L5697e9;
L5697e6:steps+=1;
ST(u32,4,(8u+r6),r7,5674982u);
L5697e9:steps+=3;
r2=LD(u32,4,(4u+r5),5674985u);
{u32 x=LD(u32,4,(0u+r2),5674988u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569810;
L5697f0:steps+=2;
{u32 x=LD(u8,1,(65u+r7),5674992u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5697fa;
L5697f6:steps+=2;
r1=r6;
goto L56980e;
L5697fa:steps+=4;
r0=LD(u32,4,(0u+r7),5675002u);
{u32 x=LD(u8,1,(65u+r0),5675004u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L56980e;
L569804:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5675014u);
{u32 x=LD(u8,1,(65u+r0),5675016u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5675012u;goto out_flags;}goto L569804;}
L56980e:steps+=1;
ST(u32,4,(0u+r2),r1,5675022u);
L569810:steps+=4;
r3=LD(u32,4,(4u+r5),5675024u);
r0=LD(u32,4,(104u+r4),5675027u);
{u32 x=LD(u32,4,(8u+r3),5675031u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56988c;
L56981c:steps+=2;
{u32 x=LD(u8,1,(65u+r7),5675036u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569829;
L569822:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5675044u);
goto L56988c;
L569829:steps+=2;
r0=r7;
{u32 t=5529472u,p=r4-4;ST(u32,4,p,5675056u,5675051u);r4=p;pc=t;goto out;}
L569830:steps+=2;
ST(u32,4,(8u+r3),r0,5675056u);
goto L56988c;
L569835:steps+=5;
ST(u32,4,(4u+r0),r1,5675061u);
r2=LD(u32,4,(0u+r3),5675064u);
ST(u32,4,(0u+r1),r2,5675066u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5675068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569845;
L569841:steps+=2;
r6=r1;
goto L56985f;
L569845:steps+=3;
{u32 x=LD(u8,1,(65u+r7),5675077u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5675081u);
if(!zf)goto L569851;
L56984e:steps+=1;
ST(u32,4,(4u+r7),r6,5675086u);
L569851:steps+=5;
ST(u32,4,(0u+r6),r7,5675089u);
r0=LD(u32,4,(8u+r3),5675091u);
ST(u32,4,(8u+r1),r0,5675094u);
r2=LD(u32,4,(8u+r3),5675097u);
ST(u32,4,(4u+r2),r1,5675100u);
L56985f:steps+=3;
r0=LD(u32,4,(4u+r5),5675103u);
{u32 x=LD(u32,4,(4u+r0),5675106u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56986c;
L569867:steps+=2;
ST(u32,4,(4u+r0),r1,5675111u);
goto L56987a;
L56986c:steps+=3;
r0=LD(u32,4,(4u+r3),5675116u);
{u32 x=LD(u32,4,(0u+r0),5675119u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569877;
L569873:steps+=2;
ST(u32,4,(0u+r0),r1,5675123u);
goto L56987a;
L569877:steps+=1;
ST(u32,4,(8u+r0),r1,5675127u);
L56987a:steps+=6;
r0=LD(u32,4,(4u+r3),5675130u);
ST(u32,4,(4u+r1),r0,5675133u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r3),5675136u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(64u+r1),5675139u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5675142u);
ST(u8,1,(64u+r3),((r0>>0)&255u),5675145u);
L56988c:steps+=4;
r0=LD(u32,4,(104u+r4),5675148u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(64u+r0),5675154u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56998e;
L56989b:steps+=3;
r1=LD(u32,4,(4u+r5),5675163u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5675166u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56998b;
L5698a7:steps+=2;
{u32 x=LD(u8,1,(64u+r7),5675175u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56998b;
L5698b0:steps+=3;
r1=LD(u32,4,(0u+r6),5675184u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569919;
L5698b6:steps+=3;
r1=LD(u32,4,(8u+r6),5675190u);
{u32 x=LD(u8,1,(64u+r1),5675193u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5698d1;
L5698bf:steps+=5;
ST(u8,1,(64u+r1),((r3>>0)&255u),5675199u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5675202u);r4=p;}
r1=r6;
ST(u8,1,(64u+r6),0u,5675205u);
{u32 t=4965072u,p=r4-4;ST(u32,4,p,5675214u,5675209u);r4=p;pc=t;goto out;}
L5698ce:steps+=1;
r1=LD(u32,4,(8u+r6),5675214u);
L5698d1:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5675217u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569949;
L5698d7:steps+=3;
r2=LD(u32,4,(0u+r1),5675223u);
{u32 x=LD(u8,1,(64u+r2),5675225u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5698e6;
L5698de:steps+=3;
r0=LD(u32,4,(8u+r1),5675230u);
{u32 x=LD(u8,1,(64u+r0),5675233u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569945;
L5698e6:steps+=3;
r2=LD(u32,4,(8u+r1),5675238u);
{u32 x=LD(u8,1,(64u+r2),5675241u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569900;
L5698ee:steps+=5;
r0=LD(u32,4,(0u+r1),5675246u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5675248u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5675251u);r4=p;}
ST(u8,1,(64u+r1),0u,5675252u);
{u32 t=5676800u,p=r4-4;ST(u32,4,p,5675261u,5675256u);r4=p;pc=t;goto out;}
L5698fd:steps+=1;
r1=LD(u32,4,(8u+r6),5675261u);
L569900:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r6),5675264u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5675267u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5675270u);
r0=LD(u32,4,(8u+r1),5675273u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5675276u);r4=p;}
r1=r6;
ST(u8,1,(64u+r0),((r3>>0)&255u),5675279u);
{u32 t=4965072u,p=r4-4;ST(u32,4,p,5675287u,5675282u);r4=p;pc=t;goto out;}
L569917:steps+=1;
goto L56998b;
L569919:steps+=2;
{u32 x=LD(u8,1,(64u+r1),5675289u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569930;
L56991f:steps+=5;
ST(u8,1,(64u+r1),((r3>>0)&255u),5675295u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5675298u);r4=p;}
r1=r6;
ST(u8,1,(64u+r6),0u,5675301u);
{u32 t=5676800u,p=r4-4;ST(u32,4,p,5675310u,5675305u);r4=p;pc=t;goto out;}
L56992e:steps+=1;
r1=LD(u32,4,(0u+r6),5675310u);
L569930:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5675312u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569949;
L569936:steps+=3;
r2=LD(u32,4,(8u+r1),5675318u);
{u32 x=LD(u8,1,(64u+r2),5675321u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56995c;
L56993e:steps+=3;
r0=LD(u32,4,(0u+r1),5675326u);
{u32 x=LD(u8,1,(64u+r0),5675328u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56995c;
L569945:steps+=1;
ST(u8,1,(64u+r1),0u,5675333u);
L569949:steps+=5;
r1=LD(u32,4,(4u+r5),5675337u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5675342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5675345u);
if(!zf){if(steps>=X->end){pc=5675175u;goto out_flags;}goto L5698a7;}
L56995a:steps+=1;
goto L56998b;
L56995c:steps+=3;
r2=LD(u32,4,(0u+r1),5675356u);
{u32 x=LD(u8,1,(64u+r2),5675358u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569975;
L569963:steps+=5;
r0=LD(u32,4,(8u+r1),5675363u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5675366u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5675369u);r4=p;}
ST(u8,1,(64u+r1),0u,5675370u);
{u32 t=4965072u,p=r4-4;ST(u32,4,p,5675379u,5675374u);r4=p;pc=t;goto out;}
L569973:steps+=1;
r1=LD(u32,4,(0u+r6),5675379u);
L569975:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r6),5675381u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5675384u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5675387u);
r0=LD(u32,4,(0u+r1),5675390u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5675392u);r4=p;}
r1=r6;
ST(u8,1,(64u+r0),((r3>>0)&255u),5675395u);
{u32 t=5676800u,p=r4-4;ST(u32,4,p,5675403u,5675398u);r4=p;pc=t;goto out;}
L56998b:steps+=1;
ST(u8,1,(64u+r7),((r3>>0)&255u),5675403u);
L56998e:steps+=3;
r1=LD(u32,4,(104u+r4),5675406u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5675410u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5675416u,5675411u);r4=p;pc=t;goto out;}
L569998:steps+=4;
r0=LD(u32,4,(8u+r5),5675416u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5699a8;
L5699a2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5675429u);
L5699a8:steps+=14;
r0=LD(u32,4,(108u+r4),5675432u);
r2=LD(u32,4,(112u+r4),5675436u);
r1=LD(u32,4,(116u+r4),5675440u);
ST(u32,4,(0u+r0),r2,5675444u);
ST(u32,4,(4u+r0),r1,5675446u);
r1=LD(u32,4,(88u+r4),5675449u);
ST(u32,4,(0u+X->fs),r1,5675453u);
{u32 x=LD(u32,4,r4,5675460u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5675461u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5675462u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5675463u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5675464u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5675468u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5699d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5675472u:goto L5699d0;
case 5675504u:goto L5699f0;
case 5675506u:goto L5699f2;
case 5675522u:goto L569a02;
case 5675526u:goto L569a06;
case 5675529u:goto L569a09;
case 5675535u:goto L569a0f;
case 5675549u:goto L569a1d;
case 5675556u:goto L569a24;
case 5675573u:goto L569a35;
case 5675599u:goto L569a4f;
case 5675608u:goto L569a58;
case 5675616u:goto L569a60;
case 5675623u:goto L569a67;
case 5675643u:goto L569a7b;
case 5675669u:goto L569a95;
default:goto out_flags;}
L5699d0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5675475u);r4=p;}
r5=LD(u32,4,(24u+r4),5675476u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5675480u);r4=p;}
r6=LD(u32,4,(32u+r4),5675481u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5675485u);r4=p;}
r7=LD(u32,4,(4u+r3),5675486u);
r0=LD(u32,4,(4u+r7),5675489u);
{u32 x=LD(u8,1,(65u+r0),5675492u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5675498u);
if(!zf)goto L569a0f;
L5699f0:steps+=1;
r2=LD(u32,4,(0u+r6),5675504u);
L5699f2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(16u+r0),5675506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5675516u);
if(zf)goto L569a06;
L569a02:steps+=2;
r0=LD(u32,4,(0u+r0),5675522u);
goto L569a09;
L569a06:steps+=1;
r0=LD(u32,4,(8u+r0),5675526u);
L569a09:steps+=2;
{u32 x=LD(u8,1,(65u+r0),5675529u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5675506u;goto out_flags;}goto L5699f2;}
L569a0f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5675539u);
ST(u32,4,(16u+r4),r3,5675543u);
if(zf)goto L569a60;
L569a1d:steps+=3;
r0=LD(u32,4,(4u+r3),5675549u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5675552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569a4f;
L569a24:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5675556u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5675557u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5675563u);r4=p;}
r1=r7;
r7=r3;
{u32 t=5675824u,p=r4-4;ST(u32,4,p,5675573u,5675568u);r4=p;pc=t;goto out;}
L569a35:steps+=11;
r2=LD(u32,4,(0u+r0),5675573u);
r0=LD(u32,4,(4u+r0),5675575u);
ST(u32,4,(4u+r5),r0,5675578u);
ST(u32,4,(0u+r5),r2,5675581u);
ST(u8,1,(8u+r5),1u,5675584u);
r0=r5;
{u32 x=LD(u32,4,r4,5675590u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5675591u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5675592u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5675596u);r4+=12;goto out;}
L569a4f:steps+=2;
r6=(16u+r4);
{u32 t=4965152u,p=r4-4;ST(u32,4,p,5675608u,5675603u);r4=p;pc=t;goto out;}
L569a58:steps+=2;
r0=LD(u32,4,(20u+r4),5675608u);
r6=LD(u32,4,(36u+r4),5675612u);
L569a60:steps+=3;
r1=LD(u32,4,(16u+r0),5675616u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5675619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L569a95;
L569a67:steps+=8;
r2=LD(u32,4,(32u+r4),5675623u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5675627u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5675628u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675635u);r4=p;}
r7=r3;
{u32 t=5675824u,p=r4-4;ST(u32,4,p,5675643u,5675638u);r4=p;pc=t;goto out;}
L569a7b:steps+=11;
r1=LD(u32,4,(0u+r0),5675643u);
r2=LD(u32,4,(4u+r0),5675645u);
ST(u32,4,(0u+r5),r1,5675648u);
ST(u32,4,(4u+r5),r2,5675651u);
ST(u8,1,(8u+r5),1u,5675654u);
r0=r5;
{u32 x=LD(u32,4,r4,5675660u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5675661u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5675662u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5675666u);r4+=12;goto out;}
L569a95:steps+=10;
r1=LD(u32,4,(16u+r4),5675669u);
{u32 x=LD(u32,4,r4,5675673u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5675674u);
{u32 x=LD(u32,4,r4,5675677u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5675678u);
ST(u8,1,(8u+r5),0u,5675681u);
r0=r5;
{u32 x=LD(u32,4,r4,5675687u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5675691u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f569ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5675696u:goto L569ab0;
case 5675713u:goto L569ac1;
case 5675724u:goto L569acc;
case 5675732u:goto L569ad4;
case 5675743u:goto L569adf;
default:goto out_flags;}
L569ab0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5675696u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5675697u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5675698u);r4=p;}
r7=LD(u32,4,(16u+r4),5675699u);
{u32 x=LD(u8,1,(65u+r7),5675703u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L569adf;
L569ac1:steps+=4;
r0=LD(u32,4,(8u+r6),5675713u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675716u);r4=p;}
r1=r3;
{u32 t=5675696u,p=r4-4;ST(u32,4,p,5675724u,5675719u);r4=p;pc=t;goto out;}
L569acc:steps+=3;
r6=LD(u32,4,(0u+r6),5675724u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5675726u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5675732u,5675727u);r4=p;pc=t;goto out;}
L569ad4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(65u+r6),5675735u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5675713u;goto out_flags;}goto L569ac1;}
L569adf:steps+=4;
{u32 x=LD(u32,4,r4,5675743u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5675744u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5675745u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5675746u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f569af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5675760u:goto L569af0;
case 5675791u:goto L569b0f;
case 5675800u:goto L569b18;
default:goto out_flags;}
L569af0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5675760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5675769u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5675772u);
r1=LD(u32,4,(0u+r0),5675775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675777u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5675778u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5675779u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5675780u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675785u);r4=p;}
{u32 t=5676384u,p=r4-4;ST(u32,4,p,5675791u,5675786u);r4=p;pc=t;goto out;}
L569b0f:steps+=3;
r1=LD(u32,4,(4u+r7),5675791u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5675794u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5675800u,5675795u);r4=p;pc=t;goto out;}
L569b18:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5675805u);
ST(u32,4,(8u+r7),r0,5675808u);
{u32 x=LD(u32,4,r4,5675811u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5675814u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5675815u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f569b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5675824u:goto L569b30;
case 5675873u:goto L569b61;
case 5675908u:goto L569b84;
case 5675926u:goto L569b96;
case 5675949u:goto L569bad;
case 5675965u:goto L569bbd;
case 5675982u:goto L569bce;
case 5675998u:goto L569bde;
case 5676005u:goto L569be5;
case 5676014u:goto L569bee;
case 5676018u:goto L569bf2;
case 5676029u:goto L569bfd;
case 5676032u:goto L569c00;
case 5676050u:goto L569c12;
case 5676059u:goto L569c1b;
case 5676068u:goto L569c24;
case 5676093u:goto L569c3d;
case 5676098u:goto L569c42;
case 5676106u:goto L569c4a;
case 5676134u:goto L569c66;
case 5676136u:goto L569c68;
case 5676144u:goto L569c70;
case 5676166u:goto L569c86;
case 5676170u:goto L569c8a;
case 5676178u:goto L569c92;
case 5676216u:goto L569cb8;
case 5676219u:goto L569cbb;
case 5676233u:goto L569cc9;
case 5676238u:goto L569cce;
case 5676245u:goto L569cd5;
case 5676249u:goto L569cd9;
case 5676252u:goto L569cdc;
case 5676257u:goto L569ce1;
case 5676273u:goto L569cf1;
default:goto out_flags;}
L569b30:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5675824u);r4=p;}
{u32 x=7088440u,p=r4-4;ST(u32,4,p,x,5675826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5675831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675837u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5675841u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5675842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5675843u);r4=p;}
r0=LD(u32,4,(7721152u),5675844u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675851u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5675856u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5675864u),y=(89478484u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L569bad;
L569b61:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5675873u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5675877u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5675886u);
ST(u32,4,(48u+r4),r6,5675894u);
ST(u8,1,(32u+r4),0u,5675898u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5675908u,5675903u);r4=p;pc=t;goto out;}
L569b84:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675912u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5675917u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5675926u,5675921u);r4=p;pc=t;goto out;}
L569b96:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5675926u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5675935u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5675936u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5675949u,5675944u);r4=p;pc=t;goto out;}
L569bad:steps+=7;
r2=LD(u32,4,(116u+r4),5675949u);
r0=LD(u32,4,(4u+r7),5675953u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5675956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675957u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5675958u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675959u);r4=p;}
{u32 t=5517824u,p=r4-4;ST(u32,4,p,5675965u,5675960u);r4=p;pc=t;goto out;}
L569bbd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5675967u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5675975u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5675975u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569bde;
L569bce:steps+=6;
ST(u32,4,(4u+r0),r5,5675982u);
r0=LD(u32,4,(4u+r7),5675985u);
ST(u32,4,(0u+r0),r5,5675988u);
r1=LD(u32,4,(4u+r7),5675990u);
ST(u32,4,(8u+r1),r5,5675993u);
goto L569c00;
L569bde:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5675998u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569bf2;
L569be5:steps+=4;
ST(u32,4,(0u+r6),r5,5676005u);
r0=LD(u32,4,(4u+r7),5676007u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5676010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569c00;
L569bee:steps+=2;
ST(u32,4,(0u+r0),r5,5676014u);
goto L569c00;
L569bf2:steps+=4;
ST(u32,4,(8u+r6),r5,5676018u);
r0=LD(u32,4,(4u+r7),5676021u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5676024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569c00;
L569bfd:steps+=1;
ST(u32,4,(8u+r0),r5,5676029u);
L569c00:steps+=5;
r2=LD(u32,4,(4u+r5),5676032u);
{u32 x=LD(u8,1,(64u+r2),5676035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L569cf1;
L569c12:steps+=4;
r1=LD(u32,4,(0u+r0),5676050u);
r2=LD(u32,4,(4u+r1),5676052u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5676055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569c68;
L569c1b:steps+=3;
r2=LD(u32,4,(8u+r2),5676059u);
{u32 x=LD(u8,1,(64u+r2),5676062u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569c3d;
L569c24:steps+=8;
ST(u8,1,(64u+r1),((r3>>0)&255u),5676068u);
ST(u8,1,(64u+r2),((r3>>0)&255u),5676071u);
r2=LD(u32,4,(0u+r0),5676074u);
r1=LD(u32,4,(4u+r2),5676076u);
ST(u8,1,(64u+r1),0u,5676079u);
r2=LD(u32,4,(0u+r0),5676083u);
r6=LD(u32,4,(4u+r2),5676085u);
goto L569ce1;
L569c3d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5676093u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569c4a;
L569c42:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5676098u);r4=p;}
r6=r1;
{u32 t=4965072u,p=r4-4;ST(u32,4,p,5676106u,5676101u);r4=p;pc=t;goto out;}
L569c4a:steps+=9;
r0=LD(u32,4,(4u+r6),5676106u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5676109u);
r1=LD(u32,4,(4u+r6),5676112u);
r2=LD(u32,4,(4u+r1),5676115u);
ST(u8,1,(64u+r2),0u,5676118u);
r0=LD(u32,4,(4u+r6),5676122u);
r1=LD(u32,4,(4u+r0),5676125u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5676128u);r4=p;}
{u32 t=5676800u,p=r4-4;ST(u32,4,p,5676134u,5676129u);r4=p;pc=t;goto out;}
L569c66:steps+=1;
goto L569ce1;
L569c68:steps+=3;
r2=LD(u32,4,(0u+r2),5676136u);
{u32 x=LD(u8,1,(64u+r2),5676138u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569c86;
L569c70:steps+=8;
ST(u8,1,(64u+r1),((r3>>0)&255u),5676144u);
ST(u8,1,(64u+r2),((r3>>0)&255u),5676147u);
r2=LD(u32,4,(0u+r0),5676150u);
r1=LD(u32,4,(4u+r2),5676152u);
ST(u8,1,(64u+r1),0u,5676155u);
r2=LD(u32,4,(0u+r0),5676159u);
r6=LD(u32,4,(4u+r2),5676161u);
goto L569ce1;
L569c86:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5676166u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569c92;
L569c8a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5676170u);r4=p;}
r6=r1;
{u32 t=5676800u,p=r4-4;ST(u32,4,p,5676178u,5676173u);r4=p;pc=t;goto out;}
L569c92:steps+=13;
r0=LD(u32,4,(4u+r6),5676178u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5676181u);
r1=LD(u32,4,(4u+r6),5676184u);
r2=LD(u32,4,(4u+r1),5676187u);
ST(u8,1,(64u+r2),0u,5676190u);
r0=LD(u32,4,(4u+r6),5676194u);
r0=LD(u32,4,(4u+r0),5676197u);
r1=LD(u32,4,(8u+r0),5676200u);
r2=LD(u32,4,(0u+r1),5676203u);
ST(u32,4,(8u+r0),r2,5676205u);
r2=LD(u32,4,(0u+r1),5676208u);
{u32 x=LD(u8,1,(65u+r2),5676210u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569cbb;
L569cb8:steps+=1;
ST(u32,4,(4u+r2),r0,5676216u);
L569cbb:steps+=5;
r2=LD(u32,4,(4u+r0),5676219u);
ST(u32,4,(4u+r1),r2,5676222u);
r2=LD(u32,4,(4u+r7),5676225u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5676228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569cce;
L569cc9:steps+=2;
ST(u32,4,(4u+r2),r1,5676233u);
goto L569cdc;
L569cce:steps+=3;
r2=LD(u32,4,(4u+r0),5676238u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5676241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569cd9;
L569cd5:steps+=2;
ST(u32,4,(0u+r2),r1,5676245u);
goto L569cdc;
L569cd9:steps+=1;
ST(u32,4,(8u+r2),r1,5676249u);
L569cdc:steps+=2;
ST(u32,4,(0u+r1),r0,5676252u);
ST(u32,4,(4u+r0),r1,5676254u);
L569ce1:steps+=4;
r1=LD(u32,4,(4u+r6),5676257u);
{u32 x=LD(u8,1,(64u+r1),5676260u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5676050u;goto out_flags;}goto L569c12;}
L569cf1:steps+=14;
r2=LD(u32,4,(4u+r7),5676273u);
r0=LD(u32,4,(4u+r2),5676276u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5676279u);
r0=LD(u32,4,(108u+r4),5676282u);
ST(u32,4,(4u+r0),r5,5676286u);
ST(u32,4,(0u+r0),r7,5676289u);
r1=LD(u32,4,(92u+r4),5676291u);
ST(u32,4,(0u+X->fs),r1,5676295u);
{u32 x=LD(u32,4,r4,5676302u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5676303u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5676304u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5676305u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5676309u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f569d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5676320u:goto L569d20;
case 5676351u:goto L569d3f;
case 5676360u:goto L569d48;
default:goto out_flags;}
L569d20:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5676320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5676329u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5676332u);
r1=LD(u32,4,(0u+r0),5676335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676337u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5676338u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5676339u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5676340u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676345u);r4=p;}
{u32 t=5676592u,p=r4-4;ST(u32,4,p,5676351u,5676346u);r4=p;pc=t;goto out;}
L569d3f:steps+=3;
r1=LD(u32,4,(4u+r7),5676351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5676354u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5676360u,5676355u);r4=p;pc=t;goto out;}
L569d48:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5676365u);
ST(u32,4,(8u+r7),r0,5676368u);
{u32 x=LD(u32,4,r4,5676371u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5676374u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5676375u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f569d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5676384u:goto L569d60;
case 5676403u:goto L569d73;
case 5676407u:goto L569d77;
case 5676412u:goto L569d7c;
case 5676420u:goto L569d84;
case 5676431u:goto L569d8f;
case 5676435u:goto L569d93;
case 5676440u:goto L569d98;
case 5676446u:goto L569d9e;
case 5676460u:goto L569dac;
case 5676512u:goto L569de0;
case 5676516u:goto L569de4;
case 5676522u:goto L569dea;
case 5676527u:goto L569def;
case 5676533u:goto L569df5;
case 5676542u:goto L569dfe;
case 5676555u:goto L569e0b;
case 5676565u:goto L569e15;
default:goto out_flags;}
L569d60:steps+=9;
r0=LD(u32,4,(4u+r7),5676384u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5676390u);r4=p;}
r3=LD(u32,4,(24u+r4),5676391u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5676397u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5676398u);r4=p;}
r6=LD(u32,4,(0u+r0),5676399u);
if(zf)goto L569d77;
L569d73:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569d7c;
L569d77:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5676412u,5676407u);r4=p;pc=t;goto out;}
L569d7c:steps+=3;
r5=LD(u32,4,(36u+r4),5676412u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569de0;
L569d84:steps+=4;
r0=LD(u32,4,(40u+r4),5676420u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5676426u);
if(zf)goto L569d93;
L569d8f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569d98;
L569d93:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5676440u,5676435u);r4=p;pc=t;goto out;}
L569d98:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5676440u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569de0;
L569d9e:steps+=5;
r1=LD(u32,4,(4u+r7),5676446u);
r2=LD(u32,4,(4u+r1),5676449u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5676452u);r4=p;}
r1=r7;
{u32 t=5675696u,p=r4-4;ST(u32,4,p,5676460u,5676455u);r4=p;pc=t;goto out;}
L569dac:steps+=17;
r0=LD(u32,4,(4u+r7),5676460u);
ST(u32,4,(4u+r0),r0,5676463u);
r0=LD(u32,4,(4u+r7),5676466u);
ST(u32,4,(8u+r7),0u,5676469u);
ST(u32,4,(0u+r0),r0,5676476u);
r0=LD(u32,4,(4u+r7),5676478u);
ST(u32,4,(8u+r0),r0,5676481u);
r0=LD(u32,4,(4u+r7),5676484u);
r1=LD(u32,4,(0u+r0),5676487u);
r0=LD(u32,4,(28u+r4),5676489u);
ST(u32,4,(4u+r0),r1,5676493u);
ST(u32,4,(0u+r0),r7,5676496u);
{u32 x=LD(u32,4,r4,5676498u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5676499u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5676500u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5676504u);r4+=24;goto out;}
L569de0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569dea;
L569de4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5676516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569def;
L569dea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5676527u,5676522u);r4=p;pc=t;goto out;}
L569def:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5676527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569e15;
L569df5:steps+=2;
r6=(32u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5676542u,5676537u);r4=p;pc=t;goto out;}
L569dfe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5676542u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5676543u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5676548u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5676549u);r4=p;}
{u32 t=5674768u,p=r4-4;ST(u32,4,p,5676555u,5676550u);r4=p;pc=t;goto out;}
L569e0b:steps+=3;
r5=LD(u32,4,(36u+r4),5676555u);
r3=LD(u32,4,(32u+r4),5676559u);
{if(steps>=X->end){pc=5676512u;goto out_flags;}goto L569de0;}
L569e15:steps+=8;
r0=LD(u32,4,(28u+r4),5676565u);
{u32 x=LD(u32,4,r4,5676569u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5676570u);
{u32 x=LD(u32,4,r4,5676573u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5676574u);
{u32 x=LD(u32,4,r4,5676576u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5676580u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f569e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5676592u:goto L569e30;
case 5676611u:goto L569e43;
case 5676615u:goto L569e47;
case 5676620u:goto L569e4c;
case 5676628u:goto L569e54;
case 5676639u:goto L569e5f;
case 5676643u:goto L569e63;
case 5676648u:goto L569e68;
case 5676654u:goto L569e6e;
case 5676660u:goto L569e74;
case 5676668u:goto L569e7c;
case 5676720u:goto L569eb0;
case 5676724u:goto L569eb4;
case 5676730u:goto L569eba;
case 5676735u:goto L569ebf;
case 5676741u:goto L569ec5;
case 5676750u:goto L569ece;
case 5676763u:goto L569edb;
case 5676773u:goto L569ee5;
default:goto out_flags;}
L569e30:steps+=9;
r0=LD(u32,4,(4u+r7),5676592u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5676598u);r4=p;}
r3=LD(u32,4,(24u+r4),5676599u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5676605u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5676606u);r4=p;}
r6=LD(u32,4,(0u+r0),5676607u);
if(zf)goto L569e47;
L569e43:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569e4c;
L569e47:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5676620u,5676615u);r4=p;pc=t;goto out;}
L569e4c:steps+=3;
r5=LD(u32,4,(36u+r4),5676620u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569eb0;
L569e54:steps+=4;
r0=LD(u32,4,(40u+r4),5676628u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5676634u);
if(zf)goto L569e63;
L569e5f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569e68;
L569e63:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5676648u,5676643u);r4=p;pc=t;goto out;}
L569e68:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5676648u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569eb0;
L569e6e:steps+=2;
r1=LD(u32,4,(4u+r7),5676654u);
r2=LD(u32,4,(4u+r1),5676657u);
L569e74:steps+=3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5676660u);r4=p;}
r1=r7;
{u32 t=5675696u,p=r4-4;ST(u32,4,p,5676668u,5676663u);r4=p;pc=t;goto out;}
L569e7c:steps+=17;
r0=LD(u32,4,(4u+r7),5676668u);
ST(u32,4,(4u+r0),r0,5676671u);
r0=LD(u32,4,(4u+r7),5676674u);
ST(u32,4,(8u+r7),0u,5676677u);
ST(u32,4,(0u+r0),r0,5676684u);
r0=LD(u32,4,(4u+r7),5676686u);
ST(u32,4,(8u+r0),r0,5676689u);
r0=LD(u32,4,(4u+r7),5676692u);
r1=LD(u32,4,(0u+r0),5676695u);
r0=LD(u32,4,(28u+r4),5676697u);
ST(u32,4,(4u+r0),r1,5676701u);
ST(u32,4,(0u+r0),r7,5676704u);
{u32 x=LD(u32,4,r4,5676706u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5676707u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5676708u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5676712u);r4+=24;goto out;}
L569eb0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569eba;
L569eb4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5676724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569ebf;
L569eba:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5676735u,5676730u);r4=p;pc=t;goto out;}
L569ebf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5676735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569ee5;
L569ec5:steps+=2;
r6=(32u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5676750u,5676745u);r4=p;pc=t;goto out;}
L569ece:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5676750u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5676751u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5676756u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5676757u);r4=p;}
{u32 t=5676992u,p=r4-4;ST(u32,4,p,5676763u,5676758u);r4=p;pc=t;goto out;}
L569edb:steps+=3;
r5=LD(u32,4,(36u+r4),5676763u);
r3=LD(u32,4,(32u+r4),5676767u);
{if(steps>=X->end){pc=5676720u;goto out_flags;}goto L569eb0;}
L569ee5:steps+=8;
r0=LD(u32,4,(28u+r4),5676773u);
{u32 x=LD(u32,4,r4,5676777u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5676778u);
{u32 x=LD(u32,4,r4,5676781u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5676782u);
{u32 x=LD(u32,4,r4,5676784u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5676788u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f569f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5676800u:goto L569f00;
case 5676816u:goto L569f10;
case 5676819u:goto L569f13;
case 5676837u:goto L569f25;
case 5676849u:goto L569f31;
case 5676857u:goto L569f39;
case 5676869u:goto L569f45;
default:goto out_flags;}
L569f00:steps+=6;
r0=LD(u32,4,(0u+r1),5676800u);
r2=LD(u32,4,(8u+r0),5676802u);
ST(u32,4,(0u+r1),r2,5676805u);
r2=LD(u32,4,(8u+r0),5676807u);
{u32 x=LD(u8,1,(65u+r2),5676810u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569f13;
L569f10:steps+=1;
ST(u32,4,(4u+r2),r1,5676816u);
L569f13:steps+=6;
r2=LD(u32,4,(4u+r1),5676819u);
ST(u32,4,(4u+r0),r2,5676822u);
r2=LD(u32,4,(4u+r4),5676825u);
r2=LD(u32,4,(4u+r2),5676829u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5676832u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569f31;
L569f25:steps+=4;
ST(u32,4,(4u+r2),r0,5676837u);
ST(u32,4,(8u+r0),r1,5676840u);
ST(u32,4,(4u+r1),r0,5676843u);
{pc=LD(u32,4,r4,5676846u);r4+=8;goto out;}
L569f31:steps+=3;
r2=LD(u32,4,(4u+r1),5676849u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5676852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569f45;
L569f39:steps+=4;
ST(u32,4,(8u+r2),r0,5676857u);
ST(u32,4,(8u+r0),r1,5676860u);
ST(u32,4,(4u+r1),r0,5676863u);
{pc=LD(u32,4,r4,5676866u);r4+=8;goto out;}
L569f45:steps+=4;
ST(u32,4,(0u+r2),r0,5676869u);
ST(u32,4,(8u+r0),r1,5676871u);
ST(u32,4,(4u+r1),r0,5676874u);
{pc=LD(u32,4,r4,5676877u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f569f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5676880u:goto L569f50;
case 5676885u:goto L569f55;
case 5676890u:goto L569f5a;
case 5676899u:goto L569f63;
case 5676904u:goto L569f68;
case 5676913u:goto L569f71;
case 5676921u:goto L569f79;
case 5676928u:goto L569f80;
case 5676938u:goto L569f8a;
case 5676942u:goto L569f8e;
case 5676951u:goto L569f97;
case 5676959u:goto L569f9f;
case 5676973u:goto L569fad;
default:goto out_flags;}
L569f50:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5676880u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569f5a;
L569f55:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5676890u,5676885u);r4=p;pc=t;goto out;}
L569f5a:steps+=3;
r0=LD(u32,4,(4u+r6),5676890u);
{u32 x=LD(u8,1,(65u+r0),5676893u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569f68;
L569f63:steps+=1;
{pc=6897735u;goto out_flags;}
L569f68:steps+=3;
r1=LD(u32,4,(8u+r0),5676904u);
{u32 x=LD(u8,1,(65u+r1),5676907u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569f8e;
L569f71:steps+=3;
r0=LD(u32,4,(0u+r1),5676913u);
{u32 x=LD(u8,1,(65u+r0),5676915u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569f8a;
L569f79:steps+=1;
r4=(0u+r4);
L569f80:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5676930u);
{u32 x=LD(u8,1,(65u+r0),5676932u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5676928u;goto out_flags;}goto L569f80;}
L569f8a:steps+=2;
ST(u32,4,(4u+r6),r1,5676938u);
{pc=LD(u32,4,r4,5676941u);r4+=4;goto out;}
L569f8e:steps+=3;
r0=LD(u32,4,(4u+r0),5676942u);
{u32 x=LD(u8,1,(65u+r0),5676945u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569fad;
L569f97:steps+=3;
r1=LD(u32,4,(4u+r6),5676951u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5676954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569fad;
L569f9f:steps+=5;
ST(u32,4,(4u+r6),r0,5676959u);
r2=r0;
r0=LD(u32,4,(4u+r2),5676964u);
{u32 x=LD(u8,1,(65u+r0),5676967u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5676951u;goto out_flags;}goto L569f97;}
L569fad:steps+=2;
ST(u32,4,(4u+r6),r0,5676973u);
{pc=LD(u32,4,r4,5676976u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f569fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5676992u:goto L569fc0;
case 5677045u:goto L569ff5;
case 5677080u:goto L56a018;
case 5677098u:goto L56a02a;
case 5677121u:goto L56a041;
case 5677136u:goto L56a050;
case 5677144u:goto L56a058;
case 5677149u:goto L56a05d;
case 5677158u:goto L56a066;
case 5677162u:goto L56a06a;
case 5677173u:goto L56a075;
case 5677182u:goto L56a07e;
case 5677185u:goto L56a081;
case 5677193u:goto L56a089;
case 5677198u:goto L56a08e;
case 5677202u:goto L56a092;
case 5677206u:goto L56a096;
case 5677209u:goto L56a099;
case 5677216u:goto L56a0a0;
case 5677222u:goto L56a0a6;
case 5677226u:goto L56a0aa;
case 5677236u:goto L56a0b4;
case 5677246u:goto L56a0be;
case 5677248u:goto L56a0c0;
case 5677260u:goto L56a0cc;
case 5677266u:goto L56a0d2;
case 5677273u:goto L56a0d9;
case 5677280u:goto L56a0e0;
case 5677285u:goto L56a0e5;
case 5677297u:goto L56a0f1;
case 5677301u:goto L56a0f5;
case 5677310u:goto L56a0fe;
case 5677313u:goto L56a101;
case 5677327u:goto L56a10f;
case 5677335u:goto L56a117;
case 5677340u:goto L56a11c;
case 5677347u:goto L56a123;
case 5677351u:goto L56a127;
case 5677354u:goto L56a12a;
case 5677372u:goto L56a13c;
case 5677387u:goto L56a14b;
case 5677399u:goto L56a157;
case 5677408u:goto L56a160;
case 5677414u:goto L56a166;
case 5677423u:goto L56a16f;
case 5677438u:goto L56a17e;
case 5677441u:goto L56a181;
case 5677447u:goto L56a187;
case 5677454u:goto L56a18e;
case 5677462u:goto L56a196;
case 5677470u:goto L56a19e;
case 5677485u:goto L56a1ad;
case 5677488u:goto L56a1b0;
case 5677511u:goto L56a1c7;
case 5677513u:goto L56a1c9;
case 5677519u:goto L56a1cf;
case 5677534u:goto L56a1de;
case 5677536u:goto L56a1e0;
case 5677542u:goto L56a1e6;
case 5677550u:goto L56a1ee;
case 5677557u:goto L56a1f5;
case 5677561u:goto L56a1f9;
case 5677578u:goto L56a20a;
case 5677580u:goto L56a20c;
case 5677587u:goto L56a213;
case 5677603u:goto L56a223;
case 5677605u:goto L56a225;
case 5677627u:goto L56a23b;
case 5677630u:goto L56a23e;
case 5677640u:goto L56a248;
case 5677650u:goto L56a252;
case 5677656u:goto L56a258;
default:goto out_flags;}
L569fc0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5676992u);r4=p;}
{u32 x=7088392u,p=r4-4;ST(u32,4,p,x,5676994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5676999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5677005u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5677009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5677010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5677011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5677012u);r4=p;}
r0=LD(u32,4,(7721152u),5677013u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5677020u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5677025u);
r5=LD(u32,4,(104u+r4),5677031u);
r0=LD(u32,4,(116u+r4),5677035u);
{u32 x=LD(u8,1,(65u+r0),5677039u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a041;
L569ff5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5677045u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5677049u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5677058u);
ST(u32,4,(48u+r4),r6,5677066u);
ST(u8,1,(32u+r4),0u,5677070u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5677080u,5677075u);r4=p;pc=t;goto out;}
L56a018:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5677084u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5677089u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5677098u,5677093u);r4=p;pc=t;goto out;}
L56a02a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5677098u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5677107u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5677108u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5677121u,5677116u);r4=p;pc=t;goto out;}
L56a041:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5677127u);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5677136u,5677131u);r4=p;pc=t;goto out;}
L56a050:steps+=3;
r0=LD(u32,4,(0u+r3),5677136u);
{u32 x=LD(u8,1,(65u+r0),5677138u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a05d;
L56a058:steps+=2;
r7=LD(u32,4,(8u+r3),5677144u);
goto L56a075;
L56a05d:steps+=3;
r2=LD(u32,4,(8u+r3),5677149u);
{u32 x=LD(u8,1,(65u+r2),5677152u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a06a;
L56a066:steps+=2;
r7=r0;
goto L56a075;
L56a06a:steps+=4;
r1=LD(u32,4,(116u+r4),5677162u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5677168u);
if(!zf)goto L56a0e5;
L56a075:steps+=3;
{u32 x=LD(u8,1,(65u+r7),5677173u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5677177u);
if(!zf)goto L56a081;
L56a07e:steps+=1;
ST(u32,4,(4u+r7),r6,5677182u);
L56a081:steps+=3;
r0=LD(u32,4,(4u+r5),5677185u);
{u32 x=LD(u32,4,(4u+r0),5677188u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a08e;
L56a089:steps+=2;
ST(u32,4,(4u+r0),r7,5677193u);
goto L56a099;
L56a08e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5677198u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a096;
L56a092:steps+=2;
ST(u32,4,(0u+r6),r7,5677202u);
goto L56a099;
L56a096:steps+=1;
ST(u32,4,(8u+r6),r7,5677206u);
L56a099:steps+=3;
r2=LD(u32,4,(4u+r5),5677209u);
{u32 x=LD(u32,4,(0u+r2),5677212u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a0c0;
L56a0a0:steps+=2;
{u32 x=LD(u8,1,(65u+r7),5677216u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a0aa;
L56a0a6:steps+=2;
r1=r6;
goto L56a0be;
L56a0aa:steps+=4;
r0=LD(u32,4,(0u+r7),5677226u);
{u32 x=LD(u8,1,(65u+r0),5677228u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L56a0be;
L56a0b4:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5677238u);
{u32 x=LD(u8,1,(65u+r0),5677240u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5677236u;goto out_flags;}goto L56a0b4;}
L56a0be:steps+=1;
ST(u32,4,(0u+r2),r1,5677246u);
L56a0c0:steps+=4;
r3=LD(u32,4,(4u+r5),5677248u);
r0=LD(u32,4,(104u+r4),5677251u);
{u32 x=LD(u32,4,(8u+r3),5677255u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a13c;
L56a0cc:steps+=2;
{u32 x=LD(u8,1,(65u+r7),5677260u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a0d9;
L56a0d2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5677268u);
goto L56a13c;
L56a0d9:steps+=2;
r0=r7;
{u32 t=5529472u,p=r4-4;ST(u32,4,p,5677280u,5677275u);r4=p;pc=t;goto out;}
L56a0e0:steps+=2;
ST(u32,4,(8u+r3),r0,5677280u);
goto L56a13c;
L56a0e5:steps+=5;
ST(u32,4,(4u+r0),r1,5677285u);
r2=LD(u32,4,(0u+r3),5677288u);
ST(u32,4,(0u+r1),r2,5677290u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5677292u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a0f5;
L56a0f1:steps+=2;
r6=r1;
goto L56a10f;
L56a0f5:steps+=3;
{u32 x=LD(u8,1,(65u+r7),5677301u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5677305u);
if(!zf)goto L56a101;
L56a0fe:steps+=1;
ST(u32,4,(4u+r7),r6,5677310u);
L56a101:steps+=5;
ST(u32,4,(0u+r6),r7,5677313u);
r0=LD(u32,4,(8u+r3),5677315u);
ST(u32,4,(8u+r1),r0,5677318u);
r2=LD(u32,4,(8u+r3),5677321u);
ST(u32,4,(4u+r2),r1,5677324u);
L56a10f:steps+=3;
r0=LD(u32,4,(4u+r5),5677327u);
{u32 x=LD(u32,4,(4u+r0),5677330u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a11c;
L56a117:steps+=2;
ST(u32,4,(4u+r0),r1,5677335u);
goto L56a12a;
L56a11c:steps+=3;
r0=LD(u32,4,(4u+r3),5677340u);
{u32 x=LD(u32,4,(0u+r0),5677343u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a127;
L56a123:steps+=2;
ST(u32,4,(0u+r0),r1,5677347u);
goto L56a12a;
L56a127:steps+=1;
ST(u32,4,(8u+r0),r1,5677351u);
L56a12a:steps+=6;
r0=LD(u32,4,(4u+r3),5677354u);
ST(u32,4,(4u+r1),r0,5677357u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r3),5677360u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(64u+r1),5677363u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5677366u);
ST(u8,1,(64u+r3),((r0>>0)&255u),5677369u);
L56a13c:steps+=4;
r0=LD(u32,4,(104u+r4),5677372u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(64u+r0),5677378u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a23e;
L56a14b:steps+=3;
r1=LD(u32,4,(4u+r5),5677387u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5677390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a23b;
L56a157:steps+=2;
{u32 x=LD(u8,1,(64u+r7),5677399u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a23b;
L56a160:steps+=3;
r1=LD(u32,4,(0u+r6),5677408u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a1c9;
L56a166:steps+=3;
r1=LD(u32,4,(8u+r6),5677414u);
{u32 x=LD(u8,1,(64u+r1),5677417u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a181;
L56a16f:steps+=5;
ST(u8,1,(64u+r1),((r3>>0)&255u),5677423u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5677426u);r4=p;}
r1=r6;
ST(u8,1,(64u+r6),0u,5677429u);
{u32 t=4965072u,p=r4-4;ST(u32,4,p,5677438u,5677433u);r4=p;pc=t;goto out;}
L56a17e:steps+=1;
r1=LD(u32,4,(8u+r6),5677438u);
L56a181:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5677441u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a1f9;
L56a187:steps+=3;
r2=LD(u32,4,(0u+r1),5677447u);
{u32 x=LD(u8,1,(64u+r2),5677449u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a196;
L56a18e:steps+=3;
r0=LD(u32,4,(8u+r1),5677454u);
{u32 x=LD(u8,1,(64u+r0),5677457u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a1f5;
L56a196:steps+=3;
r2=LD(u32,4,(8u+r1),5677462u);
{u32 x=LD(u8,1,(64u+r2),5677465u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a1b0;
L56a19e:steps+=5;
r0=LD(u32,4,(0u+r1),5677470u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5677472u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5677475u);r4=p;}
ST(u8,1,(64u+r1),0u,5677476u);
{u32 t=5676800u,p=r4-4;ST(u32,4,p,5677485u,5677480u);r4=p;pc=t;goto out;}
L56a1ad:steps+=1;
r1=LD(u32,4,(8u+r6),5677485u);
L56a1b0:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r6),5677488u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5677491u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5677494u);
r0=LD(u32,4,(8u+r1),5677497u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5677500u);r4=p;}
r1=r6;
ST(u8,1,(64u+r0),((r3>>0)&255u),5677503u);
{u32 t=4965072u,p=r4-4;ST(u32,4,p,5677511u,5677506u);r4=p;pc=t;goto out;}
L56a1c7:steps+=1;
goto L56a23b;
L56a1c9:steps+=2;
{u32 x=LD(u8,1,(64u+r1),5677513u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a1e0;
L56a1cf:steps+=5;
ST(u8,1,(64u+r1),((r3>>0)&255u),5677519u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5677522u);r4=p;}
r1=r6;
ST(u8,1,(64u+r6),0u,5677525u);
{u32 t=5676800u,p=r4-4;ST(u32,4,p,5677534u,5677529u);r4=p;pc=t;goto out;}
L56a1de:steps+=1;
r1=LD(u32,4,(0u+r6),5677534u);
L56a1e0:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5677536u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a1f9;
L56a1e6:steps+=3;
r2=LD(u32,4,(8u+r1),5677542u);
{u32 x=LD(u8,1,(64u+r2),5677545u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a20c;
L56a1ee:steps+=3;
r0=LD(u32,4,(0u+r1),5677550u);
{u32 x=LD(u8,1,(64u+r0),5677552u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a20c;
L56a1f5:steps+=1;
ST(u8,1,(64u+r1),0u,5677557u);
L56a1f9:steps+=5;
r1=LD(u32,4,(4u+r5),5677561u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5677566u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5677569u);
if(!zf){if(steps>=X->end){pc=5677399u;goto out_flags;}goto L56a157;}
L56a20a:steps+=1;
goto L56a23b;
L56a20c:steps+=3;
r2=LD(u32,4,(0u+r1),5677580u);
{u32 x=LD(u8,1,(64u+r2),5677582u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a225;
L56a213:steps+=5;
r0=LD(u32,4,(8u+r1),5677587u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5677590u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5677593u);r4=p;}
ST(u8,1,(64u+r1),0u,5677594u);
{u32 t=4965072u,p=r4-4;ST(u32,4,p,5677603u,5677598u);r4=p;pc=t;goto out;}
L56a223:steps+=1;
r1=LD(u32,4,(0u+r6),5677603u);
L56a225:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r6),5677605u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5677608u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5677611u);
r0=LD(u32,4,(0u+r1),5677614u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5677616u);r4=p;}
r1=r6;
ST(u8,1,(64u+r0),((r3>>0)&255u),5677619u);
{u32 t=5676800u,p=r4-4;ST(u32,4,p,5677627u,5677622u);r4=p;pc=t;goto out;}
L56a23b:steps+=1;
ST(u8,1,(64u+r7),((r3>>0)&255u),5677627u);
L56a23e:steps+=3;
r1=LD(u32,4,(104u+r4),5677630u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5677634u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5677640u,5677635u);r4=p;pc=t;goto out;}
L56a248:steps+=4;
r0=LD(u32,4,(8u+r5),5677640u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56a258;
L56a252:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5677653u);
L56a258:steps+=14;
r0=LD(u32,4,(108u+r4),5677656u);
r2=LD(u32,4,(112u+r4),5677660u);
r1=LD(u32,4,(116u+r4),5677664u);
ST(u32,4,(0u+r0),r2,5677668u);
ST(u32,4,(4u+r0),r1,5677670u);
r1=LD(u32,4,(88u+r4),5677673u);
ST(u32,4,(0u+X->fs),r1,5677677u);
{u32 x=LD(u32,4,r4,5677684u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5677685u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5677686u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5677687u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5677688u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5677692u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5677696u:goto L56a280;
case 5677706u:goto L56a28a;
case 5677712u:goto L56a290;
case 5677736u:goto L56a2a8;
case 5677753u:goto L56a2b9;
case 5677776u:goto L56a2d0;
case 5677795u:goto L56a2e3;
case 5677803u:goto L56a2eb;
case 5677813u:goto L56a2f5;
case 5677818u:goto L56a2fa;
case 5677842u:goto L56a312;
case 5677846u:goto L56a316;
case 5677856u:goto L56a320;
case 5677862u:goto L56a326;
case 5677884u:goto L56a33c;
case 5677906u:goto L56a352;
case 5677908u:goto L56a354;
case 5677912u:goto L56a358;
case 5677916u:goto L56a35c;
case 5677927u:goto L56a367;
case 5677937u:goto L56a371;
case 5677947u:goto L56a37b;
case 5677952u:goto L56a380;
case 5677957u:goto L56a385;
case 5677959u:goto L56a387;
case 5677975u:goto L56a397;
case 5677983u:goto L56a39f;
case 5677994u:goto L56a3aa;
case 5678011u:goto L56a3bb;
case 5678016u:goto L56a3c0;
case 5678023u:goto L56a3c7;
case 5678028u:goto L56a3cc;
case 5678035u:goto L56a3d3;
case 5678040u:goto L56a3d8;
default:goto out_flags;}
L56a280:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(36u+r4),5677699u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a290;
L56a28a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5677711u);r4+=4;goto out;}
L56a290:steps+=10;
r0=LD(u32,4,(32u+r4),5677712u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5677716u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5677717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5677718u);r4=p;}
r6=LD(u32,4,(0u+r0),5677719u);
r2=LD(u8,1,(0u+r6),5677721u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5677729u);r4=p;}
if(!sf)goto L56a387;
L56a2a8:steps+=4;
r1=r2;
{u32 x=r1,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(192u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a371;
L56a2b9:steps+=5;
r3=r2;
ST(u32,4,(20u+r4),r3,5677755u);
r7=(24u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L56a2d0;
L56a2d0:steps+=6;
r0=LD(u16,2,(7389588u+(r1<<1)),5677776u);
r5=(0u+r0+(r0<<0));
{u32 x=r5,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a2f5;
L56a2e3:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5677776u;goto out_flags;}goto L56a2d0;}
L56a2eb:steps+=7;
{u32 x=LD(u32,4,r4,5677803u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5677804u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5677805u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5677808u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5677812u);r4+=4;goto out;}
L56a2f5:steps+=2;
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56a371;
L56a2fa:steps+=7;
r0=LD(u16,2,(7389588u+(r1<<1)),5677818u);
r0=~(r0);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r1);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5677836u);
if(!(cf|zf))goto L56a371;
L56a312:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56a35c;
L56a316:steps+=4;
r0=LD(u32,4,(48u+r4),5677846u);
r5=r6;
{u32 x=r5,y=(LD(u32,4,(0u+r0),5677852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r7;
L56a320:steps+=2;
{u32 x=r5,y=(LD(u32,4,(52u+r4),5677856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56a354;
L56a326:steps+=7;
r0=LD(u8,1,(0u+r6),5677862u);
r3=r0;
{u32 x=r3,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=((r3>>0)&255u),y=(128u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a371;
L56a33c:steps+=9;
ST(u32,4,(0u+r7),r0,5677884u);
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!((sf^of)|zf)){if(steps>=X->end){pc=5677856u;goto out_flags;}goto L56a320;}
L56a352:steps+=1;
goto L56a358;
L56a354:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L56a371;
L56a358:steps+=1;
r3=LD(u32,4,(20u+r4),5677912u);
L56a35c:steps+=2;
r1=LD(u32,4,(16u+r4),5677916u);
{pc=LD(u32,4,(5678048u+(r1<<2)),5677920u);if(steps>=X->end)goto out_flags;goto dispatch;}
L56a367:steps+=4;
{u32 x=((r3>>0)&255u),y=(62u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a387;
L56a371:steps+=7;
{u32 x=LD(u32,4,r4,5677937u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5677938u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5677939u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5677942u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5677946u);r4+=4;goto out;}
L56a37b:steps+=2;
{u32 x=((r3>>0)&255u),y=(31u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a387;
L56a380:steps+=1;
{u32 x=LD(u8,1,(24u+r4),5677952u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L56a385:steps+=1;
if(zf){if(steps>=X->end){pc=5677937u;goto out_flags;}goto L56a371;}
L56a387:steps+=5;
r1=LD(u32,4,(48u+r4),5677959u);
r0=r6;
{u32 x=r0,y=(LD(u32,4,(0u+r1),5677965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(55296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L56a39f;
L56a397:steps+=2;
{u32 x=r2,y=(57343u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5677937u;goto out_flags;}goto L56a371;}
L56a39f:steps+=3;
r7=(4294901762u+r2);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=5677937u;goto out_flags;}goto L56a371;}
L56a3aa:steps+=9;
r7=LD(u32,4,(56u+r4),5677994u);
ST(u16,2,(0u+r7),((r2>>0)&65535u),5677998u);
{u32 x=LD(u32,4,r4,5678001u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r6,5678002u);
{u32 x=LD(u32,4,r4,5678004u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5678005u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5678006u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5678010u);r4+=4;goto out;}
L56a3bb:steps+=2;
{u32 x=((r3>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5677959u;goto out_flags;}goto L56a387;}
L56a3c0:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5678016u),y=(48u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=5677957u;goto out_flags;}goto L56a385;}
L56a3c7:steps+=2;
{u32 x=((r3>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5677959u;goto out_flags;}goto L56a387;}
L56a3cc:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5678028u),y=(56u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=5677957u;goto out_flags;}goto L56a385;}
L56a3d3:steps+=2;
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5677959u;goto out_flags;}goto L56a387;}
L56a3d8:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5678040u),y=(60u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=5677957u;goto out_flags;}goto L56a385;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5678080u:goto L56a400;
default:goto out_flags;}
L56a400:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),7381804u,5678082u);
ST(u32,4,(8u+r0),r1,5678088u);
ST(u32,4,(12u+r0),r1,5678091u);
ST(u32,4,(16u+r0),r1,5678094u);
ST(u32,4,(20u+r0),r1,5678097u);
ST(u32,4,(24u+r0),r1,5678100u);
ST(u32,4,(28u+r0),r1,5678103u);
{pc=LD(u32,4,r4,5678106u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5678112u:goto L56a420;
case 5678128u:goto L56a430;
case 5678134u:goto L56a436;
case 5678137u:goto L56a439;
default:goto out_flags;}
L56a420:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5678112u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7381804u,5678115u);
r0=LD(u32,4,(8u+r6),5678121u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a439;
L56a430:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678128u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5678134u,5678129u);r4=p;pc=t;goto out;}
L56a436:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a439:steps+=5;
ST(u32,4,(8u+r6),0u,5678137u);
ST(u32,4,(12u+r6),0u,5678144u);
ST(u32,4,(16u+r6),0u,5678151u);
{u32 x=LD(u32,4,r4,5678158u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5678159u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5678160u:goto L56a450;
case 5678215u:goto L56a487;
case 5678226u:goto L56a492;
case 5678269u:goto L56a4bd;
case 5678274u:goto L56a4c2;
case 5678284u:goto L56a4cc;
case 5678288u:goto L56a4d0;
case 5678297u:goto L56a4d9;
case 5678300u:goto L56a4dc;
case 5678307u:goto L56a4e3;
case 5678311u:goto L56a4e7;
case 5678327u:goto L56a4f7;
case 5678334u:goto L56a4fe;
case 5678347u:goto L56a50b;
case 5678358u:goto L56a516;
case 5678368u:goto L56a520;
case 5678372u:goto L56a524;
default:goto out_flags;}
L56a450:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5678160u);r4=p;}
{u32 x=7072249u,p=r4-4;ST(u32,4,p,x,5678162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5678167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678173u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5678177u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5678178u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5678179u);r4=p;}
r0=LD(u32,4,(7721152u),5678180u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678187u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,5678192u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r1;
ST(u32,4,(32u+r4),r7,5678202u);
ST(u32,4,(28u+r4),r3,5678206u);
{u32 t=6654096u,p=r4-4;ST(u32,4,p,5678215u,5678210u);r4=p;pc=t;goto out;}
L56a487:steps+=3;
ST(u32,4,(20u+r4),r0,5678215u);
r0=r6;
{u32 t=5679824u,p=r4-4;ST(u32,4,p,5678226u,5678221u);r4=p;pc=t;goto out;}
L56a492:steps+=11;
r5=(4u+r7);
ST(u32,4,(24u+r7),7u,5678229u);
ST(u32,4,(20u+r7),r3,5678236u);
r6=r0;
ST(u8,1,(19u+r4),1u,5678241u);
ST(u16,2,(0u+r5),((r3>>0)&65535u),5678246u);
ST(u32,4,(44u+r4),r3,5678250u);
r3=LD(u32,4,(20u+r7),5678254u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),1u,5678259u);
if(!(cf|zf))goto L56a4e3;
L56a4bd:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5678269u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a4e3;
L56a4c2:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5678274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5678276u);r4=p;}
r1=r7;
{u32 t=5243264u,p=r4-4;ST(u32,4,p,5678284u,5678279u);r4=p;pc=t;goto out;}
L56a4cc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a4e3;
L56a4d0:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5678288u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r7),r3,5678292u);
if(cf)goto L56a4dc;
L56a4d9:steps+=1;
r5=LD(u32,4,(0u+r5),5678297u);
L56a4dc:steps+=1;
ST(u16,2,(0u+r5+(r3<<1)),0u,5678300u);
L56a4e3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56a524;
L56a4e7:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678315u);r4=p;}
r1=(24u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5678320u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5678321u);r4=p;}
{u32 t=5677696u,p=r4-4;ST(u32,4,p,5678327u,5678322u);r4=p;pc=t;goto out;}
L56a4f7:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a524;
L56a4fe:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(19u+r4),5678336u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),5678341u);
if(zf)goto L56a516;
L56a50b:steps+=3;
{u32 x=((r0>>0)&65535u),y=(65279u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),0u,5678351u);
if(zf)goto L56a520;
L56a516:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678358u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5678359u);r4=p;}
r1=r7;
{u32 t=5506080u,p=r4-4;ST(u32,4,p,5678368u,5678363u);r4=p;pc=t;goto out;}
L56a520:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5678311u;goto out_flags;}goto L56a4e7;}
L56a524:steps+=9;
r0=r7;
r1=LD(u32,4,(36u+r4),5678374u);
ST(u32,4,(0u+X->fs),r1,5678378u);
{u32 x=LD(u32,4,r4,5678385u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5678386u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5678387u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5678388u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5678392u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5678400u:goto L56a540;
default:goto out_flags;}
L56a540:steps+=2;
ST(u32,4,(24u+r0),0u,5678400u);
{pc=LD(u32,4,r4,5678407u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5678416u:goto L56a550;
case 5678444u:goto L56a56c;
case 5678449u:goto L56a571;
case 5678457u:goto L56a579;
case 5678462u:goto L56a57e;
case 5678476u:goto L56a58c;
default:goto out_flags;}
L56a550:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5678421u);r4=p;}
r3=(4u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5678425u);r4=p;}
ST(u32,4,(24u+r0),r1,5678426u);
ST(u32,4,(28u+r0),r1,5678429u);
ST(u32,4,(20u+r0),r1,5678432u);
r6=LD(u32,4,(8u+r3),5678435u);
{u32 x=LD(u32,4,(4u+r3),5678438u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5678441u);r4=p;}
if((cf|zf))goto L56a571;
L56a56c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5678449u,5678444u);r4=p;pc=t;goto out;}
L56a571:steps+=3;
r7=LD(u32,4,(4u+r3),5678449u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),5678452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56a57e;
L56a579:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5678462u,5678457u);r4=p;pc=t;goto out;}
L56a57e:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5678462u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5678463u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5678464u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5678465u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678470u);r4=p;}
{u32 t=6668480u,p=r4-4;ST(u32,4,p,5678476u,5678471u);r4=p;pc=t;goto out;}
L56a58c:steps+=5;
{u32 x=LD(u32,4,r4,5678476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5678477u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5678478u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5678482u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5678496u:goto L56a5a0;
case 5678522u:goto L56a5ba;
case 5678532u:goto L56a5c4;
case 5678537u:goto L56a5c9;
case 5678539u:goto L56a5cb;
case 5678554u:goto L56a5da;
case 5678558u:goto L56a5de;
case 5678563u:goto L56a5e3;
case 5678567u:goto L56a5e7;
case 5678576u:goto L56a5f0;
case 5678590u:goto L56a5fe;
case 5678597u:goto L56a605;
case 5678602u:goto L56a60a;
case 5678621u:goto L56a61d;
case 5678625u:goto L56a621;
case 5678641u:goto L56a631;
case 5678662u:goto L56a646;
case 5678671u:goto L56a64f;
case 5678676u:goto L56a654;
case 5678693u:goto L56a665;
case 5678698u:goto L56a66a;
case 5678704u:goto L56a670;
case 5678724u:goto L56a684;
case 5678732u:goto L56a68c;
case 5678735u:goto L56a68f;
default:goto out_flags;}
L56a5a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5678496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5678505u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(12u+r5),5678508u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5678511u);r4=p;}
ST(u32,4,(12u+r4),r3,5678512u);
if(((sf^of)|zf))goto L56a684;
L56a5ba:steps+=3;
r0=LD(u32,4,(28u+r6),5678522u);
{u32 x=r0,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L56a5c9;
L56a5c4:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56a5c9:steps+=1;
if(!zf)goto L56a621;
L56a5cb:steps+=5;
r0=LD(u32,4,(8u+r6),5678539u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4u+r6);
ST(u8,1,(11u+r4),0u,5678547u);
if(!zf)goto L56a5de;
L56a5da:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L56a5e3;
L56a5de:steps+=2;
r2=LD(u32,4,(8u+r7),5678558u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L56a5e3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a5fe;
L56a5e7:steps+=4;
r1=LD(u32,4,(12u+r7),5678567u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56a5fe;
L56a5f0:steps+=5;
r0=LD(u32,4,(8u+r7),5678576u);
ST(u8,1,(0u+r0),0u,5678579u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,5678585u);
goto L56a621;
L56a5fe:steps+=3;
r3=LD(u32,4,(8u+r7),5678590u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56a60a;
L56a605:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5678602u,5678597u);r4=p;pc=t;goto out;}
L56a60a:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5678602u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5678603u);r4=p;}
r1=(19u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5678608u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5678613u);r4=p;}
r0=r7;
{u32 t=5679952u,p=r4-4;ST(u32,4,p,5678621u,5678616u);r4=p;pc=t;goto out;}
L56a61d:steps+=1;
r3=LD(u32,4,(12u+r4),5678621u);
L56a621:steps+=6;
r1=r3;
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(8u+r5),5678634u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a670;
L56a631:steps+=9;
r0=LD(u32,4,(28u+r6),5678641u);
r1=LD(u32,4,(8u+r6),5678644u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a64f;
L56a646:steps+=4;
r0=LD(u32,4,(12u+r6),5678662u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a654;
L56a64f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5678676u,5678671u);r4=p;pc=t;goto out;}
L56a654:steps+=5;
r1=LD(u32,4,(28u+r6),5678676u);
{u32 x=r1,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(8u+r6),5678685u);
r0=(0u+r2+(r7<<0));
if(!sf)goto L56a66a;
L56a665:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L56a66a:steps+=3;
r2=(r2&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=LD(u8,1,(0u+r0),5678702u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5678702u);}
L56a670:steps+=5;
{u32 x=LD(u32,4,(28u+r6),5678704u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,5678704u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r5),5678711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,5678714u);
if((sf^of)){if(steps>=X->end){pc=5678522u;goto out_flags;}goto L56a5ba;}
L56a684:steps+=3;
r0=LD(u32,4,(28u+r6),5678724u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),5678727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56a68f;
L56a68c:steps+=1;
ST(u32,4,(20u+r6),r0,5678732u);
L56a68f:steps+=5;
{u32 x=LD(u32,4,r4,5678735u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5678736u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5678739u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5678740u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5678752u:goto L56a6a0;
case 5678767u:goto L56a6af;
default:goto out_flags;}
L56a6a0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),5678752u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678760u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5678761u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,5678767u,5678762u);r4=p;pc=t;goto out;}
L56a6af:steps+=1;
{pc=LD(u32,4,r4,5678767u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5678784u:goto L56a6c0;
case 5678794u:goto L56a6ca;
case 5678804u:goto L56a6d4;
default:goto out_flags;}
L56a6c0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5678784u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5678787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5678788u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,5678794u,5678789u);r4=p;pc=t;goto out;}
L56a6ca:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5678797u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5678798u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,5678804u,5678799u);r4=p;pc=t;goto out;}
L56a6d4:steps+=2;
{u32 x=LD(u32,4,r4,5678804u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5678805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5678816u:goto L56a6e0;
case 5678830u:goto L56a6ee;
case 5678839u:goto L56a6f7;
case 5678844u:goto L56a6fc;
case 5678846u:goto L56a6fe;
case 5678851u:goto L56a703;
case 5678857u:goto L56a709;
case 5678862u:goto L56a70e;
case 5678864u:goto L56a710;
case 5678875u:goto L56a71b;
case 5678885u:goto L56a725;
default:goto out_flags;}
L56a6e0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5678816u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5678817u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5678818u);r4=p;}
r7=r0;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(20u+r3),5678821u)))<<0)&65535u);
{u32 t=5678784u,p=r4-4;ST(u32,4,p,5678830u,5678825u);r4=p;pc=t;goto out;}
L56a6ee:steps+=4;
r0=LD(u32,4,(20u+r3),5678830u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56a725;
L56a6f7:steps+=2;
r5=(4u+r3);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L56a6fc:steps+=1;
if((cf|zf))goto L56a703;
L56a6fe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5678851u,5678846u);r4=p;pc=t;goto out;}
L56a703:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5678851u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a70e;
L56a709:steps+=2;
r0=LD(u32,4,(0u+r5),5678857u);
goto L56a710;
L56a70e:steps+=1;
r0=r5;
L56a710:steps+=4;
r0=LD(u8,1,(0u+r0+(r6<<0)),5678864u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678868u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5678869u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,5678875u,5678870u);r4=p;pc=t;goto out;}
L56a71b:steps+=4;
r0=LD(u32,4,(20u+r3),5678875u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5678844u;goto out_flags;}goto L56a6fc;}
L56a725:steps+=4;
{u32 x=LD(u32,4,r4,5678885u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5678886u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5678887u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5678888u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5678896u:goto L56a730;
case 5678951u:goto L56a767;
case 5678975u:goto L56a77f;
case 5678980u:goto L56a784;
case 5678983u:goto L56a787;
case 5678998u:goto L56a796;
case 5679004u:goto L56a79c;
case 5679014u:goto L56a7a6;
case 5679017u:goto L56a7a9;
default:goto out_flags;}
L56a730:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5678896u);r4=p;}
{u32 x=7122184u,p=r4-4;ST(u32,4,p,x,5678898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5678903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678909u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5678913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5678914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5678915u);r4=p;}
r0=LD(u32,4,(7721152u),5678916u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678923u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5678928u);
r3=r1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5678936u);r4=p;}
r7=7322784u;
r6=(20u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5678951u,5678946u);r4=p;pc=t;goto out;}
L56a767:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),0u,5678954u);
r3=LD(u32,4,(20u+r3),5678962u);
r6=16u;
{u32 x=LD(u32,4,(24u+r0),5678970u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a784;
L56a77f:steps+=2;
r0=LD(u32,4,(4u+r0),5678975u);
goto L56a787;
L56a784:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56a787:steps+=5;
r1=LD(u32,4,(60u+r4),5678983u);
r7=(2u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5678990u);r4=p;}
r3=r0;
{u32 t=5679040u,p=r4-4;ST(u32,4,p,5678998u,5678993u);r4=p;pc=t;goto out;}
L56a796:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5678998u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a7a9;
L56a79c:steps+=3;
r2=LD(u32,4,(20u+r4),5679004u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5679008u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5679014u,5679009u);r4=p;pc=t;goto out;}
L56a7a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a7a9:steps+=8;
r1=LD(u32,4,(44u+r4),5679017u);
ST(u32,4,(0u+X->fs),r1,5679021u);
{u32 x=LD(u32,4,r4,5679028u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5679029u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5679030u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5679031u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5679035u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5679040u:goto L56a7c0;
case 5679052u:goto L56a7cc;
case 5679056u:goto L56a7d0;
case 5679067u:goto L56a7db;
case 5679074u:goto L56a7e2;
default:goto out_flags;}
L56a7c0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5679040u);r4=p;}
r5=LD(u32,4,(8u+r4),5679041u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5679045u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56a7e2;
L56a7cc:steps+=1;
r4=(0u+r4);
L56a7d0:steps+=4;
r0=LD(u8,1,(0u+r6+(r3<<0)),5679056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679060u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5679061u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,5679067u,5679062u);r4=p;pc=t;goto out;}
L56a7db:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5679056u;goto out_flags;}goto L56a7d0;}
L56a7e2:steps+=3;
{u32 x=LD(u32,4,r4,5679074u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5679075u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5679076u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5679088u:goto L56a7f0;
case 5679114u:goto L56a80a;
case 5679119u:goto L56a80f;
case 5679127u:goto L56a817;
case 5679132u:goto L56a81c;
case 5679148u:goto L56a82c;
case 5679156u:goto L56a834;
case 5679161u:goto L56a839;
case 5679182u:goto L56a84e;
case 5679189u:goto L56a855;
case 5679213u:goto L56a86d;
default:goto out_flags;}
L56a7f0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5679091u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5679092u);r4=p;}
r5=LD(u32,4,(24u+r4),5679093u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5679097u);r4=p;}
r6=LD(u32,4,(24u+r4),5679098u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5679105u);r4=p;}
r7=LD(u32,4,(8u+r6),5679106u);
{u32 x=LD(u32,4,(4u+r6),5679109u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56a80f;
L56a80a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5679119u,5679114u);r4=p;pc=t;goto out;}
L56a80f:steps+=3;
r3=LD(u32,4,(4u+r6),5679119u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),5679122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56a81c;
L56a817:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5679132u,5679127u);r4=p;pc=t;goto out;}
L56a81c:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5679132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5679133u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5679134u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5679135u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679140u);r4=p;}
r3=r6;
{u32 t=6668480u,p=r4-4;ST(u32,4,p,5679148u,5679143u);r4=p;pc=t;goto out;}
L56a82c:steps+=3;
r7=LD(u32,4,(4u+r6),5679148u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5679151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56a839;
L56a834:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5679161u,5679156u);r4=p;pc=t;goto out;}
L56a839:steps+=9;
r1=LD(u32,4,(28u+r4),5679161u);
r2=LD(u32,4,(36u+r4),5679165u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5679169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5679170u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5679171u);r4=p;}
r0=(0u+r2+(r5<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679175u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5679176u);r4=p;}
{u32 t=5680624u,p=r4-4;ST(u32,4,p,5679182u,5679177u);r4=p;pc=t;goto out;}
L56a84e:steps+=3;
r0=LD(u32,4,(4u+r6),5679182u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a86d;
L56a855:steps+=9;
r2=LD(u32,4,(28u+r4),5679189u);
r1=(0u+(r0<<3));
ST(u32,4,(20u+r2),r1,5679200u);
{u32 x=LD(u32,4,r4,5679203u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5679204u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5679205u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5679206u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5679210u);r4+=16;goto out;}
L56a86d:steps+=11;
r6=LD(u32,4,(8u+r6),5679213u);
r1=LD(u32,4,(28u+r4),5679216u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,5679222u);r4+=4;r7=x;}
r0=(0u+(r6<<3));
{u32 x=LD(u32,4,r4,5679230u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5679231u);r4+=4;r5=x;}
ST(u32,4,(20u+r1),r0,5679232u);
{u32 x=LD(u32,4,r4,5679235u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5679239u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5679248u:goto L56a890;
case 5679262u:goto L56a89e;
case 5679268u:goto L56a8a4;
case 5679277u:goto L56a8ad;
case 5679289u:goto L56a8b9;
case 5679296u:goto L56a8c0;
case 5679316u:goto L56a8d4;
case 5679323u:goto L56a8db;
case 5679332u:goto L56a8e4;
case 5679337u:goto L56a8e9;
case 5679350u:goto L56a8f6;
case 5679355u:goto L56a8fb;
case 5679377u:goto L56a911;
case 5679390u:goto L56a91e;
case 5679405u:goto L56a92d;
case 5679406u:goto L56a92e;
case 5679413u:goto L56a935;
case 5679417u:goto L56a939;
case 5679426u:goto L56a942;
case 5679445u:goto L56a955;
default:goto out_flags;}
L56a890:steps+=7;
r0=LD(u32,4,(8u+r6),5679248u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5679254u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5679255u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a8a4;
L56a89e:steps+=2;
ST(u32,4,(12u+r4),r5,5679262u);
goto L56a8ad;
L56a8a4:steps+=3;
r1=LD(u32,4,(12u+r6),5679268u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,5679273u);
L56a8ad:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(20u+r4),5679279u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r5,5679283u);
if(((sf^of)|zf))goto L56a92e;
L56a8b9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5679289u);r4=p;}
r3=(0u+r3);
L56a8c0:steps+=8;
r0=LD(u32,4,(24u+r6),5679296u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),5679310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56a92d;
L56a8d4:steps+=3;
r1=LD(u32,4,(8u+r6),5679316u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a8e4;
L56a8db:steps+=4;
r0=LD(u32,4,(12u+r6),5679323u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a8e9;
L56a8e4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5679337u,5679332u);r4=p;pc=t;goto out;}
L56a8e9:steps+=4;
r0=LD(u32,4,(24u+r6),5679337u);
r1=r0;
{u32 x=r1,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf)goto L56a8fb;
L56a8f6:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L56a8fb:steps+=8;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r6),5679362u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r1<<0)),5679365u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a91e;
L56a911:steps+=4;
r2=1u;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(12u+r4),5679386u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5679386u);}
L56a91e:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(24u+r4),5679396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r6),r0,5679400u);
if((sf^of)){if(steps>=X->end){pc=5679296u;goto out_flags;}goto L56a8c0;}
L56a92d:steps+=1;
{u32 x=LD(u32,4,r4,5679405u);r4+=4;r7=x;}
L56a92e:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5679406u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a955;
L56a935:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a955;
L56a939:steps+=3;
r1=LD(u32,4,(20u+r4),5679417u);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56a955;
L56a942:steps+=6;
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r4),5679436u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r4),z,5679436u);}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5679426u;goto out_flags;}goto L56a942;}
L56a955:steps+=5;
r0=LD(u32,4,(8u+r4),5679445u);
{u32 x=LD(u32,4,r4,5679449u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5679450u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5679454u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5679472u:goto L56a970;
case 5679477u:goto L56a975;
default:goto out_flags;}
L56a970:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5679477u,5679472u);r4=p;pc=t;goto out;}
L56a975:steps+=4;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5679483u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56a980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5679488u:goto L56a980;
case 5679569u:goto L56a9d1;
case 5679576u:goto L56a9d8;
case 5679584u:goto L56a9e0;
case 5679589u:goto L56a9e5;
case 5679607u:goto L56a9f7;
case 5679612u:goto L56a9fc;
default:goto out_flags;}
L56a980:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5679488u);r4=p;}
{u32 x=7072185u,p=r4-4;ST(u32,4,p,x,5679490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5679495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679501u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5679505u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5679506u);r4=p;}
r0=LD(u32,4,(7721152u),5679507u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679514u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5679519u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,5679527u);
ST(u32,4,(24u+r7),15u,5679531u);
ST(u32,4,(20u+r7),r3,5679538u);
r6=r1;
ST(u32,4,(20u+r4),r7,5679543u);
ST(u8,1,(4u+r7),((r3>>0)&255u),5679547u);
ST(u32,4,(32u+r4),r3,5679550u);
r0=r6;
ST(u32,4,(16u+r4),1u,5679556u);
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5679569u,5679564u);r4=p;pc=t;goto out;}
L56a9d1:steps+=3;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56a9fc;
L56a9d8:steps+=2;
r3=r0;
r3=(0u+r3);
L56a9e0:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5679589u,5679584u);r4=p;pc=t;goto out;}
L56a9e5:steps+=6;
ST(u8,1,(12u+r4),((r0>>0)&255u),5679589u);
r0=LD(u32,4,(12u+r4),5679593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679597u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5679598u);r4=p;}
r1=r7;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5679607u,5679602u);r4=p;pc=t;goto out;}
L56a9f7:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=5679584u;goto out_flags;}goto L56a9e0;}
L56a9fc:steps+=8;
r0=r7;
r1=LD(u32,4,(24u+r4),5679614u);
ST(u32,4,(0u+X->fs),r1,5679618u);
{u32 x=LD(u32,4,r4,5679625u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5679626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5679627u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5679631u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56aa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5679632u:goto L56aa10;
case 5679711u:goto L56aa5f;
case 5679719u:goto L56aa67;
case 5679723u:goto L56aa6b;
case 5679727u:goto L56aa6f;
case 5679741u:goto L56aa7d;
case 5679746u:goto L56aa82;
case 5679754u:goto L56aa8a;
default:goto out_flags;}
L56aa10:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5679632u);r4=p;}
{u32 x=7072121u,p=r4-4;ST(u32,4,p,x,5679634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5679639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679645u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5679649u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5679650u);r4=p;}
r0=LD(u32,4,(7721152u),5679651u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679658u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5679663u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,5679671u);
ST(u32,4,(24u+r7),15u,5679675u);
ST(u32,4,(20u+r7),r3,5679682u);
r6=r1;
ST(u32,4,(20u+r4),r7,5679687u);
ST(u8,1,(4u+r7),((r3>>0)&255u),5679691u);
ST(u32,4,(32u+r4),r3,5679694u);
ST(u32,4,(16u+r4),1u,5679698u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5679711u,5679706u);r4=p;pc=t;goto out;}
L56aa5f:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5679713u);
if(zf)goto L56aa8a;
L56aa67:steps+=2;
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56aa8a;
L56aa6b:steps+=2;
{u32 x=((r0>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56aa7d;
L56aa6f:steps+=5;
r0=LD(u32,4,(12u+r4),5679727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679731u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5679732u);r4=p;}
r1=r7;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5679741u,5679736u);r4=p;pc=t;goto out;}
L56aa7d:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5679746u,5679741u);r4=p;pc=t;goto out;}
L56aa82:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5679748u);
if(!zf){if(steps>=X->end){pc=5679719u;goto out_flags;}goto L56aa67;}
L56aa8a:steps+=8;
r0=r7;
r1=LD(u32,4,(24u+r4),5679756u);
ST(u32,4,(0u+X->fs),r1,5679760u);
{u32 x=LD(u32,4,r4,5679767u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5679768u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5679769u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5679773u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56aaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5679776u:goto L56aaa0;
case 5679791u:goto L56aaaf;
case 5679792u:goto L56aab0;
case 5679797u:goto L56aab5;
case 5679807u:goto L56aabf;
default:goto out_flags;}
L56aaa0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5679776u);r4=p;}
r5=LD(u32,4,(8u+r4),5679777u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5679781u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5679782u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(((sf^of)|zf))goto L56aabf;
L56aaaf:steps+=1;

L56aab0:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5679797u,5679792u);r4=p;pc=t;goto out;}
L56aab5:steps+=4;
ST(u8,1,(0u+r7+(r5<<0)),((r0>>0)&255u),5679797u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5679792u;goto out_flags;}goto L56aab0;}
L56aabf:steps+=4;
{u32 x=LD(u32,4,r4,5679807u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5679808u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5679809u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5679810u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56aad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5679824u:goto L56aad0;
default:goto out_flags;}
L56aad0:steps+=7;
r0=LD(u32,4,(20u+r0),5679824u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5679839u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56aae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5679840u:goto L56aae0;
default:goto out_flags;}
L56aae0:steps+=6;
r1=LD(u32,4,(24u+r0),5679840u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r0),5679845u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5679853u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56aaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5679856u:goto L56aaf0;
case 5679867u:goto L56aafb;
case 5679871u:goto L56aaff;
case 5679876u:goto L56ab04;
case 5679880u:goto L56ab08;
case 5679889u:goto L56ab11;
case 5679907u:goto L56ab23;
case 5679914u:goto L56ab2a;
case 5679919u:goto L56ab2f;
case 5679934u:goto L56ab3e;
default:goto out_flags;}
L56aaf0:steps+=5;
r0=LD(u32,4,(4u+r6),5679856u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5679864u);r4=p;}
if(!zf)goto L56aaff;
L56aafb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L56ab04;
L56aaff:steps+=2;
r2=LD(u32,4,(8u+r6),5679871u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L56ab04:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56ab23;
L56ab08:steps+=4;
r1=LD(u32,4,(12u+r6),5679880u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56ab23;
L56ab11:steps+=8;
r0=LD(u32,4,(8u+r6),5679889u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r3),5679892u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),5679894u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,5679899u);
{u32 x=LD(u32,4,r4,5679902u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5679906u);r4+=4;goto out;}
L56ab23:steps+=3;
r7=LD(u32,4,(8u+r6),5679907u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56ab2f;
L56ab2a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5679919u,5679914u);r4=p;pc=t;goto out;}
L56ab2f:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5679919u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5679920u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5679921u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5679926u);r4=p;}
r0=r6;
{u32 t=5679952u,p=r4-4;ST(u32,4,p,5679934u,5679929u);r4=p;pc=t;goto out;}
L56ab3e:steps+=3;
{u32 x=LD(u32,4,r4,5679934u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5679938u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56ab50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5679952u:goto L56ab50;
case 5679970u:goto L56ab62;
case 5679979u:goto L56ab6b;
case 5679983u:goto L56ab6f;
case 5679987u:goto L56ab73;
case 5679992u:goto L56ab78;
case 5679996u:goto L56ab7c;
case 5680000u:goto L56ab80;
case 5680005u:goto L56ab85;
case 5680011u:goto L56ab8b;
case 5680028u:goto L56ab9c;
case 5680036u:goto L56aba4;
case 5680041u:goto L56aba9;
case 5680052u:goto L56abb4;
case 5680057u:goto L56abb9;
case 5680062u:goto L56abbe;
default:goto out_flags;}
L56ab50:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5679952u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5679953u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5679954u);r4=p;}
r5=LD(u32,4,(24u+r4),5679955u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5679959u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5679962u);r4=p;}
r7=LD(u32,4,(4u+r6),5679963u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56ab6b;
L56ab62:steps+=4;
r0=LD(u32,4,(8u+r6),5679970u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L56ab6f;
L56ab6b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L56ab8b;
L56ab6f:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56ab78;
L56ab73:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5679992u,5679987u);r4=p;pc=t;goto out;}
L56ab78:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56ab80;
L56ab7c:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56ab85;
L56ab80:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5680005u,5680000u);r4=p;pc=t;goto out;}
L56ab85:steps+=2;
r3=LD(u32,4,(36u+r4),5680005u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L56ab8b:steps+=6;
r2=LD(u32,4,(36u+r4),5680011u);
r0=LD(u32,4,(28u+r4),5680015u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5680019u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5680020u);r4=p;}
r1=r6;
{u32 t=5680128u,p=r4-4;ST(u32,4,p,5680028u,5680023u);r4=p;pc=t;goto out;}
L56ab9c:steps+=3;
r7=LD(u32,4,(4u+r6),5680028u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5680031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56aba9;
L56aba4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5680041u,5680036u);r4=p;pc=t;goto out;}
L56aba9:steps+=4;
ST(u32,4,(36u+r4),r7,5680041u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5680047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56abb9;
L56abb4:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5680052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56abbe;
L56abb9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5680062u,5680057u);r4=p;pc=t;goto out;}
L56abbe:steps+=9;
r0=LD(u32,4,(24u+r4),5680062u);
ST(u32,4,(4u+r0),r7,5680066u);
{u32 x=LD(u32,4,r4,5680069u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5680070u);
{u32 x=LD(u32,4,r4,5680072u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5680073u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5680074u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5680075u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5680076u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56abd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5680080u:goto L56abd0;
case 5680093u:goto L56abdd;
case 5680096u:goto L56abe0;
case 5680110u:goto L56abee;
default:goto out_flags;}
L56abd0:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5680082u);r4=p;}
r5=LD(u32,4,(8u+r4),5680083u);
r0=r6;
r1=r5;
if((cf|zf))goto L56abee;
L56abdd:steps+=1;
r1=(0u+r1);
L56abe0:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5680096u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),5680098u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5680096u;goto out_flags;}goto L56abe0;}
L56abee:steps+=3;
r0=(0u+r6+(r5<<0));
{u32 x=LD(u32,4,r4,5680113u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5680114u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56ac00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5680128u:goto L56ac00;
case 5680150u:goto L56ac16;
case 5680154u:goto L56ac1a;
case 5680159u:goto L56ac1f;
case 5680163u:goto L56ac23;
case 5680167u:goto L56ac27;
case 5680172u:goto L56ac2c;
case 5680182u:goto L56ac36;
case 5680187u:goto L56ac3b;
case 5680191u:goto L56ac3f;
case 5680195u:goto L56ac43;
case 5680200u:goto L56ac48;
case 5680211u:goto L56ac53;
case 5680224u:goto L56ac60;
case 5680238u:goto L56ac6e;
case 5680244u:goto L56ac74;
case 5680248u:goto L56ac78;
case 5680252u:goto L56ac7c;
case 5680257u:goto L56ac81;
case 5680264u:goto L56ac88;
case 5680268u:goto L56ac8c;
case 5680272u:goto L56ac90;
case 5680277u:goto L56ac95;
case 5680284u:goto L56ac9c;
case 5680288u:goto L56aca0;
case 5680295u:goto L56aca7;
case 5680300u:goto L56acac;
case 5680305u:goto L56acb1;
case 5680321u:goto L56acc1;
case 5680330u:goto L56acca;
case 5680333u:goto L56accd;
case 5680348u:goto L56acdc;
case 5680359u:goto L56ace7;
case 5680368u:goto L56acf0;
case 5680371u:goto L56acf3;
case 5680378u:goto L56acfa;
case 5680382u:goto L56acfe;
case 5680387u:goto L56ad03;
case 5680391u:goto L56ad07;
case 5680397u:goto L56ad0d;
case 5680400u:goto L56ad10;
case 5680430u:goto L56ad2e;
case 5680446u:goto L56ad3e;
case 5680450u:goto L56ad42;
case 5680462u:goto L56ad4e;
case 5680465u:goto L56ad51;
case 5680485u:goto L56ad65;
case 5680499u:goto L56ad73;
case 5680513u:goto L56ad81;
case 5680526u:goto L56ad8e;
case 5680538u:goto L56ad9a;
case 5680547u:goto L56ada3;
case 5680550u:goto L56ada6;
case 5680564u:goto L56adb4;
case 5680575u:goto L56adbf;
case 5680578u:goto L56adc2;
case 5680585u:goto L56adc9;
case 5680599u:goto L56add7;
case 5680602u:goto L56adda;
default:goto out_flags;}
L56ac00:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5680131u);r4=p;}
r3=r1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5680134u)))<<0)&255u);
r0=LD(u32,4,(4u+r3),5680136u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5680141u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5680142u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5680143u);r4=p;}
ST(u8,1,(20u+r4),((r1>>0)&255u),5680144u);
if(!zf)goto L56ac1a;
L56ac16:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L56ac1f;
L56ac1a:steps+=2;
r1=LD(u32,4,(12u+r3),5680154u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L56ac1f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56ac27;
L56ac23:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L56ac2c;
L56ac27:steps+=2;
r2=LD(u32,4,(8u+r3),5680167u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L56ac2c:steps+=4;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56ac3b;
L56ac36:steps+=1;
{u32 t=5514976u,p=r4-4;ST(u32,4,p,5680187u,5680182u);r4=p;pc=t;goto out;}
L56ac3b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56ac43;
L56ac3f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L56ac48;
L56ac43:steps+=2;
r2=LD(u32,4,(8u+r3),5680195u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L56ac48:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56ad2e;
L56ac53:steps+=6;
r2=r1;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56ac6e;
L56ac60:steps+=3;
ST(u32,4,(16u+r4),0u,5680224u);
r1=LD(u32,4,(16u+r4),5680232u);
goto L56ac74;
L56ac6e:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5680240u);
L56ac74:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56ac7c;
L56ac78:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L56ac81;
L56ac7c:steps+=2;
r2=LD(u32,4,(8u+r3),5680252u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L56ac81:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56ac9c;
L56ac88:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56ac90;
L56ac8c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L56ac95;
L56ac90:steps+=2;
r1=LD(u32,4,(8u+r3),5680272u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L56ac95:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5680280u);
L56ac9c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56acac;
L56aca0:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5680288u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5680295u,5680290u);r4=p;pc=t;goto out;}
L56aca7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L56acb1;
L56acac:steps+=1;
{u32 t=5533792u,p=r4-4;ST(u32,4,p,5680305u,5680300u);r4=p;pc=t;goto out;}
L56acb1:steps+=6;
r1=LD(u32,4,(4u+r3),5680305u);
r5=r0;
r0=LD(u32,4,(32u+r4),5680310u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(0u+r0+(r5<<0));
if(zf)goto L56accd;
L56acc1:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680321u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5680322u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680323u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5680324u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5680330u,5680325u);r4=p;pc=t;goto out;}
L56acca:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56accd:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5680333u);r4=p;}
r7=(24u+r4);
r6=1u;
{u32 t=5680080u,p=r4-4;ST(u32,4,p,5680348u,5680343u);r4=p;pc=t;goto out;}
L56acdc:steps+=4;
r1=LD(u32,4,(8u+r3),5680348u);
r2=LD(u32,4,(32u+r4),5680351u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L56acf3;
L56ace7:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5680359u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5680360u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5680361u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680362u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5680368u,5680363u);r4=p;pc=t;goto out;}
L56acf0:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56acf3:steps+=3;
r0=LD(u32,4,(4u+r3),5680371u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56acfe;
L56acfa:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L56ad03;
L56acfe:steps+=2;
r6=LD(u32,4,(8u+r3),5680382u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L56ad03:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56ad10;
L56ad07:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680391u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5680397u,5680392u);r4=p;pc=t;goto out;}
L56ad0d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56ad10:steps+=12;
r2=LD(u32,4,(16u+r4),5680400u);
r0=(0u+r2+(r5<<0));
r1=(1u+r6+(r5<<0));
ST(u32,4,(12u+r3),r0,5680411u);
ST(u32,4,(8u+r3),r1,5680414u);
ST(u32,4,(4u+r3),r5,5680417u);
{u32 x=LD(u32,4,r4,5680420u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5680421u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5680422u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5680423u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5680427u);r4+=12;goto out;}
L56ad2e:steps+=6;
r6=LD(u32,4,(8u+r3),5680430u);
r5=LD(u32,4,(32u+r4),5680433u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56ad8e;
L56ad3e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56ad51;
L56ad42:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680450u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5680451u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680452u);r4=p;}
r2=(1u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5680456u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5680462u,5680457u);r4=p;pc=t;goto out;}
L56ad4e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56ad51:steps+=7;
r0=LD(u32,4,(8u+r3),5680465u);
r6=r5;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680475u);r4=p;}
r7=(24u+r4);
{u32 t=5680080u,p=r4-4;ST(u32,4,p,5680485u,5680480u);r4=p;pc=t;goto out;}
L56ad65:steps+=5;
{u32 x=LD(u32,4,(8u+r3),5680485u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5680485u);}
r3=LD(u32,4,(8u+r3),5680489u);
r0=(4294967295u+r3);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56adda;
L56ad73:steps+=6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680501u);r4=p;}
r0=LD(u32,4,(24u+r4),5680502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680506u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5680507u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5680513u,5680508u);r4=p;pc=t;goto out;}
L56ad81:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5680516u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5680517u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5680518u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5680519u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5680523u);r4+=12;goto out;}
L56ad8e:steps+=5;
r1=(4294967295u+r6);
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r0+(r6<<0));
if(zf)goto L56ada6;
L56ad9a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680538u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5680539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680540u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5680541u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5680547u,5680542u);r4=p;pc=t;goto out;}
L56ada3:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56ada6:steps+=6;
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r7,5680559u);
if(((sf^of)|zf))goto L56adc2;
L56adb4:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680564u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5680565u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680566u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5680569u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5680575u,5680570u);r4=p;pc=t;goto out;}
L56adbf:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56adc2:steps+=3;
r0=(1u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56adda;
L56adc9:steps+=6;
r1=LD(u32,4,(20u+r4),5680585u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680591u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5680592u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5680593u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5680599u,5680594u);r4=p;pc=t;goto out;}
L56add7:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56adda:steps+=6;
{u32 x=LD(u32,4,r4,5680602u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5680603u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5680604u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5680605u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5680609u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
