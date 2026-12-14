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
u32 a1_f4bc5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965792u:goto L4bc5a0;
case 4965797u:goto L4bc5a5;
case 4965802u:goto L4bc5aa;
case 4965818u:goto L4bc5ba;
case 4965823u:goto L4bc5bf;
case 4965850u:goto L4bc5da;
case 4965855u:goto L4bc5df;
default:goto out_flags;}
L4bc5a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4965792u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc5aa;
L4bc5a5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4965802u,4965797u);r4=p;pc=t;goto out;}
L4bc5aa:steps+=6;
r0=LD(u32,4,(4u+r6),4965802u);
r0=LD(u32,4,(4u+r0),4965805u);
r1=LD(u32,4,(0u+r6),4965808u);
ST(u32,4,(4u+r6),r0,4965810u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),4965813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc5bf;
L4bc5ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4965823u,4965818u);r4=p;pc=t;goto out;}
L4bc5bf:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4965825u);r4+=4;goto out;}
L4bc5da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4965855u,4965850u);r4=p;pc=t;goto out;}
L4bc5df:steps+=6;
r0=LD(u32,4,(4u+r7),4965855u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4965860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4965868u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965872u:goto L4bc5f0;
case 4965925u:goto L4bc625;
case 4965933u:goto L4bc62d;
case 4965954u:goto L4bc642;
case 4965961u:goto L4bc649;
case 4965968u:goto L4bc650;
default:goto out_flags;}
L4bc5f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4965872u);r4=p;}
{u32 x=7861912u,p=r4-4;ST(u32,4,p,x,4965874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4965879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4965885u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4965886u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4965887u);r4=p;}
r0=LD(u32,4,(8474856u),4965888u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4965895u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4965900u);
r7=LD(u32,4,(28u+r4),4965906u);
ST(u32,4,(0u+r7),r6,4965910u);
r0=LD(u32,4,(0u+r6),4965912u);
r1=LD(u32,4,(4u+r0),4965914u);
r0=LD(u32,4,(40u+r1+(r6<<0)),4965917u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc62d;
L4bc625:steps+=2;
r1=(4u+r0);
{u32 t=7470642u,p=r4-4;ST(u32,4,p,4965933u,4965928u);r4=p;pc=t;goto out;}
L4bc62d:steps+=6;
ST(u32,4,(20u+r4),0u,4965933u);
r2=LD(u32,4,(0u+r6),4965941u);
r0=LD(u32,4,(4u+r2),4965943u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r0),4965948u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc650;
L4bc642:steps+=3;
r0=LD(u32,4,(44u+r0),4965954u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc650;
L4bc649:steps+=2;
r1=r0;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,4965968u,4965963u);r4=p;pc=t;goto out;}
L4bc650:steps+=12;
r1=LD(u32,4,(0u+r6),4965968u);
r2=LD(u32,4,(4u+r1),4965970u);
{u32 x=LD(u32,4,(8u+r2+(r6<<0)),4965973u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(4u+r7),((r0>>0)&255u),4965981u);
r0=r7;
r1=LD(u32,4,(12u+r4),4965986u);
ST(u32,4,(0u+X->fs),r1,4965990u);
{u32 x=LD(u32,4,r4,4965997u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4965998u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4966002u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966016u:goto L4bc680;
case 4966067u:goto L4bc6b3;
case 4966071u:goto L4bc6b7;
case 4966078u:goto L4bc6be;
case 4966101u:goto L4bc6d5;
case 4966109u:goto L4bc6dd;
default:goto out_flags;}
L4bc680:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4966016u);r4=p;}
{u32 x=7861864u,p=r4-4;ST(u32,4,p,x,4966018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4966023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966029u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4966030u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966031u);r4=p;}
r0=LD(u32,4,(8474856u),4966032u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966039u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4966044u);
r6=LD(u32,4,(28u+r4),4966050u);
ST(u32,4,(20u+r4),0u,4966054u);
{u32 t=7470731u,p=r4-4;ST(u32,4,p,4966067u,4966062u);r4=p;pc=t;goto out;}
L4bc6b3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc6be;
L4bc6b7:steps+=2;
r1=LD(u32,4,(0u+r6),4966071u);
{u32 t=4966144u,p=r4-4;ST(u32,4,p,4966078u,4966073u);r4=p;pc=t;goto out;}
L4bc6be:steps+=7;
ST(u32,4,(20u+r4),4294967295u,4966078u);
r0=LD(u32,4,(0u+r6),4966086u);
r1=LD(u32,4,(0u+r0),4966088u);
r2=LD(u32,4,(4u+r1),4966090u);
r0=LD(u32,4,(40u+r2+(r0<<0)),4966093u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc6dd;
L4bc6d5:steps+=2;
r1=(4u+r0);
{u32 t=7470651u,p=r4-4;ST(u32,4,p,4966109u,4966104u);r4=p;pc=t;goto out;}
L4bc6dd:steps+=6;
r1=LD(u32,4,(12u+r4),4966109u);
ST(u32,4,(0u+X->fs),r1,4966113u);
{u32 x=LD(u32,4,r4,4966120u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4966121u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4966125u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966128u:goto L4bc6f0;
default:goto out_flags;}
L4bc6f0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r0),4966128u)))<<0)&255u);
{pc=LD(u32,4,r4,4966131u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966144u:goto L4bc700;
case 4966204u:goto L4bc73c;
case 4966209u:goto L4bc741;
case 4966227u:goto L4bc753;
default:goto out_flags;}
L4bc700:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4966144u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4966147u);r4=p;}
{u32 x=7861824u,p=r4-4;ST(u32,4,p,x,4966149u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4966154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966160u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4966161u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4966162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4966164u);r4=p;}
r0=LD(u32,4,(8474856u),4966165u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966172u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4966176u);
ST(u32,4,(4294967280u+r5),r4,4966182u);
ST(u32,4,(4294967292u+r5),0u,4966185u);
r0=LD(u32,4,(0u+r1),4966192u);
r2=LD(u32,4,(4u+r0),4966194u);
{u32 x=LD(u8,1,(16u+r2+(r1<<0)),4966197u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc741;
L4bc73c:steps+=1;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,4966209u,4966204u);r4=p;pc=t;goto out;}
L4bc741:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4966209u);
ST(u32,4,(0u+X->fs),r1,4966212u);
{u32 x=LD(u32,4,r4,4966219u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4966220u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4966221u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4966222u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4966225u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4966226u);r4+=4;goto out;}
L4bc753:steps+=2;
r0=4966209u;
{pc=LD(u32,4,r4,4966232u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966240u:goto L4bc760;
default:goto out_flags;}
L4bc760:steps+=2;
r0=LD(u32,4,(44u+r0),4966240u);
{pc=LD(u32,4,r4,4966243u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966256u:goto L4bc770;
default:goto out_flags;}
L4bc770:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=7470642u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966272u:goto L4bc780;
default:goto out_flags;}
L4bc780:steps+=7;
r0=LD(u32,4,(52u+r1),4966272u);
{u32 x=LD(u32,4,(0u+r0),4966275u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4966275u);}
r1=LD(u32,4,(36u+r1),4966278u);
r0=LD(u32,4,(0u+r1),4966281u);
r2=(1u+r0);
ST(u32,4,(0u+r1),r2,4966286u);
{pc=LD(u32,4,r4,4966288u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966304u:goto L4bc7a0;
default:goto out_flags;}
L4bc7a0:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4966304u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),4966306u);
{pc=LD(u32,4,r4,4966308u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966336u:goto L4bc7c0;
default:goto out_flags;}
L4bc7c0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4966339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966384u:goto L4bc7f0;
default:goto out_flags;}
L4bc7f0:steps+=2;
r0=LD(u32,4,(8u+r0),4966384u);
{pc=LD(u32,4,r4,4966387u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966400u:goto L4bc800;
case 4966417u:goto L4bc811;
case 4966433u:goto L4bc821;
default:goto out_flags;}
L4bc800:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966400u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4966401u);r4=p;}
r7=LD(u32,4,(20u+r4),4966402u);
r1=LD(u32,4,(4u+r7),4966406u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966409u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4966410u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4966411u);r4=p;}
{u32 t=4968288u,p=r4-4;ST(u32,4,p,4966417u,4966412u);r4=p;pc=t;goto out;}
L4bc811:steps+=4;
r2=LD(u32,4,(12u+r4),4966417u);
r1=1u;
r6=r0;
{u32 t=4966640u,p=r4-4;ST(u32,4,p,4966433u,4966428u);r4=p;pc=t;goto out;}
L4bc821:steps+=6;
ST(u32,4,(4u+r7),r6,4966433u);
r2=LD(u32,4,(4u+r6),4966436u);
{u32 x=LD(u32,4,r4,4966439u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,4966440u);
{u32 x=LD(u32,4,r4,4966442u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4966443u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966448u:goto L4bc830;
case 4966465u:goto L4bc841;
case 4966469u:goto L4bc845;
case 4966474u:goto L4bc84a;
case 4966482u:goto L4bc852;
case 4966493u:goto L4bc85d;
case 4966497u:goto L4bc861;
case 4966502u:goto L4bc866;
case 4966508u:goto L4bc86c;
case 4966514u:goto L4bc872;
case 4966533u:goto L4bc885;
case 4966537u:goto L4bc889;
case 4966543u:goto L4bc88f;
case 4966548u:goto L4bc894;
case 4966556u:goto L4bc89c;
case 4966569u:goto L4bc8a9;
case 4966576u:goto L4bc8b0;
default:goto out_flags;}
L4bc830:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4966448u);r4=p;}
r0=LD(u32,4,(4u+r7),4966449u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4966452u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4966453u);r4=p;}
r5=LD(u32,4,(0u+r0),4966454u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966456u);r4=p;}
r6=LD(u32,4,(24u+r4),4966457u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc845;
L4bc841:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc84a;
L4bc845:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4966474u,4966469u);r4=p;pc=t;goto out;}
L4bc84a:steps+=3;
r3=LD(u32,4,(28u+r4),4966474u);
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc885;
L4bc852:steps+=4;
r0=LD(u32,4,(32u+r4),4966482u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),4966488u);
if(zf)goto L4bc861;
L4bc85d:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc866;
L4bc861:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4966502u,4966497u);r4=p;pc=t;goto out;}
L4bc866:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4966502u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc885;
L4bc86c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4966508u);r4=p;}
{u32 t=4968160u,p=r4-4;ST(u32,4,p,4966514u,4966509u);r4=p;pc=t;goto out;}
L4bc872:steps+=9;
r0=LD(u32,4,(20u+r4),4966514u);
r1=LD(u32,4,(4u+r7),4966518u);
ST(u32,4,(0u+r0),r7,4966521u);
ST(u32,4,(4u+r0),r1,4966523u);
{u32 x=LD(u32,4,r4,4966526u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4966527u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4966528u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4966529u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4966530u);r4+=24;goto out;}
L4bc885:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc88f;
L4bc889:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4966537u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc894;
L4bc88f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4966548u,4966543u);r4=p;pc=t;goto out;}
L4bc894:steps+=3;
r1=LD(u32,4,(36u+r4),4966548u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc8b0;
L4bc89c:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4966556u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966557u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4966562u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4966563u);r4=p;}
{u32 t=4968016u,p=r4-4;ST(u32,4,p,4966569u,4966564u);r4=p;pc=t;goto out;}
L4bc8a9:steps+=3;
r6=LD(u32,4,(0u+r0),4966569u);
r3=LD(u32,4,(4u+r0),4966571u);
{if(steps>=X->end){pc=4966533u;goto out_flags;}goto L4bc885;}
L4bc8b0:steps+=9;
r0=LD(u32,4,(20u+r4),4966576u);
r2=LD(u32,4,(32u+r4),4966580u);
{u32 x=LD(u32,4,r4,4966584u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4966585u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r2,4966586u);
ST(u32,4,(4u+r0),r1,4966588u);
{u32 x=LD(u32,4,r4,4966591u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4966592u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4966593u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966608u:goto L4bc8d0;
case 4966614u:goto L4bc8d6;
case 4966623u:goto L4bc8df;
default:goto out_flags;}
L4bc8d0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966608u);r4=p;}
{u32 t=4968160u,p=r4-4;ST(u32,4,p,4966614u,4966609u);r4=p;pc=t;goto out;}
L4bc8d6:steps+=3;
r0=LD(u32,4,(4u+r6),4966614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966617u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4966623u,4966618u);r4=p;pc=t;goto out;}
L4bc8df:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,4966626u);
{pc=LD(u32,4,r4,4966633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966640u:goto L4bc8f0;
case 4966690u:goto L4bc922;
case 4966727u:goto L4bc947;
case 4966749u:goto L4bc95d;
case 4966772u:goto L4bc974;
default:goto out_flags;}
L4bc8f0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4966640u);r4=p;}
{u32 x=7830792u,p=r4-4;ST(u32,4,p,x,4966642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4966647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966653u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966657u);r4=p;}
r0=LD(u32,4,(8474856u),4966658u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966665u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4966670u);
r0=LD(u32,4,(8u+r2),4966676u);
r6=153391689u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bc974;
L4bc922:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4966690u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,4966692u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4966701u);
ST(u32,4,(40u+r4),0u,4966709u);
ST(u8,1,(24u+r4),0u,4966717u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4966727u,4966722u);r4=p;pc=t;goto out;}
L4bc947:steps+=5;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966731u);r4=p;}
r1=(44u+r4);
ST(u32,4,(92u+r4),0u,4966736u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4966749u,4966744u);r4=p;pc=t;goto out;}
L4bc95d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4966749u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4966758u);r4=p;}
ST(u32,4,(48u+r4),7964372u,4966759u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4966772u,4966767u);r4=p;pc=t;goto out;}
L4bc974:steps+=8;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r2),r0,4966774u);
r1=LD(u32,4,(80u+r4),4966777u);
ST(u32,4,(0u+X->fs),r1,4966781u);
{u32 x=LD(u32,4,r4,4966788u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4966789u);r4+=4;r6=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4966793u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966816u:goto L4bc9a0;
case 4966831u:goto L4bc9af;
case 4966836u:goto L4bc9b4;
default:goto out_flags;}
L4bc9a0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4966816u);r4=p;}
r3=LD(u32,4,(4u+r7),4966817u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4966820u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4966823u);
if((cf|zf))goto L4bc9b4;
L4bc9af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4966836u,4966831u);r4=p;pc=t;goto out;}
L4bc9b4:steps+=5;
ST(u32,4,(4u+r6),r3,4966836u);
ST(u32,4,(0u+r6),r7,4966839u);
r0=r6;
{u32 x=LD(u32,4,r4,4966843u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4966844u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966848u:goto L4bc9c0;
case 4966863u:goto L4bc9cf;
case 4966868u:goto L4bc9d4;
default:goto out_flags;}
L4bc9c0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4966848u);r4=p;}
r3=LD(u32,4,(8u+r7),4966849u);
{u32 x=LD(u32,4,(4u+r7),4966852u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4966855u);
if((cf|zf))goto L4bc9d4;
L4bc9cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4966868u,4966863u);r4=p;pc=t;goto out;}
L4bc9d4:steps+=5;
ST(u32,4,(4u+r6),r3,4966868u);
ST(u32,4,(0u+r6),r7,4966871u);
r0=r6;
{u32 x=LD(u32,4,r4,4966875u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4966876u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966880u:goto L4bc9e0;
case 4966895u:goto L4bc9ef;
case 4966901u:goto L4bc9f5;
case 4966906u:goto L4bc9fa;
case 4966918u:goto L4bca06;
case 4966935u:goto L4bca17;
case 4966944u:goto L4bca20;
case 4966963u:goto L4bca33;
case 4966967u:goto L4bca37;
case 4966974u:goto L4bca3e;
default:goto out_flags;}
L4bc9e0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4966880u);r4=p;}
r5=LD(u32,4,(8u+r4),4966881u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966885u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4966886u);r4=p;}
r7=LD(u32,4,(20u+r4),4966887u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc9f5;
L4bc9ef:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),4966895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc9fa;
L4bc9f5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4966906u,4966901u);r4=p;pc=t;goto out;}
L4bc9fa:steps+=4;
r6=LD(u32,4,(24u+r4),4966906u);
r0=LD(u32,4,(32u+r4),4966910u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bca3e;
L4bca06:steps+=7;
r1=LD(u32,4,(8u+r3),4966918u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r6+(r2<<3));
if(zf)goto L4bca37;
L4bca17:steps+=3;
r2=r6;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4bca20;
L4bca20:steps+=7;
r5=LD(u32,4,(0u+r0),4966944u);
ST(u32,4,(0u+r2+(r0<<0)),r5,4966946u);
r5=LD(u32,4,(4u+r0),4966949u);
ST(u32,4,(4u+r2+(r0<<0)),r5,4966952u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4966944u;goto out_flags;}goto L4bca20;}
L4bca33:steps+=1;
r5=LD(u32,4,(16u+r4),4966963u);
L4bca37:steps+=2;
ST(u32,4,(8u+r3),r7,4966967u);
r7=LD(u32,4,(20u+r4),4966970u);
L4bca3e:steps+=7;
ST(u32,4,(0u+r5),r7,4966974u);
{u32 x=LD(u32,4,r4,4966977u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4966978u);
{u32 x=LD(u32,4,r4,4966981u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4966984u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4966985u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bca50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966992u:goto L4bca50;
case 4966999u:goto L4bca57;
case 4967005u:goto L4bca5d;
case 4967008u:goto L4bca60;
default:goto out_flags;}
L4bca50:steps+=3;
r0=LD(u32,4,(4u+r6),4966992u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bca60;
L4bca57:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966999u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4967005u,4967000u);r4=p;pc=t;goto out;}
L4bca5d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bca60:steps+=4;
ST(u32,4,(4u+r6),0u,4967008u);
ST(u32,4,(8u+r6),0u,4967015u);
ST(u32,4,(12u+r6),0u,4967022u);
{pc=LD(u32,4,r4,4967029u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bca80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4967040u:goto L4bca80;
case 4967106u:goto L4bcac2;
case 4967110u:goto L4bcac6;
case 4967118u:goto L4bcace;
case 4967129u:goto L4bcad9;
case 4967133u:goto L4bcadd;
case 4967137u:goto L4bcae1;
case 4967145u:goto L4bcae9;
case 4967156u:goto L4bcaf4;
case 4967161u:goto L4bcaf9;
case 4967165u:goto L4bcafd;
case 4967169u:goto L4bcb01;
case 4967177u:goto L4bcb09;
case 4967187u:goto L4bcb13;
case 4967202u:goto L4bcb22;
case 4967206u:goto L4bcb26;
case 4967208u:goto L4bcb28;
case 4967212u:goto L4bcb2c;
case 4967216u:goto L4bcb30;
case 4967224u:goto L4bcb38;
case 4967230u:goto L4bcb3e;
case 4967234u:goto L4bcb42;
case 4967238u:goto L4bcb46;
case 4967246u:goto L4bcb4e;
case 4967249u:goto L4bcb51;
case 4967253u:goto L4bcb55;
case 4967260u:goto L4bcb5c;
case 4967265u:goto L4bcb61;
case 4967272u:goto L4bcb68;
case 4967308u:goto L4bcb8c;
case 4967338u:goto L4bcbaa;
case 4967370u:goto L4bcbca;
case 4967380u:goto L4bcbd4;
case 4967384u:goto L4bcbd8;
case 4967392u:goto L4bcbe0;
case 4967401u:goto L4bcbe9;
case 4967407u:goto L4bcbef;
case 4967410u:goto L4bcbf2;
case 4967448u:goto L4bcc18;
case 4967457u:goto L4bcc21;
case 4967460u:goto L4bcc24;
case 4967469u:goto L4bcc2d;
case 4967486u:goto L4bcc3e;
case 4967507u:goto L4bcc53;
case 4967549u:goto L4bcc7d;
case 4967565u:goto L4bcc8d;
case 4967591u:goto L4bcca7;
case 4967604u:goto L4bccb4;
case 4967610u:goto L4bccba;
case 4967620u:goto L4bccc4;
case 4967666u:goto L4bccf2;
default:goto out_flags;}
L4bca80:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4967040u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4967043u);r4=p;}
{u32 x=7830752u,p=r4-4;ST(u32,4,p,x,4967045u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4967050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4967056u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4967060u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4967061u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4967062u);r4=p;}
r0=LD(u32,4,(8474856u),4967063u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4967070u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4967074u);
ST(u32,4,(4294967280u+r5),r4,4967080u);
r0=LD(u32,4,(12u+r5),4967083u);
r7=r1;
r1=LD(u32,4,(0u+r0),4967088u);
r2=LD(u32,4,(4u+r0),4967090u);
r0=LD(u32,4,(4u+r7),4967093u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r1,4967098u);
ST(u32,4,(4294967272u+r5),r2,4967101u);
if(!zf)goto L4bcac6;
L4bcac2:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4bcace;
L4bcac6:steps+=3;
r3=LD(u32,4,(12u+r7),4967110u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L4bcace:steps+=3;
r2=LD(u32,4,(8u+r5),4967118u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bccc4;
L4bcad9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bcae1;
L4bcadd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4bcae9;
L4bcae1:steps+=3;
r1=LD(u32,4,(8u+r7),4967137u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4bcae9:steps+=4;
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bcaf9;
L4bcaf4:steps+=1;
{u32 t=4968752u,p=r4-4;ST(u32,4,p,4967161u,4967156u);r4=p;pc=t;goto out;}
L4bcaf9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bcb01;
L4bcafd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4bcb09;
L4bcb01:steps+=3;
r1=LD(u32,4,(8u+r7),4967169u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4bcb09:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bcc2d;
L4bcb13:steps+=6;
r1=r3;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bcb26;
L4bcb22:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4bcb28;
L4bcb26:steps+=1;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4bcb28:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bcb30;
L4bcb2c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4bcb38;
L4bcb30:steps+=3;
r1=LD(u32,4,(8u+r7),4967216u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4bcb38:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bcb51;
L4bcb3e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bcb46;
L4bcb42:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4bcb4e;
L4bcb46:steps+=3;
r1=LD(u32,4,(8u+r7),4967238u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4bcb4e:steps+=1;
r3=(0u+r1+(r2<<0));
L4bcb51:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bcb61;
L4bcb55:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4967253u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4967260u,4967255u);r4=p;pc=t;goto out;}
L4bcb5c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4bcb68;
L4bcb61:steps+=2;
r1=r3;
{u32 t=4971008u,p=r4-4;ST(u32,4,p,4967272u,4967267u);r4=p;pc=t;goto out;}
L4bcb68:steps+=11;
ST(u32,4,(4294967292u+r5),0u,4967272u);
r2=LD(u32,4,(8u+r5),4967279u);
r1=LD(u32,4,(4u+r7),4967282u);
ST(u32,4,(12u+r5),r0,4967285u);
ST(u8,1,(4294967276u+r5),0u,4967288u);
r0=LD(u32,4,(4294967276u+r5),4967292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4967295u);r4=p;}
r0=LD(u32,4,(12u+r5),4967296u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4967299u);r4=p;}
r2=LD(u32,4,(20u+r5),4967300u);
{u32 t=4972800u,p=r4-4;ST(u32,4,p,4967308u,4967303u);r4=p;pc=t;goto out;}
L4bcb8c:steps+=11;
r1=LD(u32,4,(8u+r5),4967308u);
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,4967316u);
r0=LD(u32,4,(4294967276u+r5),4967320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4967323u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4967324u);r4=p;}
r1=LD(u32,4,(8u+r5),4967325u);
r2=(4294967268u+r5);
r0=r6;
{u32 t=4972208u,p=r4-4;ST(u32,4,p,4967338u,4967333u);r4=p;pc=t;goto out;}
L4bcbaa:steps+=11;
r2=LD(u32,4,(8u+r5),4967338u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,4967344u);
r1=LD(u32,4,(4294967276u+r5),4967348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4967351u);r4=p;}
r1=LD(u32,4,(8u+r5),4967352u);
r0=(0u+r6+(r2<<3));
r2=LD(u32,4,(8u+r7),4967358u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4967361u);r4=p;}
r1=LD(u32,4,(20u+r5),4967362u);
{u32 t=4972800u,p=r4-4;ST(u32,4,p,4967370u,4967365u);r4=p;pc=t;goto out;}
L4bcbca:steps+=4;
r1=LD(u32,4,(4u+r7),4967370u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bcbd8;
L4bcbd4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4bcbe0;
L4bcbd8:steps+=3;
r0=LD(u32,4,(8u+r7),4967384u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4bcbe0:steps+=4;
r6=LD(u32,4,(8u+r5),4967392u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcbf2;
L4bcbe9:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4967401u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4967407u,4967402u);r4=p;pc=t;goto out;}
L4bcbef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bcbf2:steps+=15;
r0=LD(u32,4,(12u+r5),4967410u);
r2=(0u+r0+(r3<<3));
r1=(0u+r0+(r6<<3));
ST(u32,4,(12u+r7),r2,4967419u);
ST(u32,4,(8u+r7),r1,4967422u);
ST(u32,4,(4u+r7),r0,4967425u);
r1=LD(u32,4,(4294967284u+r5),4967428u);
ST(u32,4,(0u+X->fs),r1,4967431u);
{u32 x=LD(u32,4,r4,4967438u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4967439u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4967440u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4967441u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4967444u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4967445u);r4+=20;goto out;}
L4bcc18:steps+=3;
r2=LD(u32,4,(12u+r5),4967448u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4967451u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4967457u,4967452u);r4=p;pc=t;goto out;}
L4bcc21:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bcc24:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4967460u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4967462u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4967469u,4967464u);r4=p;pc=t;goto out;}
L4bcc2d:steps+=7;
r3=LD(u32,4,(8u+r7),4967469u);
r6=LD(u32,4,(20u+r5),4967472u);
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bcc8d;
L4bcc3e:steps+=7;
r0=(0u+(r2<<3));
ST(u32,4,(12u+r5),r0,4967493u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4967498u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4967499u);r4=p;}
r2=r3;
{u32 t=4970800u,p=r4-4;ST(u32,4,p,4967507u,4967502u);r4=p;pc=t;goto out;}
L4bcc53:steps+=14;
ST(u32,4,(4294967292u+r5),2u,4967507u);
r0=LD(u32,4,(8u+r7),4967514u);
r1=LD(u32,4,(8u+r5),4967517u);
r2=r0;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(8u+r5),0u,4967529u);
r2=LD(u32,4,(8u+r5),4967533u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4967536u);r4=p;}
r2=LD(u32,4,(8u+r5),4967537u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4967540u);r4=p;}
r2=(4294967268u+r5);
{u32 t=4972208u,p=r4-4;ST(u32,4,p,4967549u,4967544u);r4=p;pc=t;goto out;}
L4bcc7d:steps+=6;
r0=LD(u32,4,(12u+r5),4967549u);
{u32 x=LD(u32,4,(8u+r7),4967552u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4967552u);}
r2=LD(u32,4,(8u+r7),4967555u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4bccba;
L4bcc8d:steps+=9;
r1=(0u+(r2<<3));
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4967576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4967577u);r4=p;}
r2=r3;
ST(u32,4,(12u+r5),r1,4967580u);
ST(u32,4,(8u+r5),r0,4967583u);
{u32 t=4970800u,p=r4-4;ST(u32,4,p,4967591u,4967586u);r4=p;pc=t;goto out;}
L4bcca7:steps+=4;
r1=LD(u32,4,(8u+r5),4967591u);
r2=r3;
ST(u32,4,(8u+r7),r0,4967596u);
{u32 t=4970880u,p=r4-4;ST(u32,4,p,4967604u,4967599u);r4=p;pc=t;goto out;}
L4bccb4:steps+=2;
r0=LD(u32,4,(12u+r5),4967604u);
r2=(0u+r0+(r6<<0));
L4bccba:steps+=3;
r1=(4294967268u+r5);
r0=r6;
{u32 t=4970848u,p=r4-4;ST(u32,4,p,4967620u,4967615u);r4=p;pc=t;goto out;}
L4bccc4:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4967620u);
ST(u32,4,(0u+X->fs),r1,4967623u);
{u32 x=LD(u32,4,r4,4967630u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4967631u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4967632u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4967633u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4967636u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4967637u);r4+=20;goto out;}
L4bccf2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4967668u);
{pc=LD(u32,4,r4,4967670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bcd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4967680u:goto L4bcd00;
case 4967706u:goto L4bcd1a;
case 4967716u:goto L4bcd24;
case 4967721u:goto L4bcd29;
default:goto out_flags;}
L4bcd00:steps+=3;
ST(u32,4,(0u+r0),0u,4967680u);
ST(u32,4,(4u+r0),0u,4967686u);
{pc=LD(u32,4,r4,4967693u);r4+=4;goto out;}
L4bcd1a:steps+=4;
r0=LD(u32,4,(0u+r6),4967706u);
r1=LD(u32,4,(4u+r6),4967708u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4967711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bcd29;
L4bcd24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4967721u,4967716u);r4=p;pc=t;goto out;}
L4bcd29:steps+=3;
r0=LD(u32,4,(4u+r6),4967721u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4967727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bcd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4967728u:goto L4bcd30;
case 4967733u:goto L4bcd35;
case 4967738u:goto L4bcd3a;
case 4967748u:goto L4bcd44;
case 4967753u:goto L4bcd49;
case 4967786u:goto L4bcd6a;
case 4967802u:goto L4bcd7a;
case 4967807u:goto L4bcd7f;
default:goto out_flags;}
L4bcd30:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4967728u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bcd3a;
L4bcd35:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4967738u,4967733u);r4=p;pc=t;goto out;}
L4bcd3a:steps+=4;
r0=LD(u32,4,(0u+r6),4967738u);
r1=LD(u32,4,(4u+r6),4967740u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4967743u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bcd49;
L4bcd44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4967753u,4967748u);r4=p;pc=t;goto out;}
L4bcd49:steps+=5;
r2=LD(u32,4,(4u+r6),4967753u);
r0=LD(u32,4,(0u+r2),4967756u);
ST(u32,4,(4u+r6),r0,4967758u);
r0=r6;
{pc=LD(u32,4,r4,4967763u);r4+=4;goto out;}
L4bcd6a:steps+=6;
r0=LD(u32,4,(4u+r6),4967786u);
r0=LD(u32,4,(4u+r0),4967789u);
r1=LD(u32,4,(0u+r6),4967792u);
ST(u32,4,(4u+r6),r0,4967794u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),4967797u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bcd7f;
L4bcd7a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4967807u,4967802u);r4=p;pc=t;goto out;}
L4bcd7f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4967809u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bcd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4967824u:goto L4bcd90;
case 4967863u:goto L4bcdb7;
case 4967872u:goto L4bcdc0;
case 4967887u:goto L4bcdcf;
case 4967895u:goto L4bcdd7;
case 4967920u:goto L4bcdf0;
case 4967932u:goto L4bcdfc;
case 4967937u:goto L4bce01;
case 4967942u:goto L4bce06;
default:goto out_flags;}
L4bcd90:steps+=2;
r0=LD(u32,4,(4u+r0),4967824u);
{pc=LD(u32,4,r4,4967827u);r4+=4;goto out;}
L4bcdb7:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4967865u);r4+=4;goto out;}
L4bcdc0:steps+=6;
r0=LD(u32,4,(0u+r0),4967872u);
r1=LD(u32,4,(0u+r0),4967874u);
r2=LD(u32,4,(4u+r1),4967876u);
r0=LD(u32,4,(40u+r2+(r0<<0)),4967879u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcdd7;
L4bcdcf:steps+=2;
r1=(4u+r0);
{pc=7470651u;goto out_flags;}
L4bcdd7:steps+=1;
{pc=LD(u32,4,r4,4967895u);r4+=4;goto out;}
L4bcdf0:steps+=4;
r0=LD(u32,4,(12u+r4),4967920u);
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4967927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bce01;
L4bcdfc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4967932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bce06;
L4bce01:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4967942u,4967937u);r4=p;pc=t;goto out;}
L4bce06:steps+=6;
ST(u32,4,(4u+r3),r7,4967942u);
{u32 x=LD(u32,4,r4,4967945u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4967946u);
r0=r3;
{u32 x=LD(u32,4,r4,4967950u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4967951u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bce20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4967968u:goto L4bce20;
default:goto out_flags;}
L4bce20:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4967971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bce30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4967984u:goto L4bce30;
default:goto out_flags;}
L4bce30:steps+=5;
r2=LD(u32,4,(4u+r1),4967984u);
r2=LD(u32,4,(0u+r2),4967987u);
ST(u32,4,(4u+r0),r2,4967989u);
ST(u32,4,(0u+r0),r1,4967992u);
{pc=LD(u32,4,r4,4967994u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bce40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968000u:goto L4bce40;
default:goto out_flags;}
L4bce40:steps+=2;
r0=153391689u;
{pc=LD(u32,4,r4,4968005u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bce50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968016u:goto L4bce50;
case 4968043u:goto L4bce6b;
case 4968048u:goto L4bce70;
case 4968053u:goto L4bce75;
case 4968058u:goto L4bce7a;
case 4968065u:goto L4bce81;
case 4968086u:goto L4bce96;
case 4968095u:goto L4bce9f;
case 4968098u:goto L4bcea2;
case 4968122u:goto L4bceba;
case 4968129u:goto L4bcec1;
default:goto out_flags;}
L4bce50:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4968019u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4968020u);r4=p;}
r5=LD(u32,4,(20u+r4),4968021u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4968025u);r4=p;}
r6=LD(u32,4,(36u+r4),4968026u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4968030u);r4=p;}
r7=LD(u32,4,(36u+r4),4968031u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,4968037u);
if(!zf)goto L4bce70;
L4bce6b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4968048u,4968043u);r4=p;pc=t;goto out;}
L4bce70:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4968048u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bce7a;
L4bce75:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4968058u,4968053u);r4=p;pc=t;goto out;}
L4bce7a:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4968058u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r6),4968061u);
if(zf)goto L4bcec1;
L4bce81:steps+=8;
r0=LD(u32,4,(4u+r6),4968065u);
r1=r3;
ST(u32,4,(0u+r0),r1,4968070u);
r2=LD(u32,4,(0u+r6),4968072u);
r0=LD(u32,4,(4u+r6),4968074u);
ST(u32,4,(4u+r2),r0,4968077u);
{u32 x=LD(u32,4,(32u+r6),4968080u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bcea2;
L4bce96:steps+=3;
r1=LD(u32,4,(12u+r6),4968086u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4968089u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4968095u,4968090u);r4=p;pc=t;goto out;}
L4bce9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bcea2:steps+=5;
ST(u32,4,(32u+r6),15u,4968098u);
ST(u32,4,(28u+r6),0u,4968105u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4968112u);r4=p;}
ST(u8,1,(12u+r6),0u,4968113u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4968122u,4968117u);r4=p;pc=t;goto out;}
L4bceba:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),4968125u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4968125u);}
L4bcec1:steps+=9;
r0=LD(u32,4,(32u+r4),4968129u);
ST(u32,4,(0u+r0),r7,4968133u);
{u32 x=LD(u32,4,r4,4968135u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4968136u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4968137u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,4968138u);
{u32 x=LD(u32,4,r4,4968141u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4968145u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bcee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968160u:goto L4bcee0;
case 4968190u:goto L4bcefe;
case 4968192u:goto L4bcf00;
case 4968200u:goto L4bcf08;
case 4968209u:goto L4bcf11;
case 4968212u:goto L4bcf14;
case 4968231u:goto L4bcf27;
case 4968241u:goto L4bcf31;
case 4968242u:goto L4bcf32;
default:goto out_flags;}
L4bcee0:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4968160u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4968161u);r4=p;}
r5=LD(u32,4,(12u+r4),4968162u);
r0=LD(u32,4,(4u+r5),4968166u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4968169u);r4=p;}
r6=LD(u32,4,(0u+r0),4968170u);
ST(u32,4,(0u+r0),r0,4968172u);
r0=LD(u32,4,(4u+r5),4968174u);
ST(u32,4,(4u+r0),r0,4968177u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r5),4968182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r3,4968185u);
if(zf)goto L4bcf32;
L4bcefe:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4968190u);r4=p;}

L4bcf00:steps+=3;
{u32 x=LD(u32,4,(32u+r6),4968192u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r6),4968196u);
if(cf)goto L4bcf14;
L4bcf08:steps+=3;
r0=LD(u32,4,(12u+r6),4968200u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968203u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4968209u,4968204u);r4=p;pc=t;goto out;}
L4bcf11:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bcf14:steps+=5;
ST(u32,4,(32u+r6),15u,4968212u);
ST(u32,4,(28u+r6),r3,4968219u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4968222u);r4=p;}
ST(u8,1,(12u+r6),((r3>>0)&255u),4968223u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4968231u,4968226u);r4=p;pc=t;goto out;}
L4bcf27:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r5),4968234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(!zf){if(steps>=X->end){pc=4968192u;goto out_flags;}goto L4bcf00;}
L4bcf31:steps+=1;
{u32 x=LD(u32,4,r4,4968241u);r4+=4;r7=x;}
L4bcf32:steps+=4;
{u32 x=LD(u32,4,r4,4968242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4968243u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4968244u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4968245u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bcf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968256u:goto L4bcf40;
case 4968266u:goto L4bcf4a;
case 4968270u:goto L4bcf4e;
case 4968272u:goto L4bcf50;
case 4968279u:goto L4bcf57;
case 4968281u:goto L4bcf59;
default:goto out_flags;}
L4bcf40:steps+=2;
r1=1u;
{u32 t=4971104u,p=r4-4;ST(u32,4,p,4968266u,4968261u);r4=p;pc=t;goto out;}
L4bcf4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcf50;
L4bcf4e:steps+=1;
ST(u32,4,(0u+r0),r0,4968270u);
L4bcf50:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcf59;
L4bcf57:steps+=1;
ST(u32,4,(0u+r1),r0,4968279u);
L4bcf59:steps+=1;
{pc=LD(u32,4,r4,4968281u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bcf60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968288u:goto L4bcf60;
case 4968341u:goto L4bcf95;
case 4968357u:goto L4bcfa5;
case 4968362u:goto L4bcfaa;
case 4968369u:goto L4bcfb1;
case 4968374u:goto L4bcfb6;
case 4968386u:goto L4bcfc2;
case 4968411u:goto L4bcfdb;
case 4968420u:goto L4bcfe4;
case 4968432u:goto L4bcff0;
default:goto out_flags;}
L4bcf60:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4968288u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4968291u);r4=p;}
{u32 x=7805152u,p=r4-4;ST(u32,4,p,x,4968293u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4968298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968304u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4968308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4968309u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4968310u);r4=p;}
r0=LD(u32,4,(8474856u),4968311u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968318u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4968322u);
ST(u32,4,(4294967280u+r5),r4,4968328u);
r1=1u;
{u32 t=4971104u,p=r4-4;ST(u32,4,p,4968341u,4968336u);r4=p;pc=t;goto out;}
L4bcf95:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r6,4968345u);
ST(u32,4,(4294967292u+r5),0u,4968348u);
if(zf)goto L4bcfaa;
L4bcfa5:steps+=2;
r0=LD(u32,4,(8u+r5),4968357u);
ST(u32,4,(0u+r6),r0,4968360u);
L4bcfaa:steps+=3;
r0=(4u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcfb6;
L4bcfb1:steps+=2;
r1=LD(u32,4,(12u+r5),4968369u);
ST(u32,4,(0u+r0),r1,4968372u);
L4bcfb6:steps+=4;
r2=LD(u32,4,(16u+r5),4968374u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4968377u);r4=p;}
r1=(8u+r6);
{u32 t=4237872u,p=r4-4;ST(u32,4,p,4968386u,4968381u);r4=p;pc=t;goto out;}
L4bcfc2:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4968391u);
ST(u32,4,(0u+X->fs),r1,4968394u);
{u32 x=LD(u32,4,r4,4968401u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4968402u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4968403u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4968404u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4968407u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4968408u);r4+=16;goto out;}
L4bcfdb:steps+=3;
r0=LD(u32,4,(4294967276u+r5),4968411u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968414u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4968420u,4968415u);r4=p;pc=t;goto out;}
L4bcfe4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4968423u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4968425u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4968432u,4968427u);r4=p;pc=t;goto out;}
L4bcff0:steps+=1;
X->fpc=4968432u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bd030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968496u:goto L4bd030;
case 4968563u:goto L4bd073;
case 4968602u:goto L4bd09a;
case 4968628u:goto L4bd0b4;
case 4968636u:goto L4bd0bc;
case 4968645u:goto L4bd0c5;
case 4968666u:goto L4bd0da;
default:goto out_flags;}
L4bd030:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4968496u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4968499u);r4=p;}
{u32 x=7850576u,p=r4-4;ST(u32,4,p,x,4968501u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4968506u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968512u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4968516u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4968517u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4968518u);r4=p;}
r0=LD(u32,4,(8474856u),4968519u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968526u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4968530u);
ST(u32,4,(4294967280u+r5),r4,4968536u);
r6=LD(u32,4,(8u+r5),4968539u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=9u;
ST(u32,4,(4u+r6),r3,4968549u);
ST(u32,4,(8u+r6),r3,4968552u);
ST(u32,4,(12u+r6),r3,4968555u);
{u32 t=4971008u,p=r4-4;ST(u32,4,p,4968563u,4968558u);r4=p;pc=t;goto out;}
L4bd073:steps+=13;
ST(u32,4,(4294967292u+r5),r3,4968563u);
r2=LD(u32,4,(8u+r5),4968566u);
ST(u8,1,(4294967276u+r5),((r3>>0)&255u),4968569u);
r1=LD(u32,4,(4294967276u+r5),4968572u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4968575u);r4=p;}
r7=(72u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4968579u);r4=p;}
r2=LD(u32,4,(12u+r5),4968580u);
r1=9u;
ST(u32,4,(4u+r6),r0,4968588u);
ST(u32,4,(8u+r6),r0,4968591u);
ST(u32,4,(12u+r6),r7,4968594u);
{u32 t=4972208u,p=r4-4;ST(u32,4,p,4968602u,4968597u);r4=p;pc=t;goto out;}
L4bd09a:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r7,4968605u);
r1=LD(u32,4,(4294967284u+r5),4968608u);
ST(u32,4,(0u+X->fs),r1,4968611u);
{u32 x=LD(u32,4,r4,4968618u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4968619u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4968620u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4968621u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4968624u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4968625u);r4+=12;goto out;}
L4bd0b4:steps+=2;
r6=LD(u32,4,(8u+r5),4968628u);
{u32 t=4966992u,p=r4-4;ST(u32,4,p,4968636u,4968631u);r4=p;pc=t;goto out;}
L4bd0bc:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4968638u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4968639u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4968645u,4968640u);r4=p;pc=t;goto out;}
L4bd0c5:steps+=1;
X->fpc=4968645u;X->fault=2;goto fault;
L4bd0da:steps+=4;
r0=LD(u32,4,(12u+r0),4968666u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4968674u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bd0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968688u:goto L4bd0f0;
default:goto out_flags;}
L4bd0f0:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,4968693u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bd130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968752u:goto L4bd130;
case 4968830u:goto L4bd17e;
case 4968852u:goto L4bd194;
case 4968875u:goto L4bd1ab;
case 4968943u:goto L4bd1ef;
case 4968978u:goto L4bd212;
case 4969012u:goto L4bd234;
case 4969017u:goto L4bd239;
case 4969050u:goto L4bd25a;
case 4969073u:goto L4bd271;
case 4969078u:goto L4bd276;
case 4969083u:goto L4bd27b;
case 4969114u:goto L4bd29a;
case 4969119u:goto L4bd29f;
default:goto out_flags;}
L4bd130:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4968752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4968758u);r4=p;}
{u32 x=7830712u,p=r4-4;ST(u32,4,p,x,4968760u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4968765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968771u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4968775u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968782u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4968787u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4968793u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4968795u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4968804u);
ST(u32,4,(36u+r4),0u,4968812u);
ST(u8,1,(20u+r4),0u,4968820u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4968830u,4968825u);r4=p;pc=t;goto out;}
L4bd17e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968834u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4968839u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4968852u,4968847u);r4=p;pc=t;goto out;}
L4bd194:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4968852u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4968861u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4968862u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4968875u,4968870u);r4=p;pc=t;goto out;}
L4bd1ab:steps+=1;
X->fpc=4968875u;X->fault=2;goto fault;
L4bd1ef:steps+=1;
{pc=4971008u;goto out_flags;}
L4bd212:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4968980u);
{pc=LD(u32,4,r4,4968982u);r4+=4;goto out;}
L4bd234:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4969017u,4969012u);r4=p;pc=t;goto out;}
L4bd239:steps+=4;
ST(u32,4,(0u+r7),r6,4969017u);
ST(u32,4,(4u+r7),r3,4969019u);
r0=r7;
{pc=LD(u32,4,r4,4969024u);r4+=4;goto out;}
L4bd25a:steps+=10;
r0=LD(u32,4,(4u+r6),4969050u);
r1=LD(u32,4,(0u+r6),4969053u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4969055u);r4=p;}
r7=LD(u32,4,(8u+r4),4969056u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4969068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bd276;
L4bd271:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4969073u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bd27b;
L4bd276:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4969083u,4969078u);r4=p;pc=t;goto out;}
L4bd27b:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4969083u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4969083u);}
r0=r6;
{u32 x=LD(u32,4,r4,4969088u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4969089u);r4+=8;goto out;}
L4bd29a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4969119u,4969114u);r4=p;pc=t;goto out;}
L4bd29f:steps+=6;
r0=LD(u32,4,(4u+r7),4969119u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4969124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4969132u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bd2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4969152u:goto L4bd2c0;
case 4969186u:goto L4bd2e2;
case 4969224u:goto L4bd308;
default:goto out_flags;}
L4bd2c0:steps+=2;
r1=1u;
{pc=4971104u;goto out_flags;}
L4bd2e2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),15u,4969188u);
ST(u32,4,(28u+r6),r0,4969195u);
ST(u8,1,(12u+r6),((r0>>0)&255u),4969198u);
{pc=LD(u32,4,r4,4969201u);r4+=4;goto out;}
L4bd308:steps+=1;
{pc=LD(u32,4,r4,4969224u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bd340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4969280u:goto L4bd340;
case 4969315u:goto L4bd363;
case 4969325u:goto L4bd36d;
case 4969330u:goto L4bd372;
case 4969364u:goto L4bd394;
case 4969369u:goto L4bd399;
case 4969402u:goto L4bd3ba;
case 4969425u:goto L4bd3d1;
case 4969430u:goto L4bd3d6;
case 4969435u:goto L4bd3db;
case 4969466u:goto L4bd3fa;
case 4969471u:goto L4bd3ff;
default:goto out_flags;}
L4bd340:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,4969285u);r4+=4;goto out;}
L4bd363:steps+=4;
r2=LD(u32,4,(0u+r6),4969315u);
r0=LD(u32,4,(4u+r6),4969317u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4969320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd372;
L4bd36d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4969330u,4969325u);r4=p;pc=t;goto out;}
L4bd372:steps+=5;
r1=LD(u32,4,(4u+r6),4969330u);
r2=LD(u32,4,(0u+r1),4969333u);
ST(u32,4,(4u+r6),r2,4969335u);
r0=r7;
{pc=LD(u32,4,r4,4969340u);r4+=4;goto out;}
L4bd394:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4969369u,4969364u);r4=p;pc=t;goto out;}
L4bd399:steps+=4;
ST(u32,4,(0u+r7),r6,4969369u);
ST(u32,4,(4u+r7),r3,4969371u);
r0=r7;
{pc=LD(u32,4,r4,4969376u);r4+=4;goto out;}
L4bd3ba:steps+=10;
r0=LD(u32,4,(4u+r6),4969402u);
r1=LD(u32,4,(0u+r6),4969405u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4969407u);r4=p;}
r7=LD(u32,4,(8u+r4),4969408u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4969420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bd3d6;
L4bd3d1:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4969425u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bd3db;
L4bd3d6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4969435u,4969430u);r4=p;pc=t;goto out;}
L4bd3db:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4969435u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4969435u);}
r0=r6;
{u32 x=LD(u32,4,r4,4969440u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4969441u);r4+=8;goto out;}
L4bd3fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4969471u,4969466u);r4=p;pc=t;goto out;}
L4bd3ff:steps+=6;
r0=LD(u32,4,(4u+r7),4969471u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4969476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4969484u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bd410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4969488u:goto L4bd410;
default:goto out_flags;}
L4bd410:steps+=2;
ST(u32,4,(0u+r0),0u,4969488u);
{pc=LD(u32,4,r4,4969494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bd430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4969520u:goto L4bd430;
case 4969582u:goto L4bd46e;
case 4969595u:goto L4bd47b;
case 4969612u:goto L4bd48c;
case 4969617u:goto L4bd491;
case 4969623u:goto L4bd497;
case 4969640u:goto L4bd4a8;
case 4969648u:goto L4bd4b0;
case 4969653u:goto L4bd4b5;
case 4969674u:goto L4bd4ca;
case 4969681u:goto L4bd4d1;
case 4969704u:goto L4bd4e8;
case 4969715u:goto L4bd4f3;
case 4969720u:goto L4bd4f8;
case 4969728u:goto L4bd500;
case 4969734u:goto L4bd506;
case 4969751u:goto L4bd517;
case 4969759u:goto L4bd51f;
case 4969781u:goto L4bd535;
case 4969792u:goto L4bd540;
case 4969797u:goto L4bd545;
case 4969808u:goto L4bd550;
case 4969816u:goto L4bd558;
case 4969821u:goto L4bd55d;
case 4969843u:goto L4bd573;
case 4969850u:goto L4bd57a;
case 4969870u:goto L4bd58e;
case 4969881u:goto L4bd599;
case 4969886u:goto L4bd59e;
case 4969894u:goto L4bd5a6;
case 4969900u:goto L4bd5ac;
case 4969922u:goto L4bd5c2;
case 4969925u:goto L4bd5c5;
case 4969933u:goto L4bd5cd;
case 4969939u:goto L4bd5d3;
case 4969947u:goto L4bd5db;
case 4969954u:goto L4bd5e2;
case 4969979u:goto L4bd5fb;
case 4969990u:goto L4bd606;
case 4969993u:goto L4bd609;
case 4970001u:goto L4bd611;
case 4970017u:goto L4bd621;
default:goto out_flags;}
L4bd430:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4969520u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4969523u);r4=p;}
{u32 x=7871578u,p=r4-4;ST(u32,4,p,x,4969525u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4969530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969536u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4969540u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4969541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4969542u);r4=p;}
r0=LD(u32,4,(8474856u),4969543u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969550u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4969554u);
ST(u32,4,(4294967280u+r5),r4,4969560u);
r3=(r3&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
r6=LD(u32,4,(8u+r5),4969565u);
r0=(4294967264u+r5);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969573u);r4=p;}
ST(u32,4,(4294967272u+r5),r7,4969574u);
{u32 t=4965872u,p=r4-4;ST(u32,4,p,4969582u,4969577u);r4=p;pc=t;goto out;}
L4bd46e:steps+=3;
ST(u32,4,(4294967292u+r5),r7,4969582u);
{u32 x=LD(u8,1,(4294967268u+r5),4969585u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd5e2;
L4bd47b:steps+=6;
r1=LD(u32,4,(0u+r6),4969595u);
r2=LD(u32,4,(4u+r1),4969597u);
r0=LD(u32,4,(24u+r2+(r6<<0)),4969600u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r6<<0));
if(!((sf^of)|zf))goto L4bd491;
L4bd48c:steps+=2;
ST(u32,4,(4294967276u+r5),r7,4969612u);
goto L4bd497;
L4bd491:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4969620u);
L4bd497:steps+=5;
ST(u8,1,(4294967292u+r5),1u,4969623u);
r0=LD(u32,4,(16u+r1),4969627u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd506;
L4bd4a8:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd5db;
L4bd4b0:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),4969648u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bd506;
L4bd4b5:steps+=8;
r0=LD(u32,4,(0u+r6),4969653u);
r1=LD(u32,4,(4u+r0),4969655u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1+(r6<<0)),4969658u)))<<0)&255u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(40u+r1),4969664u);
r2=LD(u32,4,(36u+r1),4969667u);
{u32 x=LD(u32,4,(0u+r2),4969670u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd4e8;
L4bd4ca:steps+=3;
r2=LD(u32,4,(52u+r1),4969674u);
{u32 x=LD(u32,4,(0u+r2),4969677u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bd4e8;
L4bd4d1:steps+=9;
{u32 x=LD(u32,4,(0u+r2),4969681u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,4969681u);}
r1=LD(u32,4,(36u+r1),4969684u);
r2=LD(u32,4,(0u+r1),4969687u);
r7=(1u+r2);
ST(u32,4,(0u+r1),r7,4969692u);
r7=LD(u32,4,(4294967272u+r5),4969694u);
ST(u8,1,(0u+r2),((r0>>0)&255u),4969697u);
r0=((r0>>0)&255u);
goto L4bd4f3;
L4bd4e8:steps+=5;
r2=LD(u32,4,(0u+r1),4969704u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969709u);r4=p;}
r0=LD(u32,4,(4u+r2),4969710u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4969715u,4969713u);r4=p;pc=t;goto out;}
L4bd4f3:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd500;
L4bd4f8:steps+=2;
r7=4u;
ST(u32,4,(4294967272u+r5),r7,4969725u);
L4bd500:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),4969728u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,4969728u);}
{if(steps>=X->end){pc=4969640u;goto out_flags;}goto L4bd4a8;}
L4bd506:steps+=6;
r1=LD(u32,4,(0u+r6),4969734u);
r2=LD(u32,4,(4u+r1),4969736u);
r1=LD(u32,4,(40u+r2+(r6<<0)),4969739u);
r0=LD(u32,4,(36u+r1),4969743u);
{u32 x=LD(u32,4,(0u+r0),4969746u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd535;
L4bd517:steps+=3;
r2=LD(u32,4,(52u+r1),4969751u);
{u32 x=LD(u32,4,(0u+r2),4969754u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bd535;
L4bd51f:steps+=9;
r0=r2;
{u32 x=LD(u32,4,(0u+r0),4969761u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4969761u);}
r1=LD(u32,4,(36u+r1),4969764u);
r0=LD(u32,4,(0u+r1),4969767u);
r2=(1u+r0);
ST(u32,4,(0u+r1),r2,4969772u);
ST(u8,1,(0u+r0),((r3>>0)&255u),4969774u);
r0=((r3>>0)&255u);
goto L4bd540;
L4bd535:steps+=5;
r2=LD(u32,4,(0u+r1),4969781u);
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969786u);r4=p;}
r0=LD(u32,4,(4u+r2),4969787u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4969792u,4969790u);r4=p;pc=t;goto out;}
L4bd540:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd550;
L4bd545:steps+=3;
r7=4u;
ST(u32,4,(4294967272u+r5),r7,4969802u);
r1=(0u+r1);
L4bd550:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd5db;
L4bd558:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),4969816u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bd5db;
L4bd55d:steps+=8;
r1=LD(u32,4,(0u+r6),4969821u);
r2=LD(u32,4,(4u+r1),4969823u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r2+(r6<<0)),4969826u)))<<0)&255u);
r1=(0u+r2+(r6<<0));
r1=LD(u32,4,(40u+r1),4969833u);
r2=LD(u32,4,(36u+r1),4969836u);
{u32 x=LD(u32,4,(0u+r2),4969839u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd58e;
L4bd573:steps+=3;
r2=LD(u32,4,(52u+r1),4969843u);
{u32 x=LD(u32,4,(0u+r2),4969846u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bd58e;
L4bd57a:steps+=8;
{u32 x=LD(u32,4,(0u+r2),4969850u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,4969850u);}
r1=LD(u32,4,(36u+r1),4969853u);
r2=LD(u32,4,(0u+r1),4969856u);
r3=(1u+r2);
ST(u32,4,(0u+r1),r3,4969861u);
ST(u8,1,(0u+r2),((r0>>0)&255u),4969863u);
r0=((r0>>0)&255u);
goto L4bd599;
L4bd58e:steps+=5;
r2=LD(u32,4,(0u+r1),4969870u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969875u);r4=p;}
r0=LD(u32,4,(4u+r2),4969876u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4969881u,4969879u);r4=p;pc=t;goto out;}
L4bd599:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd5a6;
L4bd59e:steps+=2;
r7=4u;
ST(u32,4,(4294967272u+r5),r7,4969891u);
L4bd5a6:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),4969894u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,4969894u);}
{if(steps>=X->end){pc=4969808u;goto out_flags;}goto L4bd550;}
L4bd5ac:steps+=8;
r0=LD(u32,4,(8u+r5),4969900u);
r1=LD(u32,4,(0u+r0),4969903u);
r1=LD(u32,4,(4u+r1),4969905u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r1),4969910u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),4969916u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd5c5;
L4bd5c2:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bd5c5:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4969925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969927u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,4969933u,4969928u);r4=p;pc=t;goto out;}
L4bd5cd:steps+=2;
r0=4969939u;
{pc=LD(u32,4,r4,4969938u);r4+=4;goto out;}
L4bd5d3:steps+=3;
r6=LD(u32,4,(8u+r5),4969939u);
r7=LD(u32,4,(4294967272u+r5),4969942u);
goto L4bd5e2;
L4bd5db:steps+=1;
ST(u32,4,(4294967292u+r5),0u,4969947u);
L4bd5e2:steps+=9;
r2=LD(u32,4,(0u+r6),4969954u);
r0=LD(u32,4,(4u+r2),4969956u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r0),0u,4969961u);
r0=LD(u32,4,(0u+r6),4969968u);
r1=LD(u32,4,(4u+r0),4969970u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd611;
L4bd5fb:steps+=4;
r0=LD(u32,4,(8u+r1),4969979u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),4969984u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd609;
L4bd606:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bd609:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4969993u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969995u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,4970001u,4969996u);r4=p;pc=t;goto out;}
L4bd611:steps+=4;
r1=(4294967264u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4970004u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,4970005u);
{u32 t=4966016u,p=r4-4;ST(u32,4,p,4970017u,4970012u);r4=p;pc=t;goto out;}
L4bd621:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4970019u);
ST(u32,4,(0u+X->fs),r1,4970022u);
{u32 x=LD(u32,4,r4,4970029u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4970030u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4970031u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4970032u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4970035u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4970036u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bd640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4970048u:goto L4bd640;
case 4970112u:goto L4bd680;
case 4970121u:goto L4bd689;
case 4970138u:goto L4bd69a;
case 4970142u:goto L4bd69e;
case 4970151u:goto L4bd6a7;
case 4970154u:goto L4bd6aa;
case 4970163u:goto L4bd6b3;
case 4970176u:goto L4bd6c0;
case 4970186u:goto L4bd6ca;
case 4970209u:goto L4bd6e1;
case 4970213u:goto L4bd6e5;
case 4970235u:goto L4bd6fb;
case 4970243u:goto L4bd703;
case 4970266u:goto L4bd71a;
case 4970277u:goto L4bd725;
case 4970286u:goto L4bd72e;
case 4970290u:goto L4bd732;
case 4970296u:goto L4bd738;
case 4970316u:goto L4bd74c;
case 4970320u:goto L4bd750;
case 4970327u:goto L4bd757;
case 4970342u:goto L4bd766;
case 4970345u:goto L4bd769;
case 4970356u:goto L4bd774;
case 4970367u:goto L4bd77f;
case 4970370u:goto L4bd782;
case 4970378u:goto L4bd78a;
case 4970394u:goto L4bd79a;
case 4970414u:goto L4bd7ae;
case 4970432u:goto L4bd7c0;
case 4970436u:goto L4bd7c4;
case 4970458u:goto L4bd7da;
case 4970466u:goto L4bd7e2;
case 4970486u:goto L4bd7f6;
case 4970497u:goto L4bd801;
case 4970502u:goto L4bd806;
case 4970511u:goto L4bd80f;
case 4970516u:goto L4bd814;
case 4970538u:goto L4bd82a;
case 4970541u:goto L4bd82d;
case 4970549u:goto L4bd835;
case 4970555u:goto L4bd83b;
default:goto out_flags;}
L4bd640:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4970048u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4970051u);r4=p;}
{u32 x=7871530u,p=r4-4;ST(u32,4,p,x,4970053u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4970058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970064u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4970068u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4970069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4970070u);r4=p;}
r0=LD(u32,4,(8474856u),4970071u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970078u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4970082u);
ST(u32,4,(4294967280u+r5),r4,4970088u);
r6=LD(u32,4,(8u+r5),4970091u);
r0=LD(u32,4,(12u+r5),4970094u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r3,4970099u);
r2=(1u+r0);
r4=(0u+r4);
L4bd680:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4970112u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4970112u;goto out_flags;}goto L4bd680;}
L4bd689:steps+=7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(0u+r6),4970125u);
r1=LD(u32,4,(4u+r0),4970127u);
r0=LD(u32,4,(24u+r1+(r6<<0)),4970130u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bd6a7;
L4bd69a:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bd6a7;
L4bd69e:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
ST(u32,4,(4294967272u+r5),r0,4970146u);
goto L4bd6aa;
L4bd6a7:steps+=1;
ST(u32,4,(4294967272u+r5),r3,4970151u);
L4bd6aa:steps+=3;
r2=(4294967264u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4970157u);r4=p;}
{u32 t=4965872u,p=r4-4;ST(u32,4,p,4970163u,4970158u);r4=p;pc=t;goto out;}
L4bd6b3:steps+=3;
ST(u32,4,(4294967292u+r5),0u,4970163u);
{u32 x=LD(u8,1,(4294967268u+r5),4970170u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd6ca;
L4bd6c0:steps+=2;
r2=4u;
goto L4bd769;
L4bd6ca:steps+=7;
ST(u8,1,(4294967292u+r5),1u,4970186u);
r0=LD(u32,4,(0u+r6),4970190u);
r1=LD(u32,4,(4u+r0),4970192u);
r0=LD(u32,4,(16u+r1+(r6<<0)),4970195u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd738;
L4bd6e1:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bd732;
L4bd6e5:steps+=8;
r2=LD(u32,4,(0u+r6),4970213u);
r0=LD(u32,4,(4u+r2),4970215u);
r1=(0u+r0+(r6<<0));
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1),4970221u)))<<0)&255u);
r1=LD(u32,4,(40u+r1),4970224u);
r2=LD(u32,4,(36u+r1),4970227u);
{u32 x=LD(u32,4,(0u+r2),4970230u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd71a;
L4bd6fb:steps+=3;
r2=LD(u32,4,(52u+r1),4970235u);
{u32 x=LD(u32,4,(0u+r2),4970238u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bd71a;
L4bd703:steps+=9;
{u32 x=LD(u32,4,(0u+r2),4970243u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,4970243u);}
r1=LD(u32,4,(36u+r1),4970246u);
r2=LD(u32,4,(0u+r1),4970249u);
r3=(1u+r2);
ST(u32,4,(0u+r1),r3,4970254u);
r3=LD(u32,4,(4294967272u+r5),4970256u);
ST(u8,1,(0u+r2),((r0>>0)&255u),4970259u);
r0=((r0>>0)&255u);
goto L4bd725;
L4bd71a:steps+=5;
r2=LD(u32,4,(0u+r1),4970266u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970271u);r4=p;}
r0=LD(u32,4,(4u+r2),4970272u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4970277u,4970275u);r4=p;pc=t;goto out;}
L4bd725:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd7ae;
L4bd72e:steps+=1;
{u32 x=LD(u32,4,(4294967276u+r5),4970286u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,4970286u);}
L4bd732:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),4970290u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd757;
L4bd738:steps+=8;
r1=LD(u32,4,(0u+r6),4970296u);
r2=LD(u32,4,(4u+r1),4970298u);
r1=LD(u32,4,(40u+r2+(r6<<0)),4970301u);
r0=LD(u32,4,(0u+r1),4970305u);
r2=LD(u32,4,(32u+r0),4970307u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4970310u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),4970311u),p=r4-4;ST(u32,4,p,x,4970311u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4970316u,4970314u);r4=p;pc=t;goto out;}
L4bd74c:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd7c0;
L4bd750:steps+=1;
ST(u32,4,(4294967276u+r5),4u,4970320u);
L4bd757:steps+=6;
r2=LD(u32,4,(0u+r6),4970327u);
r0=LD(u32,4,(4u+r2),4970329u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),r1,4970336u);
ST(u32,4,(4294967292u+r5),r1,4970339u);
L4bd766:steps+=1;
r2=LD(u32,4,(4294967276u+r5),4970342u);
L4bd769:steps+=5;
r0=LD(u32,4,(0u+r6),4970345u);
r1=LD(u32,4,(4u+r0),4970347u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd78a;
L4bd774:steps+=4;
r0=LD(u32,4,(8u+r1),4970356u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),4970361u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd782;
L4bd77f:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bd782:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4970370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970372u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,4970378u,4970373u);r4=p;pc=t;goto out;}
L4bd78a:steps+=4;
r1=(4294967264u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4970381u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,4970382u);
{u32 t=4966016u,p=r4-4;ST(u32,4,p,4970394u,4970389u);r4=p;pc=t;goto out;}
L4bd79a:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4970396u);
ST(u32,4,(0u+X->fs),r1,4970399u);
{u32 x=LD(u32,4,r4,4970406u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4970407u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4970408u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4970409u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4970412u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4970413u);r4+=4;goto out;}
L4bd7ae:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967272u+r5),r3,4970417u);
{if(steps>=X->end){pc=4970209u;goto out_flags;}goto L4bd6e1;}
L4bd7c0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4970327u;goto out_flags;}goto L4bd757;}
L4bd7c4:steps+=8;
r0=LD(u32,4,(0u+r6),4970436u);
r1=LD(u32,4,(4u+r0),4970438u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1+(r6<<0)),4970441u)))<<0)&255u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(40u+r1),4970447u);
r2=LD(u32,4,(36u+r1),4970450u);
{u32 x=LD(u32,4,(0u+r2),4970453u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd7f6;
L4bd7da:steps+=3;
r2=LD(u32,4,(52u+r1),4970458u);
{u32 x=LD(u32,4,(0u+r2),4970461u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bd7f6;
L4bd7e2:steps+=8;
{u32 x=LD(u32,4,(0u+r2),4970466u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,4970466u);}
r1=LD(u32,4,(36u+r1),4970469u);
r2=LD(u32,4,(0u+r1),4970472u);
r7=(1u+r2);
ST(u32,4,(0u+r1),r7,4970477u);
ST(u8,1,(0u+r2),((r0>>0)&255u),4970479u);
r0=((r0>>0)&255u);
goto L4bd801;
L4bd7f6:steps+=5;
r2=LD(u32,4,(0u+r1),4970486u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970491u);r4=p;}
r0=LD(u32,4,(4u+r2),4970492u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4970497u,4970495u);r4=p;pc=t;goto out;}
L4bd801:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd80f;
L4bd806:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),4970502u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,4970502u);}
{if(steps>=X->end){pc=4970327u;goto out_flags;}goto L4bd757;}
L4bd80f:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4970432u;goto out_flags;}goto L4bd7c0;}
L4bd814:steps+=8;
r0=LD(u32,4,(8u+r5),4970516u);
r1=LD(u32,4,(0u+r0),4970519u);
r1=LD(u32,4,(4u+r1),4970521u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r1),4970526u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),4970532u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd82d;
L4bd82a:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bd82d:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4970541u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970543u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,4970549u,4970544u);r4=p;pc=t;goto out;}
L4bd835:steps+=2;
r0=4970555u;
{pc=LD(u32,4,r4,4970554u);r4+=4;goto out;}
L4bd83b:steps+=2;
r6=LD(u32,4,(8u+r5),4970555u);
{if(steps>=X->end){pc=4970342u;goto out_flags;}goto L4bd766;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bd860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4970592u:goto L4bd860;
case 4970605u:goto L4bd86d;
case 4970609u:goto L4bd871;
case 4970611u:goto L4bd873;
case 4970627u:goto L4bd883;
case 4970633u:goto L4bd889;
case 4970635u:goto L4bd88b;
case 4970646u:goto L4bd896;
case 4970671u:goto L4bd8af;
default:goto out_flags;}
L4bd860:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),4970595u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4970599u);r4=p;}
r7=(4u+r6);
if(cf)goto L4bd871;
L4bd86d:steps+=2;
r0=LD(u32,4,(0u+r7),4970605u);
goto L4bd873;
L4bd871:steps+=1;
r0=r7;
L4bd873:steps+=6;
r1=LD(u32,4,(20u+r6),4970611u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4970616u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4970617u);r4=p;}
r1=(16u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,4970627u,4970622u);r4=p;pc=t;goto out;}
L4bd883:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4970627u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bd88b;
L4bd889:steps+=1;
r7=LD(u32,4,(0u+r7),4970633u);
L4bd88b:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4970635u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4970636u);r4=p;}
r1=(24u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,4970646u,4970641u);r4=p;pc=t;goto out;}
L4bd896:steps+=9;
r2=LD(u32,4,(12u+r4),4970646u);
r0=LD(u32,4,(8u+r4),4970650u);
r1=LD(u32,4,(20u+r4),4970654u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4970658u);r4=p;}
r2=LD(u32,4,(20u+r4),4970659u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970663u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4970664u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4970665u);r4=p;}
{u32 t=4971488u,p=r4-4;ST(u32,4,p,4970671u,4970666u);r4=p;pc=t;goto out;}
L4bd8af:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4970674u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4970678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bd8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4970688u:goto L4bd8c0;
case 4970769u:goto L4bd911;
case 4970788u:goto L4bd924;
case 4970789u:goto L4bd925;
default:goto out_flags;}
L4bd8c0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4970690u);r4+=4;goto out;}
L4bd911:steps+=7;
r7=LD(u32,4,(0u+r1),4970769u);
ST(u32,4,(0u+r2+(r1<<0)),r7,4970771u);
r7=LD(u32,4,(4u+r1),4970774u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4970777u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4970769u;goto out_flags;}goto L4bd911;}
L4bd924:steps+=1;
{u32 x=LD(u32,4,r4,4970788u);r4+=4;r7=x;}
L4bd925:steps+=1;
{pc=LD(u32,4,r4,4970789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bd930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4970800u:goto L4bd930;
case 4970827u:goto L4bd94b;
default:goto out_flags;}
L4bd930:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4970800u);r4=p;}
r1=LD(u32,4,(12u+r4),4970801u);
ST(u8,1,(0u+r4),0u,4970805u);
r0=LD(u32,4,(0u+r4),4970809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970812u);r4=p;}
r0=LD(u32,4,(16u+r4),4970813u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4970817u);r4=p;}
r1=LD(u32,4,(16u+r4),4970818u);
{u32 t=4972800u,p=r4-4;ST(u32,4,p,4970827u,4970822u);r4=p;pc=t;goto out;}
L4bd94b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4970830u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bd960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4970848u:goto L4bd960;
case 4970852u:goto L4bd964;
case 4970853u:goto L4bd965;
case 4970870u:goto L4bd976;
case 4970871u:goto L4bd977;
default:goto out_flags;}
L4bd960:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd977;
L4bd964:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4970852u);r4=p;}
L4bd965:steps+=7;
r6=LD(u32,4,(0u+r1),4970853u);
ST(u32,4,(0u+r0),r6,4970855u);
r6=LD(u32,4,(4u+r1),4970857u);
ST(u32,4,(4u+r0),r6,4970860u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4970853u;goto out_flags;}goto L4bd965;}
L4bd976:steps+=1;
{u32 x=LD(u32,4,r4,4970870u);r4+=4;r6=x;}
L4bd977:steps+=1;
{pc=LD(u32,4,r4,4970871u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bd980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4970880u:goto L4bd980;
case 4970904u:goto L4bd998;
case 4970912u:goto L4bd9a0;
case 4970932u:goto L4bd9b4;
default:goto out_flags;}
L4bd980:steps+=12;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4970893u);r4=p;}
r7=r0;
r0=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd9b4;
L4bd998:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(0u+r3);
L4bd9a0:steps+=7;
r7=LD(u32,4,(4294967288u+r1),4970912u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,4970920u);
r7=LD(u32,4,(4u+r1),4970923u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4970926u);
if(!zf){if(steps>=X->end){pc=4970912u;goto out_flags;}goto L4bd9a0;}
L4bd9b4:steps+=2;
{u32 x=LD(u32,4,r4,4970932u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4970933u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bd9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4970976u:goto L4bd9e0;
case 4971002u:goto L4bd9fa;
default:goto out_flags;}
L4bd9e0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4970976u);r4=p;}
ST(u8,1,(0u+r4),0u,4970977u);
r0=LD(u32,4,(0u+r4),4970981u);
r1=LD(u32,4,(0u+r4),4970984u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970987u);r4=p;}
r0=LD(u32,4,(12u+r4),4970988u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4970992u);r4=p;}
r1=LD(u32,4,(20u+r4),4970993u);
{u32 t=4972208u,p=r4-4;ST(u32,4,p,4971002u,4970997u);r4=p;pc=t;goto out;}
L4bd9fa:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4971005u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bda00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4971008u:goto L4bda00;
case 4971023u:goto L4bda0f;
case 4971044u:goto L4bda24;
case 4971067u:goto L4bda3b;
case 4971080u:goto L4bda48;
default:goto out_flags;}
L4bda00:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4971013u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4971013u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bda3b;
L4bda0f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4971026u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4971031u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4971044u,4971039u);r4=p;pc=t;goto out;}
L4bda24:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4971044u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4971053u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4971054u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4971067u,4971062u);r4=p;pc=t;goto out;}
L4bda3b:steps+=3;
r2=(0u+(r1<<3));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4971074u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4971080u,4971075u);r4=p;pc=t;goto out;}
L4bda48:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4971086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bda60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4971104u:goto L4bda60;
case 4971119u:goto L4bda6f;
case 4971140u:goto L4bda84;
case 4971163u:goto L4bda9b;
case 4971176u:goto L4bdaa8;
case 4971202u:goto L4bdac2;
case 4971240u:goto L4bdae8;
case 4971282u:goto L4bdb12;
case 4971330u:goto L4bdb42;
case 4971381u:goto L4bdb75;
case 4971393u:goto L4bdb81;
case 4971434u:goto L4bdbaa;
case 4971451u:goto L4bdbbb;
default:goto out_flags;}
L4bda60:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4971109u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4971109u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bda9b;
L4bda6f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4971122u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4971127u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4971140u,4971135u);r4=p;pc=t;goto out;}
L4bda84:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4971140u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4971149u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4971150u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4971163u,4971158u);r4=p;pc=t;goto out;}
L4bda9b:steps+=5;
r2=(0u+r1+(r1<<3));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4971170u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4971176u,4971171u);r4=p;pc=t;goto out;}
L4bdaa8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4971182u);r4+=4;goto out;}
L4bdac2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),15u,4971204u);
ST(u32,4,(28u+r6),r0,4971211u);
ST(u8,1,(12u+r6),((r0>>0)&255u),4971214u);
{pc=LD(u32,4,r4,4971217u);r4+=4;goto out;}
L4bdae8:steps+=1;
{pc=LD(u32,4,r4,4971240u);r4+=4;goto out;}
L4bdb12:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r6),r0,4971284u);
ST(u32,4,(32u+r6),15u,4971287u);
ST(u8,1,(12u+r6),((r0>>0)&255u),4971294u);
r0=r6;
{pc=LD(u32,4,r4,4971299u);r4+=4;goto out;}
L4bdb42:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),15u,4971332u);
ST(u32,4,(28u+r6),r0,4971339u);
ST(u8,1,(12u+r6),((r0>>0)&255u),4971342u);
{pc=LD(u32,4,r4,4971345u);r4+=4;goto out;}
L4bdb75:steps+=5;
r1=(4u+r0);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4971384u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4971385u);r4=p;}
r1=r6;
{u32 t=4332400u,p=r4-4;ST(u32,4,p,4971393u,4971388u);r4=p;pc=t;goto out;}
L4bdb81:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4971395u);r4+=4;goto out;}
L4bdbaa:steps+=7;
r1=(4u+r0);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4971437u);r4=p;}
r0=LD(u32,4,(20u+r0),4971438u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4971443u);r4=p;}
r1=r6;
{u32 t=4332400u,p=r4-4;ST(u32,4,p,4971451u,4971446u);r4=p;pc=t;goto out;}
L4bdbbb:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4971453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bdbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4971456u:goto L4bdbc0;
default:goto out_flags;}
L4bdbc0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r0),4971456u)))<<0)&255u);
{pc=LD(u32,4,r4,4971459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bdbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4971488u:goto L4bdbe0;
case 4971505u:goto L4bdbf1;
case 4971510u:goto L4bdbf6;
case 4971514u:goto L4bdbfa;
case 4971520u:goto L4bdc00;
case 4971525u:goto L4bdc05;
case 4971531u:goto L4bdc0b;
case 4971538u:goto L4bdc12;
case 4971542u:goto L4bdc16;
case 4971547u:goto L4bdc1b;
case 4971553u:goto L4bdc21;
case 4971558u:goto L4bdc26;
case 4971561u:goto L4bdc29;
case 4971570u:goto L4bdc32;
case 4971575u:goto L4bdc37;
case 4971583u:goto L4bdc3f;
case 4971587u:goto L4bdc43;
case 4971592u:goto L4bdc48;
case 4971598u:goto L4bdc4e;
case 4971603u:goto L4bdc53;
case 4971606u:goto L4bdc56;
case 4971615u:goto L4bdc5f;
case 4971620u:goto L4bdc64;
case 4971633u:goto L4bdc71;
default:goto out_flags;}
L4bdbe0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4971488u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4971489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4971490u);r4=p;}
r6=LD(u32,4,(16u+r4),4971491u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4971495u);r4=p;}
r7=LD(u32,4,(24u+r4),4971496u);
r5=2166136261u;
L4bdbf1:steps+=2;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdc05;
L4bdbf6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdc00;
L4bdbfa:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),4971514u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdc05;
L4bdc00:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4971525u,4971520u);r4=p;pc=t;goto out;}
L4bdc05:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r4),4971525u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdc71;
L4bdc0b:steps+=3;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r7;
if(zf)goto L4bdc37;
L4bdc12:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bdc1b;
L4bdc16:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4971547u,4971542u);r4=p;pc=t;goto out;}
L4bdc1b:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4971547u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bdc26;
L4bdc21:steps+=2;
r0=LD(u32,4,(4u+r6),4971553u);
goto L4bdc29;
L4bdc26:steps+=1;
r0=(4u+r6);
L4bdc29:steps+=4;
r1=LD(u32,4,(20u+r6),4971561u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bdc37;
L4bdc32:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4971575u,4971570u);r4=p;pc=t;goto out;}
L4bdc37:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdc64;
L4bdc3f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bdc48;
L4bdc43:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4971592u,4971587u);r4=p;pc=t;goto out;}
L4bdc48:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4971592u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bdc53;
L4bdc4e:steps+=2;
r0=LD(u32,4,(4u+r6),4971598u);
goto L4bdc56;
L4bdc53:steps+=1;
r0=(4u+r6);
L4bdc56:steps+=4;
r2=LD(u32,4,(20u+r6),4971606u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bdc64;
L4bdc5f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4971620u,4971615u);r4=p;pc=t;goto out;}
L4bdc64:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r3),4971620u));
{i64 p=(i64)(i32)(r5)*(i64)(i32)(16777619u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r5,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4971505u;goto out_flags;}goto L4bdbf1;}
L4bdc71:steps+=6;
{u32 x=LD(u32,4,r4,4971633u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4971634u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4971637u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4971638u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4971639u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bdc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4971664u:goto L4bdc90;
case 4971728u:goto L4bdcd0;
case 4971732u:goto L4bdcd4;
case 4971737u:goto L4bdcd9;
case 4971742u:goto L4bdcde;
case 4971751u:goto L4bdce7;
case 4971755u:goto L4bdceb;
case 4971760u:goto L4bdcf0;
case 4971765u:goto L4bdcf5;
case 4971770u:goto L4bdcfa;
case 4971787u:goto L4bdd0b;
case 4971802u:goto L4bdd1a;
case 4971818u:goto L4bdd2a;
case 4971823u:goto L4bdd2f;
case 4971830u:goto L4bdd36;
case 4971841u:goto L4bdd41;
case 4971845u:goto L4bdd45;
case 4971856u:goto L4bdd50;
case 4971876u:goto L4bdd64;
case 4971893u:goto L4bdd75;
case 4971901u:goto L4bdd7d;
case 4971912u:goto L4bdd88;
case 4971916u:goto L4bdd8c;
case 4971925u:goto L4bdd95;
default:goto out_flags;}
L4bdc90:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4971664u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4971667u);r4=p;}
{u32 x=7850544u,p=r4-4;ST(u32,4,p,x,4971669u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4971674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4971680u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4971684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4971685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4971686u);r4=p;}
r0=LD(u32,4,(8474856u),4971687u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4971694u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4971698u);
ST(u32,4,(4294967280u+r5),r4,4971704u);
r3=LD(u32,4,(24u+r5),4971707u);
r7=LD(u32,4,(28u+r5),4971710u);
ST(u32,4,(4294967272u+r5),r3,4971713u);
ST(u32,4,(4294967276u+r5),r7,4971716u);
ST(u32,4,(4294967292u+r5),0u,4971719u);
r7=r7;
L4bdcd0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdcd9;
L4bdcd4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),4971732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdcde;
L4bdcd9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4971742u,4971737u);r4=p;pc=t;goto out;}
L4bdcde:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),4971742u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdd95;
L4bdce7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bdcf0;
L4bdceb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4971760u,4971755u);r4=p;pc=t;goto out;}
L4bdcf0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),4971760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bdcfa;
L4bdcf5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4971770u,4971765u);r4=p;pc=t;goto out;}
L4bdcfa:steps+=7;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4971773u);r4=p;}
r0=LD(u32,4,(20u+r5),4971774u);
r1=LD(u32,4,(4u+r0),4971777u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4971780u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4971781u);r4=p;}
{u32 t=4968288u,p=r4-4;ST(u32,4,p,4971787u,4971782u);r4=p;pc=t;goto out;}
L4bdd0b:steps+=4;
r2=LD(u32,4,(8u+r5),4971787u);
r1=1u;
r6=r0;
{u32 t=4966640u,p=r4-4;ST(u32,4,p,4971802u,4971797u);r4=p;pc=t;goto out;}
L4bdd1a:steps+=6;
r2=LD(u32,4,(20u+r5),4971802u);
ST(u32,4,(4u+r2),r6,4971805u);
r0=LD(u32,4,(4u+r6),4971808u);
ST(u32,4,(0u+r0),r6,4971811u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),4971813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bdd2f;
L4bdd2a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4971823u,4971818u);r4=p;pc=t;goto out;}
L4bdd2f:steps+=3;
r7=LD(u32,4,(0u+r7),4971823u);
ST(u32,4,(28u+r5),r7,4971825u);
{if(steps>=X->end){pc=4971728u;goto out_flags;}goto L4bdcd0;}
L4bdd36:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=4964256u,p=r4-4;ST(u32,4,p,4971841u,4971836u);r4=p;pc=t;goto out;}
L4bdd41:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdd8c;
L4bdd45:steps+=2;
r3=LD(u32,4,(8u+r5),4971845u);
goto L4bdd50;
L4bdd50:steps+=6;
r1=LD(u32,4,(16u+r5),4971856u);
r2=LD(u32,4,(20u+r5),4971859u);
r6=(32u+r5);
ST(u32,4,(32u+r5),r1,4971865u);
ST(u32,4,(36u+r5),r2,4971868u);
{u32 t=4965792u,p=r4-4;ST(u32,4,p,4971876u,4971871u);r4=p;pc=t;goto out;}
L4bdd64:steps+=8;
r1=LD(u32,4,(4u+r0),4971876u);
r2=LD(u32,4,(0u+r0),4971879u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4971881u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4971882u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4971886u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4971887u);r4=p;}
{u32 t=4968016u,p=r4-4;ST(u32,4,p,4971893u,4971888u);r4=p;pc=t;goto out;}
L4bdd75:steps+=2;
r6=(4294967272u+r5);
{u32 t=4965744u,p=r4-4;ST(u32,4,p,4971901u,4971896u);r4=p;pc=t;goto out;}
L4bdd7d:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=4964256u,p=r4-4;ST(u32,4,p,4971912u,4971907u);r4=p;pc=t;goto out;}
L4bdd88:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4971856u;goto out_flags;}goto L4bdd50;}
L4bdd8c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4971916u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4971918u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4971925u,4971920u);r4=p;pc=t;goto out;}
L4bdd95:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4971925u);
ST(u32,4,(0u+X->fs),r1,4971928u);
{u32 x=LD(u32,4,r4,4971935u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4971936u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4971937u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4971938u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4971941u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4971942u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bddb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4971952u:goto L4bddb0;
default:goto out_flags;}
L4bddb0:steps+=2;
r0=LD(u32,4,(0u+r0),4971952u);
{pc=LD(u32,4,r4,4971954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bddd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4971984u:goto L4bddd0;
case 4972017u:goto L4bddf1;
case 4972036u:goto L4bde04;
case 4972037u:goto L4bde05;
default:goto out_flags;}
L4bddd0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4971984u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4971985u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4971989u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4971990u);r4+=4;goto out;}
L4bddf1:steps+=7;
r7=LD(u32,4,(0u+r1),4972017u);
ST(u32,4,(0u+r2+(r1<<0)),r7,4972019u);
r7=LD(u32,4,(4u+r1),4972022u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4972025u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4972017u;goto out_flags;}goto L4bddf1;}
L4bde04:steps+=1;
{u32 x=LD(u32,4,r4,4972036u);r4+=4;r7=x;}
L4bde05:steps+=1;
{pc=LD(u32,4,r4,4972037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bde10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972048u:goto L4bde10;
case 4972075u:goto L4bde2b;
case 4972085u:goto L4bde35;
case 4972102u:goto L4bde46;
case 4972103u:goto L4bde47;
default:goto out_flags;}
L4bde10:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4972048u);r4=p;}
r1=LD(u32,4,(12u+r4),4972049u);
ST(u8,1,(0u+r4),0u,4972053u);
r0=LD(u32,4,(0u+r4),4972057u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4972060u);r4=p;}
r0=LD(u32,4,(16u+r4),4972061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4972065u);r4=p;}
r1=LD(u32,4,(16u+r4),4972066u);
{u32 t=4972800u,p=r4-4;ST(u32,4,p,4972075u,4972070u);r4=p;pc=t;goto out;}
L4bde2b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4972078u);r4+=4;goto out;}
L4bde35:steps+=7;
r6=LD(u32,4,(0u+r1),4972085u);
ST(u32,4,(0u+r0),r6,4972087u);
r6=LD(u32,4,(4u+r1),4972089u);
ST(u32,4,(4u+r0),r6,4972092u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4972085u;goto out_flags;}goto L4bde35;}
L4bde46:steps+=1;
{u32 x=LD(u32,4,r4,4972102u);r4+=4;r6=x;}
L4bde47:steps+=1;
{pc=LD(u32,4,r4,4972103u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bde50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972112u:goto L4bde50;
case 4972160u:goto L4bde80;
case 4972180u:goto L4bde94;
default:goto out_flags;}
L4bde50:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4972112u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4972113u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4972117u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4972118u);r4+=4;goto out;}
L4bde80:steps+=7;
r7=LD(u32,4,(4294967288u+r1),4972160u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,4972168u);
r7=LD(u32,4,(4u+r1),4972171u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4972174u);
if(!zf){if(steps>=X->end){pc=4972160u;goto out_flags;}goto L4bde80;}
L4bde94:steps+=2;
{u32 x=LD(u32,4,r4,4972180u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4972181u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bdeb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972208u:goto L4bdeb0;
case 4972212u:goto L4bdeb4;
case 4972213u:goto L4bdeb5;
case 4972217u:goto L4bdeb9;
case 4972227u:goto L4bdec3;
case 4972237u:goto L4bdecd;
case 4972238u:goto L4bdece;
case 4972254u:goto L4bdede;
case 4972272u:goto L4bdef0;
case 4972282u:goto L4bdefa;
case 4972286u:goto L4bdefe;
case 4972291u:goto L4bdf03;
case 4972299u:goto L4bdf0b;
case 4972304u:goto L4bdf10;
case 4972307u:goto L4bdf13;
case 4972317u:goto L4bdf1d;
case 4972322u:goto L4bdf22;
case 4972360u:goto L4bdf48;
case 4972368u:goto L4bdf50;
case 4972373u:goto L4bdf55;
case 4972376u:goto L4bdf58;
case 4972386u:goto L4bdf62;
case 4972391u:goto L4bdf67;
default:goto out_flags;}
L4bdeb0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bdece;
L4bdeb4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972212u);r4=p;}
L4bdeb5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdec3;
L4bdeb9:steps+=4;
r6=LD(u32,4,(0u+r2),4972217u);
ST(u32,4,(0u+r0),r6,4972219u);
r6=LD(u32,4,(4u+r2),4972221u);
ST(u32,4,(4u+r0),r6,4972224u);
L4bdec3:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4972213u;goto out_flags;}goto L4bdeb5;}
L4bdecd:steps+=1;
{u32 x=LD(u32,4,r4,4972237u);r4+=4;r6=x;}
L4bdece:steps+=1;
{pc=LD(u32,4,r4,4972238u);r4+=4;goto out;}
L4bdede:steps+=1;
{pc=LD(u32,4,r4,4972254u);r4+=4;goto out;}
L4bdef0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972272u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4972275u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdf22;
L4bdefa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bdf03;
L4bdefe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4972291u,4972286u);r4=p;pc=t;goto out;}
L4bdf03:steps+=3;
r0=LD(u32,4,(0u+r6),4972291u);
{u32 x=LD(u32,4,(24u+r0),4972293u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bdf10;
L4bdf0b:steps+=2;
r1=LD(u32,4,(4u+r0),4972299u);
goto L4bdf13;
L4bdf10:steps+=1;
r1=(4u+r0);
L4bdf13:steps+=4;
r0=LD(u32,4,(20u+r0),4972307u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r6),4972312u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bdf22;
L4bdf1d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4972322u,4972317u);r4=p;pc=t;goto out;}
L4bdf22:steps+=3;
r0=LD(u32,4,(4u+r6),4972322u);
{u32 x=LD(u32,4,r4,4972325u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4972326u);r4+=4;goto out;}
L4bdf48:steps+=3;
r0=LD(u32,4,(0u+r6),4972360u);
{u32 x=LD(u32,4,(24u+r0),4972362u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bdf55;
L4bdf50:steps+=2;
r1=LD(u32,4,(4u+r0),4972368u);
goto L4bdf58;
L4bdf55:steps+=1;
r1=(4u+r0);
L4bdf58:steps+=4;
r2=LD(u32,4,(20u+r0),4972376u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(4u+r6),4972381u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bdf67;
L4bdf62:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4972391u,4972386u);r4=p;pc=t;goto out;}
L4bdf67:steps+=3;
{u32 x=LD(u32,4,(4u+r6),4972391u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4972391u);}
r0=r7;
{pc=LD(u32,4,r4,4972397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bdf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972400u:goto L4bdf70;
case 4972415u:goto L4bdf7f;
case 4972419u:goto L4bdf83;
case 4972423u:goto L4bdf87;
case 4972428u:goto L4bdf8c;
default:goto out_flags;}
L4bdf70:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972400u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4972403u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972408u);r4=p;}
r7=LD(u32,4,(12u+r4),4972409u);
if(zf)goto L4bdf8c;
L4bdf7f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdf87;
L4bdf83:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r7),4972419u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdf8c;
L4bdf87:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4972428u,4972423u);r4=p;pc=t;goto out;}
L4bdf8c:steps+=8;
r0=LD(u32,4,(4u+r6),4972428u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r7),4972433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4972436u);r4+=4;r7=x;}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4972442u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4972443u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bdfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972448u:goto L4bdfa0;
case 4972458u:goto L4bdfaa;
case 4972462u:goto L4bdfae;
case 4972467u:goto L4bdfb3;
case 4972475u:goto L4bdfbb;
case 4972480u:goto L4bdfc0;
case 4972483u:goto L4bdfc3;
case 4972493u:goto L4bdfcd;
case 4972498u:goto L4bdfd2;
default:goto out_flags;}
L4bdfa0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972448u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4972451u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdfd2;
L4bdfaa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bdfb3;
L4bdfae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4972467u,4972462u);r4=p;pc=t;goto out;}
L4bdfb3:steps+=3;
r0=LD(u32,4,(0u+r6),4972467u);
{u32 x=LD(u32,4,(24u+r0),4972469u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bdfc0;
L4bdfbb:steps+=2;
r1=LD(u32,4,(4u+r0),4972475u);
goto L4bdfc3;
L4bdfc0:steps+=1;
r1=(4u+r0);
L4bdfc3:steps+=4;
r0=LD(u32,4,(20u+r0),4972483u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r6),4972488u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bdfd2;
L4bdfcd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4972498u,4972493u);r4=p;pc=t;goto out;}
L4bdfd2:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4972498u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4972498u);}
r0=r6;
{u32 x=LD(u32,4,r4,4972504u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4972505u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bdfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972512u:goto L4bdfe0;
case 4972527u:goto L4bdfef;
case 4972531u:goto L4bdff3;
case 4972535u:goto L4bdff7;
case 4972540u:goto L4bdffc;
default:goto out_flags;}
L4bdfe0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972512u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4972515u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972520u);r4=p;}
r7=LD(u32,4,(12u+r4),4972521u);
if(zf)goto L4bdffc;
L4bdfef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdff7;
L4bdff3:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r7),4972531u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdffc;
L4bdff7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4972540u,4972535u);r4=p;pc=t;goto out;}
L4bdffc:steps+=8;
r0=LD(u32,4,(4u+r6),4972540u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r7),4972545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4972548u);r4+=4;r7=x;}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4972554u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4972555u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972560u:goto L4be010;
case 4972581u:goto L4be025;
case 4972601u:goto L4be039;
case 4972602u:goto L4be03a;
default:goto out_flags;}
L4be010:steps+=2;
r0=LD(u32,4,(0u+r0),4972560u);
{pc=LD(u32,4,r4,4972562u);r4+=4;goto out;}
L4be025:steps+=8;
r6=LD(u32,4,(0u+r1),4972581u);
ST(u32,4,(0u+r0),r6,4972583u);
r6=LD(u32,4,(4u+r1),4972585u);
ST(u32,4,(4u+r0),r6,4972588u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4972581u;goto out_flags;}goto L4be025;}
L4be039:steps+=1;
{u32 x=LD(u32,4,r4,4972601u);r4+=4;r6=x;}
L4be03a:steps+=1;
{pc=LD(u32,4,r4,4972602u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972608u:goto L4be040;
case 4972635u:goto L4be05b;
case 4972672u:goto L4be080;
case 4972692u:goto L4be094;
case 4972718u:goto L4be0ae;
default:goto out_flags;}
L4be040:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4972608u);r4=p;}
r1=LD(u32,4,(12u+r4),4972609u);
ST(u8,1,(0u+r4),0u,4972613u);
r0=LD(u32,4,(0u+r4),4972617u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4972620u);r4=p;}
r0=LD(u32,4,(16u+r4),4972621u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4972625u);r4=p;}
r1=LD(u32,4,(16u+r4),4972626u);
{u32 t=4972800u,p=r4-4;ST(u32,4,p,4972635u,4972630u);r4=p;pc=t;goto out;}
L4be05b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4972638u);r4+=4;goto out;}
L4be080:steps+=7;
r7=LD(u32,4,(4294967288u+r1),4972672u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,4972680u);
r7=LD(u32,4,(4u+r1),4972683u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4972686u);
if(!zf){if(steps>=X->end){pc=4972672u;goto out_flags;}goto L4be080;}
L4be094:steps+=2;
{u32 x=LD(u32,4,r4,4972692u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4972693u);r4+=4;goto out;}
L4be0ae:steps+=1;
{pc=LD(u32,4,r4,4972718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972736u:goto L4be0c0;
case 4972763u:goto L4be0db;
case 4972773u:goto L4be0e5;
case 4972794u:goto L4be0fa;
case 4972795u:goto L4be0fb;
default:goto out_flags;}
L4be0c0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4972736u);r4=p;}
r1=LD(u32,4,(8u+r4),4972737u);
ST(u8,1,(0u+r4),0u,4972741u);
r0=LD(u32,4,(0u+r4),4972745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4972748u);r4=p;}
r0=LD(u32,4,(16u+r4),4972749u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4972753u);r4=p;}
r1=LD(u32,4,(16u+r4),4972754u);
{u32 t=4972800u,p=r4-4;ST(u32,4,p,4972763u,4972758u);r4=p;pc=t;goto out;}
L4be0db:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4972766u);r4+=4;goto out;}
L4be0e5:steps+=8;
r6=LD(u32,4,(4294967288u+r1),4972773u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,4972784u);
r6=LD(u32,4,(4u+r1),4972786u);
ST(u32,4,(4u+r0),r6,4972789u);
if(!zf){if(steps>=X->end){pc=4972773u;goto out_flags;}goto L4be0e5;}
L4be0fa:steps+=1;
{u32 x=LD(u32,4,r4,4972794u);r4+=4;r6=x;}
L4be0fb:steps+=1;
{pc=LD(u32,4,r4,4972795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972800u:goto L4be100;
case 4972804u:goto L4be104;
case 4972805u:goto L4be105;
case 4972809u:goto L4be109;
case 4972819u:goto L4be113;
case 4972829u:goto L4be11d;
case 4972830u:goto L4be11e;
default:goto out_flags;}
L4be100:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4be11e;
L4be104:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972804u);r4=p;}
L4be105:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4be113;
L4be109:steps+=4;
r6=LD(u32,4,(0u+r1),4972809u);
ST(u32,4,(0u+r0),r6,4972811u);
r6=LD(u32,4,(4u+r1),4972813u);
ST(u32,4,(4u+r0),r6,4972816u);
L4be113:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4972805u;goto out_flags;}goto L4be105;}
L4be11d:steps+=1;
{u32 x=LD(u32,4,r4,4972829u);r4+=4;r6=x;}
L4be11e:steps+=1;
{pc=LD(u32,4,r4,4972830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972832u:goto L4be120;
default:goto out_flags;}
L4be120:steps+=2;
r0=LD(u32,4,(52u+r0),4972832u);
{pc=LD(u32,4,r4,4972835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972848u:goto L4be130;
default:goto out_flags;}
L4be130:steps+=3;
r0=LD(u32,4,(56u+r1),4972848u);
{u32 x=r0,y=(LD(u32,4,(48u+r1),4972851u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4972854u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972864u:goto L4be140;
default:goto out_flags;}
L4be140:steps+=3;
r0=LD(u32,4,(60u+r1),4972864u);
{u32 x=r0,y=(LD(u32,4,(52u+r1),4972867u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4972870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972880u:goto L4be150;
case 4973048u:goto L4be1f8;
default:goto out_flags;}
L4be150:steps+=2;
ST(u8,1,(299u+r0),1u,4972880u);
{pc=LD(u32,4,r4,4972887u);r4+=4;goto out;}
L4be1f8:steps+=1;
{pc=LD(u32,4,r4,4973048u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4973056u:goto L4be200;
case 4973117u:goto L4be23d;
case 4973129u:goto L4be249;
default:goto out_flags;}
L4be200:steps+=5;
r0=LD(u32,4,(8546708u),4973056u);
r0=LD(u32,4,(1156u+r0),4973061u);
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4973072u);r4+=4;goto out;}
L4be23d:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973117u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973118u);r4=p;}
{u32 x=8084308u,p=r4-4;ST(u32,4,p,x,4973119u);r4=p;}
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4973129u,4973124u);r4=p;pc=t;goto out;}
L4be249:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,4973134u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4973135u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4973136u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4973152u:goto L4be260;
case 4973170u:goto L4be272;
case 4973208u:goto L4be298;
case 4973228u:goto L4be2ac;
case 4973239u:goto L4be2b7;
case 4973249u:goto L4be2c1;
default:goto out_flags;}
L4be260:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4973155u);r4=p;}
r5=LD(u32,4,(28u+r4),4973156u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4973160u);r4=p;}
r7=r0;
r0=r6;
{u32 t=5191952u,p=r4-4;ST(u32,4,p,4973170u,4973165u);r4=p;pc=t;goto out;}
L4be272:steps+=11;
r1=LD(u32,4,(0u+r0),4973170u);
r2=LD(u32,4,(4u+r0),4973172u);
ST(u32,4,(8u+r4),r1,4973175u);
r1=LD(u32,4,(8u+r0),4973179u);
ST(u32,4,(12u+r4),r2,4973182u);
r2=LD(u32,4,(12u+r0),4973186u);
r0=LD(u32,4,(36u+r4),4973189u);
ST(u32,4,(16u+r4),r1,4973193u);
r1=r6;
ST(u32,4,(20u+r4),r2,4973199u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4973208u,4973203u);r4=p;pc=t;goto out;}
L4be298:steps+=8;
r0=(0u+r3+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973211u);r4=p;}
r1=(0u+r7+(r5<<0));
r7=LD(u32,4,(32u+r4),4973215u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973219u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4973220u);r4=p;}
r0=r6;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4973228u,4973223u);r4=p;pc=t;goto out;}
L4be2ac:steps+=3;
r0=(8u+r4);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4973239u,4973234u);r4=p;pc=t;goto out;}
L4be2b7:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4973239u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4973240u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4973241u);r4=p;}
r0=r6;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4973249u,4973244u);r4=p;pc=t;goto out;}
L4be2c1:steps+=4;
{u32 x=LD(u32,4,r4,4973249u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4973250u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4973254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4973264u:goto L4be2d0;
case 4973321u:goto L4be309;
case 4973346u:goto L4be322;
case 4973355u:goto L4be32b;
case 4973394u:goto L4be352;
default:goto out_flags;}
L4be2d0:steps+=22;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973264u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4973265u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4973266u);r4=p;}
r7=r0;
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4973274u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4973274u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r1;
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4973295u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4973295u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),0u,4973311u);
if(!((sf^of)|zf))goto L4be32b;
L4be309:steps+=10;
r0=r1;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4973334u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973335u);r4=p;}
{u32 x=8084328u,p=r4-4;ST(u32,4,p,x,4973336u);r4=p;}
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4973346u,4973341u);r4=p;pc=t;goto out;}
L4be322:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4973349u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4973352u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4973353u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4973354u);r4+=4;goto out;}
L4be32b:steps+=17;
r2=r1;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4973379u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973383u);r4=p;}
{u32 x=8084336u,p=r4-4;ST(u32,4,p,x,4973384u);r4=p;}
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4973394u,4973389u);r4=p;pc=t;goto out;}
L4be352:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4973397u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4973400u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4973401u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4973402u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4973408u:goto L4be360;
case 4973459u:goto L4be393;
case 4973467u:goto L4be39b;
case 4973477u:goto L4be3a5;
case 4973492u:goto L4be3b4;
case 4973508u:goto L4be3c4;
case 4973510u:goto L4be3c6;
case 4973538u:goto L4be3e2;
case 4973542u:goto L4be3e6;
case 4973557u:goto L4be3f5;
case 4973567u:goto L4be3ff;
case 4973576u:goto L4be408;
case 4973592u:goto L4be418;
default:goto out_flags;}
L4be360:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4973408u);r4=p;}
{u32 x=7861787u,p=r4-4;ST(u32,4,p,x,4973410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4973415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973421u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973422u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4973423u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4973424u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4973425u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4973426u);r4=p;}
r0=LD(u32,4,(8474856u),4973427u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973434u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4973439u);
r5=LD(u32,4,(52u+r4),4973445u);
r7=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
if(!zf)goto L4be39b;
L4be393:steps+=2;
r7=LD(u32,4,(8540156u),4973459u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L4be39b:steps+=2;
{u32 x=312u,p=r4-4;ST(u32,4,p,x,4973467u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4973477u,4973472u);r4=p;pc=t;goto out;}
L4be3a5:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4973480u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,4973486u);
if(zf)goto L4be3c6;
L4be3b4:steps+=6;
r1=LD(u32,4,(44u+r4),4973492u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973496u);r4=p;}
r1=LD(u32,4,(44u+r4),4973497u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4973501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973502u);r4=p;}
{u32 t=5400672u,p=r4-4;ST(u32,4,p,4973508u,4973503u);r4=p;pc=t;goto out;}
L4be3c4:steps+=1;
r6=r0;
L4be3c6:steps+=7;
r2=LD(u32,4,(48u+r4),4973510u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4973514u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4973516u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4973518u);r4=p;}
r1=(140u+r6);
ST(u32,4,(44u+r4),4294967295u,4973525u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4973538u,4973533u);r4=p;pc=t;goto out;}
L4be3e2:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4be3f5;
L4be3e6:steps+=6;
r0=LD(u32,4,(36u+r7),4973542u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4973546u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4973546u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r6),r0,4973548u);
r0=LD(u32,4,(40u+r7),4973551u);
ST(u32,4,(60u+r6),r0,4973554u);
L4be3f5:steps+=3;
r0=LD(u32,4,(56u+r4),4973557u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4973561u);r4=p;}
{u32 t=4974272u,p=r4-4;ST(u32,4,p,4973567u,4973562u);r4=p;pc=t;goto out;}
L4be3ff:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L4be418;
L4be408:steps+=2;
ST(u32,4,(176u+r6),r7,4973576u);
ST(u32,4,(288u+r6),0u,4973582u);
L4be418:steps+=9;
r1=LD(u32,4,(24u+r4),4973592u);
ST(u32,4,(0u+X->fs),r1,4973596u);
{u32 x=LD(u32,4,r4,4973603u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4973604u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4973605u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4973606u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4973607u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4973611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4973616u:goto L4be430;
case 4973669u:goto L4be465;
case 4973688u:goto L4be478;
case 4973703u:goto L4be487;
case 4973707u:goto L4be48b;
case 4973709u:goto L4be48d;
case 4973737u:goto L4be4a9;
case 4973751u:goto L4be4b7;
default:goto out_flags;}
L4be430:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4973616u);r4=p;}
{u32 x=7942811u,p=r4-4;ST(u32,4,p,x,4973618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4973623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973629u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4973633u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4973634u);r4=p;}
r0=LD(u32,4,(8474856u),4973635u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973642u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4973647u);
r7=LD(u32,4,(8540156u),4973653u);
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4973659u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4973669u,4973664u);r4=p;pc=t;goto out;}
L4be465:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4973672u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,4973678u);
if(zf)goto L4be48b;
L4be478:steps+=5;
r1=LD(u32,4,(40u+r4),4973688u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973692u);r4=p;}
r1=LD(u32,4,(40u+r4),4973693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973697u);r4=p;}
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4973703u,4973698u);r4=p;pc=t;goto out;}
L4be487:steps+=2;
r6=r0;
goto L4be48d;
L4be48b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4be48d:steps+=7;
r2=LD(u32,4,(44u+r4),4973709u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4973713u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4973715u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4973717u);r4=p;}
r1=(140u+r6);
ST(u32,4,(40u+r4),4294967295u,4973724u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4973737u,4973732u);r4=p;pc=t;goto out;}
L4be4a9:steps+=3;
r1=r7;
ST(u8,1,(299u+r6),1u,4973739u);
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4973751u,4973746u);r4=p;pc=t;goto out;}
L4be4b7:steps+=8;
r0=r6;
r1=LD(u32,4,(20u+r4),4973753u);
ST(u32,4,(0u+X->fs),r1,4973757u);
{u32 x=LD(u32,4,r4,4973764u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4973765u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4973766u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4973770u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4973776u:goto L4be4d0;
case 4973791u:goto L4be4df;
case 4973822u:goto L4be4fe;
case 4973828u:goto L4be504;
case 4973843u:goto L4be513;
case 4973845u:goto L4be515;
case 4973851u:goto L4be51b;
case 4973861u:goto L4be525;
case 4973881u:goto L4be539;
case 4973906u:goto L4be552;
case 4973915u:goto L4be55b;
case 4973934u:goto L4be56e;
case 4973946u:goto L4be57a;
case 4973965u:goto L4be58d;
case 4973979u:goto L4be59b;
case 4974002u:goto L4be5b2;
case 4974013u:goto L4be5bd;
case 4974020u:goto L4be5c4;
case 4974175u:goto L4be65f;
case 4974202u:goto L4be67a;
default:goto out_flags;}
L4be4d0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4973776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4973787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4973788u);r4=p;}
if(zf)goto L4be515;
L4be4df:steps+=6;
r7=LD(u32,4,(0u+r6),4973791u);
ST(u32,4,(176u+r6),r1,4973793u);
ST(u32,4,(180u+r6),r1,4973799u);
ST(u32,4,(184u+r6),r1,4973805u);
ST(u32,4,(188u+r6),r1,4973811u);
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4973822u,4973817u);r4=p;pc=t;goto out;}
L4be4fe:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973822u);r4=p;}
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4973828u,4973823u);r4=p;pc=t;goto out;}
L4be504:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973828u);r4=p;}
r0=LD(u32,4,(160u+r7),4973829u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4973835u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4973837u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4973843u,4973841u);r4=p;pc=t;goto out;}
L4be513:steps+=1;
goto L4be552;
L4be515:steps+=2;
{u32 x=LD(u32,4,(56u+r6),4973845u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4be552;
L4be51b:steps+=3;
r1=LD(u32,4,(172u+r6),4973851u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4be552;
L4be525:steps+=7;
r2=LD(u32,4,(0u+r1),4973861u);
r2=LD(u32,4,(28u+r2),4973863u);
r7=LD(u32,4,(48u+r6),4973866u);
r3=LD(u32,4,(52u+r6),4973869u);
r0=(140u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973878u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4973881u,4973879u);r4=p;pc=t;goto out;}
L4be539:steps+=10;
r1=LD(u32,4,(176u+r6),4973881u);
r1=LD(u32,4,(40u+r1),4973887u);
r2=LD(u32,4,(0u+r6),4973890u);
r2=LD(u32,4,(160u+r2),4973892u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973898u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973899u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4973900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4973901u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4973906u,4973904u);r4=p;pc=t;goto out;}
L4be552:steps+=2;
{u32 x=LD(u32,4,(172u+r6),4973906u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4be56e;
L4be55b:steps+=6;
r1=LD(u32,4,(8539220u),4973915u);
r0=LD(u32,4,(0u+r6),4973921u);
r2=LD(u32,4,(284u+r0),4973923u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973929u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4973934u,4973932u);r4=p;pc=t;goto out;}
L4be56e:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(8u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,4973946u,4973941u);r4=p;pc=t;goto out;}
L4be57a:steps+=7;
r0=LD(u32,4,(0u+r6),4973946u);
r2=LD(u32,4,(136u+r0),4973948u);
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973958u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4973959u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4973965u,4973963u);r4=p;pc=t;goto out;}
L4be58d:steps+=3;
r1=4294967040u;
r0=(8u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,4973979u,4973974u);r4=p;pc=t;goto out;}
L4be59b:steps+=8;
r0=LD(u32,4,(0u+r6),4973979u);
r2=LD(u32,4,(136u+r0),4973981u);
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973991u);r4=p;}
r3=1u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4973997u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4974002u,4974000u);r4=p;pc=t;goto out;}
L4be5b2:steps+=2;
r1=LD(u32,4,(176u+r6),4974002u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4974013u,4974008u);r4=p;pc=t;goto out;}
L4be5bd:steps+=2;
r7=r0;
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4974020u,4974015u);r4=p;pc=t;goto out;}
L4be5c4:steps+=29;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(192u+r6),r2,4974022u);
ST(u32,4,(196u+r6),r2,4974028u);
ST(u32,4,(208u+r6),r7,4974034u);
ST(u32,4,(212u+r6),r2,4974040u);
r2=(0u+r7+(r7<<0));
ST(u32,4,(224u+r6),r2,4974049u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(240u+r6),r2,4974057u);
ST(u32,4,(228u+r6),r2,4974063u);
ST(u32,4,(244u+r6),r2,4974069u);
ST(u32,4,(200u+r6),r7,4974075u);
ST(u32,4,(216u+r6),r7,4974081u);
ST(u32,4,(232u+r6),r7,4974087u);
ST(u32,4,(248u+r6),r7,4974093u);
ST(u32,4,(204u+r6),r0,4974099u);
ST(u32,4,(220u+r6),r0,4974105u);
ST(u32,4,(236u+r6),r0,4974111u);
ST(u32,4,(252u+r6),r0,4974117u);
ST(u8,1,(64u+r6),((r3>>0)&255u),4974123u);
ST(u8,1,(90u+r6),((r3>>0)&255u),4974126u);
ST(u32,4,(392u+r6),20u,4974129u);
ST(u8,1,(380u+r6),((r3>>0)&255u),4974139u);
ST(u8,1,(382u+r6),((r3>>0)&255u),4974145u);
ST(u8,1,(383u+r6),((r3>>0)&255u),4974151u);
ST(u8,1,(384u+r6),((r3>>0)&255u),4974157u);
ST(u8,1,(381u+r6),((r3>>0)&255u),4974163u);
{u32 x=LD(u32,4,(48u+r1),4974169u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4be67a;
L4be65f:steps+=5;
r1=(0u+r7+(r7<<1));
ST(u32,4,(240u+r6),r1,4974178u);
ST(u32,4,(244u+r6),r2,4974184u);
ST(u32,4,(248u+r6),r7,4974190u);
ST(u32,4,(252u+r6),r0,4974196u);
L4be67a:steps+=14;
r0=LD(u32,4,(240u+r6),4974202u);
r1=LD(u32,4,(244u+r6),4974208u);
r2=LD(u32,4,(248u+r6),4974214u);
ST(u32,4,(404u+r6),r0,4974220u);
r0=LD(u32,4,(252u+r6),4974226u);
ST(u32,4,(408u+r6),r1,4974232u);
{u32 x=LD(u32,4,r4,4974238u);r4+=4;r7=x;}
ST(u32,4,(412u+r6),r2,4974239u);
ST(u8,1,(124u+r6),((r3>>0)&255u),4974245u);
ST(u32,4,(416u+r6),r0,4974248u);
{u32 x=LD(u32,4,r4,4974254u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4974257u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4974258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4974272u:goto L4be6c0;
case 4974286u:goto L4be6ce;
case 4974331u:goto L4be6fb;
case 4974336u:goto L4be700;
case 4974349u:goto L4be70d;
case 4974361u:goto L4be719;
case 4974376u:goto L4be728;
case 4974390u:goto L4be736;
case 4974408u:goto L4be748;
case 4974424u:goto L4be758;
case 4974433u:goto L4be761;
case 4974459u:goto L4be77b;
case 4974474u:goto L4be78a;
case 4974493u:goto L4be79d;
case 4974500u:goto L4be7a4;
case 4974508u:goto L4be7ac;
case 4974515u:goto L4be7b3;
case 4974599u:goto L4be807;
case 4974626u:goto L4be822;
case 4974632u:goto L4be828;
case 4974658u:goto L4be842;
case 4974683u:goto L4be85b;
default:goto out_flags;}
L4be6c0:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4974277u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4974278u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4974279u);r4=p;}
if(zf)goto L4be85b;
L4be6ce:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=1u;
ST(u32,4,(292u+r6),4294967295u,4974293u);
ST(u32,4,(296u+r6),r3,4974303u);
ST(u32,4,(300u+r6),0u,4974309u);
ST(u32,4,(304u+r6),4294967294u,4974319u);
if(!zf)goto L4be700;
L4be6fb:steps+=1;
r0=LD(u32,4,(8539220u),4974331u);
L4be700:steps+=5;
r2=LD(u32,4,(0u+r6),4974336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4974338u);r4=p;}
r0=LD(u32,4,(284u+r2),4974339u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4974349u,4974347u);r4=p;pc=t;goto out;}
L4be70d:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(16u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,4974361u,4974356u);r4=p;pc=t;goto out;}
L4be719:steps+=6;
r2=LD(u32,4,(0u+r6),4974361u);
r2=LD(u32,4,(136u+r2),4974363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4974369u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4974370u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4974376u,4974374u);r4=p;pc=t;goto out;}
L4be728:steps+=3;
r1=4294967040u;
r0=(16u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,4974390u,4974385u);r4=p;pc=t;goto out;}
L4be736:steps+=7;
r0=LD(u32,4,(0u+r6),4974390u);
r2=LD(u32,4,(136u+r0),4974392u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4974402u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4974403u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4974408u,4974406u);r4=p;pc=t;goto out;}
L4be748:steps+=5;
r1=LD(u32,4,(288u+r6),4974408u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(64u+r6),((r3>>0)&255u),4974416u);
ST(u8,1,(90u+r6),((r3>>0)&255u),4974419u);
if(!zf)goto L4be7a4;
L4be758:steps+=2;
{u32 x=LD(u32,4,(56u+r6),4974424u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4be85b;
L4be761:steps+=8;
r1=LD(u32,4,(172u+r6),4974433u);
r0=LD(u32,4,(0u+r1),4974439u);
r0=LD(u32,4,(28u+r0),4974441u);
r7=LD(u32,4,(48u+r6),4974444u);
r3=LD(u32,4,(52u+r6),4974447u);
r2=(140u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4974456u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4974459u,4974457u);r4=p;pc=t;goto out;}
L4be77b:steps+=5;
r1=LD(u32,4,(172u+r6),4974459u);
r2=LD(u32,4,(0u+r1),4974465u);
r5=r0;
r0=LD(u32,4,(4u+r2),4974469u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4974474u,4974472u);r4=p;pc=t;goto out;}
L4be78a:steps+=9;
r2=LD(u32,4,(0u+r6),4974474u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4974479u);r4=p;}
r0=LD(u32,4,(160u+r2),4974480u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4974486u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4974487u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4974488u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4974493u,4974491u);r4=p;pc=t;goto out;}
L4be79d:steps+=5;
{u32 x=LD(u32,4,r4,4974493u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4974494u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4974495u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4974499u);r4+=4;goto out;}
L4be7a4:steps+=2;
r3=LD(u32,4,(48u+r1),4974500u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4974508u,4974503u);r4=p;pc=t;goto out;}
L4be7ac:steps+=2;
r7=r0;
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4974515u,4974510u);r4=p;pc=t;goto out;}
L4be7b3:steps+=17;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(192u+r6),r1,4974517u);
ST(u32,4,(208u+r6),r7,4974523u);
ST(u32,4,(212u+r6),r1,4974529u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r7+(r7<<0));
ST(u32,4,(224u+r6),r1,4974543u);
ST(u32,4,(196u+r6),r2,4974549u);
ST(u32,4,(228u+r6),r2,4974555u);
ST(u32,4,(200u+r6),r7,4974561u);
ST(u32,4,(216u+r6),r7,4974567u);
ST(u32,4,(232u+r6),r7,4974573u);
ST(u32,4,(204u+r6),r0,4974579u);
ST(u32,4,(220u+r6),r0,4974585u);
ST(u32,4,(236u+r6),r0,4974591u);
if((sf^of))goto L4be822;
L4be807:steps+=5;
r1=(0u+r7+(r7<<1));
ST(u32,4,(240u+r6),r1,4974602u);
ST(u32,4,(244u+r6),r2,4974608u);
ST(u32,4,(248u+r6),r7,4974614u);
ST(u32,4,(252u+r6),r0,4974620u);
L4be822:steps+=2;
{u32 x=LD(u32,4,(56u+r6),4974626u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4be85b;
L4be828:steps+=8;
r1=LD(u32,4,(172u+r6),4974632u);
r2=LD(u32,4,(0u+r1),4974638u);
r2=LD(u32,4,(28u+r2),4974640u);
r7=LD(u32,4,(48u+r6),4974643u);
r3=LD(u32,4,(52u+r6),4974646u);
r0=(140u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4974655u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4974658u,4974656u);r4=p;pc=t;goto out;}
L4be842:steps+=10;
r1=LD(u32,4,(288u+r6),4974658u);
r1=LD(u32,4,(40u+r1),4974664u);
r2=LD(u32,4,(0u+r6),4974667u);
r2=LD(u32,4,(160u+r2),4974669u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4974675u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4974676u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4974677u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4974678u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4974683u,4974681u);r4=p;pc=t;goto out;}
L4be85b:steps+=5;
{u32 x=LD(u32,4,r4,4974683u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4974684u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4974685u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4974689u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4974704u:goto L4be870;
case 4974770u:goto L4be8b2;
case 4974787u:goto L4be8c3;
case 4974806u:goto L4be8d6;
case 4974808u:goto L4be8d8;
case 4974884u:goto L4be924;
default:goto out_flags;}
L4be870:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4974704u);r4=p;}
{u32 x=7850507u,p=r4-4;ST(u32,4,p,x,4974706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4974711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4974717u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4974718u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4974719u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4974720u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4974721u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4974722u);r4=p;}
r0=LD(u32,4,(8474856u),4974723u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4974730u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4974735u);
r3=LD(u32,4,(8539812u),4974741u);
r0=LD(u32,4,(36u+r3),4974747u);
r5=LD(u32,4,(40u+r3),4974750u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,4974758u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4974770u,4974765u);r4=p;pc=t;goto out;}
L4be8b2:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4974773u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,4974781u);
if(zf)goto L4be8d8;
L4be8c3:steps+=8;
r1=LD(u32,4,(44u+r4),4974787u);
r2=LD(u32,4,(40u+r4),4974791u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4974795u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4974796u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4974797u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4974798u);r4=p;}
r6=r0;
{u32 t=5392208u,p=r4-4;ST(u32,4,p,4974806u,4974801u);r4=p;pc=t;goto out;}
L4be8d6:steps+=1;
r6=r0;
L4be8d8:steps+=19;
ST(u32,4,(32u+r4),4294967295u,4974808u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4974816u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(156u+r6),r7,4974821u);
ST(u32,4,(172u+r6),r0,4974827u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4974833u);r4=p;}
ST(u32,4,(160u+r6),r0,4974834u);
r0=LD(u32,4,(0u+r6),4974840u);
r2=LD(u32,4,(160u+r0),4974842u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4974848u);r4=p;}
ST(u32,4,(176u+r6),r1,4974849u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4974855u);r4=p;}
ST(u32,4,(164u+r6),r7,4974856u);
ST(u32,4,(180u+r6),r7,4974862u);
r1=r6;
ST(u32,4,(168u+r6),r5,4974870u);
ST(u32,4,(184u+r6),r5,4974876u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4974884u,4974882u);r4=p;pc=t;goto out;}
L4be924:steps+=13;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(90u+r6),((r0>>0)&255u),4974886u);
ST(u8,1,(64u+r6),((r0>>0)&255u),4974889u);
r0=r6;
r1=LD(u32,4,(24u+r4),4974894u);
ST(u32,4,(0u+X->fs),r1,4974898u);
{u32 x=LD(u32,4,r4,4974905u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4974906u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4974907u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4974908u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4974909u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4974913u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4be950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4974928u:goto L4be950;
case 4974944u:goto L4be960;
case 4974966u:goto L4be976;
case 4974975u:goto L4be97f;
case 4974989u:goto L4be98d;
case 4975003u:goto L4be99b;
case 4975031u:goto L4be9b7;
case 4975091u:goto L4be9f3;
default:goto out_flags;}
L4be950:steps+=6;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(84u+r6),4974931u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4974935u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4974936u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4974937u);r4=p;}
if(zf)goto L4be9f3;
L4be960:steps+=6;
r7=LD(u32,4,(56u+r6),4974944u);
{u32 x=r7,y=(LD(u32,4,(48u+r6),4974947u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(40u+r4),4974950u);
{u32 x=r7,y=(LD(u32,4,(48u+r4),4974954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(52u+r6),4974958u);
{u32 t=5191888u,p=r4-4;ST(u32,4,p,4974966u,4974961u);r4=p;pc=t;goto out;}
L4be976:steps+=4;
r2=LD(u32,4,(0u+r0),4974966u);
r1=r0;
r0=LD(u32,4,(24u+r2),4974970u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4974975u,4974973u);r4=p;pc=t;goto out;}
L4be97f:steps+=4;
r5=r0;
r0=LD(u32,4,(40u+r4),4974977u);
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=5191888u,p=r4-4;ST(u32,4,p,4974989u,4974984u);r4=p;pc=t;goto out;}
L4be98d:steps+=6;
r1=LD(u32,4,(44u+r4),4974989u);
r2=LD(u32,4,(0u+r0),4974993u);
r2=LD(u32,4,(28u+r2),4974995u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4974998u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,4975003u,4975001u);r4=p;pc=t;goto out;}
L4be99b:steps+=11;
r1=LD(u32,4,(44u+r4),4975003u);
r2=LD(u32,4,(0u+r6),4975007u);
r2=LD(u32,4,(260u+r2),4975009u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4975015u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975017u);r4=p;}
ST(u32,4,(24u+r4),r0,4975018u);
r0=LD(u32,4,(52u+r4),4975022u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975026u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4975031u,4975029u);r4=p;pc=t;goto out;}
L4be9b7:steps+=20;
r1=LD(u32,4,(12u+r4),4975031u);
{u32 x=r3,y=(LD(u32,4,(52u+r4),4975035u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(0u+r6),4975039u);
r2=LD(u32,4,(256u+r2),4975041u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4975047u);r4=p;}
ST(u32,4,(32u+r4),r0,4975049u);
r0=LD(u32,4,(48u+r4),4975053u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4975057u);r4=p;}
ST(u32,4,(32u+r4),r1,4975058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975062u);r4=p;}
r0=LD(u32,4,(52u+r4),4975063u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975071u);r4=p;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975078u);r4=p;}
r1=r6;
ST(u32,4,(36u+r4),r7,4975081u);
ST(u32,4,(40u+r4),r3,4975085u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4975091u,4975089u);r4=p;pc=t;goto out;}
L4be9f3:steps+=5;
{u32 x=LD(u32,4,r4,4975091u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4975092u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4975093u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4975097u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bea00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4975104u:goto L4bea00;
case 4975128u:goto L4bea18;
case 4975147u:goto L4bea2b;
case 4975166u:goto L4bea3e;
case 4975185u:goto L4bea51;
case 4975204u:goto L4bea64;
case 4975217u:goto L4bea71;
case 4975233u:goto L4bea81;
case 4975281u:goto L4beab1;
case 4975301u:goto L4beac5;
case 4975333u:goto L4beae5;
case 4975335u:goto L4beae7;
case 4975351u:goto L4beaf7;
case 4975363u:goto L4beb03;
case 4975368u:goto L4beb08;
case 4975371u:goto L4beb0b;
case 4975386u:goto L4beb1a;
case 4975393u:goto L4beb21;
case 4975406u:goto L4beb2e;
case 4975428u:goto L4beb44;
case 4975433u:goto L4beb49;
case 4975462u:goto L4beb66;
case 4975477u:goto L4beb75;
case 4975495u:goto L4beb87;
default:goto out_flags;}
L4bea00:steps+=10;
r1=LD(u32,4,(8539220u),4975104u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4975110u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4975111u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4975112u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r7),4975115u);
r2=LD(u32,4,(284u+r0),4975117u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975123u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4975128u,4975126u);r4=p;pc=t;goto out;}
L4bea18:steps+=6;
r1=LD(u32,4,(8539984u),4975128u);
r0=LD(u32,4,(0u+r7),4975134u);
r2=LD(u32,4,(280u+r0),4975136u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975142u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4975147u,4975145u);r4=p;pc=t;goto out;}
L4bea2b:steps+=6;
r1=LD(u32,4,(8540140u),4975147u);
r0=LD(u32,4,(0u+r7),4975153u);
r2=LD(u32,4,(288u+r0),4975155u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975161u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4975166u,4975164u);r4=p;pc=t;goto out;}
L4bea3e:steps+=6;
r0=LD(u32,4,(0u+r7),4975166u);
r2=LD(u32,4,(136u+r0),4975168u);
{u32 x=8548032u,p=r4-4;ST(u32,4,p,x,4975174u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4975179u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4975185u,4975183u);r4=p;pc=t;goto out;}
L4bea51:steps+=6;
r0=LD(u32,4,(0u+r7),4975185u);
r2=LD(u32,4,(136u+r0),4975187u);
{u32 x=8548032u,p=r4-4;ST(u32,4,p,x,4975193u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4975198u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4975204u,4975202u);r4=p;pc=t;goto out;}
L4bea64:steps+=5;
r3=LD(u32,4,(0u+r7),4975204u);
r0=LD(u32,4,(292u+r3),4975206u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4975212u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4975217u,4975215u);r4=p;pc=t;goto out;}
L4bea71:steps+=7;
r2=LD(u32,4,(160u+r3),4975217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4975224u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4975225u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4975227u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4975233u,4975231u);r4=p;pc=t;goto out;}
L4bea81:steps+=17;
r1=LD(u32,4,(8546708u),4975233u);
r0=LD(u32,4,(196u+r1),4975239u);
{u32 x=r0,y=(LD(u32,4,(60u+r7),4975245u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(0u+r7),4975248u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975255u);r4=p;}
r0=LD(u32,4,(192u+r1),4975256u);
{u32 x=r0,y=(LD(u32,4,(56u+r7),4975262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975272u);r4=p;}
r0=LD(u32,4,(164u+r3),4975273u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4975281u,4975279u);r4=p;pc=t;goto out;}
L4beab1:steps+=6;
r1=LD(u32,4,(248u+r7),4975281u);
r2=LD(u32,4,(0u+r1),4975287u);
r2=LD(u32,4,(28u+r2),4975289u);
r0=(160u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975298u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4975301u,4975299u);r4=p;pc=t;goto out;}
L4beac5:steps+=7;
{u32 x=r0,y=(LD(u32,4,(292u+r7),4975301u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(268u+r7),4975307u);
{u32 x=r0,y=(LD(u32,4,(284u+r7),4975313u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(276u+r7),4975319u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(20u+r0+(r1<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4beae7;
L4beae5:steps+=1;
r6=r0;
L4beae7:steps+=4;
r1=LD(u32,4,(8546708u),4975335u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(812u+r1),4975343u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4beb0b;
L4beaf7:steps+=4;
r2=LD(u32,4,(808u+r1),4975351u);
r3=LD(u32,4,(0u+r2),4975357u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4beb08;
L4beb03:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4975368u,4975363u);r4=p;pc=t;goto out;}
L4beb08:steps+=1;
r0=LD(u32,4,(16u+r3),4975368u);
L4beb0b:steps+=4;
r3=90u;
{u32 x=r3,y=(LD(u32,4,(272u+r7),4975376u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4beb21;
L4beb1a:steps+=2;
r0=LD(u32,4,(52u+r0),4975386u);
r3=(20u+r3+(r0<<0));
L4beb21:steps+=5;
r2=LD(u32,4,(0u+r7),4975393u);
r0=LD(u32,4,(292u+r2),4975395u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4975401u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4975406u,4975404u);r4=p;pc=t;goto out;}
L4beb2e:steps+=6;
r1=LD(u32,4,(8546708u),4975406u);
r2=LD(u32,4,(196u+r1),4975412u);
{u32 x=r2,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=(0u+r0+(r3<<0));
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4beb49;
L4beb44:steps+=1;
r3=10u;
L4beb49:steps+=13;
r5=LD(u32,4,(0u+r7),4975433u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975435u);r4=p;}
r0=LD(u32,4,(192u+r1),4975436u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4975445u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4975450u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975451u);r4=p;}
r0=LD(u32,4,(160u+r5),4975452u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4975462u,4975460u);r4=p;pc=t;goto out;}
L4beb66:steps+=4;
r6=LD(u32,4,(148u+r7),4975462u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4975468u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4974272u,p=r4-4;ST(u32,4,p,4975477u,4975472u);r4=p;pc=t;goto out;}
L4beb75:steps+=5;
r6=LD(u32,4,(152u+r7),4975477u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4975486u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4974272u,p=r4-4;ST(u32,4,p,4975495u,4975490u);r4=p;pc=t;goto out;}
L4beb87:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4975498u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4975499u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4975500u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4975501u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4beb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4975504u:goto L4beb90;
case 4975520u:goto L4beba0;
case 4975538u:goto L4bebb2;
case 4975548u:goto L4bebbc;
case 4975566u:goto L4bebce;
case 4975579u:goto L4bebdb;
case 4975597u:goto L4bebed;
case 4975610u:goto L4bebfa;
case 4975628u:goto L4bec0c;
case 4975641u:goto L4bec19;
case 4975659u:goto L4bec2b;
case 4975678u:goto L4bec3e;
case 4975680u:goto L4bec40;
case 4975687u:goto L4bec47;
case 4975689u:goto L4bec49;
default:goto out_flags;}
L4beb90:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=2705688u;
r0=(0u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,4975520u,4975515u);r4=p;pc=t;goto out;}
L4beba0:steps+=7;
r0=LD(u32,4,(0u+r6),4975520u);
r2=LD(u32,4,(136u+r0),4975522u);
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975531u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4975532u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4975538u,4975536u);r4=p;pc=t;goto out;}
L4bebb2:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,4975548u,4975543u);r4=p;pc=t;goto out;}
L4bebbc:steps+=7;
r0=LD(u32,4,(0u+r6),4975548u);
r2=LD(u32,4,(136u+r0),4975550u);
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975559u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4975560u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4975566u,4975564u);r4=p;pc=t;goto out;}
L4bebce:steps+=3;
r1=13558561u;
r0=(0u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,4975579u,4975574u);r4=p;pc=t;goto out;}
L4bebdb:steps+=7;
r0=LD(u32,4,(0u+r6),4975579u);
r2=LD(u32,4,(136u+r0),4975581u);
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975590u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4975591u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4975597u,4975595u);r4=p;pc=t;goto out;}
L4bebed:steps+=3;
r1=11348166u;
r0=(0u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,4975610u,4975605u);r4=p;pc=t;goto out;}
L4bebfa:steps+=7;
r0=LD(u32,4,(0u+r6),4975610u);
r2=LD(u32,4,(136u+r0),4975612u);
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975621u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4975622u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4975628u,4975626u);r4=p;pc=t;goto out;}
L4bec0c:steps+=3;
r1=16777215u;
r0=(0u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,4975641u,4975636u);r4=p;pc=t;goto out;}
L4bec19:steps+=7;
r0=LD(u32,4,(0u+r6),4975641u);
r2=LD(u32,4,(136u+r0),4975643u);
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975652u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4975653u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4975659u,4975657u);r4=p;pc=t;goto out;}
L4bec2b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4975662u);r4+=4;goto out;}
L4bec3e:steps+=1;
if(((sf^of)|zf))goto L4bec49;
L4bec40:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bec49;
L4bec47:steps+=1;
r0=r1;
L4bec49:steps+=1;
{pc=LD(u32,4,r4,4975689u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bec50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4975696u:goto L4bec50;
case 4975705u:goto L4bec59;
case 4975712u:goto L4bec60;
case 4975714u:goto L4bec62;
case 4975716u:goto L4bec64;
case 4975723u:goto L4bec6b;
case 4975725u:goto L4bec6d;
case 4975737u:goto L4bec79;
case 4975744u:goto L4bec80;
case 4975746u:goto L4bec82;
case 4975748u:goto L4bec84;
case 4975755u:goto L4bec8b;
case 4975757u:goto L4bec8d;
case 4975770u:goto L4bec9a;
case 4975777u:goto L4beca1;
case 4975779u:goto L4beca3;
case 4975781u:goto L4beca5;
case 4975788u:goto L4becac;
case 4975790u:goto L4becae;
case 4975803u:goto L4becbb;
case 4975810u:goto L4becc2;
case 4975821u:goto L4beccd;
case 4975823u:goto L4beccf;
case 4975830u:goto L4becd6;
case 4975832u:goto L4becd8;
case 4975862u:goto L4becf6;
case 4975872u:goto L4bed00;
case 4975876u:goto L4bed04;
case 4975878u:goto L4bed06;
case 4975889u:goto L4bed11;
default:goto out_flags;}
L4bec50:steps+=5;
r2=LD(u32,4,(0u+r1),4975696u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4975698u);r4=p;}
r6=LD(u32,4,(0u+r0),4975699u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bec62;
L4bec59:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bec6d;
L4bec60:steps+=1;
goto L4bec6b;
L4bec62:steps+=1;
if(((sf^of)|zf))goto L4bec6d;
L4bec64:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bec6d;
L4bec6b:steps+=1;
r2=r6;
L4bec6d:steps+=5;
ST(u32,4,(0u+r1),r2,4975725u);
r6=LD(u32,4,(4u+r0),4975727u);
r2=LD(u32,4,(4u+r1),4975730u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bec82;
L4bec79:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bec8d;
L4bec80:steps+=1;
goto L4bec8b;
L4bec82:steps+=1;
if(((sf^of)|zf))goto L4bec8d;
L4bec84:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bec8d;
L4bec8b:steps+=1;
r2=r6;
L4bec8d:steps+=5;
ST(u32,4,(4u+r1),r2,4975757u);
r6=LD(u32,4,(8u+r0),4975760u);
r2=LD(u32,4,(8u+r1),4975763u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4beca3;
L4bec9a:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4becae;
L4beca1:steps+=1;
goto L4becac;
L4beca3:steps+=1;
if(((sf^of)|zf))goto L4becae;
L4beca5:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4becae;
L4becac:steps+=1;
r2=r6;
L4becae:steps+=5;
ST(u32,4,(8u+r1),r2,4975790u);
r6=LD(u32,4,(12u+r0),4975793u);
r2=LD(u32,4,(12u+r1),4975796u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4beccd;
L4becbb:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4becd8;
L4becc2:steps+=4;
r2=r6;
ST(u32,4,(12u+r1),r2,4975812u);
{u32 x=LD(u32,4,r4,4975815u);r4+=4;r6=x;}
{pc=5049792u;goto out_flags;}
L4beccd:steps+=1;
if(((sf^of)|zf))goto L4becd8;
L4beccf:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4becd8;
L4becd6:steps+=1;
r2=r6;
L4becd8:steps+=3;
ST(u32,4,(12u+r1),r2,4975832u);
{u32 x=LD(u32,4,r4,4975835u);r4+=4;r6=x;}
{pc=5049792u;goto out_flags;}
L4becf6:steps+=5;
r0=LD(u32,4,(0u+r3),4975862u);
r2=LD(u32,4,(32u+r0),4975864u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4975867u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4975872u,4975870u);r4=p;pc=t;goto out;}
L4bed00:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bed06;
L4bed04:steps+=1;
r7=r0;
L4bed06:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4975862u;goto out_flags;}goto L4becf6;}
L4bed11:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,4975891u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4975892u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4975893u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bed20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4975904u:goto L4bed20;
case 4975920u:goto L4bed30;
case 4975930u:goto L4bed3a;
case 4975934u:goto L4bed3e;
case 4975940u:goto L4bed44;
case 4975951u:goto L4bed4f;
default:goto out_flags;}
L4bed20:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4975904u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4975905u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4975908u);r4=p;}
ST(u8,1,(11u+r4),((r3>>0)&255u),4975909u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4bed30;
L4bed30:steps+=5;
r0=LD(u32,4,(0u+r7),4975920u);
r2=LD(u32,4,(32u+r0),4975922u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4975925u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4975930u,4975928u);r4=p;pc=t;goto out;}
L4bed3a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bed44;
L4bed3e:steps+=2;
r6=r0;
ST(u8,1,(11u+r4),((r3>>0)&255u),4975936u);
L4bed44:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4975920u;goto out_flags;}goto L4bed30;}
L4bed4f:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(11u+r4),4975951u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4975955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4975956u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4975957u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4975958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bed70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4975984u:goto L4bed70;
case 4976067u:goto L4bedc3;
case 4976114u:goto L4bedf2;
case 4976126u:goto L4bedfe;
case 4976136u:goto L4bee08;
case 4976139u:goto L4bee0b;
case 4976207u:goto L4bee4f;
case 4976218u:goto L4bee5a;
case 4976273u:goto L4bee91;
case 4976282u:goto L4bee9a;
case 4976291u:goto L4beea3;
case 4976301u:goto L4beead;
case 4976317u:goto L4beebd;
case 4976329u:goto L4beec9;
case 4976331u:goto L4beecb;
case 4976333u:goto L4beecd;
case 4976363u:goto L4beeeb;
case 4976380u:goto L4beefc;
case 4976464u:goto L4bef50;
case 4976487u:goto L4bef67;
case 4976497u:goto L4bef71;
case 4976513u:goto L4bef81;
case 4976525u:goto L4bef8d;
case 4976527u:goto L4bef8f;
case 4976529u:goto L4bef91;
case 4976550u:goto L4befa6;
case 4976566u:goto L4befb6;
case 4976578u:goto L4befc2;
case 4976580u:goto L4befc4;
case 4976582u:goto L4befc6;
case 4976613u:goto L4befe5;
case 4976623u:goto L4befef;
case 4976633u:goto L4beff9;
case 4976643u:goto L4bf003;
case 4976651u:goto L4bf00b;
case 4976668u:goto L4bf01c;
case 4976685u:goto L4bf02d;
case 4976702u:goto L4bf03e;
case 4976848u:goto L4bf0d0;
default:goto out_flags;}
L4bed70:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4975984u);r4=p;}
{u32 x=7942769u,p=r4-4;ST(u32,4,p,x,4975986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4975991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4975997u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4976001u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4976002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4976003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4976004u);r4=p;}
r0=LD(u32,4,(8474856u),4976005u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4976012u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4976017u);
r7=LD(u32,4,(96u+r4),4976023u);
r5=LD(u32,4,(8546708u),4976027u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4976035u);r4=p;}
r6=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4976041u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r6,4976050u);
ST(u32,4,(80u+r4),r3,4976054u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4976058u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4976067u,4976062u);r4=p;pc=t;goto out;}
L4bedc3:steps+=17;
r2=LD(u32,4,(104u+r4),4976067u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4976071u);r4=p;}
ST(u32,4,(92u+r4),r3,4976072u);
r1=LD(u32,4,(112u+r4),4976076u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4976084u);r4=p;}
r0=LD(u32,4,(108u+r4),4976085u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4976089u);r4=p;}
r1=LD(u32,4,(8540156u),4976090u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4976096u);r4=p;}
r2=LD(u32,4,(8539784u),4976097u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4976103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4976105u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4976106u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4976107u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4976108u);r4=p;}
{u32 t=5396096u,p=r4-4;ST(u32,4,p,4976114u,4976109u);r4=p;pc=t;goto out;}
L4bedf2:steps+=3;
ST(u8,1,(88u+r4),2u,4976114u);
{u32 x=LD(u32,4,(76u+r4),4976119u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bee0b;
L4bedfe:steps+=3;
r0=LD(u32,4,(56u+r4),4976126u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4976130u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4976136u,4976131u);r4=p;pc=t;goto out;}
L4bee08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bee0b:steps+=15;
{u32 x=42u,p=r4-4;ST(u32,4,p,x,4976139u);r4=p;}
r2=42u;
ST(u32,4,(80u+r4),r6,4976146u);
r6=(136u+r7);
{u32 x=42u,p=r4-4;ST(u32,4,p,x,4976156u);r4=p;}
r1=r2;
r0=(28u+r4);
ST(u32,4,(80u+r4),r3,4976164u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4976168u);
ST(u32,4,(0u+r7),8084356u,4976172u);
ST(u32,4,(0u+r6),8084696u,4976178u);
ST(u32,4,(336u+r7),r5,4976184u);
ST(u32,4,(340u+r7),r3,4976190u);
ST(u32,4,(352u+r7),r3,4976196u);
{u32 t=5382304u,p=r4-4;ST(u32,4,p,4976207u,4976202u);r4=p;pc=t;goto out;}
L4bee4f:steps+=3;
r1=r0;
r0=(36u+r4);
{u32 t=5382336u,p=r4-4;ST(u32,4,p,4976218u,4976213u);r4=p;pc=t;goto out;}
L4bee5a:steps+=12;
r1=LD(u32,4,(0u+r0),4976218u);
r5=LD(u32,4,(116u+r4),4976220u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(284u+r7),r1,4976227u);
r2=LD(u32,4,(4u+r0),4976233u);
ST(u32,4,(288u+r7),r2,4976236u);
r1=LD(u32,4,(8u+r0),4976242u);
ST(u32,4,(292u+r7),r1,4976245u);
r2=LD(u32,4,(12u+r0),4976251u);
ST(u32,4,(296u+r7),r2,4976254u);
ST(u8,1,(356u+r7),1u,4976260u);
if(zf)goto L4bef67;
L4bee91:steps+=2;
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bef67;
L4bee9a:steps+=2;
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bef50;
L4beea3:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4976291u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4976301u,4976296u);r4=p;pc=t;goto out;}
L4beead:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(108u+r4),r0,4976304u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(88u+r4),5u,4976310u);
if(zf)goto L4beecb;
L4beebd:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4976317u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4976318u);r4=p;}
r1=1000u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4976329u,4976324u);r4=p;pc=t;goto out;}
L4beec9:steps+=1;
goto L4beecd;
L4beecb:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4beecd:steps+=8;
r1=LD(u32,4,(112u+r4),4976333u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4976337u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4976339u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4976340u);r4=p;}
ST(u8,1,(100u+r4),2u,4976341u);
r1=(140u+r0);
ST(u32,4,(344u+r7),r0,4976352u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4976363u,4976358u);r4=p;pc=t;goto out;}
L4beeeb:steps+=3;
r1=LD(u32,4,(8540156u),4976363u);
r6=LD(u32,4,(344u+r7),4976369u);
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4976380u,4976375u);r4=p;pc=t;goto out;}
L4beefc:steps+=14;
r2=LD(u32,4,(344u+r7),4976380u);
ST(u8,1,(380u+r2),((r3>>0)&255u),4976386u);
r0=LD(u32,4,(344u+r7),4976392u);
ST(u8,1,(382u+r0),((r3>>0)&255u),4976398u);
r1=LD(u32,4,(344u+r7),4976404u);
ST(u8,1,(383u+r1),((r3>>0)&255u),4976410u);
r2=LD(u32,4,(344u+r7),4976416u);
ST(u8,1,(384u+r2),((r3>>0)&255u),4976422u);
r0=LD(u32,4,(344u+r7),4976428u);
ST(u8,1,(381u+r0),((r3>>0)&255u),4976434u);
r1=LD(u32,4,(344u+r7),4976440u);
ST(u32,4,(348u+r7),r3,4976446u);
ST(u8,1,(299u+r1),1u,4976452u);
goto L4bf0d0;
L4bef50:steps+=4;
ST(u32,4,(344u+r7),r3,4976464u);
ST(u32,4,(348u+r7),r3,4976470u);
ST(u32,4,(156u+r7),r3,4976476u);
goto L4bf0d0;
L4bef67:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4976487u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4976497u,4976492u);r4=p;pc=t;goto out;}
L4bef71:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(108u+r4),r0,4976500u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(88u+r4),3u,4976506u);
if(zf)goto L4bef8f;
L4bef81:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4976513u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4976514u);r4=p;}
r1=1000u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4976525u,4976520u);r4=p;pc=t;goto out;}
L4bef8d:steps+=1;
goto L4bef91;
L4bef8f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bef91:steps+=4;
ST(u8,1,(88u+r4),2u,4976529u);
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4976534u);r4=p;}
ST(u32,4,(344u+r7),r0,4976539u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4976550u,4976545u);r4=p;pc=t;goto out;}
L4befa6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(108u+r4),r0,4976553u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(88u+r4),4u,4976559u);
if(zf)goto L4befc4;
L4befb6:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4976566u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4976567u);r4=p;}
r1=1001u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4976578u,4976573u);r4=p;pc=t;goto out;}
L4befc2:steps+=1;
goto L4befc6;
L4befc4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4befc6:steps+=8;
ST(u8,1,(88u+r4),2u,4976582u);
r1=LD(u32,4,(344u+r7),4976587u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4976593u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(348u+r7),r0,4976604u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4976610u);r4=p;}
if(!zf)goto L4beff9;
L4befe5:steps+=2;
{u32 x=8494788u,p=r4-4;ST(u32,4,p,x,4976613u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4976623u,4976618u);r4=p;pc=t;goto out;}
L4befef:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4976623u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4976625u);r4=p;}
{u32 x=8494816u,p=r4-4;ST(u32,4,p,x,4976626u);r4=p;}
goto L4bf00b;
L4beff9:steps+=2;
{u32 x=8494844u,p=r4-4;ST(u32,4,p,x,4976633u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4976643u,4976638u);r4=p;pc=t;goto out;}
L4bf003:steps+=3;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4976643u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4976645u);r4=p;}
{u32 x=8494872u,p=r4-4;ST(u32,4,p,x,4976646u);r4=p;}
L4bf00b:steps+=3;
r1=LD(u32,4,(348u+r7),4976651u);
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4976668u,4976663u);r4=p;pc=t;goto out;}
L4bf01c:steps+=3;
r1=LD(u32,4,(8540156u),4976668u);
r6=LD(u32,4,(344u+r7),4976674u);
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4976685u,4976680u);r4=p;pc=t;goto out;}
L4bf02d:steps+=3;
r1=LD(u32,4,(8540156u),4976685u);
r6=LD(u32,4,(348u+r7),4976691u);
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4976702u,4976697u);r4=p;pc=t;goto out;}
L4bf03e:steps+=24;
r2=LD(u32,4,(344u+r7),4976702u);
ST(u8,1,(299u+r2),1u,4976708u);
r0=LD(u32,4,(348u+r7),4976715u);
ST(u8,1,(299u+r0),1u,4976721u);
r1=LD(u32,4,(344u+r7),4976728u);
ST(u8,1,(380u+r1),((r3>>0)&255u),4976734u);
r2=LD(u32,4,(344u+r7),4976740u);
ST(u8,1,(382u+r2),((r3>>0)&255u),4976746u);
r0=LD(u32,4,(344u+r7),4976752u);
ST(u8,1,(383u+r0),((r3>>0)&255u),4976758u);
r1=LD(u32,4,(344u+r7),4976764u);
ST(u8,1,(384u+r1),((r3>>0)&255u),4976770u);
r2=LD(u32,4,(344u+r7),4976776u);
ST(u8,1,(381u+r2),((r3>>0)&255u),4976782u);
r0=LD(u32,4,(348u+r7),4976788u);
ST(u8,1,(380u+r0),((r3>>0)&255u),4976794u);
r1=LD(u32,4,(348u+r7),4976800u);
ST(u8,1,(382u+r1),((r3>>0)&255u),4976806u);
r2=LD(u32,4,(348u+r7),4976812u);
ST(u8,1,(383u+r2),((r3>>0)&255u),4976818u);
r0=LD(u32,4,(348u+r7),4976824u);
ST(u8,1,(384u+r0),((r3>>0)&255u),4976830u);
r1=LD(u32,4,(348u+r7),4976836u);
ST(u8,1,(381u+r1),((r3>>0)&255u),4976842u);
L4bf0d0:steps+=10;
r0=r7;
r1=LD(u32,4,(80u+r4),4976850u);
ST(u32,4,(0u+X->fs),r1,4976854u);
{u32 x=LD(u32,4,r4,4976861u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4976862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4976863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4976864u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4976865u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4976869u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4976880u:goto L4bf0f0;
case 4976888u:goto L4bf0f8;
case 4976895u:goto L4bf0ff;
case 4976901u:goto L4bf105;
case 4976904u:goto L4bf108;
default:goto out_flags;}
L4bf0f0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4976880u);r4=p;}
r6=r1;
{u32 t=4976992u,p=r4-4;ST(u32,4,p,4976888u,4976883u);r4=p;pc=t;goto out;}
L4bf0f8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4976888u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf108;
L4bf0ff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4976895u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4976901u,4976896u);r4=p;pc=t;goto out;}
L4bf105:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bf108:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4976906u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4976907u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4976912u:goto L4bf110;
case 4976925u:goto L4bf11d;
case 4976935u:goto L4bf127;
case 4976951u:goto L4bf137;
case 4976962u:goto L4bf142;
case 4976972u:goto L4bf14c;
case 4976988u:goto L4bf15c;
default:goto out_flags;}
L4bf110:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4976912u);r4=p;}
r6=r1;
r0=LD(u32,4,(344u+r6),4976915u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf137;
L4bf11d:steps+=3;
r1=LD(u32,4,(8u+r4),4976925u);
{u32 x=LD(u32,4,(20u+r1),4976929u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf137;
L4bf127:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4976935u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4976937u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4976939u);r4=p;}
r1=(140u+r0);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4976951u,4976946u);r4=p;pc=t;goto out;}
L4bf137:steps+=4;
r0=LD(u32,4,(348u+r6),4976951u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4976959u);r4+=4;r6=x;}
if(zf)goto L4bf15c;
L4bf142:steps+=3;
r1=LD(u32,4,(8u+r4),4976962u);
{u32 x=LD(u32,4,(20u+r1),4976966u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf15c;
L4bf14c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4976972u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4976974u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4976976u);r4=p;}
r1=(140u+r0);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4976988u,4976983u);r4=p;pc=t;goto out;}
L4bf15c:steps+=1;
{pc=LD(u32,4,r4,4976988u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4976992u:goto L4bf160;
case 4977068u:goto L4bf1ac;
case 4977076u:goto L4bf1b4;
case 4977086u:goto L4bf1be;
case 4977094u:goto L4bf1c6;
case 4977109u:goto L4bf1d5;
default:goto out_flags;}
L4bf160:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4976992u);r4=p;}
{u32 x=7790904u,p=r4-4;ST(u32,4,p,x,4976994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4976999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977005u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977009u);r4=p;}
r0=LD(u32,4,(8474856u),4977010u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977017u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4977022u);
r6=r1;
ST(u32,4,(12u+r4),r6,4977030u);
ST(u32,4,(0u+r6),8084356u,4977034u);
ST(u32,4,(136u+r6),8084696u,4977040u);
ST(u32,4,(24u+r4),0u,4977050u);
r1=LD(u32,4,(344u+r6),4977058u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf1b4;
L4bf1ac:steps+=4;
r0=LD(u32,4,(0u+r1),4977068u);
r2=LD(u32,4,(0u+r0),4977070u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4977072u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4977076u,4977074u);r4=p;pc=t;goto out;}
L4bf1b4:steps+=3;
r1=LD(u32,4,(348u+r6),4977076u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf1c6;
L4bf1be:steps+=4;
r0=LD(u32,4,(0u+r1),4977086u);
r2=LD(u32,4,(0u+r0),4977088u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4977090u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4977094u,4977092u);r4=p;pc=t;goto out;}
L4bf1c6:steps+=3;
r1=r6;
ST(u32,4,(24u+r4),4294967295u,4977096u);
{u32 t=5397408u,p=r4-4;ST(u32,4,p,4977109u,4977104u);r4=p;pc=t;goto out;}
L4bf1d5:steps+=6;
r1=LD(u32,4,(16u+r4),4977109u);
ST(u32,4,(0u+X->fs),r1,4977113u);
{u32 x=LD(u32,4,r4,4977120u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4977121u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4977125u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4977136u:goto L4bf1f0;
case 4977155u:goto L4bf203;
default:goto out_flags;}
L4bf1f0:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977139u);r4=p;}
r6=r1;
r1=LD(u32,4,(28u+r4),4977142u);
r0=(8u+r4);
{u32 t=5382336u,p=r4-4;ST(u32,4,p,4977155u,4977150u);r4=p;pc=t;goto out;}
L4bf203:steps+=11;
r1=LD(u32,4,(0u+r0),4977155u);
ST(u32,4,(284u+r6),r1,4977157u);
r2=LD(u32,4,(4u+r0),4977163u);
ST(u32,4,(288u+r6),r2,4977166u);
r1=LD(u32,4,(8u+r0),4977172u);
ST(u32,4,(292u+r6),r1,4977175u);
r2=LD(u32,4,(12u+r0),4977181u);
ST(u32,4,(296u+r6),r2,4977184u);
{u32 x=LD(u32,4,r4,4977190u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4977194u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4977200u:goto L4bf230;
case 4977219u:goto L4bf243;
default:goto out_flags;}
L4bf230:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977203u);r4=p;}
r6=r1;
r1=LD(u32,4,(24u+r4),4977206u);
r0=(4u+r4);
{u32 t=5382336u,p=r4-4;ST(u32,4,p,4977219u,4977214u);r4=p;pc=t;goto out;}
L4bf243:steps+=11;
r1=LD(u32,4,(0u+r0),4977219u);
ST(u32,4,(108u+r6),r1,4977221u);
r2=LD(u32,4,(4u+r0),4977224u);
ST(u32,4,(112u+r6),r2,4977227u);
r1=LD(u32,4,(8u+r0),4977230u);
ST(u32,4,(116u+r6),r1,4977233u);
r2=LD(u32,4,(12u+r0),4977236u);
ST(u32,4,(120u+r6),r2,4977239u);
{u32 x=LD(u32,4,r4,4977242u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4977246u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4977264u:goto L4bf270;
default:goto out_flags;}
L4bf270:steps+=4;
r0=LD(u32,4,(284u+r1),4977264u);
{u32 x=r0,y=(LD(u32,4,(268u+r1),4977270u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r1),4977276u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4977279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4977280u:goto L4bf280;
case 4977296u:goto L4bf290;
default:goto out_flags;}
L4bf280:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977280u);r4=p;}
r6=r1;
r1=LD(u32,4,(248u+r6),4977283u);
r0=LD(u32,4,(0u+r1),4977289u);
r2=LD(u32,4,(16u+r0),4977291u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4977296u,4977294u);r4=p;pc=t;goto out;}
L4bf290:steps+=5;
{u32 x=r0,y=(LD(u32,4,(288u+r6),4977296u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(272u+r6),4977302u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r6),4977308u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4977311u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4977312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4977328u:goto L4bf2b0;
default:goto out_flags;}
L4bf2b0:steps+=6;
r0=LD(u32,4,(56u+r1),4977328u);
{u32 x=r0,y=(LD(u32,4,(292u+r1),4977331u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(284u+r1),4977337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(276u+r1),4977343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(268u+r1),4977349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4977355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4977360u:goto L4bf2d0;
case 4977368u:goto L4bf2d8;
case 4977378u:goto L4bf2e2;
case 4977390u:goto L4bf2ee;
case 4977400u:goto L4bf2f8;
case 4977412u:goto L4bf304;
default:goto out_flags;}
L4bf2d0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977360u);r4=p;}
r6=r1;
{u32 t=5399632u,p=r4-4;ST(u32,4,p,4977368u,4977363u);r4=p;pc=t;goto out;}
L4bf2d8:steps+=3;
r0=LD(u32,4,(344u+r6),4977368u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf2ee;
L4bf2e2:steps+=6;
r1=LD(u32,4,(16u+r6),4977378u);
r2=LD(u32,4,(0u+r1),4977381u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977383u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977384u);r4=p;}
r0=LD(u32,4,(56u+r2),4977385u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4977390u,4977388u);r4=p;pc=t;goto out;}
L4bf2ee:steps+=3;
r0=LD(u32,4,(348u+r6),4977390u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf304;
L4bf2f8:steps+=6;
r1=LD(u32,4,(16u+r6),4977400u);
r2=LD(u32,4,(0u+r1),4977403u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977405u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977406u);r4=p;}
r0=LD(u32,4,(56u+r2),4977407u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4977412u,4977410u);r4=p;pc=t;goto out;}
L4bf304:steps+=2;
{u32 x=LD(u32,4,r4,4977412u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4977413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4977424u:goto L4bf310;
case 4977438u:goto L4bf31e;
case 4977448u:goto L4bf328;
case 4977458u:goto L4bf332;
case 4977468u:goto L4bf33c;
case 4977478u:goto L4bf346;
default:goto out_flags;}
L4bf310:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977424u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4977425u);r4=p;}
r7=LD(u32,4,(12u+r4),4977426u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4977430u);r4=p;}
r6=r1;
{u32 t=5399504u,p=r4-4;ST(u32,4,p,4977438u,4977433u);r4=p;pc=t;goto out;}
L4bf31e:steps+=3;
r0=LD(u32,4,(344u+r6),4977438u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf332;
L4bf328:steps+=5;
r2=LD(u32,4,(0u+r7),4977448u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977450u);r4=p;}
r0=LD(u32,4,(12u+r2),4977451u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4977458u,4977456u);r4=p;pc=t;goto out;}
L4bf332:steps+=3;
r6=LD(u32,4,(348u+r6),4977458u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf346;
L4bf33c:steps+=5;
r2=LD(u32,4,(0u+r7),4977468u);
r0=LD(u32,4,(12u+r2),4977470u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977473u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4977478u,4977476u);r4=p;pc=t;goto out;}
L4bf346:steps+=3;
{u32 x=LD(u32,4,r4,4977478u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4977479u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4977480u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4977488u:goto L4bf350;
case 4977502u:goto L4bf35e;
case 4977512u:goto L4bf368;
case 4977522u:goto L4bf372;
case 4977532u:goto L4bf37c;
case 4977542u:goto L4bf386;
default:goto out_flags;}
L4bf350:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977488u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4977489u);r4=p;}
r7=LD(u32,4,(12u+r4),4977490u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4977494u);r4=p;}
r6=r1;
{u32 t=5399568u,p=r4-4;ST(u32,4,p,4977502u,4977497u);r4=p;pc=t;goto out;}
L4bf35e:steps+=3;
r0=LD(u32,4,(344u+r6),4977502u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf372;
L4bf368:steps+=5;
r2=LD(u32,4,(0u+r7),4977512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977514u);r4=p;}
r0=LD(u32,4,(16u+r2),4977515u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4977522u,4977520u);r4=p;pc=t;goto out;}
L4bf372:steps+=3;
r6=LD(u32,4,(348u+r6),4977522u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf386;
L4bf37c:steps+=5;
r2=LD(u32,4,(0u+r7),4977532u);
r0=LD(u32,4,(16u+r2),4977534u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977537u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4977542u,4977540u);r4=p;pc=t;goto out;}
L4bf386:steps+=3;
{u32 x=LD(u32,4,r4,4977542u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4977543u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4977544u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4977552u:goto L4bf390;
case 4977586u:goto L4bf3b2;
case 4977600u:goto L4bf3c0;
case 4977613u:goto L4bf3cd;
case 4977696u:goto L4bf420;
case 4977760u:goto L4bf460;
case 4977800u:goto L4bf488;
case 4977808u:goto L4bf490;
case 4977812u:goto L4bf494;
case 4977870u:goto L4bf4ce;
case 4977920u:goto L4bf500;
default:goto out_flags;}
L4bf390:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4977552u);r4=p;}
r0=LD(u32,4,(20u+r4),4977553u);
r2=LD(u32,4,(12u+r4),4977557u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4977561u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4977562u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977563u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4977564u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977565u);r4=p;}
r0=LD(u32,4,(28u+r4),4977566u);
r6=r1;
r1=LD(u32,4,(36u+r4),4977572u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4977576u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4977577u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977578u);r4=p;}
r1=r6;
{u32 t=5399696u,p=r4-4;ST(u32,4,p,4977586u,4977581u);r4=p;pc=t;goto out;}
L4bf3b2:steps+=3;
r1=LD(u32,4,(344u+r6),4977586u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf500;
L4bf3c0:steps+=2;
{u32 x=LD(u32,4,(348u+r6),4977600u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf490;
L4bf3cd:steps+=24;
r5=LD(u32,4,(332u+r6),4977613u);
r7=LD(u32,4,(268u+r6),4977619u);
r2=LD(u32,4,(284u+r6),4977625u);
r3=LD(u32,4,(264u+r6),4977631u);
r0=r5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),4977643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4977649u);r4=p;}
{u32 x=r0,y=(LD(u32,4,(276u+r6),4977650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(56u+r6),4977656u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(328u+r6),4977663u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=r1;
r0=LD(u32,4,(0u+r0),4977676u);
r1=LD(u32,4,(176u+r1),4977678u);
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4977686u);r4=p;}
ST(u32,4,(44u+r4),r0,4977687u);
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4977696u,4977691u);r4=p;pc=t;goto out;}
L4bf420:steps+=19;
r1=LD(u32,4,(60u+r6),4977696u);
{u32 x=r1,y=(LD(u32,4,(296u+r6),4977699u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(LD(u32,4,(280u+r6),4977706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r6),4977714u);
{u32 x=r2,y=(LD(u32,4,(268u+r6),4977717u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(LD(u32,4,(284u+r6),4977725u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r6),4977733u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(344u+r6),4977736u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977744u);r4=p;}
r0=LD(u32,4,(48u+r4),4977745u);
r0=LD(u32,4,(160u+r0),4977749u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4977757u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4977760u,4977758u);r4=p;pc=t;goto out;}
L4bf460:steps+=13;
r0=LD(u32,4,(344u+r6),4977760u);
r1=LD(u32,4,(348u+r6),4977766u);
r2=LD(u32,4,(0u+r1),4977772u);
r2=LD(u32,4,(160u+r2),4977774u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4977780u);r4=p;}
r3=LD(u32,4,(52u+r0),4977781u);
r0=LD(u32,4,(48u+r0),4977784u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4977787u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(328u+r6),4977790u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4977796u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977797u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4977800u,4977798u);r4=p;pc=t;goto out;}
L4bf488:steps+=6;
{u32 x=LD(u32,4,r4,4977800u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4977801u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4977802u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4977803u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4977804u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4977805u);r4+=20;goto out;}
L4bf490:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf500;
L4bf494:steps+=15;
r5=LD(u32,4,(56u+r6),4977812u);
{u32 x=r5,y=(LD(u32,4,(292u+r6),4977815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(268u+r6),4977821u);
{u32 x=r5,y=(LD(u32,4,(276u+r6),4977827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=LD(u32,4,(264u+r6),4977833u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(32u+r4),r0,4977841u);
r0=r5;
r5=LD(u32,4,(284u+r6),4977847u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4977853u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r1;
r1=LD(u32,4,(176u+r1),4977858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977864u);r4=p;}
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4977870u,4977865u);r4=p;pc=t;goto out;}
L4bf4ce:steps+=18;
r1=LD(u32,4,(60u+r6),4977870u);
{u32 x=r1,y=(LD(u32,4,(296u+r6),4977873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(LD(u32,4,(280u+r6),4977880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r6),4977888u);
{u32 x=r2,y=(LD(u32,4,(40u+r4),4977891u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r6),4977899u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977906u);r4=p;}
r0=LD(u32,4,(0u+r3),4977907u);
r0=LD(u32,4,(160u+r0),4977909u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4977915u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4977920u,4977918u);r4=p;pc=t;goto out;}
L4bf500:steps+=6;
{u32 x=LD(u32,4,r4,4977920u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4977921u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4977922u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4977923u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4977924u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4977925u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4977936u:goto L4bf510;
case 4977957u:goto L4bf525;
case 4977967u:goto L4bf52f;
case 4977981u:goto L4bf53d;
case 4978006u:goto L4bf556;
default:goto out_flags;}
L4bf510:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4977936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4977942u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4977943u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4977944u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4977945u);r4=p;}
r7=LD(u32,4,(8u+r5),4977946u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4977949u);r4=p;}
r6=r1;
{u32 t=5398720u,p=r4-4;ST(u32,4,p,4977957u,4977952u);r4=p;pc=t;goto out;}
L4bf525:steps+=3;
r3=LD(u32,4,(340u+r6),4977957u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf556;
L4bf52f:steps+=4;
r0=LD(u32,4,(352u+r6),4977967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977973u);r4=p;}
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,4977981u,4977976u);r4=p;pc=t;goto out;}
L4bf53d:steps+=12;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(56u+r6),4977986u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4977998u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4978006u,4978001u);r4=p;pc=t;goto out;}
L4bf556:steps+=6;
{u32 x=LD(u32,4,r4,4978006u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4978007u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4978008u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4978011u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4978012u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4978016u:goto L4bf560;
default:goto out_flags;}
L4bf560:steps+=5;
r0=LD(u32,4,(4u+r4),4978016u);
r2=LD(u32,4,(8u+r4),4978020u);
ST(u32,4,(340u+r1),r0,4978024u);
ST(u32,4,(352u+r1),r2,4978030u);
{pc=LD(u32,4,r4,4978036u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4978048u:goto L4bf580;
case 4978055u:goto L4bf587;
case 4978070u:goto L4bf596;
case 4978081u:goto L4bf5a1;
case 4978086u:goto L4bf5a6;
case 4978111u:goto L4bf5bf;
case 4978136u:goto L4bf5d8;
default:goto out_flags;}
L4bf580:steps+=2;
{u32 x=LD(u32,4,(4u+r4),4978048u),y=(27u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf5d8;
L4bf587:steps+=3;
r0=LD(u32,4,(336u+r1),4978055u);
{u32 x=LD(u32,4,(2208u+r0),4978061u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf5d8;
L4bf596:steps+=3;
r0=LD(u32,4,(244u+r1),4978070u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf5bf;
L4bf5a1:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf5bf;
L4bf5a6:steps+=5;
r2=LD(u32,4,(136u+r1),4978086u);
r0=LD(u32,4,(8u+r2),4978092u);
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r4),1000u,4978101u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L4bf5bf:steps+=5;
r2=LD(u32,4,(136u+r1),4978111u);
r0=LD(u32,4,(8u+r2),4978117u);
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r4),1001u,4978126u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L4bf5d8:steps+=1;
{pc=LD(u32,4,r4,4978136u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4978144u:goto L4bf5e0;
case 4978153u:goto L4bf5e9;
case 4978158u:goto L4bf5ee;
default:goto out_flags;}
L4bf5e0:steps+=2;
{u32 x=LD(u8,1,(356u+r1),4978144u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf5ee;
L4bf5e9:steps+=1;
{pc=5400096u;goto out_flags;}
L4bf5ee:steps+=1;
{pc=LD(u32,4,r4,4978158u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4978176u:goto L4bf600;
case 4978209u:goto L4bf621;
case 4978225u:goto L4bf631;
case 4978235u:goto L4bf63b;
case 4978245u:goto L4bf645;
case 4978255u:goto L4bf64f;
case 4978265u:goto L4bf659;
case 4978275u:goto L4bf663;
case 4978285u:goto L4bf66d;
case 4978295u:goto L4bf677;
case 4978305u:goto L4bf681;
case 4978321u:goto L4bf691;
case 4978326u:goto L4bf696;
default:goto out_flags;}
L4bf600:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4978176u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4978179u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4978182u);r4=p;}
ST(u32,4,(24u+r6),r3,4978183u);
ST(u32,4,(28u+r6),r3,4978186u);
ST(u32,4,(20u+r6),r3,4978189u);
ST(u32,4,(0u+r6),r3,4978192u);
ST(u32,4,(4u+r6),r3,4978194u);
ST(u32,4,(8u+r6),r3,4978197u);
ST(u32,4,(12u+r6),r3,4978200u);
{u32 t=LD(u32,4,(7962776u),4978203u),p=r4-4;ST(u32,4,p,4978209u,4978203u);r4=p;pc=t;goto out;}
L4bf621:steps+=4;
r7=LD(u32,4,(7963808u),4978209u);
{u32 x=8084724u,p=r4-4;ST(u32,4,p,x,4978215u);r4=p;}
ST(u32,4,(32u+r6),r0,4978220u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4978225u,4978223u);r4=p;pc=t;goto out;}
L4bf631:steps+=3;
{u32 x=8084748u,p=r4-4;ST(u32,4,p,x,4978225u);r4=p;}
ST(u32,4,(36u+r6),r0,4978230u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4978235u,4978233u);r4=p;pc=t;goto out;}
L4bf63b:steps+=3;
{u32 x=8084772u,p=r4-4;ST(u32,4,p,x,4978235u);r4=p;}
ST(u32,4,(40u+r6),r0,4978240u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4978245u,4978243u);r4=p;pc=t;goto out;}
L4bf645:steps+=3;
{u32 x=8084792u,p=r4-4;ST(u32,4,p,x,4978245u);r4=p;}
ST(u32,4,(44u+r6),r0,4978250u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4978255u,4978253u);r4=p;pc=t;goto out;}
L4bf64f:steps+=3;
{u32 x=8084808u,p=r4-4;ST(u32,4,p,x,4978255u);r4=p;}
ST(u32,4,(48u+r6),r0,4978260u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4978265u,4978263u);r4=p;pc=t;goto out;}
L4bf659:steps+=3;
{u32 x=8084832u,p=r4-4;ST(u32,4,p,x,4978265u);r4=p;}
ST(u32,4,(52u+r6),r0,4978270u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4978275u,4978273u);r4=p;pc=t;goto out;}
L4bf663:steps+=3;
{u32 x=8084852u,p=r4-4;ST(u32,4,p,x,4978275u);r4=p;}
ST(u32,4,(56u+r6),r0,4978280u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4978285u,4978283u);r4=p;pc=t;goto out;}
L4bf66d:steps+=3;
{u32 x=8084872u,p=r4-4;ST(u32,4,p,x,4978285u);r4=p;}
ST(u32,4,(60u+r6),r0,4978290u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4978295u,4978293u);r4=p;pc=t;goto out;}
L4bf677:steps+=3;
{u32 x=8084896u,p=r4-4;ST(u32,4,p,x,4978295u);r4=p;}
ST(u32,4,(64u+r6),r0,4978300u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4978305u,4978303u);r4=p;pc=t;goto out;}
L4bf681:steps+=5;
ST(u32,4,(68u+r6),r0,4978305u);
r0=(72u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978311u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),4978312u);
{u32 t=LD(u32,4,(7962800u),4978315u),p=r4-4;ST(u32,4,p,4978321u,4978315u);r4=p;pc=t;goto out;}
L4bf691:steps+=1;
{u32 t=4978432u,p=r4-4;ST(u32,4,p,4978326u,4978321u);r4=p;pc=t;goto out;}
L4bf696:steps+=5;
{u32 x=LD(u32,4,r4,4978326u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4978329u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4978330u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4978331u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4978336u:goto L4bf6a0;
case 4978352u:goto L4bf6b0;
case 4978368u:goto L4bf6c0;
case 4978380u:goto L4bf6cc;
case 4978386u:goto L4bf6d2;
case 4978393u:goto L4bf6d9;
case 4978400u:goto L4bf6e0;
case 4978407u:goto L4bf6e7;
case 4978410u:goto L4bf6ea;
case 4978420u:goto L4bf6f4;
default:goto out_flags;}
L4bf6a0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4978336u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(24u+r6),4978339u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4978343u);r4=p;}
r7=LD(u32,4,(7962772u),4978344u);
if(zf)goto L4bf6d2;
L4bf6b0:steps+=6;
r0=LD(u32,4,(28u+r6),4978352u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978355u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978357u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4978359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978361u);r4=p;}
{u32 t=LD(u32,4,(7963576u),4978362u),p=r4-4;ST(u32,4,p,4978368u,4978362u);r4=p;pc=t;goto out;}
L4bf6c0:steps+=4;
r1=LD(u32,4,(24u+r6),4978368u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4978371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4978373u);r4=p;}
{u32 t=LD(u32,4,(7962808u),4978374u),p=r4-4;ST(u32,4,p,4978380u,4978374u);r4=p;pc=t;goto out;}
L4bf6cc:steps+=3;
r2=LD(u32,4,(24u+r6),4978380u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4978383u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4978386u,4978384u);r4=p;pc=t;goto out;}
L4bf6d2:steps+=3;
r0=LD(u32,4,(12u+r6),4978386u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf6e0;
L4bf6d9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978393u);r4=p;}
{u32 t=LD(u32,4,(7962812u),4978394u),p=r4-4;ST(u32,4,p,4978400u,4978394u);r4=p;pc=t;goto out;}
L4bf6e0:steps+=3;
r0=LD(u32,4,(8u+r6),4978400u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf6ea;
L4bf6e7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978407u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4978410u,4978408u);r4=p;pc=t;goto out;}
L4bf6ea:steps+=3;
{u32 x=r6,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4978413u);r4=p;}
{u32 t=LD(u32,4,(7962780u),4978414u),p=r4-4;ST(u32,4,p,4978420u,4978414u);r4=p;pc=t;goto out;}
L4bf6f4:steps+=3;
{u32 x=LD(u32,4,r4,4978420u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4978421u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4978422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4978432u:goto L4bf700;
case 4978446u:goto L4bf70e;
case 4978471u:goto L4bf727;
case 4978486u:goto L4bf736;
case 4978496u:goto L4bf740;
default:goto out_flags;}
L4bf700:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978432u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978434u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978436u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978438u);r4=p;}
{u32 t=LD(u32,4,(7962796u),4978440u),p=r4-4;ST(u32,4,p,4978446u,4978440u);r4=p;pc=t;goto out;}
L4bf70e:steps+=9;
ST(u32,4,(20u+r6),r0,4978446u);
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978452u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978453u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4978455u);r4=p;}
{u32 x=4979904u,p=r4-4;ST(u32,4,p,x,4978456u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978461u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978463u);r4=p;}
{u32 t=LD(u32,4,(7962768u),4978465u),p=r4-4;ST(u32,4,p,4978471u,4978465u);r4=p;pc=t;goto out;}
L4bf727:steps+=5;
r1=LD(u32,4,(20u+r6),4978471u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4978474u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4978476u);r4=p;}
ST(u32,4,(24u+r6),r0,4978477u);
{u32 t=LD(u32,4,(7962808u),4978480u),p=r4-4;ST(u32,4,p,4978486u,4978480u);r4=p;pc=t;goto out;}
L4bf736:steps+=3;
r2=LD(u32,4,(20u+r6),4978486u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4978489u);r4=p;}
{u32 t=LD(u32,4,(7962772u),4978490u),p=r4-4;ST(u32,4,p,4978496u,4978490u);r4=p;pc=t;goto out;}
L4bf740:steps+=2;
ST(u32,4,(20u+r6),0u,4978496u);
{pc=LD(u32,4,r4,4978503u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4978512u:goto L4bf750;
case 4978532u:goto L4bf764;
case 4978551u:goto L4bf777;
case 4978577u:goto L4bf791;
case 4978584u:goto L4bf798;
case 4978602u:goto L4bf7aa;
case 4978605u:goto L4bf7ad;
case 4978616u:goto L4bf7b8;
case 4978657u:goto L4bf7e1;
case 4978705u:goto L4bf811;
case 4978753u:goto L4bf841;
case 4978801u:goto L4bf871;
default:goto out_flags;}
L4bf750:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4978515u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,4978522u);
{u32 x=LD(u32,4,(8u+r6),4978526u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf7ad;
L4bf764:steps+=6;
r0=LD(u32,4,(4u+r6),4978532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978535u);r4=p;}
r1=(4u+r4);
{u32 x=8084916u,p=r4-4;ST(u32,4,p,x,4978540u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4978545u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,4978551u,4978546u);r4=p;pc=t;goto out;}
L4bf777:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4978557u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,4978558u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978563u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4978565u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978567u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4978569u);r4=p;}
{u32 t=LD(u32,4,(7962820u),4978571u),p=r4-4;ST(u32,4,p,4978577u,4978571u);r4=p;pc=t;goto out;}
L4bf791:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,4978579u);
if(zf)goto L4bf7ad;
L4bf798:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978584u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978586u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4978588u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,4978590u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978595u);r4=p;}
{u32 t=LD(u32,4,(7962828u),4978596u),p=r4-4;ST(u32,4,p,4978602u,4978596u);r4=p;pc=t;goto out;}
L4bf7aa:steps+=1;
ST(u32,4,(12u+r6),r0,4978602u);
L4bf7ad:steps+=3;
r1=LD(u32,4,(16u+r4),4978605u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4978616u,4978611u);r4=p;pc=t;goto out;}
L4bf7b8:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4978619u);r4+=4;goto out;}
L4bf7e1:steps+=3;
ST(u8,1,(16u+r6),0u,4978657u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4978663u);r4+=4;goto out;}
L4bf811:steps+=3;
ST(u8,1,(16u+r6),0u,4978705u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4978711u);r4+=4;goto out;}
L4bf841:steps+=3;
ST(u8,1,(16u+r6),0u,4978753u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4978759u);r4+=4;goto out;}
L4bf871:steps+=3;
ST(u8,1,(16u+r6),0u,4978801u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4978807u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4978816u:goto L4bf880;
case 4978892u:goto L4bf8cc;
case 4978900u:goto L4bf8d4;
case 4978905u:goto L4bf8d9;
case 4978915u:goto L4bf8e3;
case 4978939u:goto L4bf8fb;
case 4978944u:goto L4bf900;
case 4978947u:goto L4bf903;
case 4978961u:goto L4bf911;
case 4978983u:goto L4bf927;
case 4978987u:goto L4bf92b;
case 4979020u:goto L4bf94c;
case 4979048u:goto L4bf968;
case 4979054u:goto L4bf96e;
case 4979063u:goto L4bf977;
case 4979068u:goto L4bf97c;
case 4979074u:goto L4bf982;
case 4979090u:goto L4bf992;
case 4979092u:goto L4bf994;
case 4979109u:goto L4bf9a5;
case 4979111u:goto L4bf9a7;
case 4979115u:goto L4bf9ab;
case 4979147u:goto L4bf9cb;
case 4979173u:goto L4bf9e5;
default:goto out_flags;}
L4bf880:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4978816u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4978819u);r4=p;}
{u32 x=7805112u,p=r4-4;ST(u32,4,p,x,4978821u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4978826u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978832u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4978836u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4978843u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4978846u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4978847u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4978848u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978849u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4978853u);
ST(u32,4,(4294967280u+r5),r4,4978859u);
r7=LD(u32,4,(8u+r5),4978862u);
r6=r1;
r0=LD(u32,4,(4u+r6),4978867u);
r3=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978872u);r4=p;}
ST(u32,4,(4294967244u+r5),r6,4978873u);
ST(u32,4,(4294967240u+r5),r3,4978876u);
ST(u32,4,(4294967236u+r5),0u,4978879u);
{u32 t=LD(u32,4,(7963784u),4978886u),p=r4-4;ST(u32,4,p,4978892u,4978886u);r4=p;pc=t;goto out;}
L4bf8cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bf9a7;
L4bf8d4:steps+=1;
{u32 t=4978512u,p=r4-4;ST(u32,4,p,4978905u,4978900u);r4=p;pc=t;goto out;}
L4bf8d9:steps+=3;
r1=(72u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4978908u);r4=p;}
{u32 t=LD(u32,4,(7962788u),4978909u),p=r4-4;ST(u32,4,p,4978915u,4978909u);r4=p;pc=t;goto out;}
L4bf8e3:steps+=7;
ST(u32,4,(4294967292u+r5),0u,4978915u);
r0=LD(u32,4,(20u+r7),4978922u);
r2=LD(u32,4,(12u+r6),4978925u);
ST(u32,4,(0u+r2),r0,4978928u);
{u32 x=LD(u32,4,(24u+r7),4978930u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r7),4978934u);
if(cf)goto L4bf900;
L4bf8fb:steps+=2;
r7=LD(u32,4,(4u+r7),4978939u);
goto L4bf903;
L4bf900:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4bf903:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978947u);r4=p;}
r0=LD(u32,4,(12u+r6),4978948u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4978954u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978955u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4978961u,4978956u);r4=p;pc=t;goto out;}
L4bf911:steps+=9;
r1=LD(u32,4,(44u+r6),4978961u);
r2=LD(u32,4,(4u+r6),4978964u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4978970u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4978974u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4978975u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4978976u);r4=p;}
{u32 t=LD(u32,4,(7963812u),4978977u),p=r4-4;ST(u32,4,p,4978983u,4978977u);r4=p;pc=t;goto out;}
L4bf927:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bf994;
L4bf92b:steps+=11;
r6=LD(u32,4,(12u+r6),4978987u);
r0=LD(u32,4,(0u+r6),4978990u);
r1=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4978995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4978996u);r4=p;}
r6=15u;
r1=(4294967248u+r5);
ST(u32,4,(4294967272u+r5),r6,4979005u);
ST(u32,4,(4294967268u+r5),r7,4979008u);
ST(u8,1,(4294967252u+r5),0u,4979011u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4979020u,4979015u);r4=p;pc=t;goto out;}
L4bf94c:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4979020u);r4=p;}
ST(u8,1,(4294967292u+r5),1u,4979022u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979026u);r4=p;}
r0=(4294967248u+r5);
ST(u32,4,(24u+r3),r6,4979030u);
ST(u32,4,(20u+r3),r7,4979033u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979036u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,4979039u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4979048u,4979043u);r4=p;pc=t;goto out;}
L4bf968:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),4979048u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bf9cb;
L4bf96e:steps+=3;
r1=LD(u32,4,(4294967252u+r5),4979054u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4979057u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4979063u,4979058u);r4=p;pc=t;goto out;}
L4bf977:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4bf9cb;
L4bf97c:steps+=2;
r0=4979074u;
{pc=LD(u32,4,r4,4979073u);r4+=4;goto out;}
L4bf982:steps+=5;
r6=LD(u32,4,(4294967244u+r5),4979074u);
r3=LD(u32,4,(4294967240u+r5),4979077u);
{u32 x=r6,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4979083u);r4=p;}
{u32 t=LD(u32,4,(7962792u),4979084u),p=r4-4;ST(u32,4,p,4979090u,4979084u);r4=p;pc=t;goto out;}
L4bf992:steps+=1;
goto L4bf9ab;
L4bf994:steps+=4;
{u32 x=r6,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4979095u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,4979096u);
{u32 t=LD(u32,4,(7962792u),4979103u),p=r4-4;ST(u32,4,p,4979109u,4979103u);r4=p;pc=t;goto out;}
L4bf9a5:steps+=1;
goto L4bf9ab;
L4bf9a7:steps+=1;
ST(u8,1,(16u+r6),0u,4979111u);
L4bf9ab:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979115u);r4=p;}
ST(u32,4,(24u+r3),15u,4979117u);
ST(u32,4,(20u+r3),0u,4979124u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4979131u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,4979138u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4979147u,4979142u);r4=p;pc=t;goto out;}
L4bf9cb:steps+=10;
r0=r3;
r1=LD(u32,4,(4294967284u+r5),4979149u);
ST(u32,4,(0u+X->fs),r1,4979152u);
{u32 x=LD(u32,4,r4,4979159u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4979160u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4979161u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4979162u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4979163u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4979173u,4979168u);r4=p;pc=t;goto out;}
L4bf9e5:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4979175u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4979176u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bf9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4979184u:goto L4bf9f0;
case 4979194u:goto L4bf9fa;
case 4979198u:goto L4bf9fe;
case 4979216u:goto L4bfa10;
case 4979217u:goto L4bfa11;
default:goto out_flags;}
L4bf9f0:steps+=3;
r0=LD(u32,4,(4u+r6),4979184u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979187u);r4=p;}
{u32 t=LD(u32,4,(7963784u),4979188u),p=r4-4;ST(u32,4,p,4979194u,4979188u);r4=p;pc=t;goto out;}
L4bf9fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfa11;
L4bf9fe:steps+=7;
r1=LD(u32,4,(36u+r6),4979198u);
r2=LD(u32,4,(4u+r6),4979201u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979204u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979206u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4979208u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4979209u);r4=p;}
{u32 t=LD(u32,4,(7963812u),4979210u),p=r4-4;ST(u32,4,p,4979216u,4979210u);r4=p;pc=t;goto out;}
L4bfa10:steps+=1;
{pc=LD(u32,4,r4,4979216u);r4+=4;goto out;}
L4bfa11:steps+=2;
ST(u8,1,(16u+r6),0u,4979217u);
{pc=LD(u32,4,r4,4979221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bfa20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4979232u:goto L4bfa20;
case 4979242u:goto L4bfa2a;
case 4979246u:goto L4bfa2e;
case 4979264u:goto L4bfa40;
case 4979265u:goto L4bfa41;
default:goto out_flags;}
L4bfa20:steps+=3;
r0=LD(u32,4,(4u+r6),4979232u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979235u);r4=p;}
{u32 t=LD(u32,4,(7963784u),4979236u),p=r4-4;ST(u32,4,p,4979242u,4979236u);r4=p;pc=t;goto out;}
L4bfa2a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfa41;
L4bfa2e:steps+=7;
r1=LD(u32,4,(40u+r6),4979246u);
r2=LD(u32,4,(4u+r6),4979249u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979252u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979254u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4979256u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4979257u);r4=p;}
{u32 t=LD(u32,4,(7963812u),4979258u),p=r4-4;ST(u32,4,p,4979264u,4979258u);r4=p;pc=t;goto out;}
L4bfa40:steps+=1;
{pc=LD(u32,4,r4,4979264u);r4+=4;goto out;}
L4bfa41:steps+=2;
ST(u8,1,(16u+r6),0u,4979265u);
{pc=LD(u32,4,r4,4979269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bfa50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4979280u:goto L4bfa50;
case 4979290u:goto L4bfa5a;
case 4979294u:goto L4bfa5e;
case 4979312u:goto L4bfa70;
case 4979319u:goto L4bfa77;
default:goto out_flags;}
L4bfa50:steps+=3;
r0=LD(u32,4,(4u+r6),4979280u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979283u);r4=p;}
{u32 t=LD(u32,4,(7963784u),4979284u),p=r4-4;ST(u32,4,p,4979290u,4979284u);r4=p;pc=t;goto out;}
L4bfa5a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfa77;
L4bfa5e:steps+=7;
r1=LD(u32,4,(44u+r6),4979294u);
r2=LD(u32,4,(4u+r6),4979297u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979300u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4979302u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4979304u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4979305u);r4=p;}
{u32 t=LD(u32,4,(7963812u),4979306u),p=r4-4;ST(u32,4,p,4979312u,4979306u);r4=p;pc=t;goto out;}
L4bfa70:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4979318u);r4+=4;goto out;}
L4bfa77:steps+=3;
ST(u8,1,(16u+r6),0u,4979319u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4979325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bfa80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4979328u:goto L4bfa80;
case 4979341u:goto L4bfa8d;
case 4979345u:goto L4bfa91;
case 4979352u:goto L4bfa98;
case 4979358u:goto L4bfa9e;
case 4979368u:goto L4bfaa8;
case 4979376u:goto L4bfab0;
case 4979385u:goto L4bfab9;
case 4979410u:goto L4bfad2;
case 4979431u:goto L4bfae7;
case 4979438u:goto L4bfaee;
case 4979443u:goto L4bfaf3;
case 4979461u:goto L4bfb05;
case 4979465u:goto L4bfb09;
default:goto out_flags;}
L4bfa80:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4979328u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),4979331u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979334u);r4=p;}
{u32 t=LD(u32,4,(7963784u),4979335u),p=r4-4;ST(u32,4,p,4979341u,4979335u);r4=p;pc=t;goto out;}
L4bfa8d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfb09;
L4bfa91:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4979345u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfaf3;
L4bfa98:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979352u);r4=p;}
{u32 t=4978512u,p=r4-4;ST(u32,4,p,4979358u,4979353u);r4=p;pc=t;goto out;}
L4bfa9e:steps+=3;
r7=(72u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979361u);r4=p;}
{u32 t=LD(u32,4,(7962788u),4979362u),p=r4-4;ST(u32,4,p,4979368u,4979362u);r4=p;pc=t;goto out;}
L4bfaa8:steps+=2;
r0=8050240u;
r2=(1u+r0);
L4bfab0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4979376u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4979376u;goto out_flags;}goto L4bfab0;}
L4bfab9:steps+=9;
r1=LD(u32,4,(12u+r6),4979385u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,4979390u);
r2=LD(u32,4,(12u+r6),4979392u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979395u);r4=p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=8050240u,p=r4-4;ST(u32,4,p,x,4979399u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4979404u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4979410u,4979405u);r4=p;pc=t;goto out;}
L4bfad2:steps+=8;
r0=LD(u32,4,(56u+r6),4979410u);
r1=LD(u32,4,(4u+r6),4979413u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979419u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4979421u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979423u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4979424u);r4=p;}
{u32 t=LD(u32,4,(7963812u),4979425u),p=r4-4;ST(u32,4,p,4979431u,4979425u);r4=p;pc=t;goto out;}
L4bfae7:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979431u);r4=p;}
{u32 t=LD(u32,4,(7962792u),4979432u),p=r4-4;ST(u32,4,p,4979438u,4979432u);r4=p;pc=t;goto out;}
L4bfaee:steps+=3;
{u32 x=LD(u32,4,r4,4979438u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4979439u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4979440u);r4+=8;goto out;}
L4bfaf3:steps+=7;
r2=LD(u32,4,(56u+r6),4979443u);
r0=LD(u32,4,(4u+r6),4979446u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979449u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979451u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4979453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979454u);r4=p;}
{u32 t=LD(u32,4,(7963812u),4979455u),p=r4-4;ST(u32,4,p,4979461u,4979455u);r4=p;pc=t;goto out;}
L4bfb05:steps+=2;
{u32 x=LD(u32,4,r4,4979461u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4979462u);r4+=8;goto out;}
L4bfb09:steps+=3;
ST(u8,1,(16u+r6),0u,4979465u);
{u32 x=LD(u32,4,r4,4979469u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4979470u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bfb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4979488u:goto L4bfb20;
case 4979501u:goto L4bfb2d;
case 4979505u:goto L4bfb31;
case 4979511u:goto L4bfb37;
case 4979521u:goto L4bfb41;
case 4979536u:goto L4bfb50;
case 4979545u:goto L4bfb59;
case 4979570u:goto L4bfb72;
case 4979591u:goto L4bfb87;
case 4979598u:goto L4bfb8e;
case 4979601u:goto L4bfb91;
case 4979664u:goto L4bfbd0;
case 4979673u:goto L4bfbd9;
case 4979694u:goto L4bfbee;
case 4979715u:goto L4bfc03;
case 4979722u:goto L4bfc0a;
case 4979725u:goto L4bfc0d;
case 4979729u:goto L4bfc11;
case 4979777u:goto L4bfc41;
default:goto out_flags;}
L4bfb20:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4979488u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),4979491u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979494u);r4=p;}
{u32 t=LD(u32,4,(7963784u),4979495u),p=r4-4;ST(u32,4,p,4979501u,4979495u);r4=p;pc=t;goto out;}
L4bfb2d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfb91;
L4bfb31:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979505u);r4=p;}
{u32 t=4978512u,p=r4-4;ST(u32,4,p,4979511u,4979506u);r4=p;pc=t;goto out;}
L4bfb37:steps+=3;
r7=(72u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979514u);r4=p;}
{u32 t=LD(u32,4,(7962788u),4979515u),p=r4-4;ST(u32,4,p,4979521u,4979515u);r4=p;pc=t;goto out;}
L4bfb41:steps+=3;
r0=8050240u;
r2=(1u+r0);
r4=(0u+r4);
L4bfb50:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4979536u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4979536u;goto out_flags;}goto L4bfb50;}
L4bfb59:steps+=9;
r1=LD(u32,4,(12u+r6),4979545u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,4979550u);
r2=LD(u32,4,(12u+r6),4979552u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979555u);r4=p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=8050240u,p=r4-4;ST(u32,4,p,x,4979559u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4979564u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4979570u,4979565u);r4=p;pc=t;goto out;}
L4bfb72:steps+=8;
r0=LD(u32,4,(60u+r6),4979570u);
r1=LD(u32,4,(4u+r6),4979573u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4979579u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979581u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979583u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4979584u);r4=p;}
{u32 t=LD(u32,4,(7963812u),4979585u),p=r4-4;ST(u32,4,p,4979591u,4979585u);r4=p;pc=t;goto out;}
L4bfb87:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979591u);r4=p;}
{u32 t=LD(u32,4,(7962792u),4979592u),p=r4-4;ST(u32,4,p,4979598u,4979592u);r4=p;pc=t;goto out;}
L4bfb8e:steps+=3;
{u32 x=LD(u32,4,r4,4979598u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4979599u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4979600u);r4+=4;goto out;}
L4bfb91:steps+=3;
ST(u8,1,(16u+r6),0u,4979601u);
{u32 x=LD(u32,4,r4,4979605u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4979606u);r4+=4;goto out;}
L4bfbd0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4979664u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4979664u;goto out_flags;}goto L4bfbd0;}
L4bfbd9:steps+=9;
r1=LD(u32,4,(12u+r6),4979673u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,4979678u);
r2=LD(u32,4,(12u+r6),4979680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979683u);r4=p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4979687u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4979688u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4979694u,4979689u);r4=p;pc=t;goto out;}
L4bfbee:steps+=8;
r0=LD(u32,4,(64u+r6),4979694u);
r1=LD(u32,4,(4u+r6),4979697u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4979703u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979705u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979707u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4979708u);r4=p;}
{u32 t=LD(u32,4,(7963812u),4979709u),p=r4-4;ST(u32,4,p,4979715u,4979709u);r4=p;pc=t;goto out;}
L4bfc03:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979715u);r4=p;}
{u32 t=LD(u32,4,(7962792u),4979716u),p=r4-4;ST(u32,4,p,4979722u,4979716u);r4=p;pc=t;goto out;}
L4bfc0a:steps+=3;
{u32 x=LD(u32,4,r4,4979722u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4979723u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4979724u);r4+=4;goto out;}
L4bfc0d:steps+=1;
ST(u8,1,(16u+r6),0u,4979725u);
L4bfc11:steps+=2;
{u32 x=LD(u32,4,r4,4979729u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4979730u);r4+=4;goto out;}
L4bfc41:steps+=2;
ST(u8,1,(16u+r6),0u,4979777u);
{pc=LD(u32,4,r4,4979781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bfc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4979792u:goto L4bfc50;
case 4979798u:goto L4bfc56;
case 4979812u:goto L4bfc64;
case 4979824u:goto L4bfc70;
case 4979840u:goto L4bfc80;
case 4979852u:goto L4bfc8c;
case 4979862u:goto L4bfc96;
case 4979869u:goto L4bfc9d;
default:goto out_flags;}
L4bfc50:steps+=2;
{u32 x=LD(u8,1,(16u+r6),4979792u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bfc9d;
L4bfc56:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979798u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979800u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979802u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4979804u);r4=p;}
{u32 t=LD(u32,4,(7962796u),4979806u),p=r4-4;ST(u32,4,p,4979812u,4979806u);r4=p;pc=t;goto out;}
L4bfc64:steps+=4;
ST(u32,4,(20u+r6),r0,4979812u);
r0=LD(u32,4,(0u+r6),4979815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979817u);r4=p;}
{u32 t=LD(u32,4,(7962816u),4979818u),p=r4-4;ST(u32,4,p,4979824u,4979818u);r4=p;pc=t;goto out;}
L4bfc70:steps+=5;
r1=LD(u32,4,(48u+r6),4979824u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979827u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4979828u);r4=p;}
{u32 x=65535u,p=r4-4;ST(u32,4,p,x,4979829u);r4=p;}
{u32 t=LD(u32,4,(7963780u),4979834u),p=r4-4;ST(u32,4,p,4979840u,4979834u);r4=p;pc=t;goto out;}
L4bfc80:steps+=4;
r2=LD(u32,4,(20u+r6),4979840u);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4979843u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4979845u);r4=p;}
{u32 t=LD(u32,4,(7962808u),4979846u),p=r4-4;ST(u32,4,p,4979852u,4979846u);r4=p;pc=t;goto out;}
L4bfc8c:steps+=3;
r0=LD(u32,4,(20u+r6),4979852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979855u);r4=p;}
{u32 t=LD(u32,4,(7962772u),4979856u),p=r4-4;ST(u32,4,p,4979862u,4979856u);r4=p;pc=t;goto out;}
L4bfc96:steps+=1;
ST(u32,4,(20u+r6),0u,4979862u);
L4bfc9d:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r6),4979869u)))<<0)&255u);
{pc=LD(u32,4,r4,4979872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bfcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4979888u:goto L4bfcb0;
default:goto out_flags;}
L4bfcb0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r0),4979888u)))<<0)&255u);
{pc=LD(u32,4,r4,4979891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bfcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4979904u:goto L4bfcc0;
case 4979987u:goto L4bfd13;
case 4980002u:goto L4bfd22;
case 4980008u:goto L4bfd28;
case 4980038u:goto L4bfd46;
case 4980050u:goto L4bfd52;
case 4980054u:goto L4bfd56;
case 4980066u:goto L4bfd62;
case 4980076u:goto L4bfd6c;
case 4980082u:goto L4bfd72;
case 4980095u:goto L4bfd7f;
case 4980101u:goto L4bfd85;
case 4980112u:goto L4bfd90;
case 4980123u:goto L4bfd9b;
case 4980125u:goto L4bfd9d;
case 4980127u:goto L4bfd9f;
case 4980136u:goto L4bfda8;
case 4980140u:goto L4bfdac;
case 4980149u:goto L4bfdb5;
default:goto out_flags;}
L4bfcc0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4979904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4979915u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4979916u);r4=p;}
r6=LD(u32,4,(7962784u),4979917u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4979923u);r4=p;}
ST(u32,4,(44u+r4),r0,4979924u);
ST(u32,4,(76u+r4),r0,4979928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979932u);r4=p;}
ST(u32,4,(44u+r4),0u,4979933u);
ST(u32,4,(52u+r4),r0,4979941u);
ST(u32,4,(56u+r4),r0,4979945u);
ST(u32,4,(60u+r4),r0,4979949u);
ST(u32,4,(64u+r4),r0,4979953u);
ST(u32,4,(68u+r4),r0,4979957u);
ST(u32,4,(72u+r4),r0,4979961u);
ST(u32,4,(76u+r4),r0,4979965u);
ST(u32,4,(48u+r4),4980160u,4979969u);
ST(u32,4,(80u+r4),8084928u,4979977u);
{u32 t=r6,p=r4-4;ST(u32,4,p,4979987u,4979985u);r4=p;pc=t;goto out;}
L4bfd13:steps+=4;
ST(u32,4,(56u+r4),r0,4979987u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4979995u);r4=p;}
{u32 t=LD(u32,4,(7963772u),4979996u),p=r4-4;ST(u32,4,p,4980002u,4979996u);r4=p;pc=t;goto out;}
L4bfd22:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980002u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980004u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4980008u,4980006u);r4=p;pc=t;goto out;}
L4bfd28:steps+=12;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980008u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980009u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980011u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980013u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980015u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980017u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980019u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980021u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980023u);r4=p;}
{u32 x=8084928u,p=r4-4;ST(u32,4,p,x,4980025u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980030u);r4=p;}
{u32 t=LD(u32,4,(7963792u),4980032u),p=r4-4;ST(u32,4,p,4980038u,4980032u);r4=p;pc=t;goto out;}
L4bfd46:steps+=4;
r7=LD(u32,4,(8u+r5),4980038u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980041u);r4=p;}
ST(u32,4,(0u+r7),r0,4980042u);
{u32 t=LD(u32,4,(7963784u),4980044u),p=r4-4;ST(u32,4,p,4980050u,4980044u);r4=p;pc=t;goto out;}
L4bfd52:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfd9f;
L4bfd56:steps+=5;
r1=LD(u32,4,(0u+r7),4980054u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4980056u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,4980057u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4980059u);r4=p;}
{u32 t=LD(u32,4,(7963800u),4980060u),p=r4-4;ST(u32,4,p,4980066u,4980060u);r4=p;pc=t;goto out;}
L4bfd62:steps+=3;
r2=LD(u32,4,(20u+r7),4980066u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980069u);r4=p;}
{u32 t=LD(u32,4,(7962804u),4980070u),p=r4-4;ST(u32,4,p,4980076u,4980070u);r4=p;pc=t;goto out;}
L4bfd6c:steps+=1;
r3=LD(u32,4,(7963448u),4980076u);
L4bfd72:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980082u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980084u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980086u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980092u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4980095u,4980093u);r4=p;pc=t;goto out;}
L4bfd7f:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bfd9d;
L4bfd85:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4980105u);r4=p;}
{u32 t=LD(u32,4,(7963804u),4980106u),p=r4-4;ST(u32,4,p,4980112u,4980106u);r4=p;pc=t;goto out;}
L4bfd90:steps+=3;
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980116u);r4=p;}
{u32 t=LD(u32,4,(7963776u),4980117u),p=r4-4;ST(u32,4,p,4980123u,4980117u);r4=p;pc=t;goto out;}
L4bfd9b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4bfd9d:steps+=1;
if(!zf){if(steps>=X->end){pc=4980082u;goto out_flags;}goto L4bfd72;}
L4bfd9f:steps+=3;
r0=LD(u32,4,(0u+r7),4980127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980129u);r4=p;}
{u32 t=LD(u32,4,(7963784u),4980130u),p=r4-4;ST(u32,4,p,4980136u,4980130u);r4=p;pc=t;goto out;}
L4bfda8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfdb5;
L4bfdac:steps+=3;
r1=LD(u32,4,(0u+r7),4980140u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4980142u);r4=p;}
{u32 t=LD(u32,4,(7963444u),4980143u),p=r4-4;ST(u32,4,p,4980149u,4980143u);r4=p;pc=t;goto out;}
L4bfdb5:steps+=6;
{u32 x=LD(u32,4,r4,4980149u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4980150u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4980151u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4980154u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4980155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bfdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980160u:goto L4bfdc0;
case 4980177u:goto L4bfdd1;
case 4980191u:goto L4bfddf;
case 4980196u:goto L4bfde4;
case 4980202u:goto L4bfdea;
case 4980208u:goto L4bfdf0;
case 4980222u:goto L4bfdfe;
case 4980229u:goto L4bfe05;
case 4980243u:goto L4bfe13;
default:goto out_flags;}
L4bfdc0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4980160u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4980161u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4980162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4980163u);r4=p;}
r7=LD(u32,4,(20u+r4),4980164u);
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,4980168u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4980170u);r4=p;}
{u32 t=LD(u32,4,(7963796u),4980171u),p=r4-4;ST(u32,4,p,4980177u,4980171u);r4=p;pc=t;goto out;}
L4bfdd1:steps+=5;
r3=LD(u32,4,(32u+r4),4980177u);
r5=LD(u32,4,(24u+r4),4980181u);
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfe05;
L4bfddf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(52u+r6),4980191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bfe05;
L4bfde4:steps+=1;
{u32 t=LD(u32,4,(7962816u),4980196u),p=r4-4;ST(u32,4,p,4980202u,4980196u);r4=p;pc=t;goto out;}
L4bfdea:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4980202u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bfe05;
L4bfdf0:steps+=5;
ST(u32,4,(4u+r6),r3,4980208u);
ST(u8,1,(16u+r6),1u,4980211u);
r6=LD(u32,4,(20u+r6),4980215u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfe05;
L4bfdfe:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4980222u);r4=p;}
{u32 t=LD(u32,4,(7962804u),4980223u),p=r4-4;ST(u32,4,p,4980229u,4980223u);r4=p;pc=t;goto out;}
L4bfe05:steps+=6;
r0=LD(u32,4,(28u+r4),4980229u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4980233u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980234u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4980235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4980236u);r4=p;}
{u32 t=LD(u32,4,(7963788u),4980237u),p=r4-4;ST(u32,4,p,4980243u,4980237u);r4=p;pc=t;goto out;}
L4bfe13:steps+=5;
{u32 x=LD(u32,4,r4,4980243u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4980244u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4980245u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4980246u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4980247u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bfe20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980256u:goto L4bfe20;
case 4980291u:goto L4bfe43;
default:goto out_flags;}
L4bfe20:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4980256u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r4),4980259u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4980265u);
ST(u32,4,(24u+r6),15u,4980268u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4980275u);
r0=LD(u32,4,(12u+r4),4980278u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980282u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4980283u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4980291u,4980286u);r4=p;pc=t;goto out;}
L4bfe43:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4980293u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4980294u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bfe70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980336u:goto L4bfe70;
case 4980350u:goto L4bfe7e;
case 4980357u:goto L4bfe85;
case 4980363u:goto L4bfe8b;
case 4980366u:goto L4bfe8e;
default:goto out_flags;}
L4bfe70:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4980336u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8084948u,4980339u);
{u32 t=6675680u,p=r4-4;ST(u32,4,p,4980350u,4980345u);r4=p;pc=t;goto out;}
L4bfe7e:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4980350u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bfe8e;
L4bfe85:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4980357u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4980363u,4980358u);r4=p;pc=t;goto out;}
L4bfe8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bfe8e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4980368u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4980369u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bfea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980384u:goto L4bfea0;
default:goto out_flags;}
L4bfea0:steps+=2;
ST(u32,4,(0u+r1),8084948u,4980384u);
{pc=6675680u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bfeb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980400u:goto L4bfeb0;
case 4980433u:goto L4bfed1;
default:goto out_flags;}
L4bfeb0:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r4),4980403u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4980407u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980412u);r4=p;}
{u32 x=r1,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4980419u);r4=p;}
r3=(12u+r4);
ST(u32,4,(28u+r4),r0,4980424u);
{u32 t=6678320u,p=r4-4;ST(u32,4,p,4980433u,4980428u);r4=p;pc=t;goto out;}
L4bfed1:steps+=3;
{u32 x=LD(u32,4,r4,4980433u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4980437u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bfee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980448u:goto L4bfee0;
case 4980512u:goto L4bff20;
case 4980519u:goto L4bff27;
case 4980529u:goto L4bff31;
case 4980532u:goto L4bff34;
default:goto out_flags;}
L4bfee0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4980448u);r4=p;}
{u32 x=7795752u,p=r4-4;ST(u32,4,p,x,4980450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4980455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980461u);r4=p;}
r0=LD(u32,4,(8474856u),4980462u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980469u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4980474u);
r0=LD(u32,4,(20u+r4),4980480u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4980484u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980486u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4980492u);r4=p;}
r1=(236u+r0);
ST(u32,4,(24u+r4),0u,4980499u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4980512u,4980507u);r4=p;pc=t;goto out;}
L4bff20:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4980512u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bff34;
L4bff27:steps+=3;
r2=LD(u32,4,(28u+r4),4980519u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980523u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4980529u,4980524u);r4=p;pc=t;goto out;}
L4bff31:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bff34:steps+=5;
r1=LD(u32,4,(4u+r4),4980532u);
ST(u32,4,(0u+X->fs),r1,4980536u);
{u32 x=LD(u32,4,r4,4980543u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4980547u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bff50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980560u:goto L4bff50;
case 4980624u:goto L4bff90;
case 4980631u:goto L4bff97;
case 4980641u:goto L4bffa1;
case 4980644u:goto L4bffa4;
default:goto out_flags;}
L4bff50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4980560u);r4=p;}
{u32 x=7795704u,p=r4-4;ST(u32,4,p,x,4980562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4980567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980573u);r4=p;}
r0=LD(u32,4,(8474856u),4980574u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980581u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4980586u);
r0=LD(u32,4,(20u+r4),4980592u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4980596u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980598u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4980604u);r4=p;}
r1=(292u+r0);
ST(u32,4,(24u+r4),0u,4980611u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4980624u,4980619u);r4=p;pc=t;goto out;}
L4bff90:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4980624u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bffa4;
L4bff97:steps+=3;
r2=LD(u32,4,(28u+r4),4980631u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980635u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4980641u,4980636u);r4=p;pc=t;goto out;}
L4bffa1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bffa4:steps+=5;
r1=LD(u32,4,(4u+r4),4980644u);
ST(u32,4,(0u+X->fs),r1,4980648u);
{u32 x=LD(u32,4,r4,4980655u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4980659u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bffc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980672u:goto L4bffc0;
case 4980736u:goto L4c0000;
case 4980743u:goto L4c0007;
case 4980753u:goto L4c0011;
case 4980756u:goto L4c0014;
default:goto out_flags;}
L4bffc0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4980672u);r4=p;}
{u32 x=7795656u,p=r4-4;ST(u32,4,p,x,4980674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4980679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980685u);r4=p;}
r0=LD(u32,4,(8474856u),4980686u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980693u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4980698u);
r0=LD(u32,4,(20u+r4),4980704u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4980708u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980710u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4980716u);r4=p;}
r1=(320u+r0);
ST(u32,4,(24u+r4),0u,4980723u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4980736u,4980731u);r4=p;pc=t;goto out;}
L4c0000:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4980736u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0014;
L4c0007:steps+=3;
r2=LD(u32,4,(28u+r4),4980743u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980747u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4980753u,4980748u);r4=p;pc=t;goto out;}
L4c0011:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0014:steps+=5;
r1=LD(u32,4,(4u+r4),4980756u);
ST(u32,4,(0u+X->fs),r1,4980760u);
{u32 x=LD(u32,4,r4,4980767u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4980771u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c0030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980784u:goto L4c0030;
case 4980848u:goto L4c0070;
case 4980855u:goto L4c0077;
case 4980865u:goto L4c0081;
case 4980868u:goto L4c0084;
default:goto out_flags;}
L4c0030:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4980784u);r4=p;}
{u32 x=7795608u,p=r4-4;ST(u32,4,p,x,4980786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4980791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980797u);r4=p;}
r0=LD(u32,4,(8474856u),4980798u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980805u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4980810u);
r0=LD(u32,4,(20u+r4),4980816u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4980820u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980822u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4980828u);r4=p;}
r1=(376u+r0);
ST(u32,4,(24u+r4),0u,4980835u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4980848u,4980843u);r4=p;pc=t;goto out;}
L4c0070:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4980848u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0084;
L4c0077:steps+=3;
r2=LD(u32,4,(28u+r4),4980855u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980859u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4980865u,4980860u);r4=p;pc=t;goto out;}
L4c0081:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0084:steps+=5;
r1=LD(u32,4,(4u+r4),4980868u);
ST(u32,4,(0u+X->fs),r1,4980872u);
{u32 x=LD(u32,4,r4,4980879u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4980883u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c00a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4980896u:goto L4c00a0;
case 4980956u:goto L4c00dc;
case 4980973u:goto L4c00ed;
case 4980983u:goto L4c00f7;
case 4980986u:goto L4c00fa;
default:goto out_flags;}
L4c00a0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4980896u);r4=p;}
{u32 x=7795560u,p=r4-4;ST(u32,4,p,x,4980898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4980903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980909u);r4=p;}
r0=LD(u32,4,(8474856u),4980910u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980917u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4980922u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4980928u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4980930u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4980936u);r4=p;}
r1=(264u+r6);
ST(u32,4,(24u+r4),0u,4980943u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4980956u,4980951u);r4=p;pc=t;goto out;}
L4c00dc:steps+=4;
{u32 x=LD(u32,4,(44u+r4),4980956u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(48u+r4),4980961u)))<<0)&255u);
ST(u8,1,(532u+r6),((r1>>0)&255u),4980965u);
if(cf)goto L4c00fa;
L4c00ed:steps+=3;
r2=LD(u32,4,(24u+r4),4980973u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4980977u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4980983u,4980978u);r4=p;pc=t;goto out;}
L4c00f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c00fa:steps+=5;
r1=LD(u32,4,(4u+r4),4980986u);
ST(u32,4,(0u+X->fs),r1,4980990u);
{u32 x=LD(u32,4,r4,4980997u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4981001u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c0110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4981008u:goto L4c0110;
case 4981072u:goto L4c0150;
case 4981079u:goto L4c0157;
case 4981089u:goto L4c0161;
case 4981092u:goto L4c0164;
default:goto out_flags;}
L4c0110:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4981008u);r4=p;}
{u32 x=7795512u,p=r4-4;ST(u32,4,p,x,4981010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4981015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981021u);r4=p;}
r0=LD(u32,4,(8474856u),4981022u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981029u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4981034u);
r0=LD(u32,4,(20u+r4),4981040u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4981044u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4981046u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981052u);r4=p;}
r1=(348u+r0);
ST(u32,4,(24u+r4),0u,4981059u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4981072u,4981067u);r4=p;pc=t;goto out;}
L4c0150:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4981072u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0164;
L4c0157:steps+=3;
r2=LD(u32,4,(28u+r4),4981079u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981083u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4981089u,4981084u);r4=p;pc=t;goto out;}
L4c0161:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0164:steps+=5;
r1=LD(u32,4,(4u+r4),4981092u);
ST(u32,4,(0u+X->fs),r1,4981096u);
{u32 x=LD(u32,4,r4,4981103u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4981107u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c0180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4981120u:goto L4c0180;
case 4981184u:goto L4c01c0;
case 4981191u:goto L4c01c7;
case 4981201u:goto L4c01d1;
case 4981204u:goto L4c01d4;
default:goto out_flags;}
L4c0180:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4981120u);r4=p;}
{u32 x=7795464u,p=r4-4;ST(u32,4,p,x,4981122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4981127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981133u);r4=p;}
r0=LD(u32,4,(8474856u),4981134u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981141u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4981146u);
r0=LD(u32,4,(20u+r4),4981152u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4981156u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4981158u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981164u);r4=p;}
r1=(440u+r0);
ST(u32,4,(24u+r4),0u,4981171u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4981184u,4981179u);r4=p;pc=t;goto out;}
L4c01c0:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4981184u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c01d4;
L4c01c7:steps+=3;
r2=LD(u32,4,(28u+r4),4981191u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981195u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4981201u,4981196u);r4=p;pc=t;goto out;}
L4c01d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c01d4:steps+=5;
r1=LD(u32,4,(4u+r4),4981204u);
ST(u32,4,(0u+X->fs),r1,4981208u);
{u32 x=LD(u32,4,r4,4981215u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4981219u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c01f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4981232u:goto L4c01f0;
case 4981304u:goto L4c0238;
case 4981325u:goto L4c024d;
case 4981343u:goto L4c025f;
case 4981353u:goto L4c0269;
case 4981356u:goto L4c026c;
case 4981388u:goto L4c028c;
case 4981413u:goto L4c02a5;
case 4981423u:goto L4c02af;
case 4981433u:goto L4c02b9;
case 4981436u:goto L4c02bc;
case 4981468u:goto L4c02dc;
case 4981493u:goto L4c02f5;
case 4981503u:goto L4c02ff;
case 4981513u:goto L4c0309;
case 4981516u:goto L4c030c;
case 4981548u:goto L4c032c;
case 4981573u:goto L4c0345;
case 4981583u:goto L4c034f;
case 4981593u:goto L4c0359;
case 4981596u:goto L4c035c;
case 4981628u:goto L4c037c;
case 4981653u:goto L4c0395;
case 4981663u:goto L4c039f;
case 4981673u:goto L4c03a9;
case 4981676u:goto L4c03ac;
case 4981708u:goto L4c03cc;
case 4981733u:goto L4c03e5;
case 4981743u:goto L4c03ef;
case 4981753u:goto L4c03f9;
case 4981756u:goto L4c03fc;
case 4981788u:goto L4c041c;
case 4981813u:goto L4c0435;
case 4981823u:goto L4c043f;
case 4981833u:goto L4c0449;
case 4981836u:goto L4c044c;
case 4981868u:goto L4c046c;
case 4981893u:goto L4c0485;
case 4981903u:goto L4c048f;
case 4981913u:goto L4c0499;
case 4981916u:goto L4c049c;
case 4981948u:goto L4c04bc;
case 4981973u:goto L4c04d5;
case 4981983u:goto L4c04df;
case 4981993u:goto L4c04e9;
case 4981996u:goto L4c04ec;
case 4982028u:goto L4c050c;
case 4982053u:goto L4c0525;
case 4982063u:goto L4c052f;
case 4982073u:goto L4c0539;
case 4982076u:goto L4c053c;
case 4982108u:goto L4c055c;
case 4982133u:goto L4c0575;
case 4982143u:goto L4c057f;
case 4982153u:goto L4c0589;
case 4982156u:goto L4c058c;
case 4982188u:goto L4c05ac;
case 4982213u:goto L4c05c5;
case 4982223u:goto L4c05cf;
case 4982233u:goto L4c05d9;
case 4982236u:goto L4c05dc;
case 4982268u:goto L4c05fc;
case 4982293u:goto L4c0615;
case 4982303u:goto L4c061f;
case 4982313u:goto L4c0629;
case 4982316u:goto L4c062c;
case 4982348u:goto L4c064c;
case 4982373u:goto L4c0665;
case 4982383u:goto L4c066f;
case 4982393u:goto L4c0679;
case 4982396u:goto L4c067c;
case 4982428u:goto L4c069c;
case 4982453u:goto L4c06b5;
case 4982463u:goto L4c06bf;
case 4982473u:goto L4c06c9;
case 4982476u:goto L4c06cc;
case 4982508u:goto L4c06ec;
case 4982533u:goto L4c0705;
case 4982543u:goto L4c070f;
case 4982553u:goto L4c0719;
case 4982556u:goto L4c071c;
case 4982588u:goto L4c073c;
case 4982609u:goto L4c0751;
case 4982619u:goto L4c075b;
case 4982629u:goto L4c0765;
case 4982632u:goto L4c0768;
case 4982664u:goto L4c0788;
case 4982689u:goto L4c07a1;
case 4982699u:goto L4c07ab;
case 4982709u:goto L4c07b5;
case 4982712u:goto L4c07b8;
case 4982744u:goto L4c07d8;
case 4982769u:goto L4c07f1;
case 4982779u:goto L4c07fb;
case 4982789u:goto L4c0805;
case 4982792u:goto L4c0808;
case 4982824u:goto L4c0828;
case 4982849u:goto L4c0841;
case 4982859u:goto L4c084b;
case 4982869u:goto L4c0855;
case 4982872u:goto L4c0858;
case 4982903u:goto L4c0877;
case 4982928u:goto L4c0890;
case 4982938u:goto L4c089a;
case 4982948u:goto L4c08a4;
case 4982951u:goto L4c08a7;
case 4982983u:goto L4c08c7;
case 4983008u:goto L4c08e0;
case 4983018u:goto L4c08ea;
case 4983028u:goto L4c08f4;
case 4983031u:goto L4c08f7;
case 4983063u:goto L4c0917;
case 4983088u:goto L4c0930;
case 4983098u:goto L4c093a;
case 4983108u:goto L4c0944;
case 4983111u:goto L4c0947;
case 4983143u:goto L4c0967;
case 4983168u:goto L4c0980;
case 4983178u:goto L4c098a;
case 4983188u:goto L4c0994;
case 4983191u:goto L4c0997;
case 4983205u:goto L4c09a5;
case 4983230u:goto L4c09be;
case 4983240u:goto L4c09c8;
case 4983250u:goto L4c09d2;
case 4983253u:goto L4c09d5;
case 4983267u:goto L4c09e3;
case 4983292u:goto L4c09fc;
case 4983302u:goto L4c0a06;
case 4983312u:goto L4c0a10;
case 4983315u:goto L4c0a13;
case 4983329u:goto L4c0a21;
case 4983354u:goto L4c0a3a;
case 4983364u:goto L4c0a44;
case 4983374u:goto L4c0a4e;
case 4983377u:goto L4c0a51;
case 4983391u:goto L4c0a5f;
case 4983416u:goto L4c0a78;
case 4983426u:goto L4c0a82;
case 4983436u:goto L4c0a8c;
case 4983439u:goto L4c0a8f;
case 4983453u:goto L4c0a9d;
case 4983478u:goto L4c0ab6;
case 4983488u:goto L4c0ac0;
case 4983498u:goto L4c0aca;
case 4983501u:goto L4c0acd;
case 4983515u:goto L4c0adb;
case 4983540u:goto L4c0af4;
case 4983550u:goto L4c0afe;
case 4983560u:goto L4c0b08;
case 4983563u:goto L4c0b0b;
case 4983577u:goto L4c0b19;
case 4983602u:goto L4c0b32;
case 4983612u:goto L4c0b3c;
case 4983622u:goto L4c0b46;
case 4983625u:goto L4c0b49;
case 4983639u:goto L4c0b57;
case 4983664u:goto L4c0b70;
case 4983670u:goto L4c0b76;
case 4983680u:goto L4c0b80;
case 4983683u:goto L4c0b83;
default:goto out_flags;}
L4c01f0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4981232u);r4=p;}
{u32 x=7940016u,p=r4-4;ST(u32,4,p,x,4981234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4981239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981245u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4981249u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4981250u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4981251u);r4=p;}
r0=LD(u32,4,(8474856u),4981252u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981259u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4981264u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4981270u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8085024u,p=r4-4;ST(u32,4,p,x,4981274u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4981283u);
ST(u32,4,(44u+r4),r3,4981291u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4981295u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4981304u,4981299u);r4=p;pc=t;goto out;}
L4c0238:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981308u);r4=p;}
r1=4989104u;
r2=r6;
ST(u32,4,(84u+r4),r3,4981316u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4981325u,4981320u);r4=p;pc=t;goto out;}
L4c024d:steps+=5;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=16u;
ST(u32,4,(80u+r4),r5,4981333u);
{u32 x=LD(u32,4,(40u+r4),4981337u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c026c;
L4c025f:steps+=3;
r1=LD(u32,4,(20u+r4),4981343u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981347u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4981353u,4981348u);r4=p;pc=t;goto out;}
L4c0269:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c026c:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4981356u);r4=p;}
{u32 x=8085048u,p=r4-4;ST(u32,4,p,x,4981358u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4981367u);
ST(u32,4,(44u+r4),r3,4981375u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4981379u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4981388u,4981383u);r4=p;pc=t;goto out;}
L4c028c:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981392u);r4=p;}
r1=4983840u;
r2=r6;
ST(u32,4,(84u+r4),1u,4981400u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4981413u,4981408u);r4=p;pc=t;goto out;}
L4c02a5:steps+=3;
ST(u32,4,(80u+r4),r5,4981413u);
{u32 x=LD(u32,4,(40u+r4),4981417u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c02bc;
L4c02af:steps+=3;
r0=LD(u32,4,(20u+r4),4981423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981427u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4981433u,4981428u);r4=p;pc=t;goto out;}
L4c02b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c02bc:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4981436u);r4=p;}
{u32 x=8085068u,p=r4-4;ST(u32,4,p,x,4981438u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4981447u);
ST(u32,4,(44u+r4),r3,4981455u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4981459u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4981468u,4981463u);r4=p;pc=t;goto out;}
L4c02dc:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981472u);r4=p;}
r1=4983968u;
r2=r6;
ST(u32,4,(84u+r4),2u,4981480u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4981493u,4981488u);r4=p;pc=t;goto out;}
L4c02f5:steps+=3;
ST(u32,4,(80u+r4),r5,4981493u);
{u32 x=LD(u32,4,(40u+r4),4981497u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c030c;
L4c02ff:steps+=3;
r2=LD(u32,4,(20u+r4),4981503u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981507u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4981513u,4981508u);r4=p;pc=t;goto out;}
L4c0309:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c030c:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4981516u);r4=p;}
{u32 x=8085088u,p=r4-4;ST(u32,4,p,x,4981518u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4981527u);
ST(u32,4,(44u+r4),r3,4981535u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4981539u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4981548u,4981543u);r4=p;pc=t;goto out;}
L4c032c:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981552u);r4=p;}
r1=4984304u;
r2=r6;
ST(u32,4,(84u+r4),3u,4981560u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4981573u,4981568u);r4=p;pc=t;goto out;}
L4c0345:steps+=3;
ST(u32,4,(80u+r4),r5,4981573u);
{u32 x=LD(u32,4,(40u+r4),4981577u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c035c;
L4c034f:steps+=3;
r1=LD(u32,4,(20u+r4),4981583u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981587u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4981593u,4981588u);r4=p;pc=t;goto out;}
L4c0359:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c035c:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4981596u);r4=p;}
{u32 x=8085108u,p=r4-4;ST(u32,4,p,x,4981598u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4981607u);
ST(u32,4,(44u+r4),r3,4981615u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4981619u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4981628u,4981623u);r4=p;pc=t;goto out;}
L4c037c:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981632u);r4=p;}
r1=4984592u;
r2=r6;
ST(u32,4,(84u+r4),4u,4981640u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4981653u,4981648u);r4=p;pc=t;goto out;}
L4c0395:steps+=3;
ST(u32,4,(80u+r4),r5,4981653u);
{u32 x=LD(u32,4,(40u+r4),4981657u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c03ac;
L4c039f:steps+=3;
r0=LD(u32,4,(20u+r4),4981663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981667u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4981673u,4981668u);r4=p;pc=t;goto out;}
L4c03a9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c03ac:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4981676u);r4=p;}
{u32 x=8085128u,p=r4-4;ST(u32,4,p,x,4981678u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4981687u);
ST(u32,4,(44u+r4),r3,4981695u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4981699u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4981708u,4981703u);r4=p;pc=t;goto out;}
L4c03cc:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981712u);r4=p;}
r1=4984704u;
r2=r6;
ST(u32,4,(84u+r4),5u,4981720u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4981733u,4981728u);r4=p;pc=t;goto out;}
L4c03e5:steps+=3;
ST(u32,4,(80u+r4),r5,4981733u);
{u32 x=LD(u32,4,(40u+r4),4981737u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c03fc;
L4c03ef:steps+=3;
r2=LD(u32,4,(20u+r4),4981743u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981747u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4981753u,4981748u);r4=p;pc=t;goto out;}
L4c03f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c03fc:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4981756u);r4=p;}
{u32 x=8085152u,p=r4-4;ST(u32,4,p,x,4981758u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4981767u);
ST(u32,4,(44u+r4),r3,4981775u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4981779u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4981788u,4981783u);r4=p;pc=t;goto out;}
L4c041c:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981792u);r4=p;}
r1=4985248u;
r2=r6;
ST(u32,4,(84u+r4),6u,4981800u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4981813u,4981808u);r4=p;pc=t;goto out;}
L4c0435:steps+=3;
ST(u32,4,(80u+r4),r5,4981813u);
{u32 x=LD(u32,4,(40u+r4),4981817u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c044c;
L4c043f:steps+=3;
r1=LD(u32,4,(20u+r4),4981823u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981827u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4981833u,4981828u);r4=p;pc=t;goto out;}
L4c0449:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c044c:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4981836u);r4=p;}
{u32 x=8085176u,p=r4-4;ST(u32,4,p,x,4981838u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4981847u);
ST(u32,4,(44u+r4),r3,4981855u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4981859u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4981868u,4981863u);r4=p;pc=t;goto out;}
L4c046c:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981872u);r4=p;}
r1=4986064u;
r2=r6;
ST(u32,4,(84u+r4),7u,4981880u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4981893u,4981888u);r4=p;pc=t;goto out;}
L4c0485:steps+=3;
ST(u32,4,(80u+r4),r5,4981893u);
{u32 x=LD(u32,4,(40u+r4),4981897u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c049c;
L4c048f:steps+=3;
r0=LD(u32,4,(20u+r4),4981903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4981907u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4981913u,4981908u);r4=p;pc=t;goto out;}
L4c0499:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c049c:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4981916u);r4=p;}
{u32 x=8085204u,p=r4-4;ST(u32,4,p,x,4981918u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4981927u);
ST(u32,4,(44u+r4),r3,4981935u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4981939u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4981948u,4981943u);r4=p;pc=t;goto out;}
L4c04bc:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4981952u);r4=p;}
r1=4986400u;
r2=r6;
ST(u32,4,(84u+r4),8u,4981960u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4981973u,4981968u);r4=p;pc=t;goto out;}
L4c04d5:steps+=3;
ST(u32,4,(80u+r4),r5,4981973u);
{u32 x=LD(u32,4,(40u+r4),4981977u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c04ec;
L4c04df:steps+=3;
r2=LD(u32,4,(20u+r4),4981983u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4981987u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4981993u,4981988u);r4=p;pc=t;goto out;}
L4c04e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c04ec:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4981996u);r4=p;}
{u32 x=8085228u,p=r4-4;ST(u32,4,p,x,4981998u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4982007u);
ST(u32,4,(44u+r4),r3,4982015u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4982019u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4982028u,4982023u);r4=p;pc=t;goto out;}
L4c050c:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982032u);r4=p;}
r1=4986736u;
r2=r6;
ST(u32,4,(84u+r4),9u,4982040u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4982053u,4982048u);r4=p;pc=t;goto out;}
L4c0525:steps+=3;
ST(u32,4,(80u+r4),r5,4982053u);
{u32 x=LD(u32,4,(40u+r4),4982057u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c053c;
L4c052f:steps+=3;
r1=LD(u32,4,(20u+r4),4982063u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4982067u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4982073u,4982068u);r4=p;pc=t;goto out;}
L4c0539:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c053c:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4982076u);r4=p;}
{u32 x=8085252u,p=r4-4;ST(u32,4,p,x,4982078u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4982087u);
ST(u32,4,(44u+r4),r3,4982095u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4982099u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4982108u,4982103u);r4=p;pc=t;goto out;}
L4c055c:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4982112u);r4=p;}
r1=4987408u;
r2=r6;
ST(u32,4,(84u+r4),10u,4982120u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4982133u,4982128u);r4=p;pc=t;goto out;}
L4c0575:steps+=3;
ST(u32,4,(80u+r4),r5,4982133u);
{u32 x=LD(u32,4,(40u+r4),4982137u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c058c;
L4c057f:steps+=3;
r0=LD(u32,4,(20u+r4),4982143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982147u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4982153u,4982148u);r4=p;pc=t;goto out;}
L4c0589:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c058c:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4982156u);r4=p;}
{u32 x=8085276u,p=r4-4;ST(u32,4,p,x,4982158u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4982167u);
ST(u32,4,(44u+r4),r3,4982175u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4982179u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4982188u,4982183u);r4=p;pc=t;goto out;}
L4c05ac:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4982192u);r4=p;}
r1=4987072u;
r2=r6;
ST(u32,4,(84u+r4),11u,4982200u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4982213u,4982208u);r4=p;pc=t;goto out;}
L4c05c5:steps+=3;
ST(u32,4,(80u+r4),r5,4982213u);
{u32 x=LD(u32,4,(40u+r4),4982217u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c05dc;
L4c05cf:steps+=3;
r2=LD(u32,4,(20u+r4),4982223u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4982227u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4982233u,4982228u);r4=p;pc=t;goto out;}
L4c05d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c05dc:steps+=7;
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4982236u);r4=p;}
{u32 x=8085304u,p=r4-4;ST(u32,4,p,x,4982238u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4982247u);
ST(u32,4,(44u+r4),r3,4982255u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4982259u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4982268u,4982263u);r4=p;pc=t;goto out;}
L4c05fc:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982272u);r4=p;}
r1=4987744u;
r2=r6;
ST(u32,4,(84u+r4),12u,4982280u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4982293u,4982288u);r4=p;pc=t;goto out;}
L4c0615:steps+=3;
ST(u32,4,(80u+r4),r5,4982293u);
{u32 x=LD(u32,4,(40u+r4),4982297u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c062c;
L4c061f:steps+=3;
r1=LD(u32,4,(20u+r4),4982303u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4982307u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4982313u,4982308u);r4=p;pc=t;goto out;}
L4c0629:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c062c:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4982316u);r4=p;}
{u32 x=8085336u,p=r4-4;ST(u32,4,p,x,4982318u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4982327u);
ST(u32,4,(44u+r4),r3,4982335u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4982339u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4982348u,4982343u);r4=p;pc=t;goto out;}
L4c064c:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4982352u);r4=p;}
r1=4988080u;
r2=r6;
ST(u32,4,(84u+r4),13u,4982360u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4982373u,4982368u);r4=p;pc=t;goto out;}
L4c0665:steps+=3;
ST(u32,4,(80u+r4),r5,4982373u);
{u32 x=LD(u32,4,(40u+r4),4982377u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c067c;
L4c066f:steps+=3;
r0=LD(u32,4,(20u+r4),4982383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982387u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4982393u,4982388u);r4=p;pc=t;goto out;}
L4c0679:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c067c:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4982396u);r4=p;}
{u32 x=8085360u,p=r4-4;ST(u32,4,p,x,4982398u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4982407u);
ST(u32,4,(44u+r4),r3,4982415u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4982419u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4982428u,4982423u);r4=p;pc=t;goto out;}
L4c069c:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4982432u);r4=p;}
r1=4988256u;
r2=r6;
ST(u32,4,(84u+r4),14u,4982440u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4982453u,4982448u);r4=p;pc=t;goto out;}
L4c06b5:steps+=3;
ST(u32,4,(80u+r4),r5,4982453u);
{u32 x=LD(u32,4,(40u+r4),4982457u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c06cc;
L4c06bf:steps+=3;
r2=LD(u32,4,(20u+r4),4982463u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4982467u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4982473u,4982468u);r4=p;pc=t;goto out;}
L4c06c9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c06cc:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4982476u);r4=p;}
{u32 x=8085384u,p=r4-4;ST(u32,4,p,x,4982478u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4982487u);
ST(u32,4,(44u+r4),r3,4982495u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4982499u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4982508u,4982503u);r4=p;pc=t;goto out;}
L4c06ec:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982512u);r4=p;}
r1=4988480u;
r2=r6;
ST(u32,4,(84u+r4),15u,4982520u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4982533u,4982528u);r4=p;pc=t;goto out;}
L4c0705:steps+=3;
ST(u32,4,(80u+r4),r5,4982533u);
{u32 x=LD(u32,4,(40u+r4),4982537u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c071c;
L4c070f:steps+=3;
r1=LD(u32,4,(20u+r4),4982543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4982547u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4982553u,4982548u);r4=p;pc=t;goto out;}
L4c0719:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c071c:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4982556u);r4=p;}
{u32 x=8085400u,p=r4-4;ST(u32,4,p,x,4982558u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4982567u);
ST(u32,4,(44u+r4),r3,4982575u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4982579u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4982588u,4982583u);r4=p;pc=t;goto out;}
L4c073c:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4982592u);r4=p;}
r1=4988512u;
r2=r6;
ST(u32,4,(84u+r4),r7,4982600u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4982609u,4982604u);r4=p;pc=t;goto out;}
L4c0751:steps+=3;
ST(u32,4,(80u+r4),r5,4982609u);
{u32 x=LD(u32,4,(40u+r4),4982613u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0768;
L4c075b:steps+=3;
r0=LD(u32,4,(20u+r4),4982619u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982623u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4982629u,4982624u);r4=p;pc=t;goto out;}
L4c0765:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0768:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4982632u);r4=p;}
{u32 x=8085420u,p=r4-4;ST(u32,4,p,x,4982634u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4982643u);
ST(u32,4,(44u+r4),r3,4982651u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4982655u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4982664u,4982659u);r4=p;pc=t;goto out;}
L4c0788:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4982668u);r4=p;}
r1=4988976u;
r2=r6;
ST(u32,4,(84u+r4),17u,4982676u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4982689u,4982684u);r4=p;pc=t;goto out;}
L4c07a1:steps+=3;
ST(u32,4,(80u+r4),r5,4982689u);
{u32 x=LD(u32,4,(40u+r4),4982693u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c07b8;
L4c07ab:steps+=3;
r2=LD(u32,4,(20u+r4),4982699u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4982703u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4982709u,4982704u);r4=p;pc=t;goto out;}
L4c07b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c07b8:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4982712u);r4=p;}
{u32 x=8085444u,p=r4-4;ST(u32,4,p,x,4982714u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4982723u);
ST(u32,4,(44u+r4),r3,4982731u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4982735u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4982744u,4982739u);r4=p;pc=t;goto out;}
L4c07d8:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982748u);r4=p;}
r1=4989040u;
r2=r6;
ST(u32,4,(84u+r4),18u,4982756u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4982769u,4982764u);r4=p;pc=t;goto out;}
L4c07f1:steps+=3;
ST(u32,4,(80u+r4),r5,4982769u);
{u32 x=LD(u32,4,(40u+r4),4982773u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0808;
L4c07fb:steps+=3;
r1=LD(u32,4,(20u+r4),4982779u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4982783u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4982789u,4982784u);r4=p;pc=t;goto out;}
L4c0805:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0808:steps+=7;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,4982792u);r4=p;}
{u32 x=8085472u,p=r4-4;ST(u32,4,p,x,4982794u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4982803u);
ST(u32,4,(44u+r4),r3,4982811u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4982815u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4982824u,4982819u);r4=p;pc=t;goto out;}
L4c0828:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4982828u);r4=p;}
r1=4989136u;
r2=r6;
ST(u32,4,(84u+r4),19u,4982836u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4982849u,4982844u);r4=p;pc=t;goto out;}
L4c0841:steps+=3;
ST(u32,4,(80u+r4),r5,4982849u);
{u32 x=LD(u32,4,(40u+r4),4982853u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0858;
L4c084b:steps+=3;
r0=LD(u32,4,(20u+r4),4982859u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982863u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4982869u,4982864u);r4=p;pc=t;goto out;}
L4c0855:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0858:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4982872u);r4=p;}
{u32 x=8085504u,p=r4-4;ST(u32,4,p,x,4982873u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4982882u);
ST(u32,4,(44u+r4),r3,4982890u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4982894u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4982903u,4982898u);r4=p;pc=t;goto out;}
L4c0877:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4982907u);r4=p;}
r1=4991552u;
r2=r6;
ST(u32,4,(84u+r4),20u,4982915u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4982928u,4982923u);r4=p;pc=t;goto out;}
L4c0890:steps+=3;
ST(u32,4,(80u+r4),r5,4982928u);
{u32 x=LD(u32,4,(40u+r4),4982932u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c08a7;
L4c089a:steps+=3;
r2=LD(u32,4,(20u+r4),4982938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4982942u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4982948u,4982943u);r4=p;pc=t;goto out;}
L4c08a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c08a7:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4982951u);r4=p;}
{u32 x=8085524u,p=r4-4;ST(u32,4,p,x,4982953u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4982962u);
ST(u32,4,(44u+r4),r3,4982970u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4982974u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4982983u,4982978u);r4=p;pc=t;goto out;}
L4c08c7:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4982987u);r4=p;}
r1=4989168u;
r2=r6;
ST(u32,4,(84u+r4),21u,4982995u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4983008u,4983003u);r4=p;pc=t;goto out;}
L4c08e0:steps+=3;
ST(u32,4,(80u+r4),r5,4983008u);
{u32 x=LD(u32,4,(40u+r4),4983012u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c08f7;
L4c08ea:steps+=3;
r1=LD(u32,4,(20u+r4),4983018u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4983022u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4983028u,4983023u);r4=p;pc=t;goto out;}
L4c08f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c08f7:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4983031u);r4=p;}
{u32 x=8085552u,p=r4-4;ST(u32,4,p,x,4983033u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4983042u);
ST(u32,4,(44u+r4),r3,4983050u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4983054u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4983063u,4983058u);r4=p;pc=t;goto out;}
L4c0917:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4983067u);r4=p;}
r1=4989456u;
r2=r6;
ST(u32,4,(84u+r4),22u,4983075u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4983088u,4983083u);r4=p;pc=t;goto out;}
L4c0930:steps+=3;
ST(u32,4,(80u+r4),r5,4983088u);
{u32 x=LD(u32,4,(40u+r4),4983092u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0947;
L4c093a:steps+=3;
r0=LD(u32,4,(20u+r4),4983098u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983102u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4983108u,4983103u);r4=p;pc=t;goto out;}
L4c0944:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0947:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4983111u);r4=p;}
{u32 x=8085580u,p=r4-4;ST(u32,4,p,x,4983113u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4983122u);
ST(u32,4,(44u+r4),r3,4983130u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4983134u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4983143u,4983138u);r4=p;pc=t;goto out;}
L4c0967:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4983147u);r4=p;}
r1=4989824u;
r2=r6;
ST(u32,4,(84u+r4),23u,4983155u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4983168u,4983163u);r4=p;pc=t;goto out;}
L4c0980:steps+=3;
ST(u32,4,(80u+r4),r5,4983168u);
{u32 x=LD(u32,4,(40u+r4),4983172u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0997;
L4c098a:steps+=3;
r2=LD(u32,4,(20u+r4),4983178u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4983182u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4983188u,4983183u);r4=p;pc=t;goto out;}
L4c0994:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0997:steps+=3;
{u32 x=8085608u,p=r4-4;ST(u32,4,p,x,4983191u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4983205u,4983200u);r4=p;pc=t;goto out;}
L4c09a5:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983209u);r4=p;}
r1=4990112u;
r2=r6;
ST(u32,4,(84u+r4),24u,4983217u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4983230u,4983225u);r4=p;pc=t;goto out;}
L4c09be:steps+=3;
ST(u32,4,(80u+r4),r5,4983230u);
{u32 x=LD(u32,4,(40u+r4),4983234u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c09d5;
L4c09c8:steps+=3;
r1=LD(u32,4,(20u+r4),4983240u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4983244u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4983250u,4983245u);r4=p;pc=t;goto out;}
L4c09d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c09d5:steps+=3;
{u32 x=8085640u,p=r4-4;ST(u32,4,p,x,4983253u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4983267u,4983262u);r4=p;pc=t;goto out;}
L4c09e3:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4983271u);r4=p;}
r1=4990400u;
r2=r6;
ST(u32,4,(84u+r4),25u,4983279u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4983292u,4983287u);r4=p;pc=t;goto out;}
L4c09fc:steps+=3;
ST(u32,4,(80u+r4),r5,4983292u);
{u32 x=LD(u32,4,(40u+r4),4983296u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0a13;
L4c0a06:steps+=3;
r0=LD(u32,4,(20u+r4),4983302u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983306u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4983312u,4983307u);r4=p;pc=t;goto out;}
L4c0a10:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0a13:steps+=3;
{u32 x=8085676u,p=r4-4;ST(u32,4,p,x,4983315u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4983329u,4983324u);r4=p;pc=t;goto out;}
L4c0a21:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4983333u);r4=p;}
r1=4990688u;
r2=r6;
ST(u32,4,(84u+r4),26u,4983341u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4983354u,4983349u);r4=p;pc=t;goto out;}
L4c0a3a:steps+=3;
ST(u32,4,(80u+r4),r5,4983354u);
{u32 x=LD(u32,4,(40u+r4),4983358u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0a51;
L4c0a44:steps+=3;
r2=LD(u32,4,(20u+r4),4983364u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4983368u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4983374u,4983369u);r4=p;pc=t;goto out;}
L4c0a4e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0a51:steps+=3;
{u32 x=8085708u,p=r4-4;ST(u32,4,p,x,4983377u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4983391u,4983386u);r4=p;pc=t;goto out;}
L4c0a5f:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983395u);r4=p;}
r1=4990976u;
r2=r6;
ST(u32,4,(84u+r4),27u,4983403u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4983416u,4983411u);r4=p;pc=t;goto out;}
L4c0a78:steps+=3;
ST(u32,4,(80u+r4),r5,4983416u);
{u32 x=LD(u32,4,(40u+r4),4983420u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0a8f;
L4c0a82:steps+=3;
r1=LD(u32,4,(20u+r4),4983426u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4983430u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4983436u,4983431u);r4=p;pc=t;goto out;}
L4c0a8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0a8f:steps+=3;
{u32 x=8085740u,p=r4-4;ST(u32,4,p,x,4983439u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4983453u,4983448u);r4=p;pc=t;goto out;}
L4c0a9d:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4983457u);r4=p;}
r1=4991264u;
r2=r6;
ST(u32,4,(84u+r4),28u,4983465u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4983478u,4983473u);r4=p;pc=t;goto out;}
L4c0ab6:steps+=3;
ST(u32,4,(80u+r4),r5,4983478u);
{u32 x=LD(u32,4,(40u+r4),4983482u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0acd;
L4c0ac0:steps+=3;
r0=LD(u32,4,(20u+r4),4983488u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983492u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4983498u,4983493u);r4=p;pc=t;goto out;}
L4c0aca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0acd:steps+=3;
{u32 x=8085780u,p=r4-4;ST(u32,4,p,x,4983501u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4983515u,4983510u);r4=p;pc=t;goto out;}
L4c0adb:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4983519u);r4=p;}
r1=4983712u;
r2=r6;
ST(u32,4,(84u+r4),29u,4983527u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4983540u,4983535u);r4=p;pc=t;goto out;}
L4c0af4:steps+=3;
ST(u32,4,(80u+r4),r5,4983540u);
{u32 x=LD(u32,4,(40u+r4),4983544u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0b0b;
L4c0afe:steps+=3;
r2=LD(u32,4,(20u+r4),4983550u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4983554u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4983560u,4983555u);r4=p;pc=t;goto out;}
L4c0b08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0b0b:steps+=3;
{u32 x=8085808u,p=r4-4;ST(u32,4,p,x,4983563u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4983577u,4983572u);r4=p;pc=t;goto out;}
L4c0b19:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983581u);r4=p;}
r1=4983776u;
r2=r6;
ST(u32,4,(84u+r4),30u,4983589u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4983602u,4983597u);r4=p;pc=t;goto out;}
L4c0b32:steps+=3;
ST(u32,4,(80u+r4),r5,4983602u);
{u32 x=LD(u32,4,(40u+r4),4983606u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0b49;
L4c0b3c:steps+=3;
r1=LD(u32,4,(20u+r4),4983612u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4983616u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4983622u,4983617u);r4=p;pc=t;goto out;}
L4c0b46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0b49:steps+=3;
{u32 x=8085832u,p=r4-4;ST(u32,4,p,x,4983625u);r4=p;}
r1=(48u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4983639u,4983634u);r4=p;pc=t;goto out;}
L4c0b57:steps+=6;
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4983643u);r4=p;}
r1=4991680u;
r2=r6;
ST(u32,4,(84u+r4),31u,4983651u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4983664u,4983659u);r4=p;pc=t;goto out;}
L4c0b70:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4983664u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0b83;
L4c0b76:steps+=3;
r0=LD(u32,4,(48u+r4),4983670u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983674u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4983680u,4983675u);r4=p;pc=t;goto out;}
L4c0b80:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0b83:steps+=8;
r1=LD(u32,4,(72u+r4),4983683u);
ST(u32,4,(0u+X->fs),r1,4983687u);
{u32 x=LD(u32,4,r4,4983694u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4983695u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4983696u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4983697u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4983701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c0ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4983712u:goto L4c0ba0;
case 4983750u:goto L4c0bc6;
case 4983757u:goto L4c0bcd;
default:goto out_flags;}
L4c0ba0:steps+=11;
r0=LD(u32,4,(8546708u),4983712u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4983717u);r4=p;}
r3=LD(u32,4,(8u+r4),4983718u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4983722u);r4=p;}
r5=LD(u32,4,(2372u+r0),4983723u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4983729u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4983730u);r4=p;}
r7=LD(u32,4,(0u+r5),4983731u);
r6=1u;
{u32 x=r7,y=(296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7285936u,p=r4-4;ST(u32,4,p,4983750u,4983745u);r4=p;pc=t;goto out;}
L4c0bc6:steps+=4;
r2=LD(u32,4,(0u+r7),4983750u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983752u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4983757u,4983755u);r4=p;pc=t;goto out;}
L4c0bcd:steps+=6;
{u32 x=LD(u32,4,r4,4983757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4983758u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4983759u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4983762u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4983763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c0be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4983776u:goto L4c0be0;
case 4983814u:goto L4c0c06;
case 4983821u:goto L4c0c0d;
default:goto out_flags;}
L4c0be0:steps+=11;
r0=LD(u32,4,(8546708u),4983776u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4983781u);r4=p;}
r3=LD(u32,4,(8u+r4),4983782u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4983786u);r4=p;}
r5=LD(u32,4,(2372u+r0),4983787u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4983793u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4983794u);r4=p;}
r7=LD(u32,4,(0u+r5),4983795u);
r6=1u;
{u32 x=r7,y=(364u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7285936u,p=r4-4;ST(u32,4,p,4983814u,4983809u);r4=p;pc=t;goto out;}
L4c0c06:steps+=4;
r2=LD(u32,4,(0u+r7),4983814u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983816u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4983821u,4983819u);r4=p;pc=t;goto out;}
L4c0c0d:steps+=6;
{u32 x=LD(u32,4,r4,4983821u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4983822u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4983823u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4983826u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4983827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c0c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4983840u:goto L4c0c20;
case 4983850u:goto L4c0c2a;
case 4983870u:goto L4c0c3e;
case 4983881u:goto L4c0c49;
case 4983885u:goto L4c0c4d;
case 4983891u:goto L4c0c53;
case 4983896u:goto L4c0c58;
case 4983902u:goto L4c0c5e;
case 4983909u:goto L4c0c65;
case 4983911u:goto L4c0c67;
case 4983920u:goto L4c0c70;
case 4983946u:goto L4c0c8a;
case 4983951u:goto L4c0c8f;
case 4983964u:goto L4c0c9c;
default:goto out_flags;}
L4c0c20:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4983840u);r4=p;}
r6=LD(u32,4,(8u+r4),4983841u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4983850u,4983845u);r4=p;pc=t;goto out;}
L4c0c2a:steps+=7;
r1=LD(u32,4,(8u+r6),4983850u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),4983853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(8u+r4),1u,4983856u);
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4983867u);r4+=4;r6=x;}
if(!zf)goto L4c0c70;
L4c0c3e:steps+=4;
r1=LD(u32,4,(120u+r0),4983870u);
r0=LD(u32,4,(12u+r1),4983873u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4983876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c0c65;
L4c0c49:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0c65;
L4c0c4d:steps+=3;
r1=LD(u32,4,(0u+r0),4983885u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0c65;
L4c0c53:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c0c5e;
L4c0c58:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4983896u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0c65;
L4c0c5e:steps+=2;
r0=1u;
goto L4c0c67;
L4c0c65:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c0c67:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(4u+r4),((r2>>0)&255u),4983916u);
L4c0c70:steps+=7;
r0=LD(u32,4,(8546708u),4983920u);
r1=LD(u32,4,(2372u+r0),4983925u);
r2=LD(u32,4,(0u+r1),4983931u);
r0=LD(u32,4,(4u+r4),4983933u);
r2=LD(u32,4,(372u+r2),4983937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983943u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4983946u,4983944u);r4=p;pc=t;goto out;}
L4c0c8a:steps+=1;
{u32 t=4525408u,p=r4-4;ST(u32,4,p,4983951u,4983946u);r4=p;pc=t;goto out;}
L4c0c8f:steps+=3;
r1=LD(u32,4,(8546708u),4983951u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4983957u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4983964u,4983959u);r4=p;pc=t;goto out;}
L4c0c9c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4983966u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c0ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4983968u:goto L4c0ca0;
case 4984022u:goto L4c0cd6;
case 4984071u:goto L4c0d07;
case 4984082u:goto L4c0d12;
case 4984086u:goto L4c0d16;
case 4984103u:goto L4c0d27;
case 4984107u:goto L4c0d2b;
case 4984111u:goto L4c0d2f;
case 4984117u:goto L4c0d35;
case 4984121u:goto L4c0d39;
case 4984128u:goto L4c0d40;
case 4984135u:goto L4c0d47;
case 4984145u:goto L4c0d51;
case 4984148u:goto L4c0d54;
case 4984180u:goto L4c0d74;
case 4984193u:goto L4c0d81;
case 4984198u:goto L4c0d86;
case 4984200u:goto L4c0d88;
case 4984204u:goto L4c0d8c;
case 4984213u:goto L4c0d95;
case 4984227u:goto L4c0da3;
case 4984230u:goto L4c0da6;
case 4984244u:goto L4c0db4;
case 4984255u:goto L4c0dbf;
case 4984270u:goto L4c0dce;
case 4984279u:goto L4c0dd7;
default:goto out_flags;}
L4c0ca0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4983968u);r4=p;}
{u32 x=7881641u,p=r4-4;ST(u32,4,p,x,4983970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4983975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983981u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4983985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4983986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4983987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4983988u);r4=p;}
r0=LD(u32,4,(8474856u),4983989u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4983996u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4984001u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4984009u);
r6=LD(u32,4,(84u+r4),4984013u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4984022u,4984017u);r4=p;pc=t;goto out;}
L4c0cd6:steps+=11;
r5=r0;
r0=LD(u32,4,(8546708u),4984024u);
r1=LD(u32,4,(2372u+r0),4984029u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4984035u);r4=p;}
ST(u32,4,(28u+r4),r1,4984037u);
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,4984041u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4984050u);
ST(u32,4,(68u+r4),r3,4984058u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4984062u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4984071u,4984066u);r4=p;pc=t;goto out;}
L4c0d07:steps+=3;
{u32 x=LD(u32,4,(64u+r4),4984071u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(44u+r4),4984076u);
if(!cf)goto L4c0d16;
L4c0d12:steps+=1;
r7=(44u+r4);
L4c0d16:steps+=5;
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4984090u);r4=p;}
r0=1u;
r1=r5;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,4984103u,4984098u);r4=p;pc=t;goto out;}
L4c0d27:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c0d2f;
L4c0d2b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4c0d40;
L4c0d2f:steps+=3;
r0=LD(u32,4,(0u+r0),4984111u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c0d39;
L4c0d35:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4c0d40;
L4c0d39:steps+=2;
r1=LD(u32,4,(84u+r4),4984121u);
r7=(0u+r0+(r1<<0));
L4c0d40:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4984128u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c0d54;
L4c0d47:steps+=3;
r2=LD(u32,4,(44u+r4),4984135u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4984139u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4984145u,4984140u);r4=p;pc=t;goto out;}
L4c0d51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c0d54:steps+=9;
r0=LD(u32,4,(8u+r6),4984148u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),4984151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4984162u);
ST(u32,4,(60u+r4),r3,4984170u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4984174u);
if(!zf)goto L4c0d88;
L4c0d74:steps+=3;
r1=LD(u32,4,(120u+r5),4984180u);
r0=2u;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4984193u,4984188u);r4=p;pc=t;goto out;}
L4c0d81:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4984198u,4984193u);r4=p;pc=t;goto out;}
L4c0d86:steps+=1;
r2=r0;
L4c0d88:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c0da3;
L4c0d8c:steps+=2;
r0=(28u+r4);
{u32 t=5276816u,p=r4-4;ST(u32,4,p,4984213u,4984208u);r4=p;pc=t;goto out;}
L4c0d95:steps+=3;
ST(u32,4,(76u+r4),r3,4984213u);
ST(u32,4,(20u+r4),1u,4984217u);
goto L4c0da6;
L4c0da3:steps+=1;
r0=(40u+r7);
L4c0da6:steps+=5;
r6=LD(u32,4,(24u+r4),4984230u);
r7=LD(u32,4,(0u+r6),4984234u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4984236u);r4=p;}
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4984244u,4984239u);r4=p;pc=t;goto out;}
L4c0db4:steps+=4;
r2=LD(u32,4,(336u+r7),4984244u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984250u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4984255u,4984253u);r4=p;pc=t;goto out;}
L4c0dbf:steps+=3;
ST(u32,4,(76u+r4),4294967295u,4984255u);
{u32 x=LD(u8,1,(20u+r4),4984263u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0dd7;
L4c0dce:steps+=2;
r6=(28u+r4);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4984279u,4984274u);r4=p;pc=t;goto out;}
L4c0dd7:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(68u+r4),4984281u);
ST(u32,4,(0u+X->fs),r1,4984285u);
{u32 x=LD(u32,4,r4,4984292u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4984293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4984294u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4984295u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4984296u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4984300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
