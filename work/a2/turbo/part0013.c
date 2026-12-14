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
u32 a2_f437c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4422688u:goto L437c20;
case 4422702u:goto L437c2e;
case 4422718u:goto L437c3e;
default:goto out_flags;}
L437c20:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4422688u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4422689u);r4=p;}
r7=LD(u32,4,(12u+r4),4422690u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4422694u);r4=p;}
r6=r1;
{u32 t=5255168u,p=r4-4;ST(u32,4,p,4422702u,4422697u);r4=p;pc=t;goto out;}
L437c2e:steps+=6;
r1=LD(u32,4,(396u+r6),4422702u);
r0=LD(u32,4,(0u+r7),4422708u);
r2=LD(u32,4,(44u+r0),4422710u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4422713u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4422718u,4422716u);r4=p;pc=t;goto out;}
L437c3e:steps+=3;
{u32 x=LD(u32,4,r4,4422718u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4422719u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4422720u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f437c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4422736u:goto L437c50;
case 4422752u:goto L437c60;
case 4422767u:goto L437c6f;
case 4422786u:goto L437c82;
case 4422804u:goto L437c94;
case 4422815u:goto L437c9f;
case 4422872u:goto L437cd8;
case 4422875u:goto L437cdb;
default:goto out_flags;}
L437c50:steps+=6;
r0=LD(u32,4,(4u+r4),4422736u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4422743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422744u);r4=p;}
r6=r1;
{u32 t=5263776u,p=r4-4;ST(u32,4,p,4422752u,4422747u);r4=p;pc=t;goto out;}
L437c60:steps+=3;
r1=LD(u32,4,(396u+r6),4422752u);
{u32 x=LD(u32,4,(224u+r1),4422758u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437cdb;
L437c6f:steps+=7;
r2=LD(u32,4,(0u+r1),4422767u);
r0=LD(u32,4,(408u+r2),4422769u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4422775u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4422776u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4422777u);r4=p;}
r7=LD(u32,4,(224u+r1),4422778u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4422786u,4422784u);r4=p;pc=t;goto out;}
L437c82:steps+=5;
r1=LD(u32,4,(396u+r6),4422786u);
r2=LD(u32,4,(0u+r1),4422792u);
r3=r0;
r0=LD(u32,4,(404u+r2),4422796u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4422804u,4422802u);r4=p;pc=t;goto out;}
L437c94:steps+=5;
r2=LD(u32,4,(0u+r7),4422804u);
r5=r0;
r0=LD(u32,4,(16u+r2),4422808u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4422815u,4422813u);r4=p;pc=t;goto out;}
L437c9f:steps+=18;
r2=LD(u32,4,(56u+r6),4422815u);
r1=r0;
r0=LD(u32,4,(52u+r6),4422820u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r6),4422825u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r1,4422835u);
r1=LD(u32,4,(396u+r6),4422839u);
ST(u32,4,(20u+r4),r0,4422845u);
ST(u32,4,(24u+r4),r5,4422849u);
ST(u32,4,(28u+r4),r3,4422853u);
r2=LD(u32,4,(0u+r1),4422857u);
r2=LD(u32,4,(156u+r2),4422859u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422869u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4422872u,4422870u);r4=p;pc=t;goto out;}
L437cd8:steps+=3;
{u32 x=LD(u32,4,r4,4422872u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4422873u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4422874u);r4+=4;r3=x;}
L437cdb:steps+=3;
{u32 x=LD(u32,4,r4,4422875u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4422879u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f437cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4422896u:goto L437cf0;
case 4422933u:goto L437d15;
case 4422948u:goto L437d24;
case 4422964u:goto L437d34;
case 4422982u:goto L437d46;
case 4422995u:goto L437d53;
case 4423056u:goto L437d90;
default:goto out_flags;}
L437cf0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4422896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),4422902u);
r2=LD(u32,4,(12u+r5),4422905u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4422911u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4422912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4422913u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422914u);r4=p;}
r0=LD(u32,4,(8u+r5),4422915u);
r6=r1;
r1=LD(u32,4,(16u+r5),4422920u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4422923u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4422924u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422925u);r4=p;}
r1=r6;
{u32 t=5263680u,p=r4-4;ST(u32,4,p,4422933u,4422928u);r4=p;pc=t;goto out;}
L437d15:steps+=3;
r1=LD(u32,4,(396u+r6),4422933u);
{u32 x=LD(u32,4,(224u+r1),4422939u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437d90;
L437d24:steps+=4;
r2=LD(u32,4,(0u+r1),4422948u);
r0=LD(u32,4,(408u+r2),4422950u);
r7=LD(u32,4,(224u+r1),4422956u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4422964u,4422962u);r4=p;pc=t;goto out;}
L437d34:steps+=5;
r1=LD(u32,4,(396u+r6),4422964u);
r2=LD(u32,4,(0u+r1),4422970u);
r3=r0;
r0=LD(u32,4,(404u+r2),4422974u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4422982u,4422980u);r4=p;pc=t;goto out;}
L437d46:steps+=5;
r2=LD(u32,4,(0u+r7),4422982u);
ST(u32,4,(12u+r4),r0,4422984u);
r0=LD(u32,4,(16u+r2),4422988u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4422995u,4422993u);r4=p;pc=t;goto out;}
L437d53:steps+=19;
r2=LD(u32,4,(56u+r6),4422995u);
r1=r0;
r0=LD(u32,4,(52u+r6),4423000u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r6),4423005u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(12u+r4),4423012u);
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r1,4423019u);
r1=LD(u32,4,(396u+r6),4423023u);
ST(u32,4,(20u+r4),r0,4423029u);
ST(u32,4,(24u+r4),r2,4423033u);
ST(u32,4,(28u+r4),r3,4423037u);
r0=LD(u32,4,(0u+r1),4423041u);
r0=LD(u32,4,(156u+r0),4423043u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4423053u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4423056u,4423054u);r4=p;pc=t;goto out;}
L437d90:steps+=6;
{u32 x=LD(u32,4,r4,4423056u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4423057u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4423058u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4423061u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4423062u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f437da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423072u:goto L437da0;
case 4423091u:goto L437db3;
default:goto out_flags;}
L437da0:steps+=7;
r0=r1;
r1=LD(u32,4,(16u+r0),4423074u);
r2=LD(u32,4,(0u+r1),4423077u);
r0=LD(u32,4,(396u+r0),4423079u);
r2=LD(u32,4,(44u+r2),4423085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4423088u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4423091u,4423089u);r4=p;pc=t;goto out;}
L437db3:steps+=1;
{pc=LD(u32,4,r4,4423091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f437dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423104u:goto L437dc0;
case 4423118u:goto L437dce;
case 4423134u:goto L437dde;
case 4423145u:goto L437de9;
case 4423150u:goto L437dee;
case 4423157u:goto L437df5;
case 4423192u:goto L437e18;
case 4423200u:goto L437e20;
default:goto out_flags;}
L437dc0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4423104u);r4=p;}
r3=LD(u32,4,(8u+r4),4423105u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4423109u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4423110u);r4=p;}
r6=r1;
{u32 t=5295408u,p=r4-4;ST(u32,4,p,4423118u,4423113u);r4=p;pc=t;goto out;}
L437dce:steps+=4;
r1=LD(u32,4,(396u+r6),4423118u);
r0=LD(u32,4,(0u+r1),4423124u);
r2=LD(u32,4,(396u+r0),4423126u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4423134u,4423132u);r4=p;pc=t;goto out;}
L437dde:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(297u+r6),0u,4423136u);
if(!zf)goto L437df5;
L437de9:steps+=2;
{u32 x=LD(u8,1,(86u+r6),4423145u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437df5;
L437dee:steps+=1;
ST(u8,1,(297u+r6),1u,4423150u);
L437df5:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(380u+r6),4423157u)))<<0)&255u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(300u+r6),4423177u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(292u+r6),r0,4423184u);
if(zf)goto L437e20;
L437e18:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(85u+r6),((r1>>0)&255u),4423197u);
L437e20:steps+=3;
{u32 x=LD(u32,4,r4,4423200u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4423201u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4423202u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f437e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423216u:goto L437e30;
case 4423236u:goto L437e44;
case 4423244u:goto L437e4c;
case 4423267u:goto L437e63;
case 4423274u:goto L437e6a;
case 4423323u:goto L437e9b;
case 4423330u:goto L437ea2;
case 4423338u:goto L437eaa;
case 4423357u:goto L437ebd;
case 4423364u:goto L437ec4;
case 4423436u:goto L437f0c;
default:goto out_flags;}
L437e30:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4423216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),4423222u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r0),4423230u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4423233u);r4=p;}
if(zf)goto L437ea2;
L437e44:steps+=2;
{u32 x=LD(u8,1,(299u+r1),4423236u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437e6a;
L437e4c:steps+=8;
r2=LD(u32,4,(24u+r5),4423244u);
r1=LD(u32,4,(176u+r1),4423247u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4423253u);r4=p;}
r2=LD(u32,4,(20u+r5),4423254u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4423257u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4423258u);r4=p;}
r1=LD(u32,4,(8u+r5),4423259u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,4423267u,4423262u);r4=p;pc=t;goto out;}
L437e63:steps+=4;
{u32 x=LD(u32,4,r4,4423267u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4423270u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4423271u);r4+=24;goto out;}
L437e6a:steps+=15;
r2=LD(u32,4,(20u+r5),4423274u);
ST(u32,4,(8u+r4),r2,4423277u);
r2=LD(u32,4,(24u+r5),4423281u);
ST(u32,4,(12u+r4),r2,4423284u);
r2=LD(u32,4,(56u+r1),4423288u);
ST(u32,4,(16u+r4),r2,4423291u);
r2=LD(u32,4,(60u+r1),4423295u);
r1=LD(u32,4,(176u+r1),4423298u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4423304u);r4=p;}
ST(u32,4,(24u+r4),r2,4423305u);
r2=LD(u32,4,(8u+r5),4423309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4423312u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4423313u);r4=p;}
r3=(20u+r4);
{u32 t=5145040u,p=r4-4;ST(u32,4,p,4423323u,4423318u);r4=p;pc=t;goto out;}
L437e9b:steps+=4;
{u32 x=LD(u32,4,r4,4423323u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4423326u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4423327u);r4+=24;goto out;}
L437ea2:steps+=2;
{u32 x=LD(u8,1,(299u+r1),4423330u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437ec4;
L437eaa:steps+=7;
r0=LD(u32,4,(24u+r5),4423338u);
r1=LD(u32,4,(20u+r5),4423341u);
r3=LD(u32,4,(12u+r5),4423344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4423347u);r4=p;}
r0=LD(u32,4,(8u+r5),4423348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4423351u);r4=p;}
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4423357u,4423352u);r4=p;pc=t;goto out;}
L437ebd:steps+=4;
{u32 x=LD(u32,4,r4,4423357u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4423360u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4423361u);r4+=24;goto out;}
L437ec4:steps+=22;
r0=LD(u32,4,(20u+r5),4423364u);
ST(u32,4,(24u+r4),r0,4423367u);
r0=LD(u32,4,(24u+r5),4423371u);
ST(u32,4,(28u+r4),r0,4423374u);
r0=LD(u32,4,(56u+r1),4423378u);
r1=LD(u32,4,(60u+r1),4423381u);
ST(u32,4,(32u+r4),r0,4423384u);
r0=LD(u32,4,(12u+r5),4423388u);
ST(u32,4,(8u+r4),r2,4423391u);
ST(u32,4,(12u+r4),r2,4423395u);
r2=LD(u32,4,(36u+r0),4423399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4423402u);r4=p;}
ST(u32,4,(20u+r4),r2,4423403u);
ST(u32,4,(40u+r4),r1,4423407u);
r1=LD(u32,4,(40u+r0),4423411u);
r0=LD(u32,4,(8u+r5),4423414u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4423421u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4423422u);r4=p;}
r3=(36u+r4);
ST(u32,4,(32u+r4),r1,4423427u);
{u32 t=5145040u,p=r4-4;ST(u32,4,p,4423436u,4423431u);r4=p;pc=t;goto out;}
L437f0c:steps+=4;
{u32 x=LD(u32,4,r4,4423436u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4423439u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4423440u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f437f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423456u:goto L437f20;
case 4423501u:goto L437f4d;
case 4423509u:goto L437f55;
case 4423519u:goto L437f5f;
case 4423538u:goto L437f72;
case 4423553u:goto L437f81;
case 4423555u:goto L437f83;
case 4423557u:goto L437f85;
case 4423582u:goto L437f9e;
case 4423622u:goto L437fc6;
default:goto out_flags;}
L437f20:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4423456u);r4=p;}
{u32 x=7164571u,p=r4-4;ST(u32,4,p,x,4423458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4423463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4423469u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4423473u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4423480u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4423485u);
r1=LD(u32,4,(344u+r6),4423491u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437f55;
L437f4d:steps+=4;
r0=LD(u32,4,(0u+r1),4423501u);
r2=LD(u32,4,(0u+r0),4423503u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4423505u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4423509u,4423507u);r4=p;pc=t;goto out;}
L437f55:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4423509u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4423519u,4423514u);r4=p;pc=t;goto out;}
L437f5f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,4423522u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,4423528u);
if(zf)goto L437f83;
L437f72:steps+=5;
r1=(288u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4423544u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4423545u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4423547u);r4=p;}
{u32 t=5316464u,p=r4-4;ST(u32,4,p,4423553u,4423548u);r4=p;pc=t;goto out;}
L437f81:steps+=1;
goto L437f85;
L437f83:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L437f85:steps+=5;
r2=LD(u32,4,(28u+r4),4423557u);
ST(u32,4,(20u+r4),4294967295u,4423561u);
r1=r0;
ST(u32,4,(344u+r6),r0,4423571u);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4423582u,4423577u);r4=p;pc=t;goto out;}
L437f9e:steps+=9;
r0=LD(u32,4,(36u+r4),4423582u);
r2=LD(u32,4,(32u+r4),4423586u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4423590u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4423592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4423594u);r4=p;}
r1=(348u+r6);
ST(u32,4,(320u+r6),4294967265u,4423601u);
ST(u32,4,(324u+r6),r2,4423611u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4423622u,4423617u);r4=p;pc=t;goto out;}
L437fc6:steps+=6;
ST(u8,1,(301u+r6),1u,4423622u);
r1=LD(u32,4,(12u+r4),4423629u);
ST(u32,4,(0u+X->fs),r1,4423633u);
{u32 x=LD(u32,4,r4,4423640u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4423644u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f437fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423648u:goto L437fe0;
case 4423654u:goto L437fe6;
case 4423667u:goto L437ff3;
case 4423669u:goto L437ff5;
default:goto out_flags;}
L437fe0:steps+=2;
{u32 x=LD(u8,1,(13u+r1),4423648u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437ff5;
L437fe6:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4423654u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4423655u);r4=p;}
r6=LD(u32,4,(56u+r1),4423656u);
r3=(60u+r1);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4423667u,4423662u);r4=p;pc=t;goto out;}
L437ff3:steps+=2;
{u32 x=LD(u32,4,r4,4423667u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4423668u);r4+=4;r3=x;}
L437ff5:steps+=1;
{pc=LD(u32,4,r4,4423669u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423680u:goto L438000;
case 4423692u:goto L43800c;
case 4423703u:goto L438017;
case 4423710u:goto L43801e;
case 4423734u:goto L438036;
case 4423740u:goto L43803c;
default:goto out_flags;}
L438000:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4423680u);r4=p;}
{u32 x=LD(u8,1,(12u+r4),4423681u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4423686u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4423687u);r4=p;}
r6=r0;
if(zf)goto L438017;
L43800c:steps+=2;
r1=LD(u32,4,(344u+r6),4423692u);
{u32 t=5327760u,p=r4-4;ST(u32,4,p,4423703u,4423698u);r4=p;pc=t;goto out;}
L438017:steps+=2;
{u32 x=LD(u8,1,(16u+r4),4423703u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43803c;
L43801e:steps+=4;
ST(u8,1,(301u+r6),0u,4423710u);
r3=(348u+r6);
r6=LD(u32,4,(344u+r6),4423723u);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4423734u,4423729u);r4=p;pc=t;goto out;}
L438036:steps+=4;
{u32 x=LD(u32,4,r4,4423734u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4423735u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4423736u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4423737u);r4+=12;goto out;}
L43803c:steps+=5;
ST(u8,1,(301u+r6),1u,4423740u);
{u32 x=LD(u32,4,r4,4423747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4423748u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4423749u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4423750u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423760u:goto L438050;
case 4423780u:goto L438064;
case 4423789u:goto L43806d;
case 4423817u:goto L438089;
default:goto out_flags;}
L438050:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4423760u);r4=p;}
r3=LD(u32,4,(8u+r4),4423761u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4423765u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4423766u);r4=p;}
r7=LD(u32,4,(20u+r4),4423767u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4423771u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4423772u);r4=p;}
r6=r1;
{u32 t=5295840u,p=r4-4;ST(u32,4,p,4423780u,4423775u);r4=p;pc=t;goto out;}
L438064:steps+=2;
{u32 x=LD(u32,4,(376u+r6),4423780u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438089;
L43806d:steps+=10;
r2=LD(u32,4,(52u+r6),4423789u);
r1=LD(u32,4,(376u+r6),4423792u);
r0=LD(u32,4,(0u+r1),4423798u);
r0=LD(u32,4,(208u+r0),4423800u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4423808u);r4=p;}
r2=LD(u32,4,(48u+r6),4423809u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4423814u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4423817u,4423815u);r4=p;pc=t;goto out;}
L438089:steps+=4;
{u32 x=LD(u32,4,r4,4423817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4423818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4423819u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4423820u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423824u:goto L438090;
case 4423831u:goto L438097;
case 4423843u:goto L4380a3;
case 4423848u:goto L4380a8;
default:goto out_flags;}
L438090:steps+=3;
r1=LD(u32,4,(4u+r6),4423824u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4380a3;
L438097:steps+=5;
r0=LD(u32,4,(8u+r6),4423831u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4380a8;
L4380a3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4423848u,4423843u);r4=p;pc=t;goto out;}
L4380a8:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4423853u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4423856u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4380c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423872u:goto L4380c0;
default:goto out_flags;}
L4380c0:steps+=2;
r0=7316652u;
{pc=LD(u32,4,r4,4423877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4380d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423888u:goto L4380d0;
default:goto out_flags;}
L4380d0:steps+=3;
r0=LD(u32,4,(4u+r4),4423888u);
ST(u32,4,(1156u+r1),r0,4423892u);
{pc=LD(u32,4,r4,4423898u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4380e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423904u:goto L4380e0;
default:goto out_flags;}
L4380e0:steps+=2;
r0=LD(u32,4,(1156u+r1),4423904u);
{pc=LD(u32,4,r4,4423910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4380f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423920u:goto L4380f0;
default:goto out_flags;}
L4380f0:steps+=3;
r0=LD(u32,4,(4u+r4),4423920u);
ST(u32,4,(196u+r1),r0,4423924u);
{pc=LD(u32,4,r4,4423930u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423936u:goto L438100;
case 4423946u:goto L43810a;
default:goto out_flags;}
L438100:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4423936u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4423937u);r4=p;}
r6=r1;
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4423946u,4423941u);r4=p;pc=t;goto out;}
L43810a:steps+=2;
{u32 x=LD(u32,4,r4,4423946u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4423947u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423952u:goto L438110;
case 4423961u:goto L438119;
case 4423970u:goto L438122;
case 4423976u:goto L438128;
default:goto out_flags;}
L438110:steps+=2;
{u32 x=LD(u8,1,(1464u+r1),4423952u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438128;
L438119:steps+=2;
{u32 x=LD(u8,1,(1480u+r1),4423961u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438128;
L438122:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4423975u);r4+=4;goto out;}
L438128:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4423978u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423984u:goto L438130;
case 4424048u:goto L438170;
case 4424055u:goto L438177;
case 4424065u:goto L438181;
case 4424068u:goto L438184;
default:goto out_flags;}
L438130:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4423984u);r4=p;}
{u32 x=7070152u,p=r4-4;ST(u32,4,p,x,4423986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4423991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4423997u);r4=p;}
r0=LD(u32,4,(7721152u),4423998u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424005u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4424010u);
r0=LD(u32,4,(20u+r4),4424016u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4424020u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4424022u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4424028u);r4=p;}
r1=(404u+r0);
ST(u32,4,(24u+r4),0u,4424035u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4424048u,4424043u);r4=p;pc=t;goto out;}
L438170:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4424048u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L438184;
L438177:steps+=3;
r2=LD(u32,4,(28u+r4),4424055u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4424059u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4424065u,4424060u);r4=p;pc=t;goto out;}
L438181:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438184:steps+=5;
r1=LD(u32,4,(4u+r4),4424068u);
ST(u32,4,(0u+X->fs),r1,4424072u);
{u32 x=LD(u32,4,r4,4424079u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4424083u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4381a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4424096u:goto L4381a0;
case 4424144u:goto L4381d0;
default:goto out_flags;}
L4381a0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4424096u);r4=p;}
{u32 x=7118971u,p=r4-4;ST(u32,4,p,x,4424098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4424103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424109u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4424110u);r4=p;}
r0=LD(u32,4,(7721152u),4424111u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424118u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4424123u);
r6=LD(u32,4,(24u+r4),4424129u);
ST(u32,4,(0u+r6),7323036u,4424133u);
{u32 t=4946256u,p=r4-4;ST(u32,4,p,4424144u,4424139u);r4=p;pc=t;goto out;}
L4381d0:steps+=20;
ST(u32,4,(8u+r6),r0,4424144u);
ST(u8,1,(49u+r0),1u,4424147u);
r0=LD(u32,4,(8u+r6),4424151u);
ST(u32,4,(4u+r0),r0,4424154u);
r0=LD(u32,4,(8u+r6),4424157u);
ST(u32,4,(0u+r0),r0,4424160u);
r0=LD(u32,4,(8u+r6),4424162u);
ST(u32,4,(8u+r0),r0,4424165u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,4424170u);
ST(u32,4,(20u+r6),r0,4424173u);
ST(u32,4,(24u+r6),r0,4424176u);
ST(u32,4,(28u+r6),r0,4424179u);
r0=r6;
r1=LD(u32,4,(8u+r4),4424184u);
ST(u32,4,(0u+X->fs),r1,4424188u);
{u32 x=LD(u32,4,r4,4424195u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4424196u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4424200u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4424208u:goto L438210;
case 4424216u:goto L438218;
case 4424223u:goto L43821f;
case 4424229u:goto L438225;
case 4424232u:goto L438228;
default:goto out_flags;}
L438210:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4424208u);r4=p;}
r6=r1;
{u32 t=4676112u,p=r4-4;ST(u32,4,p,4424216u,4424211u);r4=p;pc=t;goto out;}
L438218:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4424216u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438228;
L43821f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4424223u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4424229u,4424224u);r4=p;pc=t;goto out;}
L438225:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438228:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4424234u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4424235u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4424240u:goto L438230;
default:goto out_flags;}
L438230:steps+=1;
{pc=4493456u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4424256u:goto L438240;
case 4424313u:goto L438279;
case 4424324u:goto L438284;
case 4424334u:goto L43828e;
case 4424337u:goto L438291;
default:goto out_flags;}
L438240:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4424256u);r4=p;}
{u32 x=7070104u,p=r4-4;ST(u32,4,p,x,4424258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4424263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424269u);r4=p;}
r0=LD(u32,4,(7721152u),4424270u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424277u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4424282u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4424288u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4424290u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424296u);r4=p;}
r1=(48u+r6);
ST(u32,4,(24u+r4),0u,4424300u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4424313u,4424308u);r4=p;pc=t;goto out;}
L438279:steps+=3;
{u32 x=LD(u32,4,(44u+r4),4424313u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(104u+r6),0u,4424318u);
if(cf)goto L438291;
L438284:steps+=3;
r1=LD(u32,4,(24u+r4),4424324u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4424328u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4424334u,4424329u);r4=p;pc=t;goto out;}
L43828e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438291:steps+=5;
r1=LD(u32,4,(4u+r4),4424337u);
ST(u32,4,(0u+X->fs),r1,4424341u);
{u32 x=LD(u32,4,r4,4424348u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4424352u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4382b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4424368u:goto L4382b0;
case 4424402u:goto L4382d2;
default:goto out_flags;}
L4382b0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4424368u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4424371u);r4=p;}
ST(u32,4,(20u+r6),r1,4424373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4424376u);r4=p;}
{u32 x=r0,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4424380u);
ST(u32,4,(8u+r4),r1,4424387u);
ST(u8,1,(4u+r6),((r1>>0)&255u),4424391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424394u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4424402u,4424397u);r4=p;pc=t;goto out;}
L4382d2:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4424404u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4424405u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4382e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4424416u:goto L4382e0;
case 4424432u:goto L4382f0;
case 4424452u:goto L438304;
case 4424472u:goto L438318;
case 4424492u:goto L43832c;
case 4424512u:goto L438340;
default:goto out_flags;}
L4382e0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4424416u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4424418u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424420u);r4=p;}
r1=(364u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4424432u,4424427u);r4=p;pc=t;goto out;}
L4382f0:steps+=6;
r1=LD(u32,4,(4u+r4),4424432u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4424436u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4424438u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4424440u);r4=p;}
r1=(392u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4424452u,4424447u);r4=p;pc=t;goto out;}
L438304:steps+=6;
r2=LD(u32,4,(8u+r4),4424452u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4424456u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4424458u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4424460u);r4=p;}
r1=(420u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4424472u,4424467u);r4=p;pc=t;goto out;}
L438318:steps+=6;
r0=LD(u32,4,(12u+r4),4424472u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4424476u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4424478u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424480u);r4=p;}
r1=(448u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4424492u,4424487u);r4=p;pc=t;goto out;}
L43832c:steps+=6;
r1=LD(u32,4,(16u+r4),4424492u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4424496u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4424498u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4424500u);r4=p;}
r1=(476u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4424512u,4424507u);r4=p;pc=t;goto out;}
L438340:steps+=1;
{pc=LD(u32,4,r4,4424512u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4424528u:goto L438350;
case 4424556u:goto L43836c;
default:goto out_flags;}
L438350:steps+=9;
r1=LD(u32,4,(7786988u),4424528u);
r2=LD(u32,4,(7786584u),4424534u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4424540u);r4=p;}
r7=r0;
r0=LD(u32,4,(7786028u),4424543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424548u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4424549u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4424550u);r4=p;}
{u32 t=5266128u,p=r4-4;ST(u32,4,p,4424556u,4424551u);r4=p;pc=t;goto out;}
L43836c:steps+=5;
ST(u32,4,(0u+r7),7323540u,4424556u);
ST(u32,4,(136u+r7),7323848u,4424562u);
r0=r7;
{u32 x=LD(u32,4,r4,4424574u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4424575u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4424576u:goto L438380;
case 4424600u:goto L438398;
case 4424607u:goto L43839f;
case 4424613u:goto L4383a5;
case 4424616u:goto L4383a8;
default:goto out_flags;}
L438380:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4424576u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7323540u,4424579u);
ST(u32,4,(136u+r6),7323848u,4424585u);
{u32 t=5266752u,p=r4-4;ST(u32,4,p,4424600u,4424595u);r4=p;pc=t;goto out;}
L438398:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4424600u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4383a8;
L43839f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4424607u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4424613u,4424608u);r4=p;pc=t;goto out;}
L4383a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4383a8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4424618u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4424619u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4383b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4424624u:goto L4383b0;
case 4424673u:goto L4383e1;
case 4424767u:goto L43843f;
case 4424950u:goto L4384f6;
case 4425042u:goto L438552;
case 4425063u:goto L438567;
case 4425085u:goto L43857d;
case 4425101u:goto L43858d;
case 4425111u:goto L438597;
case 4425114u:goto L43859a;
case 4425146u:goto L4385ba;
case 4425166u:goto L4385ce;
case 4425177u:goto L4385d9;
case 4425187u:goto L4385e3;
case 4425190u:goto L4385e6;
case 4425205u:goto L4385f5;
case 4425227u:goto L43860b;
case 4425243u:goto L43861b;
case 4425250u:goto L438622;
case 4425252u:goto L438624;
case 4425254u:goto L438626;
case 4425310u:goto L43865e;
case 4425469u:goto L4386fd;
case 4425485u:goto L43870d;
case 4425491u:goto L438713;
case 4425493u:goto L438715;
case 4425495u:goto L438717;
default:goto out_flags;}
L4383b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4424624u);r4=p;}
{u32 x=7158883u,p=r4-4;ST(u32,4,p,x,4424626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4424631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424637u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4424641u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4424642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4424643u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4424644u);r4=p;}
r0=LD(u32,4,(7721152u),4424645u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424652u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4424657u);
r5=LD(u32,4,(68u+r4),4424663u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4424667u);r4=p;}
{u32 t=6312464u,p=r4-4;ST(u32,4,p,4424673u,4424668u);r4=p;pc=t;goto out;}
L4383e1:steps+=16;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r4),r3,4424675u);
ST(u32,4,(0u+r5),7323052u,4424679u);
ST(u32,4,(4u+r5),7323488u,4424686u);
ST(u32,4,(1896u+r5),7323500u,4424693u);
ST(u32,4,(1972u+r5),r3,4424703u);
ST(u32,4,(1976u+r5),r3,4424709u);
ST(u32,4,(1980u+r5),r3,4424715u);
ST(u32,4,(1988u+r5),r3,4424721u);
ST(u32,4,(1992u+r5),r3,4424727u);
ST(u32,4,(1996u+r5),r3,4424733u);
ST(u32,4,(2004u+r5),r3,4424739u);
ST(u32,4,(2008u+r5),r3,4424745u);
ST(u32,4,(2012u+r5),r3,4424751u);
ST(u8,1,(60u+r4),3u,4424757u);
{u32 t=4497760u,p=r4-4;ST(u32,4,p,4424767u,4424762u);r4=p;pc=t;goto out;}
L43843f:steps+=33;
ST(u32,4,(2020u+r5),r0,4424767u);
ST(u8,1,(17u+r0),1u,4424773u);
r0=LD(u32,4,(2020u+r5),4424777u);
ST(u32,4,(4u+r0),r0,4424783u);
r0=LD(u32,4,(2020u+r5),4424786u);
ST(u32,4,(0u+r0),r0,4424792u);
r0=LD(u32,4,(2020u+r5),4424794u);
ST(u32,4,(8u+r0),r0,4424800u);
ST(u32,4,(2024u+r5),r3,4424803u);
ST(u32,4,(2084u+r5),r3,4424809u);
r2=15u;
ST(u32,4,(2088u+r5),r2,4424820u);
ST(u8,1,(2068u+r5),((r3>>0)&255u),4424826u);
ST(u32,4,(2116u+r5),r2,4424832u);
ST(u32,4,(2112u+r5),r3,4424838u);
ST(u8,1,(2096u+r5),((r3>>0)&255u),4424844u);
ST(u32,4,(2144u+r5),r2,4424850u);
ST(u32,4,(2140u+r5),r3,4424856u);
ST(u8,1,(2124u+r5),((r3>>0)&255u),4424862u);
ST(u32,4,(2196u+r5),r2,4424868u);
ST(u32,4,(2192u+r5),r3,4424874u);
ST(u8,1,(2176u+r5),((r3>>0)&255u),4424880u);
ST(u32,4,(2224u+r5),r2,4424886u);
ST(u32,4,(2220u+r5),r3,4424892u);
ST(u8,1,(2204u+r5),((r3>>0)&255u),4424898u);
ST(u32,4,(2252u+r5),r2,4424904u);
ST(u32,4,(2248u+r5),r3,4424910u);
ST(u8,1,(2232u+r5),((r3>>0)&255u),4424916u);
ST(u8,1,(60u+r4),8u,4424922u);
r0=(2276u+r5);
ST(u32,4,(2256u+r5),r3,4424933u);
ST(u32,4,(2260u+r5),r3,4424939u);
{u32 t=5678080u,p=r4-4;ST(u32,4,p,4424950u,4424945u);r4=p;pc=t;goto out;}
L4384f6:steps+=17;
ST(u32,4,(2332u+r5),r2,4424950u);
ST(u32,4,(2328u+r5),r3,4424956u);
ST(u8,1,(2312u+r5),((r3>>0)&255u),4424962u);
ST(u32,4,(2400u+r5),r3,4424968u);
ST(u32,4,(2404u+r5),r3,4424974u);
ST(u32,4,(2408u+r5),r3,4424980u);
ST(u32,4,(2416u+r5),r3,4424986u);
ST(u32,4,(2420u+r5),r3,4424992u);
ST(u32,4,(2424u+r5),r3,4424998u);
ST(u32,4,(2452u+r5),r3,4425004u);
ST(u32,4,(2456u+r5),r3,4425010u);
ST(u32,4,(2460u+r5),r3,4425016u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4425022u);r4=p;}
ST(u8,1,(64u+r4),13u,4425024u);
{u32 x=7316700u,p=r4-4;ST(u32,4,p,x,4425029u);r4=p;}
r1=(68u+r5);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4425042u,4425037u);r4=p;pc=t;goto out;}
L438552:steps+=5;
r0=(920u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425048u);r4=p;}
r7=7316708u;
r6=(28u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,4425063u,4425058u);r4=p;pc=t;goto out;}
L438567:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4425066u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4425068u);r4=p;}
r6=(96u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425072u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),14u,4425075u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4425085u,4425080u);r4=p;pc=t;goto out;}
L43857d:steps+=4;
r7=16u;
ST(u8,1,(60u+r4),13u,4425090u);
{u32 x=LD(u32,4,(48u+r4),4425095u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43859a;
L43858d:steps+=3;
r1=LD(u32,4,(28u+r4),4425101u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4425105u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4425111u,4425106u);r4=p;pc=t;goto out;}
L438597:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43859a:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4425114u);r4=p;}
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,4425116u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4425125u);
ST(u32,4,(52u+r4),r3,4425133u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4425137u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4425146u,4425141u);r4=p;pc=t;goto out;}
L4385ba:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4425146u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4425148u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4425153u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),15u,4425156u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4425166u,4425161u);r4=p;pc=t;goto out;}
L4385ce:steps+=3;
ST(u8,1,(60u+r4),13u,4425166u);
{u32 x=LD(u32,4,(48u+r4),4425171u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4385e6;
L4385d9:steps+=3;
r0=LD(u32,4,(28u+r4),4425177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425181u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4425187u,4425182u);r4=p;pc=t;goto out;}
L4385e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4385e6:steps+=4;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4425190u);r4=p;}
{u32 x=7316740u,p=r4-4;ST(u32,4,p,x,4425192u);r4=p;}
r1=(124u+r5);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4425205u,4425200u);r4=p;pc=t;goto out;}
L4385f5:steps+=4;
{u32 x=1096u,p=r4-4;ST(u32,4,p,x,4425205u);r4=p;}
ST(u8,1,(1965u+r5),((r3>>0)&255u),4425210u);
ST(u8,1,(1452u+r5),((r3>>0)&255u),4425216u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4425227u,4425222u);r4=p;pc=t;goto out;}
L43860b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4425230u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(60u+r4),16u,4425236u);
if(zf)goto L438624;
L43861b:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4425243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425244u);r4=p;}
{u32 t=4918912u,p=r4-4;ST(u32,4,p,4425250u,4425245u);r4=p;pc=t;goto out;}
L438622:steps+=1;
goto L438626;
L438624:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L438626:steps+=9;
ST(u8,1,(60u+r4),13u,4425254u);
r6=r5;
ST(u32,4,(2028u+r5),r0,4425261u);
ST(u32,4,(2432u+r5),r3,4425267u);
ST(u32,4,(2464u+r5),r3,4425273u);
ST(u8,1,(1296u+r5),((r3>>0)&255u),4425279u);
ST(u32,4,(192u+r5),800u,4425285u);
ST(u32,4,(196u+r5),600u,4425295u);
{u32 t=4489472u,p=r4-4;ST(u32,4,p,4425310u,4425305u);r4=p;pc=t;goto out;}
L43865e:steps+=27;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,4425310u);r4=p;}
ST(u8,1,(1272u+r5),((r3>>0)&255u),4425312u);
ST(u32,4,(2272u+r5),r3,4425318u);
ST(u8,1,(1483u+r5),1u,4425324u);
ST(u8,1,(2390u+r5),((r3>>0)&255u),4425331u);
ST(u32,4,(2468u+r5),r3,4425337u);
ST(u32,4,(2492u+r5),r3,4425343u);
ST(u8,1,(2392u+r5),((r3>>0)&255u),4425349u);
ST(u8,1,(2393u+r5),((r3>>0)&255u),4425355u);
ST(u8,1,(2477u+r5),((r3>>0)&255u),4425361u);
ST(u32,4,(2436u+r5),r3,4425367u);
ST(u8,1,(2473u+r5),1u,4425373u);
ST(u32,4,(2160u+r5),r3,4425380u);
ST(u32,4,(2056u+r5),r3,4425386u);
ST(u8,1,(2391u+r5),((r3>>0)&255u),4425392u);
ST(u32,4,(2376u+r5),r3,4425398u);
ST(u32,4,(2372u+r5),r3,4425404u);
ST(u32,4,(2368u+r5),r3,4425410u);
ST(u8,1,(2389u+r5),((r3>>0)&255u),4425416u);
ST(u8,1,(2388u+r5),((r3>>0)&255u),4425422u);
ST(u32,4,(2428u+r5),r3,4425428u);
ST(u32,4,(2032u+r5),r3,4425434u);
ST(u32,4,(2036u+r5),r3,4425440u);
ST(u32,4,(2040u+r5),r3,4425446u);
ST(u32,4,(2044u+r5),r3,4425452u);
ST(u32,4,(2048u+r5),r3,4425458u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4425469u,4425464u);r4=p;pc=t;goto out;}
L4386fd:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4425472u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(60u+r4),17u,4425478u);
if(zf)goto L438715;
L43870d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425485u);r4=p;}
{u32 t=4424096u,p=r4-4;ST(u32,4,p,4425491u,4425486u);r4=p;pc=t;goto out;}
L438713:steps+=1;
goto L438717;
L438715:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L438717:steps+=47;
ST(u32,4,(2052u+r5),r0,4425495u);
ST(u32,4,(2432u+r5),r3,4425501u);
ST(u32,4,(2444u+r5),r3,4425507u);
ST(u32,4,(2148u+r5),r3,4425513u);
ST(u32,4,(2060u+r5),r3,4425519u);
ST(u32,4,(2164u+r5),r3,4425525u);
ST(u32,4,(2268u+r5),r3,4425531u);
ST(u8,1,(2472u+r5),1u,4425537u);
ST(u8,1,(2387u+r5),((r3>>0)&255u),4425544u);
ST(u32,4,(2488u+r5),r3,4425550u);
ST(u32,4,(2480u+r5),r3,4425556u);
ST(u32,4,(2484u+r5),r3,4425562u);
ST(u8,1,(2384u+r5),((r3>>0)&255u),4425568u);
ST(u32,4,(2356u+r5),r3,4425574u);
ST(u32,4,(2360u+r5),r3,4425580u);
ST(u8,1,(2476u+r5),((r3>>0)&255u),4425586u);
ST(u8,1,(2386u+r5),1u,4425592u);
ST(u32,4,(2340u+r5),r3,4425599u);
ST(u8,1,(2382u+r5),((r3>>0)&255u),4425605u);
ST(u8,1,(1464u+r5),1u,4425611u);
ST(u8,1,(1480u+r5),1u,4425618u);
ST(u8,1,(1481u+r5),((r3>>0)&255u),4425625u);
ST(u8,1,(2380u+r5),((r3>>0)&255u),4425631u);
ST(u32,4,(2364u+r5),r3,4425637u);
ST(u32,4,(2344u+r5),r3,4425643u);
ST(u8,1,(2381u+r5),((r3>>0)&255u),4425649u);
ST(u32,4,(2352u+r5),r3,4425655u);
ST(u32,4,(2348u+r5),r3,4425661u);
ST(u8,1,(2383u+r5),((r3>>0)&255u),4425667u);
ST(u32,4,(2168u+r5),r3,4425673u);
ST(u8,1,(2385u+r5),((r3>>0)&255u),4425679u);
ST(u8,1,(2474u+r5),((r3>>0)&255u),4425685u);
ST(u8,1,(2475u+r5),((r3>>0)&255u),4425691u);
ST(u32,4,(2152u+r5),r3,4425697u);
ST(u32,4,(2336u+r5),r3,4425703u);
ST(u32,4,(2264u+r5),r3,4425709u);
ST(u8,1,(2395u+r5),((r3>>0)&255u),4425715u);
r0=r5;
r1=LD(u32,4,(52u+r4),4425723u);
ST(u32,4,(0u+X->fs),r1,4425727u);
{u32 x=LD(u32,4,r4,4425734u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4425735u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4425736u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4425737u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4425738u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4425742u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4425760u:goto L438820;
case 4425768u:goto L438828;
case 4425775u:goto L43882f;
case 4425781u:goto L438835;
case 4425784u:goto L438838;
default:goto out_flags;}
L438820:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4425760u);r4=p;}
r6=r1;
{u32 t=4425808u,p=r4-4;ST(u32,4,p,4425768u,4425763u);r4=p;pc=t;goto out;}
L438828:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4425768u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438838;
L43882f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4425775u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4425781u,4425776u);r4=p;pc=t;goto out;}
L438835:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438838:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4425786u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4425787u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4425792u:goto L438840;
default:goto out_flags;}
L438840:steps+=1;
{pc=4493008u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4425808u:goto L438850;
case 4425919u:goto L4388bf;
case 4425942u:goto L4388d6;
case 4425954u:goto L4388e2;
case 4425964u:goto L4388ec;
case 4425967u:goto L4388ef;
case 4425994u:goto L43890a;
case 4426005u:goto L438915;
case 4426027u:goto L43892b;
case 4426033u:goto L438931;
case 4426064u:goto L438950;
case 4426075u:goto L43895b;
case 4426079u:goto L43895f;
case 4426084u:goto L438964;
case 4426094u:goto L43896e;
case 4426098u:goto L438972;
case 4426103u:goto L438977;
case 4426112u:goto L438980;
case 4426117u:goto L438985;
case 4426133u:goto L438995;
case 4426139u:goto L43899b;
case 4426153u:goto L4389a9;
case 4426165u:goto L4389b5;
case 4426169u:goto L4389b9;
case 4426181u:goto L4389c5;
case 4426191u:goto L4389cf;
case 4426200u:goto L4389d8;
case 4426209u:goto L4389e1;
case 4426216u:goto L4389e8;
case 4426231u:goto L4389f7;
case 4426242u:goto L438a02;
case 4426254u:goto L438a0e;
case 4426266u:goto L438a1a;
case 4426303u:goto L438a3f;
case 4426313u:goto L438a49;
case 4426320u:goto L438a50;
case 4426326u:goto L438a56;
case 4426329u:goto L438a59;
case 4426347u:goto L438a6b;
case 4426356u:goto L438a74;
case 4426365u:goto L438a7d;
case 4426368u:goto L438a80;
case 4426378u:goto L438a8a;
case 4426387u:goto L438a93;
case 4426397u:goto L438a9d;
case 4426403u:goto L438aa3;
case 4426409u:goto L438aa9;
case 4426412u:goto L438aac;
case 4426422u:goto L438ab6;
case 4426430u:goto L438abe;
case 4426440u:goto L438ac8;
case 4426448u:goto L438ad0;
case 4426480u:goto L438af0;
case 4426503u:goto L438b07;
case 4426514u:goto L438b12;
case 4426524u:goto L438b1c;
case 4426527u:goto L438b1f;
case 4426555u:goto L438b3b;
case 4426571u:goto L438b4b;
case 4426583u:goto L438b57;
case 4426591u:goto L438b5f;
case 4426619u:goto L438b7b;
case 4426625u:goto L438b81;
case 4426628u:goto L438b84;
case 4426656u:goto L438ba0;
case 4426673u:goto L438bb1;
case 4426685u:goto L438bbd;
case 4426688u:goto L438bc0;
case 4426714u:goto L438bda;
case 4426726u:goto L438be6;
case 4426729u:goto L438be9;
case 4426758u:goto L438c06;
case 4426766u:goto L438c0e;
case 4426778u:goto L438c1a;
case 4426781u:goto L438c1d;
case 4426807u:goto L438c37;
case 4426819u:goto L438c43;
case 4426822u:goto L438c46;
case 4426848u:goto L438c60;
case 4426860u:goto L438c6c;
case 4426863u:goto L438c6f;
case 4426892u:goto L438c8c;
case 4426908u:goto L438c9c;
case 4426918u:goto L438ca6;
case 4426924u:goto L438cac;
case 4426927u:goto L438caf;
case 4426955u:goto L438ccb;
case 4426972u:goto L438cdc;
case 4426984u:goto L438ce8;
case 4426987u:goto L438ceb;
case 4427015u:goto L438d07;
case 4427031u:goto L438d17;
case 4427043u:goto L438d23;
case 4427046u:goto L438d26;
case 4427079u:goto L438d47;
default:goto out_flags;}
L438850:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4425808u);r4=p;}
{u32 x=7158621u,p=r4-4;ST(u32,4,p,x,4425810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4425815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425821u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4425825u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4425826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4425827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4425828u);r4=p;}
r0=LD(u32,4,(7721152u),4425829u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425836u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4425841u);
r5=r1;
ST(u32,4,(28u+r4),r5,4425849u);
ST(u32,4,(0u+r5),7323052u,4425853u);
ST(u32,4,(4u+r5),7323488u,4425860u);
ST(u32,4,(1896u+r5),7323500u,4425867u);
ST(u32,4,(76u+r4),13u,4425877u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4425887u);r4=p;}
{u32 x=7316756u,p=r4-4;ST(u32,4,p,x,4425889u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4425898u);
ST(u32,4,(68u+r4),r0,4425906u);
ST(u8,1,(52u+r4),((r0>>0)&255u),4425910u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4425919u,4425914u);r4=p;pc=t;goto out;}
L4388bf:steps+=6;
ST(u8,1,(76u+r4),14u,4425919u);
r0=LD(u32,4,(2364u+r5),4425924u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425930u);r4=p;}
r3=(44u+r4);
r1=r5;
{u32 t=5563280u,p=r4-4;ST(u32,4,p,4425942u,4425937u);r4=p;pc=t;goto out;}
L4388d6:steps+=3;
ST(u8,1,(76u+r4),13u,4425942u);
{u32 x=LD(u32,4,(64u+r4),4425947u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4388ef;
L4388e2:steps+=3;
r1=LD(u32,4,(44u+r4),4425954u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4425958u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4425964u,4425959u);r4=p;pc=t;goto out;}
L4388ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4388ef:steps+=7;
r0=LD(u32,4,(7787684u),4425967u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4425976u);
ST(u32,4,(60u+r4),r3,4425984u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4425988u);
if(zf)goto L438931;
L43890a:steps+=5;
r1=LD(u32,4,(16u+r0),4425994u);
r2=LD(u32,4,(0u+r1),4425997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425999u);r4=p;}
r0=LD(u32,4,(16u+r2),4426000u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4426005u,4426003u);r4=p;pc=t;goto out;}
L438915:steps+=6;
r1=LD(u32,4,(7893360u),4426005u);
r2=LD(u32,4,(0u+r1),4426011u);
r0=LD(u32,4,(7787684u),4426013u);
r2=LD(u32,4,(136u+r2),4426018u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426024u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4426027u,4426025u);r4=p;pc=t;goto out;}
L43892b:steps+=1;
ST(u32,4,(7787684u),r3,4426027u);
L438931:steps+=7;
r0=LD(u32,4,(808u+r5),4426033u);
r0=LD(u32,4,(0u+r0),4426039u);
r7=(804u+r5);
r6=r7;
ST(u32,4,(24u+r4),r0,4426049u);
ST(u32,4,(20u+r4),r6,4426053u);
r4=(0u+r4);
L438950:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),4426066u);
ST(u32,4,(36u+r4),r1,4426069u);
if(zf)goto L43895f;
L43895b:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438964;
L43895f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4426084u,4426079u);r4=p;pc=t;goto out;}
L438964:steps+=3;
r2=LD(u32,4,(36u+r4),4426084u);
{u32 x=LD(u32,4,(24u+r4),4426088u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4389e1;
L43896e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L438977;
L438972:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4426103u,4426098u);r4=p;pc=t;goto out;}
L438977:steps+=3;
r0=LD(u32,4,(24u+r4),4426103u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4426107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L438985;
L438980:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4426117u,4426112u);r4=p;pc=t;goto out;}
L438985:steps+=4;
r1=LD(u32,4,(24u+r4),4426117u);
r6=LD(u32,4,(16u+r1),4426121u);
{u32 x=LD(u32,4,(324u+r6),4426124u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43899b;
L438995:steps+=1;
ST(u32,4,(324u+r6),r3,4426133u);
L43899b:steps+=5;
r1=LD(u32,4,(800u+r5),4426139u);
r2=LD(u32,4,(0u+r1),4426145u);
r0=LD(u32,4,(16u+r2),4426147u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4426150u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4426153u,4426151u);r4=p;pc=t;goto out;}
L4389a9:steps+=4;
r2=LD(u32,4,(0u+r6),4426153u);
r0=LD(u32,4,(296u+r2),4426155u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4426165u,4426163u);r4=p;pc=t;goto out;}
L4389b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4389c5;
L4389b9:steps+=3;
r0=LD(u32,4,(800u+r5),4426169u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4426175u);r4=p;}
{u32 t=5259680u,p=r4-4;ST(u32,4,p,4426181u,4426176u);r4=p;pc=t;goto out;}
L4389c5:steps+=5;
r2=LD(u32,4,(0u+r6),4426181u);
r0=LD(u32,4,(0u+r2),4426183u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4426185u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4426191u,4426189u);r4=p;pc=t;goto out;}
L4389cf:steps+=2;
r6=(20u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,4426200u,4426195u);r4=p;pc=t;goto out;}
L4389d8:steps+=2;
r6=LD(u32,4,(20u+r4),4426200u);
{if(steps>=X->end){pc=4426064u;goto out_flags;}goto L438950;}
L4389e1:steps+=2;
r1=r5;
{u32 t=4480720u,p=r4-4;ST(u32,4,p,4426216u,4426211u);r4=p;pc=t;goto out;}
L4389e8:steps+=5;
r1=LD(u32,4,(4u+r7),4426216u);
r6=LD(u32,4,(4u+r1),4426219u);
{u32 x=LD(u8,1,(21u+r6),4426222u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,4426225u);
if(!zf)goto L438a1a;
L4389f7:steps+=4;
r2=LD(u32,4,(8u+r6),4426231u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4426234u);r4=p;}
r1=r7;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,4426242u,4426237u);r4=p;pc=t;goto out;}
L438a02:steps+=4;
r0=LD(u32,4,(20u+r4),4426242u);
r6=LD(u32,4,(0u+r6),4426246u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426248u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4426254u,4426249u);r4=p;pc=t;goto out;}
L438a0e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r6),4426257u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,4426260u);
if(zf){if(steps>=X->end){pc=4426231u;goto out_flags;}goto L4389f7;}
L438a1a:steps+=13;
r0=LD(u32,4,(4u+r7),4426266u);
ST(u32,4,(4u+r0),r0,4426269u);
r0=LD(u32,4,(4u+r7),4426272u);
ST(u32,4,(8u+r7),r3,4426275u);
ST(u32,4,(0u+r0),r0,4426278u);
r7=LD(u32,4,(4u+r7),4426280u);
ST(u32,4,(8u+r7),r7,4426283u);
r1=LD(u32,4,(800u+r5),4426286u);
r2=LD(u32,4,(0u+r1),4426292u);
r0=LD(u32,4,(28u+r2),4426294u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4426297u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4426299u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4426303u,4426301u);r4=p;pc=t;goto out;}
L438a3f:steps+=3;
r6=LD(u32,4,(2428u+r5),4426303u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438a80;
L438a49:steps+=3;
r0=LD(u32,4,(20u+r6),4426313u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438a59;
L438a50:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426320u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4426326u,4426321u);r4=p;pc=t;goto out;}
L438a56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438a59:steps+=6;
r7=(4u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4426332u);r4=p;}
ST(u32,4,(20u+r6),r3,4426333u);
ST(u32,4,(24u+r6),r3,4426336u);
ST(u32,4,(28u+r6),r3,4426339u);
{u32 t=5501168u,p=r4-4;ST(u32,4,p,4426347u,4426342u);r4=p;pc=t;goto out;}
L438a6b:steps+=3;
r0=LD(u32,4,(4u+r7),4426347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426350u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4426356u,4426351u);r4=p;pc=t;goto out;}
L438a74:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4426356u);r4=p;}
ST(u32,4,(4u+r7),r3,4426357u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4426365u,4426360u);r4=p;pc=t;goto out;}
L438a7d:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438a80:steps+=3;
r1=LD(u32,4,(2052u+r5),4426368u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438a93;
L438a8a:steps+=4;
r2=LD(u32,4,(0u+r1),4426378u);
r0=LD(u32,4,(8u+r2),4426380u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4426383u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4426387u,4426385u);r4=p;pc=t;goto out;}
L438a93:steps+=3;
r6=LD(u32,4,(2444u+r5),4426387u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438aac;
L438a9d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4426397u);r4=p;}
{u32 t=4686560u,p=r4-4;ST(u32,4,p,4426403u,4426398u);r4=p;pc=t;goto out;}
L438aa3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4426403u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4426409u,4426404u);r4=p;pc=t;goto out;}
L438aa9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438aac:steps+=3;
r1=LD(u32,4,(2028u+r5),4426412u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438abe;
L438ab6:steps+=4;
r2=LD(u32,4,(0u+r1),4426422u);
r0=LD(u32,4,(0u+r2),4426424u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4426426u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4426430u,4426428u);r4=p;pc=t;goto out;}
L438abe:steps+=3;
r1=LD(u32,4,(7893180u),4426430u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438ad0;
L438ac8:steps+=4;
r2=LD(u32,4,(0u+r1),4426440u);
r0=LD(u32,4,(0u+r2),4426442u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4426444u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4426448u,4426446u);r4=p;pc=t;goto out;}
L438ad0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4426448u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4426454u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r6,4426463u);
ST(u32,4,(68u+r4),r3,4426467u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4426471u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4426480u,4426475u);r4=p;pc=t;goto out;}
L438af0:steps+=7;
ST(u8,1,(76u+r4),15u,4426480u);
r1=LD(u32,4,(1588u+r5),4426485u);
r2=LD(u32,4,(0u+r1),4426491u);
r2=LD(u32,4,(24u+r2),4426493u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426500u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4426503u,4426501u);r4=p;pc=t;goto out;}
L438b07:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(64u+r4),4426508u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L438b1f;
L438b12:steps+=3;
r0=LD(u32,4,(44u+r4),4426514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426518u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4426524u,4426519u);r4=p;pc=t;goto out;}
L438b1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438b1f:steps+=7;
r0=LD(u32,4,(2452u+r5),4426527u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4426535u);
ST(u32,4,(60u+r4),r3,4426539u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4426543u);
ST(u32,4,(7893180u),r3,4426547u);
if(zf)goto L438b5f;
L438b3b:steps+=4;
r1=LD(u32,4,(28u+r4),4426555u);
r7=LD(u32,4,(2456u+r5),4426559u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4426565u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4426571u,4426566u);r4=p;pc=t;goto out;}
L438b4b:steps+=3;
r0=LD(u32,4,(2452u+r5),4426571u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426577u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4426583u,4426578u);r4=p;pc=t;goto out;}
L438b57:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
L438b5f:steps+=6;
ST(u32,4,(2452u+r5),r3,4426591u);
ST(u32,4,(2456u+r5),r3,4426597u);
ST(u32,4,(2460u+r5),r3,4426603u);
r0=LD(u32,4,(2416u+r5),4426609u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438b84;
L438b7b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426619u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4426625u,4426620u);r4=p;pc=t;goto out;}
L438b81:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438b84:steps+=6;
ST(u32,4,(2416u+r5),r3,4426628u);
ST(u32,4,(2420u+r5),r3,4426634u);
ST(u32,4,(2424u+r5),r3,4426640u);
r0=LD(u32,4,(2400u+r5),4426646u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438bc0;
L438ba0:steps+=5;
r2=LD(u32,4,(28u+r4),4426656u);
r1=LD(u32,4,(2404u+r5),4426660u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4426666u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4426667u);r4=p;}
{u32 t=4512848u,p=r4-4;ST(u32,4,p,4426673u,4426668u);r4=p;pc=t;goto out;}
L438bb1:steps+=3;
r0=LD(u32,4,(2400u+r5),4426673u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426679u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4426685u,4426680u);r4=p;pc=t;goto out;}
L438bbd:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438bc0:steps+=5;
ST(u32,4,(2400u+r5),r3,4426688u);
ST(u32,4,(2404u+r5),r3,4426694u);
ST(u32,4,(2408u+r5),r3,4426700u);
{u32 x=LD(u32,4,(2332u+r5),4426706u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L438be9;
L438bda:steps+=3;
r0=LD(u32,4,(2312u+r5),4426714u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426720u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4426726u,4426721u);r4=p;pc=t;goto out;}
L438be6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438be9:steps+=5;
ST(u32,4,(2332u+r5),r6,4426729u);
ST(u32,4,(2328u+r5),r3,4426735u);
r1=(2276u+r5);
ST(u8,1,(2312u+r5),((r3>>0)&255u),4426747u);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,4426758u,4426753u);r4=p;pc=t;goto out;}
L438c06:steps+=2;
{u32 x=LD(u32,4,(2252u+r5),4426758u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L438c1d;
L438c0e:steps+=3;
r0=LD(u32,4,(2232u+r5),4426766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426772u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4426778u,4426773u);r4=p;pc=t;goto out;}
L438c1a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438c1d:steps+=5;
ST(u32,4,(2252u+r5),r6,4426781u);
ST(u32,4,(2248u+r5),r3,4426787u);
ST(u8,1,(2232u+r5),((r3>>0)&255u),4426793u);
{u32 x=LD(u32,4,(2224u+r5),4426799u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L438c46;
L438c37:steps+=3;
r0=LD(u32,4,(2204u+r5),4426807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426813u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4426819u,4426814u);r4=p;pc=t;goto out;}
L438c43:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438c46:steps+=5;
ST(u32,4,(2224u+r5),r6,4426822u);
ST(u32,4,(2220u+r5),r3,4426828u);
ST(u8,1,(2204u+r5),((r3>>0)&255u),4426834u);
{u32 x=LD(u32,4,(2196u+r5),4426840u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L438c6f;
L438c60:steps+=3;
r0=LD(u32,4,(2176u+r5),4426848u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426854u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4426860u,4426855u);r4=p;pc=t;goto out;}
L438c6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438c6f:steps+=5;
ST(u32,4,(2196u+r5),r6,4426863u);
ST(u32,4,(2192u+r5),r3,4426869u);
r6=(2064u+r5);
ST(u8,1,(2176u+r5),((r3>>0)&255u),4426881u);
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4426892u,4426887u);r4=p;pc=t;goto out;}
L438c8c:steps+=3;
r0=(2016u+r5);
ST(u8,1,(76u+r4),3u,4426898u);
{u32 t=4493008u,p=r4-4;ST(u32,4,p,4426908u,4426903u);r4=p;pc=t;goto out;}
L438c9c:steps+=3;
r0=LD(u32,4,(2004u+r5),4426908u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438caf;
L438ca6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426918u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4426924u,4426919u);r4=p;pc=t;goto out;}
L438cac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438caf:steps+=6;
ST(u32,4,(2004u+r5),r3,4426927u);
ST(u32,4,(2008u+r5),r3,4426933u);
ST(u32,4,(2012u+r5),r3,4426939u);
r0=LD(u32,4,(1988u+r5),4426945u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438ceb;
L438ccb:steps+=5;
r2=LD(u32,4,(28u+r4),4426955u);
r1=LD(u32,4,(1992u+r5),4426959u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4426965u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4426966u);r4=p;}
{u32 t=4512688u,p=r4-4;ST(u32,4,p,4426972u,4426967u);r4=p;pc=t;goto out;}
L438cdc:steps+=3;
r0=LD(u32,4,(1988u+r5),4426972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426978u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4426984u,4426979u);r4=p;pc=t;goto out;}
L438ce8:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438ceb:steps+=6;
ST(u32,4,(1988u+r5),r3,4426987u);
ST(u32,4,(1992u+r5),r3,4426993u);
ST(u32,4,(1996u+r5),r3,4426999u);
r0=LD(u32,4,(1972u+r5),4427005u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438d26;
L438d07:steps+=4;
r1=LD(u32,4,(28u+r4),4427015u);
r7=LD(u32,4,(1976u+r5),4427019u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4427025u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4427031u,4427026u);r4=p;pc=t;goto out;}
L438d17:steps+=3;
r0=LD(u32,4,(1972u+r5),4427031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427037u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4427043u,4427038u);r4=p;pc=t;goto out;}
L438d23:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438d26:steps+=6;
r1=r5;
ST(u32,4,(1972u+r5),r3,4427048u);
ST(u32,4,(1976u+r5),r3,4427054u);
ST(u32,4,(1980u+r5),r3,4427060u);
ST(u32,4,(76u+r4),4294967295u,4427066u);
{u32 t=6312656u,p=r4-4;ST(u32,4,p,4427079u,4427074u);r4=p;pc=t;goto out;}
L438d47:steps+=9;
r1=LD(u32,4,(68u+r4),4427079u);
ST(u32,4,(0u+X->fs),r1,4427083u);
{u32 x=LD(u32,4,r4,4427090u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4427091u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4427092u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4427093u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4427094u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4427098u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4427104u:goto L438d60;
case 4427111u:goto L438d67;
case 4427117u:goto L438d6d;
default:goto out_flags;}
L438d60:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4427104u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4427105u);r4=p;}
{u32 t=4686560u,p=r4-4;ST(u32,4,p,4427111u,4427106u);r4=p;pc=t;goto out;}
L438d67:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4427111u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4427117u,4427112u);r4=p;pc=t;goto out;}
L438d6d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,4427122u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4427123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4427136u:goto L438d80;
default:goto out_flags;}
L438d80:steps+=1;
{pc=5376384u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4427152u:goto L438d90;
case 4427204u:goto L438dc4;
case 4427221u:goto L438dd5;
case 4427247u:goto L438def;
case 4427249u:goto L438df1;
case 4427267u:goto L438e03;
default:goto out_flags;}
L438d90:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4427152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4427158u);r4=p;}
{u32 x=7213323u,p=r4-4;ST(u32,4,p,x,4427160u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4427165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427171u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4427175u);r4=p;}
r0=LD(u32,4,(7721152u),4427176u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427183u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4427188u);
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4427194u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4427204u,4427199u);r4=p;pc=t;goto out;}
L438dc4:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,4427207u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,4427215u);
if(zf)goto L438df1;
L438dd5:steps+=12;
r1=LD(u32,4,(28u+r5),4427221u);
r2=LD(u32,4,(24u+r5),4427224u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4427227u);r4=p;}
r1=LD(u32,4,(20u+r5),4427228u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4427231u);r4=p;}
r2=LD(u32,4,(16u+r5),4427232u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4427235u);r4=p;}
r1=LD(u32,4,(8u+r5),4427236u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4427239u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4427240u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427241u);r4=p;}
{u32 t=4848832u,p=r4-4;ST(u32,4,p,4427247u,4427242u);r4=p;pc=t;goto out;}
L438def:steps+=1;
r7=r0;
L438df1:steps+=3;
r0=348u;
ST(u32,4,(24u+r4),4294967295u,4427254u);
{u32 t=4848272u,p=r4-4;ST(u32,4,p,4427267u,4427262u);r4=p;pc=t;goto out;}
L438e03:steps+=8;
r0=r7;
r1=LD(u32,4,(16u+r4),4427269u);
ST(u32,4,(0u+X->fs),r1,4427273u);
{u32 x=LD(u32,4,r4,4427280u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4427281u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4427284u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4427285u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4427296u:goto L438e20;
case 4427351u:goto L438e57;
case 4427360u:goto L438e60;
case 4427374u:goto L438e6e;
case 4427387u:goto L438e7b;
case 4427405u:goto L438e8d;
case 4427437u:goto L438ead;
case 4427471u:goto L438ecf;
case 4427488u:goto L438ee0;
case 4427498u:goto L438eea;
case 4427501u:goto L438eed;
case 4427531u:goto L438f0b;
case 4427544u:goto L438f18;
case 4427562u:goto L438f2a;
case 4427581u:goto L438f3d;
case 4427599u:goto L438f4f;
case 4427621u:goto L438f65;
case 4427639u:goto L438f77;
case 4427657u:goto L438f89;
case 4427667u:goto L438f93;
case 4427670u:goto L438f96;
case 4427701u:goto L438fb5;
case 4427715u:goto L438fc3;
default:goto out_flags;}
L438e20:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4427296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4427302u);r4=p;}
{u32 x=7118920u,p=r4-4;ST(u32,4,p,x,4427304u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4427309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427315u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4427319u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4427320u);r4=p;}
r0=LD(u32,4,(7721152u),4427321u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427328u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4427333u);
r1=LD(u32,4,(2436u+r7),4427339u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438e7b;
L438e57:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427351u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427353u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4427360u,4427355u);r4=p;pc=t;goto out;}
L438e60:steps+=5;
r0=LD(u32,4,(0u+r7),4427360u);
r2=LD(u32,4,(252u+r0),4427362u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427368u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4427374u,4427372u);r4=p;pc=t;goto out;}
L438e6e:steps+=3;
r0=LD(u32,4,(2028u+r7),4427374u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427380u);r4=p;}
{u32 t=4921648u,p=r4-4;ST(u32,4,p,4427387u,4427382u);r4=p;pc=t;goto out;}
L438e7b:steps+=6;
r0=LD(u32,4,(16u+r5),4427387u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4427390u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4427392u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427393u);r4=p;}
r1=(2228u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4427405u,4427400u);r4=p;pc=t;goto out;}
L438e8d:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4427405u);r4=p;}
{u32 x=7316764u,p=r4-4;ST(u32,4,p,x,4427407u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4427416u);
ST(u32,4,(44u+r4),r3,4427424u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4427428u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4427437u,4427432u);r4=p;pc=t;goto out;}
L438ead:steps+=14;
r1=LD(u32,4,(12u+r5),4427437u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4427440u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427446u);r4=p;}
r0=LD(u32,4,(8u+r5),4427447u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4427450u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427451u);r4=p;}
ST(u32,4,(72u+r4),r3,4427452u);
r2=LD(u32,4,(0u+r7),4427456u);
r2=LD(u32,4,(288u+r2),4427458u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427464u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4427466u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4427471u,4427469u);r4=p;pc=t;goto out;}
L438ecf:steps+=4;
ST(u32,4,(56u+r4),4294967295u,4427471u);
{u32 x=LD(u32,4,(40u+r4),4427479u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L438eed;
L438ee0:steps+=3;
r0=LD(u32,4,(20u+r4),4427488u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427492u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4427498u,4427493u);r4=p;pc=t;goto out;}
L438eea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438eed:steps+=8;
r2=LD(u32,4,(0u+r7),4427501u);
r0=LD(u32,4,(252u+r2),4427503u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427509u);r4=p;}
r1=r7;
ST(u32,4,(44u+r4),15u,4427513u);
ST(u32,4,(40u+r4),r3,4427521u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4427525u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4427531u,4427529u);r4=p;pc=t;goto out;}
L438f0b:steps+=3;
r0=LD(u32,4,(2028u+r7),4427531u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427537u);r4=p;}
{u32 t=4921648u,p=r4-4;ST(u32,4,p,4427544u,4427539u);r4=p;pc=t;goto out;}
L438f18:steps+=6;
r2=LD(u32,4,(0u+r6),4427544u);
r0=LD(u32,4,(7785960u),4427546u);
r2=LD(u32,4,(284u+r2),4427551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427557u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4427562u,4427560u);r4=p;pc=t;goto out;}
L438f2a:steps+=6;
r1=LD(u32,4,(7786972u),4427562u);
r0=LD(u32,4,(0u+r6),4427568u);
r2=LD(u32,4,(288u+r0),4427570u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4427576u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4427581u,4427579u);r4=p;pc=t;goto out;}
L438f3d:steps+=6;
r0=LD(u32,4,(0u+r6),4427581u);
r2=LD(u32,4,(136u+r0),4427583u);
{u32 x=7894480u,p=r4-4;ST(u32,4,p,x,4427589u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4427594u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4427599u,4427597u);r4=p;pc=t;goto out;}
L438f4f:steps+=4;
{u32 x=LD(u32,4,(288u+r6),4427599u),y=(4294967282u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(288u+r6),z,4427599u);}
{u32 x=LD(u32,4,(20u+r5),4427606u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r6),25u,4427609u);
if(zf)goto L438f89;
L438f65:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427621u);r4=p;}
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,4427623u);r4=p;}
r1=(160u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4427639u,4427634u);r4=p;pc=t;goto out;}
L438f77:steps+=7;
r1=LD(u32,4,(20u+r5),4427639u);
r0=LD(u32,4,(0u+r6),4427642u);
r2=LD(u32,4,(328u+r0),4427644u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4427650u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4427652u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4427657u,4427655u);r4=p;pc=t;goto out;}
L438f89:steps+=3;
r0=525u;
{u32 x=LD(u32,4,(60u+r6),4427662u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L438f96;
L438f93:steps+=1;
ST(u32,4,(60u+r6),r0,4427667u);
L438f96:steps+=13;
r1=LD(u32,4,(60u+r6),4427670u);
r2=LD(u32,4,(56u+r6),4427673u);
r0=LD(u32,4,(0u+r6),4427676u);
r0=LD(u32,4,(160u+r0),4427678u);
{u32 x=r1,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4427687u);r4=p;}
r1=LD(u32,4,(52u+r6),4427688u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4427691u);r4=p;}
r2=LD(u32,4,(48u+r6),4427692u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4427695u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4427696u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4427701u,4427699u);r4=p;pc=t;goto out;}
L438fb5:steps+=5;
r1=LD(u32,4,(800u+r7),4427701u);
r2=LD(u32,4,(0u+r1),4427707u);
r0=LD(u32,4,(32u+r2),4427709u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4427712u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4427715u,4427713u);r4=p;pc=t;goto out;}
L438fc3:steps+=8;
r1=LD(u32,4,(48u+r4),4427715u);
ST(u32,4,(0u+X->fs),r1,4427719u);
{u32 x=LD(u32,4,r4,4427726u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4427727u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4427728u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4427731u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4427732u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f438fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4427744u:goto L438fe0;
case 4427808u:goto L439020;
case 4427817u:goto L439029;
case 4427831u:goto L439037;
case 4427844u:goto L439044;
case 4427861u:goto L439055;
case 4427893u:goto L439075;
case 4427927u:goto L439097;
case 4427944u:goto L4390a8;
case 4427954u:goto L4390b2;
case 4427957u:goto L4390b5;
case 4427987u:goto L4390d3;
case 4428000u:goto L4390e0;
case 4428018u:goto L4390f2;
case 4428037u:goto L439105;
case 4428055u:goto L439117;
case 4428085u:goto L439135;
case 4428103u:goto L439147;
case 4428122u:goto L43915a;
case 4428132u:goto L439164;
case 4428135u:goto L439167;
case 4428187u:goto L43919b;
case 4428201u:goto L4391a9;
default:goto out_flags;}
L438fe0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4427744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4427750u);r4=p;}
{u32 x=7118872u,p=r4-4;ST(u32,4,p,x,4427752u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4427757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427763u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4427767u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4427768u);r4=p;}
r0=LD(u32,4,(7721152u),4427769u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427776u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4427781u);
r1=LD(u32,4,(2436u+r7),4427787u);
r0=LD(u32,4,(7786936u),4427793u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4427802u);
if(zf)goto L439044;
L439020:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427808u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427810u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4427817u,4427812u);r4=p;pc=t;goto out;}
L439029:steps+=5;
r2=LD(u32,4,(0u+r7),4427817u);
r0=LD(u32,4,(252u+r2),4427819u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427825u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4427831u,4427829u);r4=p;pc=t;goto out;}
L439037:steps+=3;
r0=LD(u32,4,(2028u+r7),4427831u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427837u);r4=p;}
{u32 t=4921648u,p=r4-4;ST(u32,4,p,4427844u,4427839u);r4=p;pc=t;goto out;}
L439044:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4427844u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4427845u);r4=p;}
r1=(2228u+r7);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4427861u,4427856u);r4=p;pc=t;goto out;}
L439055:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4427861u);r4=p;}
{u32 x=7316764u,p=r4-4;ST(u32,4,p,x,4427863u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4427872u);
ST(u32,4,(44u+r4),r3,4427880u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4427884u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4427893u,4427888u);r4=p;pc=t;goto out;}
L439075:steps+=14;
r1=LD(u32,4,(12u+r5),4427893u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4427896u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427902u);r4=p;}
r0=LD(u32,4,(8u+r5),4427903u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4427906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427907u);r4=p;}
ST(u32,4,(72u+r4),r3,4427908u);
r2=LD(u32,4,(0u+r7),4427912u);
r2=LD(u32,4,(288u+r2),4427914u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427920u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4427922u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4427927u,4427925u);r4=p;pc=t;goto out;}
L439097:steps+=4;
ST(u32,4,(56u+r4),4294967295u,4427927u);
{u32 x=LD(u32,4,(40u+r4),4427935u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L4390b5;
L4390a8:steps+=3;
r0=LD(u32,4,(20u+r4),4427944u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427948u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4427954u,4427949u);r4=p;pc=t;goto out;}
L4390b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4390b5:steps+=8;
r2=LD(u32,4,(0u+r7),4427957u);
r0=LD(u32,4,(252u+r2),4427959u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427965u);r4=p;}
r1=r7;
ST(u32,4,(44u+r4),15u,4427969u);
ST(u32,4,(40u+r4),r3,4427977u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4427981u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4427987u,4427985u);r4=p;pc=t;goto out;}
L4390d3:steps+=3;
r0=LD(u32,4,(2028u+r7),4427987u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427993u);r4=p;}
{u32 t=4921648u,p=r4-4;ST(u32,4,p,4428000u,4427995u);r4=p;pc=t;goto out;}
L4390e0:steps+=6;
r2=LD(u32,4,(0u+r6),4428000u);
r0=LD(u32,4,(7785960u),4428002u);
r2=LD(u32,4,(284u+r2),4428007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428013u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4428018u,4428016u);r4=p;pc=t;goto out;}
L4390f2:steps+=6;
r1=LD(u32,4,(7786972u),4428018u);
r0=LD(u32,4,(0u+r6),4428024u);
r2=LD(u32,4,(288u+r0),4428026u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4428032u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4428037u,4428035u);r4=p;pc=t;goto out;}
L439105:steps+=6;
r0=LD(u32,4,(0u+r6),4428037u);
r2=LD(u32,4,(136u+r0),4428039u);
{u32 x=7894480u,p=r4-4;ST(u32,4,p,x,4428045u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4428050u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4428055u,4428053u);r4=p;pc=t;goto out;}
L439117:steps+=5;
{u32 x=LD(u32,4,(288u+r6),4428055u),y=(4294967282u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(288u+r6),z,4428055u);}
{u32 x=LD(u32,4,(12u+r4),4428062u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r6),25u,4428066u);
ST(u32,4,(80u+r6),2u,4428076u);
if(zf)goto L43915a;
L439135:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4428085u);r4=p;}
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,4428087u);r4=p;}
r1=(160u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4428103u,4428098u);r4=p;pc=t;goto out;}
L439147:steps+=7;
r1=LD(u32,4,(12u+r4),4428103u);
r0=LD(u32,4,(0u+r6),4428107u);
r2=LD(u32,4,(328u+r0),4428109u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4428115u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4428117u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4428122u,4428120u);r4=p;pc=t;goto out;}
L43915a:steps+=3;
r0=525u;
{u32 x=LD(u32,4,(60u+r6),4428127u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L439167;
L439164:steps+=1;
ST(u32,4,(60u+r6),r0,4428132u);
L439167:steps+=17;
r0=LD(u32,4,(60u+r6),4428135u);
r1=LD(u32,4,(52u+r6),4428138u);
r3=LD(u32,4,(0u+r6),4428141u);
{u32 x=r0,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428146u);r4=p;}
ST(u32,4,(56u+r6),400u,4428147u);
r0=LD(u32,4,(192u+r7),4428154u);
{u32 x=r0,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4428166u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r3),4428173u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4428179u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428182u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4428187u,4428185u);r4=p;pc=t;goto out;}
L43919b:steps+=5;
r1=LD(u32,4,(800u+r7),4428187u);
r0=LD(u32,4,(0u+r1),4428193u);
r2=LD(u32,4,(32u+r0),4428195u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4428198u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4428201u,4428199u);r4=p;pc=t;goto out;}
L4391a9:steps+=8;
r1=LD(u32,4,(48u+r4),4428201u);
ST(u32,4,(0u+X->fs),r1,4428205u);
{u32 x=LD(u32,4,r4,4428212u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4428213u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4428214u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4428217u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4428218u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4391c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4428224u:goto L4391c0;
case 4428280u:goto L4391f8;
case 4428285u:goto L4391fd;
case 4428294u:goto L439206;
case 4428325u:goto L439225;
case 4428342u:goto L439236;
case 4428357u:goto L439245;
case 4428359u:goto L439247;
case 4428367u:goto L43924f;
case 4428370u:goto L439252;
case 4428384u:goto L439260;
case 4428389u:goto L439265;
case 4428423u:goto L439287;
case 4428437u:goto L439295;
case 4428477u:goto L4392bd;
case 4428494u:goto L4392ce;
case 4428504u:goto L4392d8;
case 4428527u:goto L4392ef;
case 4428537u:goto L4392f9;
case 4428556u:goto L43930c;
case 4428571u:goto L43931b;
case 4428573u:goto L43931d;
case 4428575u:goto L43931f;
case 4428599u:goto L439337;
case 4428609u:goto L439341;
case 4428612u:goto L439344;
case 4428626u:goto L439352;
case 4428640u:goto L439360;
default:goto out_flags;}
L4391c0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4428224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4428230u);r4=p;}
{u32 x=7216475u,p=r4-4;ST(u32,4,p,x,4428232u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4428237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428243u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4428247u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4428248u);r4=p;}
r0=LD(u32,4,(7721152u),4428249u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428256u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4428261u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(8u+r5),4428271u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4392ef;
L4391f8:steps+=2;
{u32 x=LD(u8,1,(12u+r5),4428280u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L439206;
L4391fd:steps+=2;
{u32 x=LD(u8,1,(16u+r5),4428285u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4392ef;
L439206:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4428294u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4428295u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4428304u);
ST(u32,4,(48u+r4),r3,4428312u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4428316u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4428325u,4428320u);r4=p;pc=t;goto out;}
L439225:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4428325u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428330u);r4=p;}
r1=r6;
ST(u32,4,(96u+r4),r3,4428333u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4428342u,4428337u);r4=p;pc=t;goto out;}
L439236:steps+=3;
ST(u32,4,(88u+r4),4294967295u,4428342u);
{u32 x=LD(u32,4,(44u+r4),4428350u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439252;
L439245:steps+=3;
r1=LD(u32,4,(24u+r4),4428357u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4428361u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4428367u,4428362u);r4=p;pc=t;goto out;}
L439247:steps+=3;
{u32 x=((r0>>0)&255u),y=(24u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4428361u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4428367u,4428362u);r4=p;pc=t;goto out;}
L43924f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439252:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r5),4428370u)))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=4428848u;
if(!zf)goto L439265;
L439260:steps+=1;
r0=4428672u;
L439265:steps+=7;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2260u+r6),r0,4428393u);
ST(u32,4,(2256u+r6),r1,4428399u);
r0=LD(u32,4,(2044u+r6),4428405u);
ST(u8,1,(292u+r0),((r3>>0)&255u),4428411u);
if(!zf)goto L439360;
L439287:steps+=3;
{u32 x=7316768u,p=r4-4;ST(u32,4,p,x,4428423u);r4=p;}
r1=(52u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4428437u,4428432u);r4=p;pc=t;goto out;}
L439295:steps+=10;
r0=1u;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4428442u);r4=p;}
ST(u32,4,(92u+r4),r0,4428444u);
r6=LD(u32,4,(2148u+r6),4428448u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4428454u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4428459u);r4=p;}
r1=(156u+r6);
ST(u8,1,(152u+r6),((r0>>0)&255u),4428466u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4428477u,4428472u);r4=p;pc=t;goto out;}
L4392bd:steps+=3;
ST(u8,1,(153u+r6),((r3>>0)&255u),4428477u);
{u32 x=LD(u32,4,(72u+r4),4428483u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439360;
L4392ce:steps+=3;
r0=LD(u32,4,(52u+r4),4428494u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428498u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4428504u,4428499u);r4=p;pc=t;goto out;}
L4392d8:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(80u+r4),4428507u);
ST(u32,4,(0u+X->fs),r1,4428511u);
{u32 x=LD(u32,4,r4,4428518u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4428519u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4428520u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4428523u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4428524u);r4+=16;goto out;}
L4392ef:steps+=2;
{u32 x=268u,p=r4-4;ST(u32,4,p,x,4428527u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4428537u,4428532u);r4=p;pc=t;goto out;}
L4392f9:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4428540u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),2u,4428546u);
if(zf)goto L43931d;
L43930c:steps+=7;
r1=LD(u32,4,(12u+r5),4428556u);
r2=LD(u32,4,(8u+r5),4428559u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4428562u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4428563u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4428564u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428565u);r4=p;}
{u32 t=4717168u,p=r4-4;ST(u32,4,p,4428571u,4428566u);r4=p;pc=t;goto out;}
L43931b:steps+=1;
goto L43931f;
L43931d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43931f:steps+=7;
ST(u32,4,(88u+r4),4294967295u,4428575u);
ST(u32,4,(2152u+r6),r0,4428583u);
r2=LD(u32,4,(0u+r0),4428589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428591u);r4=p;}
r1=r0;
r0=LD(u32,4,(12u+r2),4428594u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4428599u,4428597u);r4=p;pc=t;goto out;}
L439337:steps+=3;
r0=LD(u32,4,(2152u+r6),4428599u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L439344;
L439341:steps+=1;
r3=(40u+r0);
L439344:steps+=5;
r1=LD(u32,4,(800u+r6),4428612u);
r2=LD(u32,4,(0u+r1),4428618u);
r0=LD(u32,4,(12u+r2),4428620u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4428623u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4428626u,4428624u);r4=p;pc=t;goto out;}
L439352:steps+=5;
r2=LD(u32,4,(0u+r6),4428626u);
r0=LD(u32,4,(252u+r2),4428628u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4428634u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4428640u,4428638u);r4=p;pc=t;goto out;}
L439360:steps+=8;
r1=LD(u32,4,(80u+r4),4428640u);
ST(u32,4,(0u+X->fs),r1,4428644u);
{u32 x=LD(u32,4,r4,4428651u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4428652u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4428653u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4428656u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4428657u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f439380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4428672u:goto L439380;
case 4428720u:goto L4393b0;
case 4428739u:goto L4393c3;
case 4428751u:goto L4393cf;
case 4428753u:goto L4393d1;
case 4428755u:goto L4393d3;
case 4428779u:goto L4393eb;
case 4428789u:goto L4393f5;
case 4428794u:goto L4393fa;
case 4428796u:goto L4393fc;
case 4428810u:goto L43940a;
case 4428830u:goto L43941e;
default:goto out_flags;}
L439380:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4428672u);r4=p;}
{u32 x=7216411u,p=r4-4;ST(u32,4,p,x,4428674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4428679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428685u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4428689u);r4=p;}
r0=LD(u32,4,(7721152u),4428690u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428697u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4428702u);
r6=r1;
{u32 x=268u,p=r4-4;ST(u32,4,p,x,4428710u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4428720u,4428715u);r4=p;pc=t;goto out;}
L4393b0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4428723u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4428729u);
if(zf)goto L4393d1;
L4393c3:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4428739u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4428741u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4428743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428745u);r4=p;}
{u32 t=4717168u,p=r4-4;ST(u32,4,p,4428751u,4428746u);r4=p;pc=t;goto out;}
L4393cf:steps+=1;
goto L4393d3;
L4393d1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4393d3:steps+=7;
ST(u32,4,(24u+r4),4294967295u,4428755u);
ST(u32,4,(2152u+r6),r0,4428763u);
r2=LD(u32,4,(0u+r0),4428769u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428771u);r4=p;}
r1=r0;
r0=LD(u32,4,(12u+r2),4428774u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4428779u,4428777u);r4=p;pc=t;goto out;}
L4393eb:steps+=3;
r0=LD(u32,4,(2152u+r6),4428779u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4393fa;
L4393f5:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4393fc;
L4393fa:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4393fc:steps+=5;
r1=LD(u32,4,(800u+r6),4428796u);
r2=LD(u32,4,(0u+r1),4428802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428804u);r4=p;}
r0=LD(u32,4,(12u+r2),4428805u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4428810u,4428808u);r4=p;pc=t;goto out;}
L43940a:steps+=6;
r1=LD(u32,4,(800u+r6),4428810u);
r2=LD(u32,4,(0u+r1),4428816u);
r0=LD(u32,4,(2148u+r6),4428818u);
r2=LD(u32,4,(44u+r2),4428824u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428827u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4428830u,4428828u);r4=p;pc=t;goto out;}
L43941e:steps+=6;
r1=LD(u32,4,(16u+r4),4428830u);
ST(u32,4,(0u+X->fs),r1,4428834u);
{u32 x=LD(u32,4,r4,4428841u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4428842u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4428846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f439430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4428848u:goto L439430;
case 4428896u:goto L439460;
case 4428915u:goto L439473;
case 4428927u:goto L43947f;
case 4428929u:goto L439481;
case 4428931u:goto L439483;
case 4428955u:goto L43949b;
case 4428965u:goto L4394a5;
case 4428970u:goto L4394aa;
case 4428972u:goto L4394ac;
case 4428986u:goto L4394ba;
case 4429006u:goto L4394ce;
default:goto out_flags;}
L439430:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4428848u);r4=p;}
{u32 x=7216363u,p=r4-4;ST(u32,4,p,x,4428850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4428855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428861u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4428865u);r4=p;}
r0=LD(u32,4,(7721152u),4428866u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428873u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4428878u);
r6=r1;
{u32 x=268u,p=r4-4;ST(u32,4,p,x,4428886u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4428896u,4428891u);r4=p;pc=t;goto out;}
L439460:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4428899u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4428905u);
if(zf)goto L439481;
L439473:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4428915u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4428917u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4428919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428921u);r4=p;}
{u32 t=4717168u,p=r4-4;ST(u32,4,p,4428927u,4428922u);r4=p;pc=t;goto out;}
L43947f:steps+=1;
goto L439483;
L439481:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L439483:steps+=7;
ST(u32,4,(24u+r4),4294967295u,4428931u);
ST(u32,4,(2152u+r6),r0,4428939u);
r2=LD(u32,4,(0u+r0),4428945u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428947u);r4=p;}
r1=r0;
r0=LD(u32,4,(12u+r2),4428950u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4428955u,4428953u);r4=p;pc=t;goto out;}
L43949b:steps+=3;
r0=LD(u32,4,(2152u+r6),4428955u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4394aa;
L4394a5:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4394ac;
L4394aa:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4394ac:steps+=5;
r1=LD(u32,4,(800u+r6),4428972u);
r2=LD(u32,4,(0u+r1),4428978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428980u);r4=p;}
r0=LD(u32,4,(12u+r2),4428981u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4428986u,4428984u);r4=p;pc=t;goto out;}
L4394ba:steps+=6;
r1=LD(u32,4,(800u+r6),4428986u);
r2=LD(u32,4,(0u+r1),4428992u);
r0=LD(u32,4,(2148u+r6),4428994u);
r2=LD(u32,4,(44u+r2),4429000u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429003u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4429006u,4429004u);r4=p;pc=t;goto out;}
L4394ce:steps+=6;
r1=LD(u32,4,(16u+r4),4429006u);
ST(u32,4,(0u+X->fs),r1,4429010u);
{u32 x=LD(u32,4,r4,4429017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4429018u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4429022u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4394e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4429024u:goto L4394e0;
case 4429084u:goto L43951c;
case 4429092u:goto L439524;
case 4429100u:goto L43952c;
case 4429131u:goto L43954b;
case 4429148u:goto L43955c;
case 4429155u:goto L439563;
case 4429165u:goto L43956d;
case 4429168u:goto L439570;
case 4429201u:goto L439591;
case 4429205u:goto L439595;
case 4429210u:goto L43959a;
case 4429212u:goto L43959c;
case 4429226u:goto L4395aa;
case 4429236u:goto L4395b4;
case 4429241u:goto L4395b9;
case 4429243u:goto L4395bb;
case 4429256u:goto L4395c8;
default:goto out_flags;}
L4394e0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4429024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4429030u);r4=p;}
{u32 x=7158376u,p=r4-4;ST(u32,4,p,x,4429032u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4429037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429043u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4429047u);r4=p;}
r0=LD(u32,4,(7721152u),4429048u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429055u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4429060u);
r0=LD(u32,4,(2152u+r6),4429066u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(229u+r0),4429072u)))<<0)&255u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L439591;
L43951c:steps+=2;
{u32 x=LD(u8,1,(230u+r0),4429084u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43952c;
L439524:steps+=2;
{u32 x=LD(u8,1,(231u+r0),4429092u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L439591;
L43952c:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4429100u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4429101u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4429110u);
ST(u32,4,(36u+r4),r3,4429118u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4429122u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4429131u,4429126u);r4=p;pc=t;goto out;}
L43954b:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4429131u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429136u);r4=p;}
r1=r6;
ST(u32,4,(56u+r4),r3,4429139u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4429148u,4429143u);r4=p;pc=t;goto out;}
L43955c:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4429148u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439570;
L439563:steps+=3;
r1=LD(u32,4,(12u+r4),4429155u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4429159u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4429165u,4429160u);r4=p;pc=t;goto out;}
L43956d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439570:steps+=9;
ST(u32,4,(2260u+r6),4429280u,4429168u);
ST(u32,4,(2256u+r6),r6,4429178u);
r1=LD(u32,4,(40u+r4),4429184u);
ST(u32,4,(0u+X->fs),r1,4429188u);
{u32 x=LD(u32,4,r4,4429195u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4429196u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4429199u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4429200u);r4+=4;goto out;}
L439591:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43959a;
L439595:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43959c;
L43959a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43959c:steps+=5;
r1=LD(u32,4,(800u+r6),4429212u);
r2=LD(u32,4,(0u+r1),4429218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429220u);r4=p;}
r0=LD(u32,4,(16u+r2),4429221u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4429226u,4429224u);r4=p;pc=t;goto out;}
L4395aa:steps+=3;
r0=LD(u32,4,(2152u+r6),4429226u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4395b9;
L4395b4:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4395bb;
L4395b9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4395bb:steps+=5;
r2=LD(u32,4,(0u+r6),4429243u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429245u);r4=p;}
r0=LD(u32,4,(136u+r2),4429246u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4429256u,4429254u);r4=p;pc=t;goto out;}
L4395c8:steps+=8;
ST(u32,4,(2152u+r6),r3,4429256u);
r1=LD(u32,4,(40u+r4),4429262u);
ST(u32,4,(0u+X->fs),r1,4429266u);
{u32 x=LD(u32,4,r4,4429273u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4429274u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4429277u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4429278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4395e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4429280u:goto L4395e0;
case 4429293u:goto L4395ed;
case 4429298u:goto L4395f2;
case 4429300u:goto L4395f4;
case 4429314u:goto L439602;
case 4429324u:goto L43960c;
case 4429329u:goto L439611;
case 4429331u:goto L439613;
case 4429344u:goto L439620;
default:goto out_flags;}
L4395e0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4429280u);r4=p;}
r6=r1;
r0=LD(u32,4,(2152u+r6),4429283u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4395f2;
L4395ed:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4395f4;
L4395f2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4395f4:steps+=5;
r1=LD(u32,4,(800u+r6),4429300u);
r2=LD(u32,4,(0u+r1),4429306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429308u);r4=p;}
r0=LD(u32,4,(16u+r2),4429309u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4429314u,4429312u);r4=p;pc=t;goto out;}
L439602:steps+=3;
r0=LD(u32,4,(2152u+r6),4429314u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L439611;
L43960c:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L439613;
L439611:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L439613:steps+=5;
r2=LD(u32,4,(0u+r6),4429331u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429333u);r4=p;}
r0=LD(u32,4,(136u+r2),4429334u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4429344u,4429342u);r4=p;pc=t;goto out;}
L439620:steps+=3;
ST(u32,4,(2152u+r6),0u,4429344u);
{u32 x=LD(u32,4,r4,4429354u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4429355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f439630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4429360u:goto L439630;
case 4429445u:goto L439685;
case 4429462u:goto L439696;
case 4429466u:goto L43969a;
case 4429470u:goto L43969e;
case 4429475u:goto L4396a3;
case 4429483u:goto L4396ab;
case 4429488u:goto L4396b0;
case 4429492u:goto L4396b4;
case 4429500u:goto L4396bc;
case 4429502u:goto L4396be;
case 4429513u:goto L4396c9;
case 4429520u:goto L4396d0;
case 4429522u:goto L4396d2;
case 4429552u:goto L4396f0;
case 4429561u:goto L4396f9;
case 4429577u:goto L439709;
case 4429598u:goto L43971e;
case 4429602u:goto L439722;
case 4429606u:goto L439726;
case 4429611u:goto L43972b;
case 4429619u:goto L439733;
case 4429624u:goto L439738;
case 4429628u:goto L43973c;
case 4429636u:goto L439744;
case 4429638u:goto L439746;
case 4429649u:goto L439751;
case 4429656u:goto L439758;
case 4429658u:goto L43975a;
case 4429683u:goto L439773;
case 4429692u:goto L43977c;
case 4429705u:goto L439789;
case 4429740u:goto L4397ac;
case 4429766u:goto L4397c6;
case 4429780u:goto L4397d4;
case 4429784u:goto L4397d8;
case 4429788u:goto L4397dc;
case 4429793u:goto L4397e1;
case 4429801u:goto L4397e9;
case 4429806u:goto L4397ee;
case 4429810u:goto L4397f2;
case 4429818u:goto L4397fa;
case 4429820u:goto L4397fc;
case 4429831u:goto L439807;
case 4429838u:goto L43980e;
case 4429840u:goto L439810;
case 4429845u:goto L439815;
case 4429854u:goto L43981e;
case 4429867u:goto L43982b;
case 4429876u:goto L439834;
case 4429894u:goto L439846;
case 4429922u:goto L439862;
case 4429935u:goto L43986f;
case 4429939u:goto L439873;
case 4429958u:goto L439886;
case 4429962u:goto L43988a;
case 4429966u:goto L43988e;
case 4429972u:goto L439894;
case 4429976u:goto L439898;
case 4429983u:goto L43989f;
case 4429988u:goto L4398a4;
case 4429998u:goto L4398ae;
case 4430001u:goto L4398b1;
case 4430021u:goto L4398c5;
case 4430026u:goto L4398ca;
case 4430035u:goto L4398d3;
case 4430051u:goto L4398e3;
case 4430058u:goto L4398ea;
case 4430086u:goto L439906;
case 4430104u:goto L439918;
case 4430113u:goto L439921;
case 4430124u:goto L43992c;
case 4430134u:goto L439936;
case 4430137u:goto L439939;
case 4430163u:goto L439953;
case 4430173u:goto L43995d;
case 4430176u:goto L439960;
case 4430200u:goto L439978;
case 4430213u:goto L439985;
case 4430216u:goto L439988;
case 4430251u:goto L4399ab;
default:goto out_flags;}
L439630:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4429360u);r4=p;}
{u32 x=7152231u,p=r4-4;ST(u32,4,p,x,4429362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4429367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429373u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4429380u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r4),r0,4429387u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4429394u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4429395u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4429396u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4429397u);r4=p;}
r0=LD(u32,4,(7721152u),4429398u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429405u);r4=p;}
r0=(164u+r4);
ST(u32,4,(0u+X->fs),r0,4429413u);
r6=LD(u32,4,(180u+r4),4429419u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r1,4429428u);
ST(u32,4,(28u+r4),r6,4429432u);
ST(u32,4,(24u+r4),r3,4429436u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4429445u,4429440u);r4=p;pc=t;goto out;}
L439685:steps+=6;
r5=r0;
r7=LD(u32,4,(120u+r5),4429447u);
r6=LD(u32,4,(12u+r7),4429450u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4429453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,4429456u);
if(!cf)goto L43969a;
L439696:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43969e;
L43969a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4396d2;
L43969e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4429470u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4396ab;
L4396a3:steps+=3;
r6=LD(u32,4,(8u+r6),4429475u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4396d2;
L4396ab:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4429488u,4429483u);r4=p;pc=t;goto out;}
L4396b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4396bc;
L4396b4:steps+=3;
r6=LD(u32,4,(8u+r6),4429492u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4396be;
L4396bc:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4396be:steps+=4;
r0=LD(u32,4,(16u+r7),4429502u);
r1=LD(u32,4,(60u+r0),4429505u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4429508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4396d2;
L4396c9:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4429520u,4429515u);r4=p;pc=t;goto out;}
L4396d0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4396d2:steps+=5;
r0=r6;
ST(u32,4,(156u+r4),15u,4429524u);
ST(u32,4,(152u+r4),r3,4429535u);
ST(u8,1,(136u+r4),((r3>>0)&255u),4429542u);
r2=(1u+r0);
L4396f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4429552u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4429552u;goto out_flags;}goto L4396f0;}
L4396f9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429563u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4429564u);r4=p;}
r1=(140u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4429577u,4429572u);r4=p;pc=t;goto out;}
L439709:steps+=6;
ST(u32,4,(172u+r4),r3,4429577u);
r7=LD(u32,4,(120u+r5),4429584u);
r6=LD(u32,4,(12u+r7),4429587u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4429593u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L439722;
L43971e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L439726;
L439722:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43975a;
L439726:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4429606u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L439733;
L43972b:steps+=3;
r6=LD(u32,4,(8u+r6),4429611u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43975a;
L439733:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4429624u,4429619u);r4=p;pc=t;goto out;}
L439738:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L439744;
L43973c:steps+=3;
r6=LD(u32,4,(8u+r6),4429628u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L439746;
L439744:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L439746:steps+=4;
r0=LD(u32,4,(16u+r7),4429638u);
r2=LD(u32,4,(60u+r0),4429641u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4429644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43975a;
L439751:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4429656u,4429651u);r4=p;pc=t;goto out;}
L439758:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L43975a:steps+=6;
r7=15u;
r0=r6;
ST(u32,4,(128u+r4),r7,4429665u);
ST(u32,4,(124u+r4),r3,4429672u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4429676u);
r2=(1u+r0);
L439773:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4429683u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4429683u;goto out_flags;}goto L439773;}
L43977c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429694u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4429695u);r4=p;}
r1=(112u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4429705u,4429700u);r4=p;pc=t;goto out;}
L439789:steps+=8;
ST(u8,1,(172u+r4),1u,4429705u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4429713u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4429714u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r7,4429723u);
ST(u32,4,(104u+r4),r3,4429727u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4429731u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4429740u,4429735u);r4=p;pc=t;goto out;}
L4397ac:steps+=7;
r0=LD(u32,4,(28u+r4),4429740u);
ST(u8,1,(172u+r4),2u,4429744u);
r1=LD(u32,4,(8u+r0),4429752u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4429755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L439834;
L4397c6:steps+=5;
r7=LD(u32,4,(120u+r5),4429766u);
r6=LD(u32,4,(12u+r7),4429769u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4429775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4397d8;
L4397d4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4397dc;
L4397d8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L439810;
L4397dc:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4429788u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4397e9;
L4397e1:steps+=3;
r6=LD(u32,4,(8u+r6),4429793u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L439810;
L4397e9:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4429806u,4429801u);r4=p;pc=t;goto out;}
L4397ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4397fa;
L4397f2:steps+=3;
r6=LD(u32,4,(8u+r6),4429810u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4397fc;
L4397fa:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4397fc:steps+=4;
r0=LD(u32,4,(16u+r7),4429820u);
r2=LD(u32,4,(60u+r0),4429823u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4429826u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439810;
L439807:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4429838u,4429833u);r4=p;pc=t;goto out;}
L43980e:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L439810:steps+=2;
r0=r6;
r2=(1u+r0);
L439815:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4429845u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4429845u;goto out_flags;}goto L439815;}
L43981e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429856u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4429857u);r4=p;}
r1=(84u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4429867u,4429862u);r4=p;pc=t;goto out;}
L43982b:steps+=2;
r0=LD(u32,4,(28u+r4),4429867u);
r7=15u;
L439834:steps+=5;
r1=LD(u32,4,(8u+r0),4429876u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4429879u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4398ca;
L439846:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4429894u);r4=p;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,4429896u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4429905u);
ST(u32,4,(64u+r4),r3,4429909u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4429913u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4429922u,4429917u);r4=p;pc=t;goto out;}
L439862:steps+=4;
r5=LD(u32,4,(60u+r4),4429922u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(40u+r4),4429929u);
if(!cf)goto L439873;
L43986f:steps+=1;
r7=(40u+r4);
L439873:steps+=5;
r1=LD(u32,4,(20u+r4),4429939u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4429947u);r4=p;}
r0=4u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4429958u,4429953u);r4=p;pc=t;goto out;}
L439886:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43988e;
L43988a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43989f;
L43988e:steps+=3;
r0=LD(u32,4,(0u+r0),4429966u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L439898;
L439894:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43989f;
L439898:steps+=2;
r1=LD(u32,4,(20u+r4),4429976u);
r6=(0u+r0+(r1<<0));
L43989f:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4398b1;
L4398a4:steps+=3;
r2=LD(u32,4,(40u+r4),4429988u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4429992u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4429998u,4429993u);r4=p;pc=t;goto out;}
L4398ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4398b1:steps+=5;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,4430003u);
ST(u32,4,(56u+r4),r3,4430011u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4430015u);
if(zf)goto L4398ca;
L4398c5:steps+=2;
r0=(40u+r6);
goto L4398e3;
L4398ca:steps+=2;
r0=(64u+r4);
{u32 t=5223152u,p=r4-4;ST(u32,4,p,4430035u,4430030u);r4=p;pc=t;goto out;}
L4398d3:steps+=2;
ST(u8,1,(172u+r4),3u,4430035u);
ST(u32,4,(24u+r4),1u,4430043u);
L4398e3:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4430058u,4430053u);r4=p;pc=t;goto out;}
L4398ea:steps+=9;
r7=LD(u32,4,(32u+r4),4430058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430062u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430067u);r4=p;}
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4430072u);r4=p;}
r2=(144u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4430080u);r4=p;}
{u32 t=4427296u,p=r4-4;ST(u32,4,p,4430086u,4430081u);r4=p;pc=t;goto out;}
L439906:steps+=3;
ST(u32,4,(172u+r4),2u,4430086u);
{u32 x=LD(u8,1,(24u+r4),4430097u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L439921;
L439918:steps+=2;
r6=(64u+r4);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4430113u,4430108u);r4=p;pc=t;goto out;}
L439921:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(100u+r4),4430118u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439939;
L43992c:steps+=3;
r0=LD(u32,4,(80u+r4),4430124u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430128u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4430134u,4430129u);r4=p;pc=t;goto out;}
L439936:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439939:steps+=6;
{u32 x=LD(u32,4,(128u+r4),4430137u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(100u+r4),r7,4430149u);
ST(u32,4,(96u+r4),r3,4430153u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4430157u);
if(cf)goto L439960;
L439953:steps+=3;
r1=LD(u32,4,(108u+r4),4430163u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4430167u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4430173u,4430168u);r4=p;pc=t;goto out;}
L43995d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439960:steps+=5;
{u32 x=LD(u32,4,(156u+r4),4430176u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r7,4430183u);
ST(u32,4,(124u+r4),r3,4430190u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4430194u);
if(cf)goto L439988;
L439978:steps+=3;
r2=LD(u32,4,(136u+r4),4430200u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4430207u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4430213u,4430208u);r4=p;pc=t;goto out;}
L439985:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439988:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(164u+r4),4430218u);
ST(u32,4,(0u+X->fs),r1,4430225u);
{u32 x=LD(u32,4,r4,4430232u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4430233u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4430234u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4430235u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4430236u);r4+=4;r3=x;}
r1=LD(u32,4,(140u+r4),4430237u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4430251u,4430246u);r4=p;pc=t;goto out;}
L4399ab:steps+=2;
{u32 x=r4,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4430257u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4399c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4430272u:goto L4399c0;
case 4430322u:goto L4399f2;
case 4430325u:goto L4399f5;
case 4430337u:goto L439a01;
case 4430346u:goto L439a0a;
case 4430360u:goto L439a18;
case 4430373u:goto L439a25;
case 4430391u:goto L439a37;
case 4430431u:goto L439a5f;
case 4430465u:goto L439a81;
case 4430482u:goto L439a92;
case 4430492u:goto L439a9c;
case 4430495u:goto L439a9f;
case 4430525u:goto L439abd;
case 4430538u:goto L439aca;
case 4430614u:goto L439b16;
case 4430633u:goto L439b29;
case 4430652u:goto L439b3c;
case 4430671u:goto L439b4f;
case 4430692u:goto L439b64;
case 4430710u:goto L439b76;
default:goto out_flags;}
L4399c0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4430272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4430278u);r4=p;}
{u32 x=7118824u,p=r4-4;ST(u32,4,p,x,4430280u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4430285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430291u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4430295u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4430296u);r4=p;}
r0=LD(u32,4,(7721152u),4430297u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430304u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4430309u);
r6=r1;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4399f5;
L4399f2:steps+=1;
r6=(19u+r1);
L4399f5:steps+=4;
r1=LD(u32,4,(2436u+r7),4430325u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L439a25;
L439a01:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4430337u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4430339u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4430346u,4430341u);r4=p;pc=t;goto out;}
L439a0a:steps+=5;
r0=LD(u32,4,(0u+r7),4430346u);
r2=LD(u32,4,(252u+r0),4430348u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4430354u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4430360u,4430358u);r4=p;pc=t;goto out;}
L439a18:steps+=3;
r0=LD(u32,4,(2028u+r7),4430360u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4430366u);r4=p;}
{u32 t=4921648u,p=r4-4;ST(u32,4,p,4430373u,4430368u);r4=p;pc=t;goto out;}
L439a25:steps+=6;
r0=LD(u32,4,(20u+r5),4430373u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4430376u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4430378u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430379u);r4=p;}
r1=(2228u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4430391u,4430386u);r4=p;pc=t;goto out;}
L439a37:steps+=9;
r1=LD(u32,4,(16u+r5),4430391u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4430394u);r4=p;}
ST(u32,4,(2164u+r7),r1,4430395u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4430401u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4430410u);
ST(u32,4,(44u+r4),r3,4430418u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4430422u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4430431u,4430426u);r4=p;pc=t;goto out;}
L439a5f:steps+=14;
r1=LD(u32,4,(12u+r5),4430431u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4430434u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430440u);r4=p;}
r0=LD(u32,4,(8u+r5),4430441u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4430444u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430445u);r4=p;}
ST(u32,4,(72u+r4),r3,4430446u);
r2=LD(u32,4,(0u+r7),4430450u);
r2=LD(u32,4,(288u+r2),4430452u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4430458u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4430460u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4430465u,4430463u);r4=p;pc=t;goto out;}
L439a81:steps+=4;
ST(u32,4,(56u+r4),4294967295u,4430465u);
{u32 x=LD(u32,4,(40u+r4),4430473u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L439a9f;
L439a92:steps+=3;
r0=LD(u32,4,(20u+r4),4430482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430486u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4430492u,4430487u);r4=p;pc=t;goto out;}
L439a9c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439a9f:steps+=8;
r2=LD(u32,4,(0u+r7),4430495u);
r0=LD(u32,4,(252u+r2),4430497u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4430503u);r4=p;}
r1=r7;
ST(u32,4,(44u+r4),15u,4430507u);
ST(u32,4,(40u+r4),r3,4430515u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4430519u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4430525u,4430523u);r4=p;pc=t;goto out;}
L439abd:steps+=3;
r0=LD(u32,4,(2028u+r7),4430525u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4430531u);r4=p;}
{u32 t=4921648u,p=r4-4;ST(u32,4,p,4430538u,4430533u);r4=p;pc=t;goto out;}
L439aca:steps+=32;
r1=LD(u32,4,(60u+r6),4430538u);
r0=LD(u32,4,(56u+r6),4430541u);
r2=(50u+r1);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4430547u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430548u);r4=p;}
r0=LD(u32,4,(196u+r7),4430549u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,4430560u);
r0=r1;
r1=LD(u32,4,(20u+r4),4430566u);
r2=(u32)((i32)r0>>31);
r3=LD(u32,4,(0u+r6),4430571u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(192u+r7),4430579u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4430588u);r4=p;}
r1=r0;
r0=LD(u32,4,(56u+r6),4430591u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r3),4430597u);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4430609u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4430614u,4430612u);r4=p;pc=t;goto out;}
L439b16:steps+=6;
r1=LD(u32,4,(7785960u),4430614u);
r0=LD(u32,4,(0u+r6),4430620u);
r2=LD(u32,4,(284u+r0),4430622u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4430628u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4430633u,4430631u);r4=p;pc=t;goto out;}
L439b29:steps+=6;
r1=LD(u32,4,(7786972u),4430633u);
r0=LD(u32,4,(0u+r6),4430639u);
r2=LD(u32,4,(288u+r0),4430641u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4430647u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4430652u,4430650u);r4=p;pc=t;goto out;}
L439b3c:steps+=6;
r0=LD(u32,4,(0u+r6),4430652u);
r2=LD(u32,4,(136u+r0),4430654u);
{u32 x=7894480u,p=r4-4;ST(u32,4,p,x,4430660u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4430665u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4430671u,4430669u);r4=p;pc=t;goto out;}
L439b4f:steps+=7;
r1=LD(u32,4,(7787124u),4430671u);
r0=LD(u32,4,(0u+r6),4430677u);
r2=LD(u32,4,(328u+r0),4430679u);
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4430685u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4430687u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4430692u,4430690u);r4=p;pc=t;goto out;}
L439b64:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4430692u);r4=p;}
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,4430694u);r4=p;}
r1=(160u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4430710u,4430705u);r4=p;pc=t;goto out;}
L439b76:steps+=10;
{u32 x=LD(u32,4,(288u+r6),4430710u),y=(4294967282u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(288u+r6),z,4430710u);}
ST(u32,4,(300u+r6),25u,4430717u);
r1=LD(u32,4,(48u+r4),4430727u);
ST(u32,4,(0u+X->fs),r1,4430731u);
{u32 x=LD(u32,4,r4,4430738u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4430739u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4430740u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4430743u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4430744u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f439ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4430752u:goto L439ba0;
case 4430782u:goto L439bbe;
case 4430789u:goto L439bc5;
case 4430803u:goto L439bd3;
case 4430821u:goto L439be5;
case 4430837u:goto L439bf5;
default:goto out_flags;}
L439ba0:steps+=13;
r0=LD(u32,4,(12u+r4),4430752u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4430756u);r4=p;}
r3=LD(u32,4,(8u+r4),4430757u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4430761u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4430762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430763u);r4=p;}
r7=r1;
r1=LD(u32,4,(24u+r4),4430766u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4430770u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4430772u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4430773u);r4=p;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4430272u,p=r4-4;ST(u32,4,p,4430782u,4430777u);r4=p;pc=t;goto out;}
L439bbe:steps+=2;
{u32 x=LD(u8,1,(28u+r4),4430782u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L439bf5;
L439bc5:steps+=5;
r2=LD(u32,4,(0u+r7),4430789u);
r0=LD(u32,4,(292u+r2),4430791u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4430797u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4430803u,4430801u);r4=p;pc=t;goto out;}
L439bd3:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4430803u);r4=p;}
r6=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4430807u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4430809u);r4=p;}
r1=(160u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4430821u,4430816u);r4=p;pc=t;goto out;}
L439be5:steps+=6;
r2=LD(u32,4,(0u+r6),4430821u);
r0=LD(u32,4,(328u+r2),4430823u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4430829u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4430831u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4430837u,4430835u);r4=p;pc=t;goto out;}
L439bf5:steps+=4;
{u32 x=LD(u32,4,r4,4430837u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4430838u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4430839u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4430840u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f439c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4430848u:goto L439c00;
case 4430965u:goto L439c75;
case 4430981u:goto L439c85;
case 4431012u:goto L439ca4;
case 4431025u:goto L439cb1;
case 4431039u:goto L439cbf;
case 4431049u:goto L439cc9;
case 4431052u:goto L439ccc;
case 4431074u:goto L439ce2;
case 4431087u:goto L439cef;
case 4431090u:goto L439cf2;
case 4431120u:goto L439d10;
case 4431132u:goto L439d1c;
case 4431165u:goto L439d3d;
case 4431183u:goto L439d4f;
case 4431193u:goto L439d59;
case 4431222u:goto L439d76;
case 4431227u:goto L439d7b;
case 4431231u:goto L439d7f;
case 4431246u:goto L439d8e;
case 4431266u:goto L439da2;
case 4431270u:goto L439da6;
case 4431275u:goto L439dab;
case 4431295u:goto L439dbf;
case 4431315u:goto L439dd3;
case 4431319u:goto L439dd7;
case 4431333u:goto L439de5;
case 4431347u:goto L439df3;
case 4431360u:goto L439e00;
case 4431363u:goto L439e03;
case 4431407u:goto L439e2f;
case 4431417u:goto L439e39;
case 4431420u:goto L439e3c;
case 4431431u:goto L439e47;
case 4431480u:goto L439e78;
case 4431499u:goto L439e8b;
case 4431507u:goto L439e93;
case 4431520u:goto L439ea0;
case 4431532u:goto L439eac;
case 4431565u:goto L439ecd;
case 4431584u:goto L439ee0;
case 4431597u:goto L439eed;
case 4431626u:goto L439f0a;
case 4431631u:goto L439f0f;
case 4431635u:goto L439f13;
case 4431645u:goto L439f1d;
case 4431650u:goto L439f22;
case 4431653u:goto L439f25;
case 4431659u:goto L439f2b;
case 4431665u:goto L439f31;
case 4431669u:goto L439f35;
case 4431676u:goto L439f3c;
case 4431699u:goto L439f53;
case 4431709u:goto L439f5d;
case 4431712u:goto L439f60;
case 4431716u:goto L439f64;
case 4431733u:goto L439f75;
case 4431743u:goto L439f7f;
case 4431762u:goto L439f92;
case 4431790u:goto L439fae;
case 4431805u:goto L439fbd;
case 4431815u:goto L439fc7;
case 4431818u:goto L439fca;
case 4431828u:goto L439fd4;
case 4431851u:goto L439feb;
case 4431889u:goto L43a011;
case 4431901u:goto L43a01d;
case 4431905u:goto L43a021;
case 4431907u:goto L43a023;
case 4431925u:goto L43a035;
case 4431974u:goto L43a066;
case 4431994u:goto L43a07a;
case 4432004u:goto L43a084;
case 4432017u:goto L43a091;
case 4432020u:goto L43a094;
case 4432054u:goto L43a0b6;
case 4432068u:goto L43a0c4;
case 4432081u:goto L43a0d1;
case 4432084u:goto L43a0d4;
case 4432104u:goto L43a0e8;
case 4432118u:goto L43a0f6;
case 4432131u:goto L43a103;
case 4432134u:goto L43a106;
case 4432167u:goto L43a127;
default:goto out_flags;}
L439c00:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4430848u);r4=p;}
{u32 x=7213260u,p=r4-4;ST(u32,4,p,x,4430850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4430855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430861u);r4=p;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4430868u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,4430875u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4430882u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4430883u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4430884u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4430885u);r4=p;}
r0=LD(u32,4,(7721152u),4430886u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430893u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4430901u);
r0=LD(u32,4,(200u+r4),4430907u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4430914u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
{u32 x=7316796u,p=r4-4;ST(u32,4,p,x,4430923u);r4=p;}
r1=(132u+r4);
ST(u32,4,(40u+r4),r0,4430935u);
ST(u32,4,(156u+r4),r7,4430939u);
ST(u32,4,(152u+r4),r3,4430946u);
ST(u8,1,(136u+r4),((r3>>0)&255u),4430953u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4430965u,4430960u);r4=p;pc=t;goto out;}
L439c75:steps+=3;
r6=(96u+r4);
ST(u32,4,(192u+r4),r3,4430969u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,4430981u,4430976u);r4=p;pc=t;goto out;}
L439c85:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(220u+r4),1u,4430984u);
r6=r4;
r1=(152u+r4);
ST(u32,4,(56u+r4),r4,4431001u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4431005u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4431006u);r4=p;}
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4431012u,4431007u);r4=p;pc=t;goto out;}
L439ca4:steps+=4;
r2=(88u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4431019u);r4=p;}
{u32 t=4899888u,p=r4-4;ST(u32,4,p,4431025u,4431020u);r4=p;pc=t;goto out;}
L439cb1:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
{u32 x=LD(u32,4,(120u+r4),4431033u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439ccc;
L439cbf:steps+=3;
r0=LD(u32,4,(100u+r4),4431039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4431043u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4431049u,4431044u);r4=p;pc=t;goto out;}
L439cc9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439ccc:steps+=5;
ST(u32,4,(120u+r4),r7,4431052u);
ST(u32,4,(116u+r4),r3,4431056u);
ST(u8,1,(100u+r4),0u,4431060u);
{u32 x=LD(u32,4,(148u+r4),4431065u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439cf2;
L439ce2:steps+=3;
r1=LD(u32,4,(128u+r4),4431074u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4431081u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4431087u,4431082u);r4=p;pc=t;goto out;}
L439cef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439cf2:steps+=7;
ST(u32,4,(40u+r4),r3,4431090u);
ST(u32,4,(44u+r4),r3,4431094u);
ST(u32,4,(48u+r4),r3,4431098u);
ST(u8,1,(192u+r4),5u,4431102u);
ST(u8,1,(23u+r4),0u,4431110u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=(0u+r1);
L439d10:steps+=3;
r6=LD(u32,4,(56u+r4),4431120u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L439e47;
L439d1c:steps+=11;
r1=LD(u32,4,(60u+r4),4431132u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4431143u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4431143u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L439e47;
L439d3d:steps+=6;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4431165u);r4=p;}
r0=(0u+r6+(r3<<0));
{u32 x=7316808u,p=r4-4;ST(u32,4,p,x,4431170u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4431175u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4431183u,4431178u);r4=p;pc=t;goto out;}
L439d4f:steps+=4;
r6=LD(u32,4,(56u+r4),4431183u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L439d76;
L439d59:steps+=11;
r1=LD(u32,4,(60u+r4),4431193u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4431204u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4431204u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439d7f;
L439d76:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4431227u,4431222u);r4=p;pc=t;goto out;}
L439d7b:steps+=1;
r6=LD(u32,4,(56u+r4),4431227u);
L439d7f:steps+=5;
r2=(0u+r6+(r3<<0));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4431234u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(100u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4431246u,4431241u);r4=p;pc=t;goto out;}
L439d8e:steps+=4;
r2=7316816u;
r7=r6;
ST(u8,1,(192u+r4),6u,4431253u);
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4431266u,4431261u);r4=p;pc=t;goto out;}
L439da2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L439dab;
L439da6:steps+=1;
ST(u8,1,(23u+r4),1u,4431270u);
L439dab:steps+=5;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4431275u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(128u+r4);
r2=(100u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4431295u,4431290u);r4=p;pc=t;goto out;}
L439dbf:steps+=4;
r2=7316816u;
r7=r6;
ST(u8,1,(192u+r4),7u,4431302u);
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4431315u,4431310u);r4=p;pc=t;goto out;}
L439dd3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L439de5;
L439dd7:steps+=4;
r2=(96u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4431323u);r4=p;}
r6=(40u+r4);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4431333u,4431328u);r4=p;pc=t;goto out;}
L439de5:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(148u+r4),4431338u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439e03;
L439df3:steps+=3;
r0=LD(u32,4,(128u+r4),4431347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4431354u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4431360u,4431355u);r4=p;pc=t;goto out;}
L439e00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439e03:steps+=6;
ST(u8,1,(192u+r4),5u,4431363u);
{u32 x=LD(u32,4,(120u+r4),4431371u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),15u,4431375u);
ST(u32,4,(144u+r4),0u,4431386u);
ST(u8,1,(128u+r4),0u,4431397u);
if(cf)goto L439e3c;
L439e2f:steps+=3;
r1=LD(u32,4,(100u+r4),4431407u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4431411u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4431417u,4431412u);r4=p;pc=t;goto out;}
L439e39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439e3c:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4431120u;goto out_flags;}goto L439d10;}
L439e47:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4431431u);r4=p;}
{u32 x=7316816u,p=r4-4;ST(u32,4,p,x,4431433u);r4=p;}
r1=(160u+r4);
ST(u32,4,(184u+r4),15u,4431445u);
ST(u32,4,(180u+r4),0u,4431456u);
ST(u8,1,(164u+r4),0u,4431467u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4431480u,4431475u);r4=p;pc=t;goto out;}
L439e78:steps+=3;
{u32 x=LD(u8,1,(23u+r4),4431480u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(192u+r4),8u,4431485u);
if(zf)goto L439fca;
L439e8b:steps+=1;
ST(u32,4,(24u+r4),2u,4431499u);
L439e93:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,4431511u);
goto L439ea0;
L439ea0:steps+=3;
r0=LD(u32,4,(40u+r4),4431520u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L439f7f;
L439eac:steps+=11;
r1=LD(u32,4,(44u+r4),4431532u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4431543u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4431543u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L439f7f;
L439ecd:steps+=5;
r2=LD(u32,4,(24u+r4),4431565u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4431569u);r4=p;}
{u32 x=7316820u,p=r4-4;ST(u32,4,p,x,4431570u);r4=p;}
r6=(104u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4431584u,4431579u);r4=p;pc=t;goto out;}
L439ee0:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=LD(u32,4,(40u+r4),4431589u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L439f0a;
L439eed:steps+=11;
r1=LD(u32,4,(44u+r4),4431597u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4431608u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4431608u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439f13;
L439f0a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4431631u,4431626u);r4=p;pc=t;goto out;}
L439f0f:steps+=1;
r6=LD(u32,4,(40u+r4),4431631u);
L439f13:steps+=3;
r0=16u;
{u32 x=LD(u32,4,(24u+r7),4431640u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439f22;
L439f1d:steps+=2;
r7=LD(u32,4,(4u+r7),4431645u);
goto L439f25;
L439f22:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L439f25:steps+=2;
{u32 x=LD(u32,4,(24u+r6+(r3<<0)),4431653u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439f31;
L439f2b:steps+=2;
r6=LD(u32,4,(4u+r6+(r3<<0)),4431659u);
goto L439f35;
L439f31:steps+=1;
r6=(4u+r6+(r3<<0));
L439f35:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4431669u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4431670u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,4431676u,4431671u);r4=p;pc=t;goto out;}
L439f3c:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(192u+r4),8u,4431684u);
{u32 x=LD(u32,4,(120u+r4),4431692u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439f60;
L439f53:steps+=3;
r0=LD(u32,4,(100u+r4),4431699u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4431703u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4431709u,4431704u);r4=p;pc=t;goto out;}
L439f5d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439f60:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L439f75;
L439f64:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(28u+r4),4431719u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4431719u);}
r3=LD(u32,4,(28u+r4),4431724u);
{if(steps>=X->end){pc=4431520u;goto out_flags;}goto L439ea0;}
L439f75:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4431733u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4431733u);}
{if(steps>=X->end){pc=4431507u;goto out_flags;}goto L439e93;}
L439f7f:steps+=5;
r1=LD(u32,4,(24u+r4),4431743u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4431747u);r4=p;}
{u32 x=7316820u,p=r4-4;ST(u32,4,p,x,4431748u);r4=p;}
r6=(76u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4431762u,4431757u);r4=p;pc=t;goto out;}
L439f92:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4431765u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4431767u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4431769u);r4=p;}
r1=(164u+r4);
ST(u8,1,(204u+r4),10u,4431777u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4431790u,4431785u);r4=p;pc=t;goto out;}
L439fae:steps+=3;
ST(u8,1,(192u+r4),8u,4431790u);
{u32 x=LD(u32,4,(92u+r4),4431798u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439fca;
L439fbd:steps+=3;
r2=LD(u32,4,(72u+r4),4431805u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4431809u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4431815u,4431810u);r4=p;pc=t;goto out;}
L439fc7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439fca:steps+=2;
{u32 x=372u,p=r4-4;ST(u32,4,p,x,4431818u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4431828u,4431823u);r4=p;pc=t;goto out;}
L439fd4:steps+=7;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r7,4431833u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(192u+r4),11u,4431841u);
if(zf)goto L43a021;
L439feb:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4431856u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4431860u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4431862u);r4=p;}
r0=(188u+r4);
ST(u32,4,(24u+r1),15u,4431870u);
ST(u32,4,(20u+r1),r3,4431877u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4431880u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4431881u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4431889u,4431884u);r4=p;pc=t;goto out;}
L43a011:steps+=2;
r1=LD(u32,4,(232u+r4),4431889u);
{u32 t=4665296u,p=r4-4;ST(u32,4,p,4431901u,4431896u);r4=p;pc=t;goto out;}
L43a01d:steps+=2;
r7=r0;
goto L43a023;
L43a021:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L43a023:steps+=3;
r0=500u;
ST(u8,1,(192u+r4),8u,4431912u);
{u32 t=4848272u,p=r4-4;ST(u32,4,p,4431925u,4431920u);r4=p;pc=t;goto out;}
L43a035:steps+=18;
r6=LD(u32,4,(32u+r4),4431925u);
r0=LD(u32,4,(196u+r6),4431929u);
{u32 x=r0,y=(LD(u32,4,(60u+r7),4431935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(0u+r7),4431938u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(33u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4431948u);r4=p;}
r0=LD(u32,4,(192u+r6),4431949u);
{u32 x=r0,y=(LD(u32,4,(56u+r7),4431955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r5),4431963u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4431971u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4431974u,4431972u);r4=p;pc=t;goto out;}
L43a066:steps+=7;
r1=LD(u32,4,(316u+r7),4431974u);
r0=LD(u32,4,(0u+r6),4431980u);
r2=LD(u32,4,(300u+r0),4431982u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4431988u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4431989u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4431994u,4431992u);r4=p;pc=t;goto out;}
L43a07a:steps+=2;
{u32 x=LD(u32,4,(176u+r4),4431994u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43a094;
L43a084:steps+=3;
r0=LD(u32,4,(156u+r4),4432004u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432011u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4432017u,4432012u);r4=p;pc=t;goto out;}
L43a091:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a094:steps+=6;
r0=LD(u32,4,(40u+r4),4432020u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),15u,4432026u);
ST(u32,4,(172u+r4),r3,4432037u);
ST(u8,1,(156u+r4),0u,4432044u);
if(zf)goto L43a0d4;
L43a0b6:steps+=4;
r1=LD(u32,4,(32u+r4),4432054u);
r7=LD(u32,4,(44u+r4),4432058u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4432062u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4432068u,4432063u);r4=p;pc=t;goto out;}
L43a0c4:steps+=4;
r2=LD(u32,4,(44u+r4),4432068u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4432075u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4432081u,4432076u);r4=p;pc=t;goto out;}
L43a0d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a0d4:steps+=6;
r0=LD(u32,4,(56u+r4),4432084u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r3,4432090u);
ST(u32,4,(44u+r4),r3,4432094u);
ST(u32,4,(48u+r4),r3,4432098u);
if(zf)goto L43a106;
L43a0e8:steps+=4;
r1=LD(u32,4,(32u+r4),4432104u);
r7=LD(u32,4,(60u+r4),4432108u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4432112u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4432118u,4432113u);r4=p;pc=t;goto out;}
L43a0f6:steps+=4;
r2=LD(u32,4,(60u+r4),4432118u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4432125u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4432131u,4432126u);r4=p;pc=t;goto out;}
L43a103:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a106:steps+=10;
r1=LD(u32,4,(184u+r4),4432134u);
ST(u32,4,(0u+X->fs),r1,4432141u);
{u32 x=LD(u32,4,r4,4432148u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4432149u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4432150u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4432151u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4432152u);r4+=4;r3=x;}
r1=LD(u32,4,(160u+r4),4432153u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4432167u,4432162u);r4=p;pc=t;goto out;}
L43a127:steps+=2;
{u32 x=r4,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4432173u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43a130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4432176u:goto L43a130;
case 4432251u:goto L43a17b;
case 4432260u:goto L43a184;
case 4432276u:goto L43a194;
case 4432286u:goto L43a19e;
case 4432293u:goto L43a1a5;
case 4432301u:goto L43a1ad;
case 4432311u:goto L43a1b7;
case 4432317u:goto L43a1bd;
case 4432336u:goto L43a1d0;
case 4432347u:goto L43a1db;
case 4432349u:goto L43a1dd;
case 4432353u:goto L43a1e1;
case 4432359u:goto L43a1e7;
case 4432365u:goto L43a1ed;
case 4432368u:goto L43a1f0;
case 4432375u:goto L43a1f7;
case 4432393u:goto L43a209;
case 4432430u:goto L43a22e;
case 4432437u:goto L43a235;
case 4432441u:goto L43a239;
case 4432443u:goto L43a23b;
case 4432454u:goto L43a246;
case 4432466u:goto L43a252;
case 4432476u:goto L43a25c;
case 4432486u:goto L43a266;
case 4432490u:goto L43a26a;
case 4432502u:goto L43a276;
case 4432511u:goto L43a27f;
case 4432520u:goto L43a288;
case 4432535u:goto L43a297;
case 4432546u:goto L43a2a2;
case 4432563u:goto L43a2b3;
case 4432578u:goto L43a2c2;
case 4432585u:goto L43a2c9;
case 4432607u:goto L43a2df;
case 4432616u:goto L43a2e8;
case 4432620u:goto L43a2ec;
case 4432631u:goto L43a2f7;
case 4432645u:goto L43a305;
case 4432647u:goto L43a307;
case 4432680u:goto L43a328;
case 4432686u:goto L43a32e;
case 4432696u:goto L43a338;
case 4432699u:goto L43a33b;
case 4432710u:goto L43a346;
case 4432724u:goto L43a354;
case 4432730u:goto L43a35a;
case 4432740u:goto L43a364;
case 4432743u:goto L43a367;
case 4432769u:goto L43a381;
default:goto out_flags;}
L43a130:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4432176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4432182u);r4=p;}
{u32 x=7217491u,p=r4-4;ST(u32,4,p,x,4432184u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4432189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432195u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4432199u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4432206u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432212u);r4=p;}
r0=LD(u32,4,(7721152u),4432213u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432220u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4432225u);
r3=LD(u32,4,(7893224u),4432231u);
r0=LD(u32,4,(0u+r3),4432237u);
r2=LD(u32,4,(292u+r0),4432239u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4432245u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4432251u,4432249u);r4=p;pc=t;goto out;}
L43a17b:steps+=2;
r6=(52u+r4);
{u32 t=4667792u,p=r4-4;ST(u32,4,p,4432260u,4432255u);r4=p;pc=t;goto out;}
L43a184:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(96u+r4),r7,4432262u);
{u32 x=LD(u32,4,(72u+r4),4432266u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a252;
L43a194:steps+=3;
r1=LD(u32,4,(2044u+r3),4432276u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a1ad;
L43a19e:steps+=2;
r2=r6;
{u32 t=4643616u,p=r4-4;ST(u32,4,p,4432293u,4432288u);r4=p;pc=t;goto out;}
L43a1a5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a252;
L43a1ad:steps+=3;
r6=LD(u32,4,(2444u+r3),4432301u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a1f0;
L43a1b7:steps+=2;
{u32 x=LD(u8,1,(104u+r6),4432311u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a1dd;
L43a1bd:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(80u+r4);
r1=r4;
ST(u32,4,(44u+r4),r4,4432326u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432330u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,4432336u,4432331u);r4=p;pc=t;goto out;}
L43a1d0:steps+=2;
r6=LD(u32,4,(2444u+r3),4432336u);
{u32 t=4424256u,p=r4-4;ST(u32,4,p,4432347u,4432342u);r4=p;pc=t;goto out;}
L43a1db:steps+=1;
goto L43a246;
L43a1dd:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a1f0;
L43a1e1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432353u);r4=p;}
{u32 t=4686560u,p=r4-4;ST(u32,4,p,4432359u,4432354u);r4=p;pc=t;goto out;}
L43a1e7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432359u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4432365u,4432360u);r4=p;pc=t;goto out;}
L43a1ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a1f0:steps+=2;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4432368u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4432375u,4432370u);r4=p;pc=t;goto out;}
L43a1f7:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4432380u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(96u+r4),1u,4432386u);
if(zf)goto L43a239;
L43a209:steps+=12;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432393u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4432399u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4432403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432405u);r4=p;}
r2=(92u+r4);
ST(u32,4,(24u+r1),15u,4432410u);
ST(u32,4,(20u+r1),r7,4432417u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4432420u);r4=p;}
ST(u8,1,(4u+r1),0u,4432421u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4432430u,4432425u);r4=p;pc=t;goto out;}
L43a22e:steps+=2;
r7=r6;
{u32 t=4683280u,p=r4-4;ST(u32,4,p,4432437u,4432432u);r4=p;pc=t;goto out;}
L43a235:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L43a23b;
L43a239:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43a23b:steps+=2;
ST(u8,1,(96u+r4),0u,4432443u);
ST(u32,4,(2444u+r3),r0,4432448u);
L43a246:steps+=3;
r0=LD(u32,4,(2444u+r3),4432454u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432460u);r4=p;}
{u32 t=4692608u,p=r4-4;ST(u32,4,p,4432466u,4432461u);r4=p;pc=t;goto out;}
L43a252:steps+=3;
r1=LD(u32,4,(2432u+r3),4432466u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a27f;
L43a25c:steps+=3;
r2=LD(u32,4,(0u+r1),4432476u);
r0=LD(u32,4,(368u+r2),4432478u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4432486u,4432484u);r4=p;pc=t;goto out;}
L43a266:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a27f;
L43a26a:steps+=3;
r6=LD(u32,4,(2432u+r3),4432490u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432496u);r4=p;}
{u32 t=4367520u,p=r4-4;ST(u32,4,p,4432502u,4432497u);r4=p;pc=t;goto out;}
L43a276:steps+=4;
r2=LD(u32,4,(0u+r6),4432502u);
r0=LD(u32,4,(68u+r2),4432504u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4432511u,4432509u);r4=p;pc=t;goto out;}
L43a27f:steps+=2;
{u32 x=LD(u8,1,(2382u+r3),4432511u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a2c9;
L43a288:steps+=3;
r6=LD(u32,4,(2060u+r3),4432520u);
{u32 x=LD(u8,1,(213u+r6),4432526u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43a2c2;
L43a297:steps+=2;
r1=LD(u32,4,(144u+r6),4432535u);
{u32 t=5306480u,p=r4-4;ST(u32,4,p,4432546u,4432541u);r4=p;pc=t;goto out;}
L43a2a2:steps+=5;
r1=LD(u32,4,(208u+r6),4432546u);
r2=LD(u32,4,(0u+r1),4432552u);
r0=LD(u32,4,(148u+r2),4432554u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432560u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4432563u,4432561u);r4=p;pc=t;goto out;}
L43a2b3:steps+=5;
r1=LD(u32,4,(208u+r6),4432563u);
r2=LD(u32,4,(0u+r1),4432569u);
r0=LD(u32,4,(124u+r2),4432571u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4432574u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4432578u,4432576u);r4=p;pc=t;goto out;}
L43a2c2:steps+=1;
ST(u8,1,(212u+r6),0u,4432578u);
L43a2c9:steps+=5;
r2=LD(u32,4,(2044u+r3),4432585u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2382u+r3),0u,4432593u);
r6=16u;
if(zf)goto L43a307;
L43a2df:steps+=2;
r1=(52u+r4);
{u32 t=4644016u,p=r4-4;ST(u32,4,p,4432616u,4432611u);r4=p;pc=t;goto out;}
L43a2e8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a354;
L43a2ec:steps+=4;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4432624u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432625u);r4=p;}
{u32 t=4432784u,p=r4-4;ST(u32,4,p,4432631u,4432626u);r4=p;pc=t;goto out;}
L43a2f7:steps+=5;
r2=LD(u32,4,(0u+r3),4432631u);
r0=LD(u32,4,(308u+r2),4432633u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4432639u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4432645u,4432643u);r4=p;pc=t;goto out;}
L43a305:steps+=1;
goto L43a354;
L43a307:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4432647u);r4=p;}
{u32 x=7316828u,p=r4-4;ST(u32,4,p,x,4432649u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4432658u);
ST(u32,4,(52u+r4),r7,4432666u);
ST(u8,1,(36u+r4),0u,4432670u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4432680u,4432675u);r4=p;pc=t;goto out;}
L43a328:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4432680u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43a33b;
L43a32e:steps+=3;
r1=LD(u32,4,(28u+r4),4432686u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4432690u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4432696u,4432691u);r4=p;pc=t;goto out;}
L43a338:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a33b:steps+=4;
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4432703u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432704u);r4=p;}
{u32 t=4432784u,p=r4-4;ST(u32,4,p,4432710u,4432705u);r4=p;pc=t;goto out;}
L43a346:steps+=5;
r0=LD(u32,4,(0u+r3),4432710u);
r2=LD(u32,4,(308u+r0),4432712u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4432718u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4432724u,4432722u);r4=p;pc=t;goto out;}
L43a354:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4432724u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43a367;
L43a35a:steps+=3;
r0=LD(u32,4,(56u+r4),4432730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432734u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4432740u,4432735u);r4=p;pc=t;goto out;}
L43a364:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a367:steps+=9;
r1=LD(u32,4,(88u+r4),4432743u);
ST(u32,4,(0u+X->fs),r1,4432747u);
{u32 x=LD(u32,4,r4,4432754u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4432755u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4432756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4432757u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),4432758u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4432769u,4432764u);r4=p;pc=t;goto out;}
L43a381:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4432771u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4432772u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43a390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4432784u:goto L43a390;
case 4432846u:goto L43a3ce;
case 4432851u:goto L43a3d3;
case 4432854u:goto L43a3d6;
case 4432872u:goto L43a3e8;
case 4432895u:goto L43a3ff;
case 4432914u:goto L43a412;
case 4432929u:goto L43a421;
case 4432935u:goto L43a427;
case 4432945u:goto L43a431;
case 4432948u:goto L43a434;
case 4432974u:goto L43a44e;
case 4432987u:goto L43a45b;
case 4432990u:goto L43a45e;
case 4433031u:goto L43a487;
case 4433044u:goto L43a494;
case 4433047u:goto L43a497;
case 4433075u:goto L43a4b3;
case 4433114u:goto L43a4da;
case 4433134u:goto L43a4ee;
case 4433160u:goto L43a508;
case 4433189u:goto L43a525;
case 4433217u:goto L43a541;
case 4433230u:goto L43a54e;
case 4433242u:goto L43a55a;
case 4433255u:goto L43a567;
case 4433258u:goto L43a56a;
case 4433288u:goto L43a588;
case 4433301u:goto L43a595;
case 4433304u:goto L43a598;
case 4433334u:goto L43a5b6;
case 4433347u:goto L43a5c3;
case 4433350u:goto L43a5c6;
case 4433377u:goto L43a5e1;
case 4433387u:goto L43a5eb;
case 4433390u:goto L43a5ee;
case 4433408u:goto L43a600;
case 4433418u:goto L43a60a;
case 4433421u:goto L43a60d;
case 4433427u:goto L43a613;
case 4433435u:goto L43a61b;
case 4433466u:goto L43a63a;
case 4433485u:goto L43a64d;
case 4433497u:goto L43a659;
case 4433509u:goto L43a665;
case 4433522u:goto L43a672;
case 4433525u:goto L43a675;
default:goto out_flags;}
L43a390:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4432784u);r4=p;}
{u32 x=7129905u,p=r4-4;ST(u32,4,p,x,4432786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4432791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432797u);r4=p;}
{u32 x=r4,y=(244u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432804u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4432805u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432806u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432807u);r4=p;}
r0=LD(u32,4,(7721152u),4432808u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432815u);r4=p;}
r0=(264u+r4);
ST(u32,4,(0u+X->fs),r0,4432823u);
r0=LD(u32,4,(284u+r4),4432829u);
r7=16u;
{u32 x=LD(u32,4,(24u+r0),4432841u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43a3d3;
L43a3ce:steps+=2;
r0=LD(u32,4,(4u+r0),4432846u);
goto L43a3d6;
L43a3d3:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43a3d6:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432854u);r4=p;}
{u32 x=7316844u,p=r4-4;ST(u32,4,p,x,4432855u);r4=p;}
r6=(244u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4432872u,4432867u);r4=p;pc=t;goto out;}
L43a3e8:steps+=5;
r5=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(160u+r4);
ST(u32,4,(280u+r4),r3,4432883u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,4432895u,4432890u);r4=p;pc=t;goto out;}
L43a3ff:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4432895u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432896u);r4=p;}
r6=(112u+r4);
ST(u8,1,(288u+r4),1u,4432901u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4432914u,4432909u);r4=p;pc=t;goto out;}
L43a412:steps+=3;
r1=LD(u32,4,(296u+r4),4432914u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5571776u,p=r4-4;ST(u32,4,p,4432929u,4432924u);r4=p;pc=t;goto out;}
L43a421:steps+=2;
{u32 x=LD(u32,4,(120u+r4),4432929u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43a434;
L43a427:steps+=3;
r0=LD(u32,4,(100u+r4),4432935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432939u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4432945u,4432940u);r4=p;pc=t;goto out;}
L43a431:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a434:steps+=6;
{u32 x=LD(u32,4,(176u+r4),4432948u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(120u+r4),r5,4432960u);
ST(u32,4,(116u+r4),r3,4432964u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4432968u);
if(cf)goto L43a45e;
L43a44e:steps+=3;
r1=LD(u32,4,(156u+r4),4432974u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4432981u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4432987u,4432982u);r4=p;pc=t;goto out;}
L43a45b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a45e:steps+=6;
ST(u32,4,(272u+r4),4294967295u,4432990u);
{u32 x=LD(u32,4,(260u+r4),4433001u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r5,4433008u);
ST(u32,4,(172u+r4),r3,4433015u);
ST(u8,1,(156u+r4),((r3>>0)&255u),4433022u);
if(cf)goto L43a497;
L43a487:steps+=3;
r2=LD(u32,4,(240u+r4),4433031u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4433038u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4433044u,4433039u);r4=p;pc=t;goto out;}
L43a494:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a497:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4433047u);r4=p;}
{u32 x=7316864u,p=r4-4;ST(u32,4,p,x,4433049u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r5,4433058u);
ST(u32,4,(96u+r4),r3,4433062u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4433066u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4433075u,4433070u);r4=p;pc=t;goto out;}
L43a4b3:steps+=8;
ST(u32,4,(272u+r4),2u,4433075u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4433086u);r4=p;}
{u32 x=7316872u,p=r4-4;ST(u32,4,p,x,4433088u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r5,4433097u);
ST(u32,4,(52u+r4),r3,4433101u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4433105u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4433114u,4433109u);r4=p;pc=t;goto out;}
L43a4da:steps+=3;
r6=(180u+r4);
ST(u8,1,(272u+r4),3u,4433121u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,4433134u,4433129u);r4=p;pc=t;goto out;}
L43a4ee:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4433138u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4433139u);r4=p;}
r6=(132u+r4);
ST(u8,1,(280u+r4),4u,4433147u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4433160u,4433155u);r4=p;pc=t;goto out;}
L43a508:steps+=6;
r2=LD(u32,4,(292u+r4),4433160u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4433167u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4433168u);r4=p;}
r6=(224u+r4);
ST(u8,1,(288u+r4),5u,4433176u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4433189u,4433184u);r4=p;pc=t;goto out;}
L43a525:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(300u+r4),6u,4433192u);
r6=r4;
r1=(96u+r4);
ST(u32,4,(48u+r4),r4,4433206u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4433210u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4433211u);r4=p;}
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4433217u,4433212u);r4=p;pc=t;goto out;}
L43a541:steps+=4;
r2=(88u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4433224u);r4=p;}
{u32 t=4899888u,p=r4-4;ST(u32,4,p,4433230u,4433225u);r4=p;pc=t;goto out;}
L43a54e:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(232u+r4),4433233u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43a56a;
L43a55a:steps+=3;
r0=LD(u32,4,(212u+r4),4433242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4433249u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4433255u,4433250u);r4=p;pc=t;goto out;}
L43a567:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a56a:steps+=5;
{u32 x=LD(u32,4,(148u+r4),4433258u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r5,4433265u);
ST(u32,4,(228u+r4),r3,4433272u);
ST(u8,1,(212u+r4),((r3>>0)&255u),4433279u);
if(cf)goto L43a598;
L43a588:steps+=3;
r1=LD(u32,4,(128u+r4),4433288u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4433295u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4433301u,4433296u);r4=p;pc=t;goto out;}
L43a595:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a598:steps+=5;
{u32 x=LD(u32,4,(204u+r4),4433304u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r5,4433311u);
ST(u32,4,(144u+r4),r3,4433318u);
ST(u8,1,(128u+r4),((r3>>0)&255u),4433325u);
if(cf)goto L43a5c6;
L43a5b6:steps+=3;
r2=LD(u32,4,(184u+r4),4433334u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4433341u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4433347u,4433342u);r4=p;pc=t;goto out;}
L43a5c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a5c6:steps+=5;
{u32 x=LD(u32,4,(48u+r4),4433350u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r5,4433354u);
ST(u32,4,(200u+r4),r3,4433361u);
ST(u8,1,(184u+r4),((r3>>0)&255u),4433368u);
if(cf)goto L43a5ee;
L43a5e1:steps+=3;
r0=LD(u32,4,(28u+r4),4433377u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4433381u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4433387u,4433382u);r4=p;pc=t;goto out;}
L43a5eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a5ee:steps+=5;
{u32 x=LD(u32,4,(92u+r4),4433390u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4433394u);
ST(u32,4,(44u+r4),r3,4433398u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4433402u);
if(cf)goto L43a60d;
L43a600:steps+=3;
r1=LD(u32,4,(72u+r4),4433408u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4433412u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4433418u,4433413u);r4=p;pc=t;goto out;}
L43a60a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a60d:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r3,4433423u);
L43a613:steps+=3;
r6=LD(u32,4,(56u+r4),4433427u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a675;
L43a61b:steps+=12;
r7=LD(u32,4,(60u+r4),4433435u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4433448u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4433448u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43a659;
L43a63a:steps+=4;
r7=LD(u32,4,(20u+r4),4433466u);
r1=LD(u32,4,(280u+r4),4433470u);
r0=(0u+r7+(r6<<0));
{u32 t=5571776u,p=r4-4;ST(u32,4,p,4433485u,4433480u);r4=p;pc=t;goto out;}
L43a64d:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,4433491u);
{if(steps>=X->end){pc=4433427u;goto out_flags;}goto L43a613;}
L43a659:steps+=4;
r2=LD(u32,4,(20u+r4),4433497u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4433501u);r4=p;}
r0=r6;
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4433509u,4433504u);r4=p;pc=t;goto out;}
L43a665:steps+=4;
r0=LD(u32,4,(60u+r4),4433509u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4433516u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4433522u,4433517u);r4=p;pc=t;goto out;}
L43a672:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a675:steps+=9;
r1=LD(u32,4,(264u+r4),4433525u);
ST(u32,4,(0u+X->fs),r1,4433532u);
{u32 x=LD(u32,4,r4,4433539u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4433540u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4433541u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4433542u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4433543u);r4+=4;r3=x;}
{u32 x=r4,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4433550u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43a6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4433568u:goto L43a6a0;
case 4433614u:goto L43a6ce;
case 4433623u:goto L43a6d7;
case 4433637u:goto L43a6e5;
case 4433647u:goto L43a6ef;
case 4433666u:goto L43a702;
case 4433683u:goto L43a713;
case 4433687u:goto L43a717;
case 4433689u:goto L43a719;
case 4433707u:goto L43a72b;
case 4433722u:goto L43a73a;
case 4433736u:goto L43a748;
case 4433749u:goto L43a755;
case 4433758u:goto L43a75e;
default:goto out_flags;}
L43a6a0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4433568u);r4=p;}
{u32 x=7213131u,p=r4-4;ST(u32,4,p,x,4433570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4433575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4433581u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4433585u);r4=p;}
r0=LD(u32,4,(7721152u),4433586u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4433593u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4433598u);
r1=LD(u32,4,(2436u+r6),4433604u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a6e5;
L43a6ce:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4433614u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4433616u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4433623u,4433618u);r4=p;pc=t;goto out;}
L43a6d7:steps+=5;
r0=LD(u32,4,(0u+r6),4433623u);
r2=LD(u32,4,(252u+r0),4433625u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4433631u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4433637u,4433635u);r4=p;pc=t;goto out;}
L43a6e5:steps+=2;
{u32 x=408u,p=r4-4;ST(u32,4,p,x,4433637u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4433647u,4433642u);r4=p;pc=t;goto out;}
L43a6ef:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4433650u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4433656u);
if(zf)goto L43a717;
L43a702:steps+=5;
{u32 x=LD(u32,4,(2436u+r6),4433666u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4433676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4433677u);r4=p;}
{u32 t=4671376u,p=r4-4;ST(u32,4,p,4433683u,4433678u);r4=p;pc=t;goto out;}
L43a713:steps+=2;
r7=r0;
goto L43a719;
L43a717:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L43a719:steps+=3;
r0=500u;
ST(u32,4,(24u+r4),4294967295u,4433694u);
{u32 t=4848272u,p=r4-4;ST(u32,4,p,4433707u,4433702u);r4=p;pc=t;goto out;}
L43a72b:steps+=6;
r2=LD(u32,4,(0u+r6),4433707u);
r0=LD(u32,4,(300u+r2),4433709u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4433715u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4433716u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4433722u,4433720u);r4=p;pc=t;goto out;}
L43a73a:steps+=5;
r2=LD(u32,4,(0u+r6),4433722u);
r0=LD(u32,4,(252u+r2),4433724u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4433730u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4433736u,4433734u);r4=p;pc=t;goto out;}
L43a748:steps+=3;
r0=LD(u32,4,(2028u+r6),4433736u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4433742u);r4=p;}
{u32 t=4921648u,p=r4-4;ST(u32,4,p,4433749u,4433744u);r4=p;pc=t;goto out;}
L43a755:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4433749u);r4=p;}
r1=r6;
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4433758u,4433753u);r4=p;pc=t;goto out;}
L43a75e:steps+=6;
r1=LD(u32,4,(16u+r4),4433758u);
ST(u32,4,(0u+X->fs),r1,4433762u);
{u32 x=LD(u32,4,r4,4433769u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4433770u);r4+=4;r7=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4433774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43a770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4433776u:goto L43a770;
case 4433846u:goto L43a7b6;
case 4433856u:goto L43a7c0;
case 4433865u:goto L43a7c9;
case 4433879u:goto L43a7d7;
case 4433888u:goto L43a7e0;
case 4433904u:goto L43a7f0;
case 4433914u:goto L43a7fa;
case 4433933u:goto L43a80d;
case 4433964u:goto L43a82c;
case 4433966u:goto L43a82e;
case 4433968u:goto L43a830;
case 4433989u:goto L43a845;
case 4434003u:goto L43a853;
case 4434016u:goto L43a860;
default:goto out_flags;}
L43a770:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4433776u);r4=p;}
{u32 x=7213083u,p=r4-4;ST(u32,4,p,x,4433778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4433783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4433789u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4433793u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4433794u);r4=p;}
r0=LD(u32,4,(7721152u),4433795u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4433802u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4433807u);
r0=LD(u32,4,(800u+r7),4433813u);
r1=LD(u32,4,(228u+r0),4433819u);
r2=LD(u32,4,(224u+r0),4433825u);
r3=LD(u32,4,(2464u+r7),4433831u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4433837u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4433839u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4433840u);r4=p;}
{u32 t=4228176u,p=r4-4;ST(u32,4,p,4433846u,4433841u);r4=p;pc=t;goto out;}
L43a7b6:steps+=3;
r1=LD(u32,4,(2436u+r7),4433846u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a7d7;
L43a7c0:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4433856u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4433858u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4433865u,4433860u);r4=p;pc=t;goto out;}
L43a7c9:steps+=5;
r0=LD(u32,4,(0u+r7),4433865u);
r2=LD(u32,4,(252u+r0),4433867u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4433873u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4433879u,4433877u);r4=p;pc=t;goto out;}
L43a7d7:steps+=2;
{u32 x=LD(u32,4,(2056u+r7),4433879u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a7f0;
L43a7e0:steps+=4;
r1=LD(u32,4,(2056u+r7),4433888u);
r0=LD(u32,4,(0u+r1),4433894u);
r2=LD(u32,4,(204u+r0),4433896u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4433904u,4433902u);r4=p;pc=t;goto out;}
L43a7f0:steps+=2;
{u32 x=380u,p=r4-4;ST(u32,4,p,x,4433904u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4433914u,4433909u);r4=p;pc=t;goto out;}
L43a7fa:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4433917u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,4433923u);
if(zf)goto L43a82e;
L43a80d:steps+=9;
r1=LD(u8,1,(2476u+r7),4433933u);
{u32 x=LD(u32,4,(2436u+r7),4433940u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(36u+r4),4433947u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4433951u);r4=p;}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4433955u);r4=p;}
r6=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4433958u);r4=p;}
{u32 t=4652272u,p=r4-4;ST(u32,4,p,4433964u,4433959u);r4=p;pc=t;goto out;}
L43a82c:steps+=1;
goto L43a830;
L43a82e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43a830:steps+=6;
ST(u32,4,(28u+r4),4294967295u,4433968u);
r2=LD(u32,4,(0u+r7),4433976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4433978u);r4=p;}
r0=LD(u32,4,(296u+r2),4433979u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4433989u,4433987u);r4=p;pc=t;goto out;}
L43a845:steps+=5;
r2=LD(u32,4,(0u+r7),4433989u);
r0=LD(u32,4,(252u+r2),4433991u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4433997u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4434003u,4434001u);r4=p;pc=t;goto out;}
L43a853:steps+=3;
r0=LD(u32,4,(2028u+r7),4434003u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4434009u);r4=p;}
{u32 t=4921648u,p=r4-4;ST(u32,4,p,4434016u,4434011u);r4=p;pc=t;goto out;}
L43a860:steps+=7;
r1=LD(u32,4,(20u+r4),4434016u);
ST(u32,4,(0u+X->fs),r1,4434020u);
{u32 x=LD(u32,4,r4,4434027u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4434028u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4434029u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4434033u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43a880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4434048u:goto L43a880;
case 4434069u:goto L43a895;
case 4434079u:goto L43a89f;
case 4434090u:goto L43a8aa;
case 4434106u:goto L43a8ba;
case 4434131u:goto L43a8d3;
case 4434144u:goto L43a8e0;
case 4434160u:goto L43a8f0;
case 4434180u:goto L43a904;
case 4434192u:goto L43a910;
case 4434216u:goto L43a928;
case 4434232u:goto L43a938;
case 4434239u:goto L43a93f;
case 4434246u:goto L43a946;
case 4434260u:goto L43a954;
case 4434270u:goto L43a95e;
case 4434279u:goto L43a967;
default:goto out_flags;}
L43a880:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4434051u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r6),4434054u);
r2=LD(u32,4,(292u+r0),4434056u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4434062u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4434063u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4434069u,4434067u);r4=p;pc=t;goto out;}
L43a895:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a967;
L43a89f:steps+=2;
{u32 x=LD(u8,1,(20u+r4),4434079u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a946;
L43a8aa:steps+=4;
r1=LD(u32,4,(376u+r7),4434090u);
r0=LD(u32,4,(0u+r1),4434096u);
r2=LD(u32,4,(284u+r0),4434098u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4434106u,4434104u);r4=p;pc=t;goto out;}
L43a8ba:steps+=7;
r1=LD(u32,4,(384u+r7),4434106u);
r2=LD(u32,4,(0u+r1),4434112u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4434119u);
r0=LD(u32,4,(284u+r2),4434123u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4434131u,4434129u);r4=p;pc=t;goto out;}
L43a8d3:steps+=3;
{u32 x=LD(u32,4,(2444u+r6),4434131u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),((r0>>0)&255u),4434138u);
if(zf)goto L43a910;
L43a8e0:steps+=4;
r1=LD(u32,4,(392u+r7),4434144u);
r2=LD(u32,4,(0u+r1),4434150u);
r0=LD(u32,4,(284u+r2),4434152u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4434160u,4434158u);r4=p;pc=t;goto out;}
L43a8f0:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4434160u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4434166u);
{u32 x=7316888u,p=r4-4;ST(u32,4,p,x,4434170u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4434180u,4434175u);r4=p;pc=t;goto out;}
L43a904:steps+=3;
r1=LD(u32,4,(2444u+r6),4434180u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4434186u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4434192u,4434187u);r4=p;pc=t;goto out;}
L43a910:steps+=9;
r0=LD(u32,4,(20u+r4),4434192u);
r1=LD(u32,4,(8u+r4),4434196u);
r2=LD(u32,4,(0u+r6),4434200u);
r2=LD(u32,4,(272u+r2),4434202u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4434208u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4434210u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4434211u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4434216u,4434214u);r4=p;pc=t;goto out;}
L43a928:steps+=4;
r1=LD(u32,4,(380u+r7),4434216u);
r0=LD(u32,4,(0u+r1),4434222u);
r2=LD(u32,4,(284u+r0),4434224u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4434232u,4434230u);r4=p;pc=t;goto out;}
L43a938:steps+=2;
r1=r6;
{u32 t=5611264u,p=r4-4;ST(u32,4,p,4434239u,4434234u);r4=p;pc=t;goto out;}
L43a93f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4434239u);r4=p;}
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4434246u,4434241u);r4=p;pc=t;goto out;}
L43a946:steps+=5;
r0=LD(u32,4,(0u+r6),4434246u);
r2=LD(u32,4,(308u+r0),4434248u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4434254u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4434260u,4434258u);r4=p;pc=t;goto out;}
L43a954:steps+=3;
r1=LD(u32,4,(2436u+r6),4434260u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a967;
L43a95e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4434270u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4434272u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4434279u,4434274u);r4=p;pc=t;goto out;}
L43a967:steps+=4;
{u32 x=LD(u32,4,r4,4434279u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4434280u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4434284u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43a970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4434288u:goto L43a970;
case 4434300u:goto L43a97c;
case 4434305u:goto L43a981;
case 4434325u:goto L43a995;
case 4434339u:goto L43a9a3;
case 4434346u:goto L43a9aa;
case 4434353u:goto L43a9b1;
case 4434372u:goto L43a9c4;
case 4434374u:goto L43a9c6;
case 4434388u:goto L43a9d4;
case 4434410u:goto L43a9ea;
case 4434424u:goto L43a9f8;
case 4434428u:goto L43a9fc;
case 4434450u:goto L43aa12;
default:goto out_flags;}
L43a970:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4434288u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(838u+r6),4434291u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a981;
L43a97c:steps+=1;
ST(u8,1,(8u+r4),0u,4434300u);
L43a981:steps+=4;
r0=LD(u32,4,(876u+r6),4434305u);
r1=LD(u32,4,(192u+r6),4434311u);
{u32 x=r1,y=(LD(u32,4,(140u+r0),4434317u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L43a9a3;
L43a995:steps+=3;
r2=LD(u32,4,(196u+r6),4434325u);
{u32 x=r2,y=(LD(u32,4,(144u+r0),4434331u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L43a9aa;
L43a9a3:steps+=2;
ST(u8,1,(8u+r4),0u,4434339u);
goto L43a9b1;
L43a9aa:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4434346u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43a9c6;
L43a9b1:steps+=3;
ST(u8,1,(1464u+r6),1u,4434353u);
ST(u8,1,(1480u+r6),1u,4434360u);
{u32 t=4489472u,p=r4-4;ST(u32,4,p,4434372u,4434367u);r4=p;pc=t;goto out;}
L43a9c4:steps+=1;
goto L43a9d4;
L43a9c6:steps+=2;
ST(u8,1,(1464u+r6),0u,4434374u);
ST(u8,1,(1480u+r6),0u,4434381u);
L43a9d4:steps+=8;
r0=LD(u32,4,(16u+r4),4434388u);
r1=LD(u32,4,(12u+r4),4434392u);
r2=LD(u32,4,(8u+r4),4434396u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4434400u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4434401u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4434402u);r4=p;}
r1=r6;
{u32 t=5597472u,p=r4-4;ST(u32,4,p,4434410u,4434405u);r4=p;pc=t;goto out;}
L43a9ea:steps+=5;
r0=LD(u32,4,(0u+r6),4434410u);
r2=LD(u32,4,(292u+r0),4434412u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4434418u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4434424u,4434422u);r4=p;pc=t;goto out;}
L43a9f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43aa12;
L43a9fc:steps+=4;
{u32 x=LD(u8,1,(835u+r6),4434428u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(376u+r0),4434435u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(144u+r2),((r1>>0)&255u),4434444u);
L43aa12:steps+=2;
{u32 x=LD(u32,4,r4,4434450u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4434451u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43aa20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4434464u:goto L43aa20;
case 4434480u:goto L43aa30;
case 4434494u:goto L43aa3e;
case 4434500u:goto L43aa44;
case 4434510u:goto L43aa4e;
case 4434529u:goto L43aa61;
case 4434546u:goto L43aa72;
case 4434552u:goto L43aa78;
case 4434562u:goto L43aa82;
case 4434567u:goto L43aa87;
case 4434577u:goto L43aa91;
case 4434588u:goto L43aa9c;
case 4434598u:goto L43aaa6;
case 4434610u:goto L43aab2;
case 4434614u:goto L43aab6;
case 4434617u:goto L43aab9;
case 4434633u:goto L43aac9;
case 4434637u:goto L43aacd;
case 4434651u:goto L43aadb;
case 4434653u:goto L43aadd;
case 4434659u:goto L43aae3;
case 4434664u:goto L43aae8;
case 4434675u:goto L43aaf3;
case 4434679u:goto L43aaf7;
case 4434692u:goto L43ab04;
case 4434702u:goto L43ab0e;
default:goto out_flags;}
L43aa20:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4434464u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(833u+r7),4434467u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ab0e;
L43aa30:steps+=6;
r0=LD(u32,4,(2444u+r7),4434480u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4434486u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4434491u);r4=p;}
if(zf)goto L43aa44;
L43aa3e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4434494u);r4=p;}
{u32 t=4692608u,p=r4-4;ST(u32,4,p,4434500u,4434495u);r4=p;pc=t;goto out;}
L43aa44:steps+=3;
r6=LD(u32,4,(2436u+r7),4434500u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43aa78;
L43aa4e:steps+=6;
r0=LD(u32,4,(7893224u),4434510u);
r1=LD(u32,4,(800u+r0),4434515u);
r2=LD(u32,4,(0u+r1),4434521u);
r0=LD(u32,4,(16u+r2),4434523u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4434526u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4434529u,4434527u);r4=p;pc=t;goto out;}
L43aa61:steps+=5;
r1=LD(u32,4,(7893224u),4434529u);
r2=LD(u32,4,(0u+r1),4434535u);
r0=LD(u32,4,(136u+r2),4434537u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4434543u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4434546u,4434544u);r4=p;pc=t;goto out;}
L43aa72:steps+=1;
ST(u32,4,(2436u+r7),r3,4434546u);
L43aa78:steps+=3;
r0=LD(u32,4,(2492u+r7),4434552u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43aa87;
L43aa82:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ab04;
L43aa87:steps+=3;
r6=LD(u32,4,(2468u+r7),4434567u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ab04;
L43aa91:steps+=4;
r1=LD(u32,4,(4u+r6),4434577u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4434580u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4434581u);r4=p;}
{u32 t=LD(u32,4,(7230568u),4434582u),p=r4-4;ST(u32,4,p,4434588u,4434582u);r4=p;pc=t;goto out;}
L43aa9c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(7230484u),4434590u);
if(zf)goto L43aab6;
L43aaa6:steps+=7;
r2=LD(u32,4,(44u+r6),4434598u);
r0=LD(u32,4,(4u+r6),4434601u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4434604u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4434605u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4434606u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4434607u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4434610u,4434608u);r4=p;pc=t;goto out;}
L43aab2:steps+=2;
r3=r0;
goto L43aab9;
L43aab6:steps+=1;
ST(u8,1,(16u+r6),((r3>>0)&255u),4434614u);
L43aab9:steps+=4;
r6=LD(u32,4,(2468u+r7),4434617u);
r1=LD(u32,4,(4u+r6),4434623u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4434626u);r4=p;}
{u32 t=LD(u32,4,(7230568u),4434627u),p=r4-4;ST(u32,4,p,4434633u,4434627u);r4=p;pc=t;goto out;}
L43aac9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43aadd;
L43aacd:steps+=7;
r2=LD(u32,4,(44u+r6),4434637u);
r0=LD(u32,4,(4u+r6),4434640u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4434643u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4434645u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4434647u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4434648u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4434651u,4434649u);r4=p;pc=t;goto out;}
L43aadb:steps+=1;
goto L43aae3;
L43aadd:steps+=2;
ST(u8,1,(16u+r6),0u,4434653u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43aae3:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4434661u);r4+=4;r5=x;}
if((sf^of))goto L43ab04;
L43aae8:steps+=2;
r6=LD(u32,4,(2468u+r7),4434664u);
{u32 t=4682160u,p=r4-4;ST(u32,4,p,4434675u,4434670u);r4=p;pc=t;goto out;}
L43aaf3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ab04;
L43aaf7:steps+=3;
r0=LD(u32,4,(2468u+r7),4434679u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4434685u);r4=p;}
{u32 t=4682208u,p=r4-4;ST(u32,4,p,4434692u,4434687u);r4=p;pc=t;goto out;}
L43ab04:steps+=5;
{u32 x=LD(u32,4,r4,4434692u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4434693u);r4+=4;r3=x;}
r1=r7;
{u32 x=LD(u32,4,r4,4434696u);r4+=4;r7=x;}
{pc=6322688u;goto out_flags;}
L43ab0e:steps+=2;
{u32 x=LD(u32,4,r4,4434702u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4434703u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43ab10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4434704u:goto L43ab10;
case 4434784u:goto L43ab60;
case 4434804u:goto L43ab74;
case 4434810u:goto L43ab7a;
case 4434812u:goto L43ab7c;
case 4434814u:goto L43ab7e;
case 4434857u:goto L43aba9;
case 4434864u:goto L43abb0;
case 4434947u:goto L43ac03;
case 4434974u:goto L43ac1e;
case 4434992u:goto L43ac30;
case 4435005u:goto L43ac3d;
case 4435008u:goto L43ac40;
case 4435019u:goto L43ac4b;
case 4435163u:goto L43acdb;
case 4435311u:goto L43ad6f;
case 4435455u:goto L43adff;
case 4435599u:goto L43ae8f;
case 4435746u:goto L43af22;
case 4435752u:goto L43af28;
case 4435763u:goto L43af33;
case 4435774u:goto L43af3e;
case 4435780u:goto L43af44;
case 4435786u:goto L43af4a;
case 4435797u:goto L43af55;
case 4435803u:goto L43af5b;
case 4435809u:goto L43af61;
case 4435815u:goto L43af67;
case 4435826u:goto L43af72;
case 4435837u:goto L43af7d;
case 4435843u:goto L43af83;
case 4435854u:goto L43af8e;
case 4435865u:goto L43af99;
case 4435876u:goto L43afa4;
case 4435887u:goto L43afaf;
case 4435898u:goto L43afba;
case 4435904u:goto L43afc0;
case 4435910u:goto L43afc6;
case 4435916u:goto L43afcc;
case 4435927u:goto L43afd7;
case 4435938u:goto L43afe2;
case 4435944u:goto L43afe8;
case 4435955u:goto L43aff3;
case 4435966u:goto L43affe;
case 4435972u:goto L43b004;
case 4435978u:goto L43b00a;
case 4435989u:goto L43b015;
case 4436000u:goto L43b020;
case 4436011u:goto L43b02b;
case 4436022u:goto L43b036;
case 4436033u:goto L43b041;
case 4436044u:goto L43b04c;
case 4436055u:goto L43b057;
case 4436066u:goto L43b062;
case 4436077u:goto L43b06d;
case 4436088u:goto L43b078;
case 4436099u:goto L43b083;
case 4436110u:goto L43b08e;
case 4436116u:goto L43b094;
case 4436127u:goto L43b09f;
case 4436138u:goto L43b0aa;
case 4436149u:goto L43b0b5;
case 4436160u:goto L43b0c0;
case 4436166u:goto L43b0c6;
case 4436177u:goto L43b0d1;
case 4436188u:goto L43b0dc;
case 4436199u:goto L43b0e7;
case 4436210u:goto L43b0f2;
case 4436221u:goto L43b0fd;
case 4436227u:goto L43b103;
case 4436233u:goto L43b109;
case 4436239u:goto L43b10f;
case 4436250u:goto L43b11a;
case 4436261u:goto L43b125;
case 4436272u:goto L43b130;
case 4436283u:goto L43b13b;
case 4436294u:goto L43b146;
case 4436305u:goto L43b151;
case 4436316u:goto L43b15c;
case 4436322u:goto L43b162;
case 4436328u:goto L43b168;
case 4436334u:goto L43b16e;
case 4436340u:goto L43b174;
case 4436351u:goto L43b17f;
case 4436362u:goto L43b18a;
case 4436373u:goto L43b195;
case 4436384u:goto L43b1a0;
case 4436395u:goto L43b1ab;
case 4436406u:goto L43b1b6;
case 4436417u:goto L43b1c1;
case 4436428u:goto L43b1cc;
case 4436439u:goto L43b1d7;
case 4436450u:goto L43b1e2;
case 4436461u:goto L43b1ed;
case 4436472u:goto L43b1f8;
case 4436483u:goto L43b203;
case 4436494u:goto L43b20e;
case 4436505u:goto L43b219;
case 4436515u:goto L43b223;
case 4436524u:goto L43b22c;
case 4436534u:goto L43b236;
case 4436555u:goto L43b24b;
case 4436569u:goto L43b259;
case 4436577u:goto L43b261;
case 4436579u:goto L43b263;
case 4436601u:goto L43b279;
case 4436617u:goto L43b289;
case 4436629u:goto L43b295;
case 4436673u:goto L43b2c1;
case 4436697u:goto L43b2d9;
case 4436715u:goto L43b2eb;
case 4436728u:goto L43b2f8;
case 4436731u:goto L43b2fb;
case 4436738u:goto L43b302;
case 4436782u:goto L43b32e;
case 4436808u:goto L43b348;
case 4436839u:goto L43b367;
case 4436852u:goto L43b374;
case 4436855u:goto L43b377;
case 4436890u:goto L43b39a;
case 4436898u:goto L43b3a2;
case 4436928u:goto L43b3c0;
case 4436937u:goto L43b3c9;
case 4436966u:goto L43b3e6;
case 4436975u:goto L43b3ef;
case 4437005u:goto L43b40d;
case 4437014u:goto L43b416;
case 4437044u:goto L43b434;
case 4437053u:goto L43b43d;
case 4437083u:goto L43b45b;
case 4437092u:goto L43b464;
case 4437122u:goto L43b482;
case 4437131u:goto L43b48b;
case 4437161u:goto L43b4a9;
case 4437170u:goto L43b4b2;
case 4437200u:goto L43b4d0;
case 4437209u:goto L43b4d9;
case 4437249u:goto L43b501;
case 4437278u:goto L43b51e;
case 4437303u:goto L43b537;
case 4437316u:goto L43b544;
case 4437319u:goto L43b547;
case 4437325u:goto L43b54d;
case 4437334u:goto L43b556;
case 4437345u:goto L43b561;
case 4437349u:goto L43b565;
case 4437358u:goto L43b56e;
case 4437398u:goto L43b596;
case 4437427u:goto L43b5b3;
case 4437452u:goto L43b5cc;
case 4437465u:goto L43b5d9;
case 4437468u:goto L43b5dc;
case 4437474u:goto L43b5e2;
case 4437483u:goto L43b5eb;
case 4437494u:goto L43b5f6;
case 4437498u:goto L43b5fa;
case 4437507u:goto L43b603;
case 4437521u:goto L43b611;
case 4437538u:goto L43b622;
case 4437555u:goto L43b633;
case 4437572u:goto L43b644;
case 4437582u:goto L43b64e;
case 4437601u:goto L43b661;
case 4437609u:goto L43b669;
case 4437611u:goto L43b66b;
case 4437613u:goto L43b66d;
case 4437634u:goto L43b682;
case 4437638u:goto L43b686;
case 4437682u:goto L43b6b2;
case 4437710u:goto L43b6ce;
case 4437720u:goto L43b6d8;
case 4437733u:goto L43b6e5;
case 4437736u:goto L43b6e8;
case 4437744u:goto L43b6f0;
case 4437776u:goto L43b710;
case 4437796u:goto L43b724;
case 4437809u:goto L43b731;
case 4437853u:goto L43b75d;
case 4437888u:goto L43b780;
case 4437910u:goto L43b796;
case 4437923u:goto L43b7a3;
case 4437926u:goto L43b7a6;
case 4437970u:goto L43b7d2;
case 4438025u:goto L43b809;
case 4438036u:goto L43b814;
case 4438053u:goto L43b825;
case 4438066u:goto L43b832;
case 4438069u:goto L43b835;
case 4438077u:goto L43b83d;
case 4438092u:goto L43b84c;
case 4438136u:goto L43b878;
case 4438168u:goto L43b898;
case 4438185u:goto L43b8a9;
case 4438198u:goto L43b8b6;
case 4438201u:goto L43b8b9;
case 4438209u:goto L43b8c1;
case 4438224u:goto L43b8d0;
case 4438243u:goto L43b8e3;
case 4438248u:goto L43b8e8;
case 4438271u:goto L43b8ff;
case 4438276u:goto L43b904;
case 4438326u:goto L43b936;
case 4438356u:goto L43b954;
case 4438381u:goto L43b96d;
case 4438394u:goto L43b97a;
case 4438397u:goto L43b97d;
case 4438403u:goto L43b983;
case 4438455u:goto L43b9b7;
case 4438484u:goto L43b9d4;
case 4438494u:goto L43b9de;
case 4438507u:goto L43b9eb;
case 4438510u:goto L43b9ee;
case 4438512u:goto L43b9f0;
case 4438590u:goto L43ba3e;
case 4438608u:goto L43ba50;
case 4438640u:goto L43ba70;
case 4438649u:goto L43ba79;
case 4438665u:goto L43ba89;
case 4438695u:goto L43baa7;
case 4438704u:goto L43bab0;
case 4438727u:goto L43bac7;
case 4438746u:goto L43bada;
case 4438754u:goto L43bae2;
case 4438763u:goto L43baeb;
case 4438777u:goto L43baf9;
case 4438790u:goto L43bb06;
case 4438793u:goto L43bb09;
case 4438828u:goto L43bb2c;
case 4438841u:goto L43bb39;
case 4438844u:goto L43bb3c;
case 4438878u:goto L43bb5e;
case 4438891u:goto L43bb6b;
case 4438904u:goto L43bb78;
case 4438930u:goto L43bb92;
case 4438950u:goto L43bba6;
case 4438969u:goto L43bbb9;
case 4438979u:goto L43bbc3;
case 4438982u:goto L43bbc6;
case 4439004u:goto L43bbdc;
case 4439014u:goto L43bbe6;
case 4439017u:goto L43bbe9;
case 4439039u:goto L43bbff;
case 4439051u:goto L43bc0b;
case 4439069u:goto L43bc1d;
case 4439082u:goto L43bc2a;
case 4439085u:goto L43bc2d;
case 4439122u:goto L43bc52;
case 4439152u:goto L43bc70;
case 4439165u:goto L43bc7d;
case 4439171u:goto L43bc83;
case 4439189u:goto L43bc95;
case 4439200u:goto L43bca0;
case 4439225u:goto L43bcb9;
case 4439251u:goto L43bcd3;
case 4439264u:goto L43bce0;
case 4439267u:goto L43bce3;
case 4439301u:goto L43bd05;
case 4439309u:goto L43bd0d;
case 4439314u:goto L43bd12;
case 4439317u:goto L43bd15;
case 4439349u:goto L43bd35;
default:goto out_flags;}
L43ab10:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4434704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4434710u);r4=p;}
{u32 x=7218149u,p=r4-4;ST(u32,4,p,x,4434712u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4434717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4434723u);r4=p;}
{u32 x=r4,y=(304u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4434730u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(296u+r4),r0,4434737u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4434744u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4434745u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4434746u);r4=p;}
r0=LD(u32,4,(7721152u),4434747u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4434754u);r4=p;}
r0=(320u+r4);
ST(u32,4,(0u+X->fs),r0,4434762u);
r7=r1;
{u32 x=800u,p=r4-4;ST(u32,4,p,x,4434770u);r4=p;}
ST(u32,4,(36u+r4),r7,4434775u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4434784u,4434779u);r4=p;pc=t;goto out;}
L43ab60:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4434787u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(328u+r4),r3,4434795u);
if(zf)goto L43ab7c;
L43ab74:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4434804u);r4=p;}
{u32 t=4869936u,p=r4-4;ST(u32,4,p,4434810u,4434805u);r4=p;pc=t;goto out;}
L43ab7a:steps+=1;
goto L43ab7e;
L43ab7c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43ab7e:steps+=9;
ST(u32,4,(328u+r4),4294967295u,4434814u);
ST(u32,4,(2440u+r7),r0,4434825u);
ST(u32,4,(1936u+r7),r0,4434831u);
ST(u32,4,(7893164u),r0,4434837u);
ST(u8,1,(91u+r0),((r3>>0)&255u),4434842u);
r0=LD(u32,4,(0u+r7),4434845u);
r2=LD(u32,4,(428u+r0),4434847u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4434857u,4434855u);r4=p;pc=t;goto out;}
L43aba9:steps+=2;
r1=r7;
{u32 t=5377680u,p=r4-4;ST(u32,4,p,4434864u,4434859u);r4=p;pc=t;goto out;}
L43abb0:steps+=13;
r0=15u;
ST(u8,1,(1452u+r7),((r3>>0)&255u),4434869u);
ST(u32,4,(308u+r4),r0,4434875u);
ST(u32,4,(304u+r4),r3,4434882u);
ST(u8,1,(288u+r4),((r3>>0)&255u),4434889u);
ST(u32,4,(328u+r4),1u,4434896u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4434907u);r4=p;}
{u32 x=7316908u,p=r4-4;ST(u32,4,p,x,4434909u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),r0,4434921u);
ST(u32,4,(256u+r4),r3,4434928u);
ST(u8,1,(240u+r4),((r3>>0)&255u),4434935u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4434947u,4434942u);r4=p;pc=t;goto out;}
L43ac03:steps+=5;
r0=(920u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4434953u);r4=p;}
r3=(232u+r4);
ST(u8,1,(332u+r4),2u,4434961u);
{u32 t=5563216u,p=r4-4;ST(u32,4,p,4434974u,4434969u);r4=p;pc=t;goto out;}
L43ac1e:steps+=3;
ST(u8,1,(328u+r4),1u,4434974u);
{u32 x=LD(u32,4,(252u+r4),4434982u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43ac40;
L43ac30:steps+=3;
r0=LD(u32,4,(232u+r4),4434992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4434999u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4435005u,4435000u);r4=p;pc=t;goto out;}
L43ac3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43ac40:steps+=2;
r1=LD(u32,4,(2440u+r7),4435008u);
{u32 t=4870432u,p=r4-4;ST(u32,4,p,4435019u,4435014u);r4=p;pc=t;goto out;}
L43ac4b:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4435021u);r4=p;}
r0=4423920u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435027u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435030u);r4=p;}
r2=6312448u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4435036u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435037u);r4=p;}
r0=6312416u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435043u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435046u);r4=p;}
r0=6312432u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435052u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435055u);r4=p;}
r0=4423888u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435061u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435064u);r4=p;}
r0=4423904u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435070u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435073u);r4=p;}
r0=4482752u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435079u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435082u);r4=p;}
r0=4464880u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435088u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435091u);r4=p;}
r0=4464400u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435097u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435100u);r4=p;}
r0=4472864u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435106u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435109u);r4=p;}
r0=4477216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435115u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435118u);r4=p;}
r0=4477232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435124u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435127u);r4=p;}
r0=4480416u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435133u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435136u);r4=p;}
r0=4480496u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435142u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435145u);r4=p;}
r0=4480720u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435151u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435154u);r4=p;}
r0=4480112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435160u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43acdb:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435163u);r4=p;}
r0=4428224u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435169u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435172u);r4=p;}
r0=4478912u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435178u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435181u);r4=p;}
r0=4478240u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435187u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435197u);r4=p;}
r0=4478848u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435203u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435206u);r4=p;}
r0=4479216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435212u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435215u);r4=p;}
r0=4479184u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435221u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435224u);r4=p;}
r0=4479120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435230u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435233u);r4=p;}
r0=4479072u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435239u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435242u);r4=p;}
r0=4488720u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435248u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435251u);r4=p;}
r0=4478384u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435257u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435260u);r4=p;}
r0=4475776u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435266u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435269u);r4=p;}
r0=4478288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435275u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435278u);r4=p;}
r0=5264272u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435284u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435287u);r4=p;}
r0=4466752u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435293u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435296u);r4=p;}
r0=4479040u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435302u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435305u);r4=p;}
r0=4448352u;
L43ad6f:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435311u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435314u);r4=p;}
r0=4466048u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435320u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435323u);r4=p;}
r0=4203648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435329u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435332u);r4=p;}
r0=4479664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435338u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435341u);r4=p;}
r0=4453664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435347u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435350u);r4=p;}
r0=4328384u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435356u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435359u);r4=p;}
r0=4423952u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435365u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435368u);r4=p;}
r0=4482608u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435374u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435377u);r4=p;}
r0=4479008u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435383u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435386u);r4=p;}
r0=4483872u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435392u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435395u);r4=p;}
r0=4484512u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435401u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435404u);r4=p;}
r0=4478992u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435410u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435413u);r4=p;}
r0=4489136u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435419u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435422u);r4=p;}
r0=4478960u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435428u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435431u);r4=p;}
r0=4478688u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435437u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435440u);r4=p;}
r0=4472704u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435446u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435449u);r4=p;}
r0=4472064u;
L43adff:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435455u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435458u);r4=p;}
r0=4472368u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435464u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435467u);r4=p;}
r0=4472208u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435473u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435476u);r4=p;}
r0=4472288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435482u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435485u);r4=p;}
r0=4486672u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435491u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435494u);r4=p;}
r0=4466304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435500u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435503u);r4=p;}
r0=4466112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435509u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435512u);r4=p;}
r0=4487184u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435518u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435521u);r4=p;}
r0=4484864u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435527u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435530u);r4=p;}
r0=4465408u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435536u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435539u);r4=p;}
r0=4479536u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435545u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435548u);r4=p;}
r0=4465312u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435554u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435557u);r4=p;}
r0=4488240u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435563u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435566u);r4=p;}
r0=4488080u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435572u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435575u);r4=p;}
r0=4465280u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435581u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435584u);r4=p;}
r0=4465120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435590u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435593u);r4=p;}
r0=4258032u;
L43ae8f:steps+=63;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435599u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435602u);r4=p;}
r0=4465072u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435608u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435611u);r4=p;}
r0=4478752u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435617u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435620u);r4=p;}
r0=4423936u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435626u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435629u);r4=p;}
r0=4460000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435635u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435638u);r4=p;}
r0=4459648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435644u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435647u);r4=p;}
r0=4460560u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435653u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435656u);r4=p;}
r0=4461008u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435662u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435665u);r4=p;}
r0=4462288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435671u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435674u);r4=p;}
r0=4463632u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435680u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435683u);r4=p;}
r0=4463600u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435689u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435692u);r4=p;}
r0=4461904u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435698u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435701u);r4=p;}
r0=4430752u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435707u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435710u);r4=p;}
r0=4429360u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435716u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435719u);r4=p;}
r0=4463120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4435726u);r4=p;}
r0=4523888u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435732u);r4=p;}
r1=(656u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4435740u);r4=p;}
{u32 t=4491296u,p=r4-4;ST(u32,4,p,4435746u,4435741u);r4=p;pc=t;goto out;}
L43af22:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435746u);r4=p;}
{u32 t=4499024u,p=r4-4;ST(u32,4,p,4435752u,4435747u);r4=p;pc=t;goto out;}
L43af28:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435752u);r4=p;}
r1=7316924u;
{u32 t=4499424u,p=r4-4;ST(u32,4,p,4435763u,4435758u);r4=p;pc=t;goto out;}
L43af33:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435763u);r4=p;}
r1=7316940u;
{u32 t=4491552u,p=r4-4;ST(u32,4,p,4435774u,4435769u);r4=p;pc=t;goto out;}
L43af3e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435774u);r4=p;}
{u32 t=4499792u,p=r4-4;ST(u32,4,p,4435780u,4435775u);r4=p;pc=t;goto out;}
L43af44:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435780u);r4=p;}
{u32 t=4500192u,p=r4-4;ST(u32,4,p,4435786u,4435781u);r4=p;pc=t;goto out;}
L43af4a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435786u);r4=p;}
r1=7316984u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4435797u,4435792u);r4=p;pc=t;goto out;}
L43af55:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435797u);r4=p;}
{u32 t=4500960u,p=r4-4;ST(u32,4,p,4435803u,4435798u);r4=p;pc=t;goto out;}
L43af5b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435803u);r4=p;}
{u32 t=4501360u,p=r4-4;ST(u32,4,p,4435809u,4435804u);r4=p;pc=t;goto out;}
L43af61:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435809u);r4=p;}
{u32 t=4501760u,p=r4-4;ST(u32,4,p,4435815u,4435810u);r4=p;pc=t;goto out;}
L43af67:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435815u);r4=p;}
r1=7317056u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4435826u,4435821u);r4=p;pc=t;goto out;}
L43af72:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435826u);r4=p;}
r1=7317080u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4435837u,4435832u);r4=p;pc=t;goto out;}
L43af7d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435837u);r4=p;}
{u32 t=4502160u,p=r4-4;ST(u32,4,p,4435843u,4435838u);r4=p;pc=t;goto out;}
L43af83:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435843u);r4=p;}
r1=7317108u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4435854u,4435849u);r4=p;pc=t;goto out;}
L43af8e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435854u);r4=p;}
r1=7317128u;
{u32 t=4502560u,p=r4-4;ST(u32,4,p,4435865u,4435860u);r4=p;pc=t;goto out;}
L43af99:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435865u);r4=p;}
r1=7317148u;
{u32 t=4502928u,p=r4-4;ST(u32,4,p,4435876u,4435871u);r4=p;pc=t;goto out;}
L43afa4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435876u);r4=p;}
r1=7317168u;
{u32 t=4503296u,p=r4-4;ST(u32,4,p,4435887u,4435882u);r4=p;pc=t;goto out;}
L43afaf:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435887u);r4=p;}
r1=7317188u;
{u32 t=4502928u,p=r4-4;ST(u32,4,p,4435898u,4435893u);r4=p;pc=t;goto out;}
L43afba:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435898u);r4=p;}
{u32 t=4503664u,p=r4-4;ST(u32,4,p,4435904u,4435899u);r4=p;pc=t;goto out;}
L43afc0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435904u);r4=p;}
{u32 t=4504064u,p=r4-4;ST(u32,4,p,4435910u,4435905u);r4=p;pc=t;goto out;}
L43afc6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435910u);r4=p;}
{u32 t=4504464u,p=r4-4;ST(u32,4,p,4435916u,4435911u);r4=p;pc=t;goto out;}
L43afcc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435916u);r4=p;}
r1=7317264u;
{u32 t=4499424u,p=r4-4;ST(u32,4,p,4435927u,4435922u);r4=p;pc=t;goto out;}
L43afd7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435927u);r4=p;}
r1=7317280u;
{u32 t=4503296u,p=r4-4;ST(u32,4,p,4435938u,4435933u);r4=p;pc=t;goto out;}
L43afe2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435938u);r4=p;}
{u32 t=4504864u,p=r4-4;ST(u32,4,p,4435944u,4435939u);r4=p;pc=t;goto out;}
L43afe8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435944u);r4=p;}
r1=7317312u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4435955u,4435950u);r4=p;pc=t;goto out;}
L43aff3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435955u);r4=p;}
r1=7317324u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4435966u,4435961u);r4=p;pc=t;goto out;}
L43affe:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435966u);r4=p;}
{u32 t=4505264u,p=r4-4;ST(u32,4,p,4435972u,4435967u);r4=p;pc=t;goto out;}
L43b004:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435972u);r4=p;}
{u32 t=4505664u,p=r4-4;ST(u32,4,p,4435978u,4435973u);r4=p;pc=t;goto out;}
L43b00a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435978u);r4=p;}
r1=7317408u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4435989u,4435984u);r4=p;pc=t;goto out;}
L43b015:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435989u);r4=p;}
r1=7317432u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4436000u,4435995u);r4=p;pc=t;goto out;}
L43b020:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436000u);r4=p;}
r1=7317456u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4436011u,4436006u);r4=p;pc=t;goto out;}
L43b02b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436011u);r4=p;}
r1=7317476u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4436022u,4436017u);r4=p;pc=t;goto out;}
L43b036:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436022u);r4=p;}
r1=7317500u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4436033u,4436028u);r4=p;pc=t;goto out;}
L43b041:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436033u);r4=p;}
r1=7317524u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4436044u,4436039u);r4=p;pc=t;goto out;}
L43b04c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436044u);r4=p;}
r1=7317552u;
{u32 t=4503296u,p=r4-4;ST(u32,4,p,4436055u,4436050u);r4=p;pc=t;goto out;}
L43b057:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436055u);r4=p;}
r1=7317576u;
{u32 t=4506064u,p=r4-4;ST(u32,4,p,4436066u,4436061u);r4=p;pc=t;goto out;}
L43b062:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436066u);r4=p;}
r1=7317588u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4436077u,4436072u);r4=p;pc=t;goto out;}
L43b06d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436077u);r4=p;}
r1=7317612u;
{u32 t=4506064u,p=r4-4;ST(u32,4,p,4436088u,4436083u);r4=p;pc=t;goto out;}
L43b078:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436088u);r4=p;}
r1=7317624u;
{u32 t=4499424u,p=r4-4;ST(u32,4,p,4436099u,4436094u);r4=p;pc=t;goto out;}
L43b083:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436099u);r4=p;}
r1=7317648u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4436110u,4436105u);r4=p;pc=t;goto out;}
L43b08e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436110u);r4=p;}
{u32 t=4506432u,p=r4-4;ST(u32,4,p,4436116u,4436111u);r4=p;pc=t;goto out;}
L43b094:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436116u);r4=p;}
r1=7317692u;
{u32 t=4503296u,p=r4-4;ST(u32,4,p,4436127u,4436122u);r4=p;pc=t;goto out;}
L43b09f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436127u);r4=p;}
r1=7317720u;
{u32 t=4503296u,p=r4-4;ST(u32,4,p,4436138u,4436133u);r4=p;pc=t;goto out;}
L43b0aa:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436138u);r4=p;}
r1=7317736u;
{u32 t=4503296u,p=r4-4;ST(u32,4,p,4436149u,4436144u);r4=p;pc=t;goto out;}
L43b0b5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436149u);r4=p;}
r1=7317756u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4436160u,4436155u);r4=p;pc=t;goto out;}
L43b0c0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436160u);r4=p;}
{u32 t=4506832u,p=r4-4;ST(u32,4,p,4436166u,4436161u);r4=p;pc=t;goto out;}
L43b0c6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436166u);r4=p;}
r1=7317796u;
{u32 t=4503296u,p=r4-4;ST(u32,4,p,4436177u,4436172u);r4=p;pc=t;goto out;}
L43b0d1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436177u);r4=p;}
r1=7317808u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4436188u,4436183u);r4=p;pc=t;goto out;}
L43b0dc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436188u);r4=p;}
r1=7317824u;
{u32 t=4503296u,p=r4-4;ST(u32,4,p,4436199u,4436194u);r4=p;pc=t;goto out;}
L43b0e7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436199u);r4=p;}
r1=7317844u;
{u32 t=4507232u,p=r4-4;ST(u32,4,p,4436210u,4436205u);r4=p;pc=t;goto out;}
L43b0f2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436210u);r4=p;}
r1=7317868u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4436221u,4436216u);r4=p;pc=t;goto out;}
L43b0fd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436221u);r4=p;}
{u32 t=4507600u,p=r4-4;ST(u32,4,p,4436227u,4436222u);r4=p;pc=t;goto out;}
L43b103:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436227u);r4=p;}
{u32 t=4508000u,p=r4-4;ST(u32,4,p,4436233u,4436228u);r4=p;pc=t;goto out;}
L43b109:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436233u);r4=p;}
{u32 t=4508400u,p=r4-4;ST(u32,4,p,4436239u,4436234u);r4=p;pc=t;goto out;}
L43b10f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436239u);r4=p;}
r1=7317932u;
{u32 t=4506064u,p=r4-4;ST(u32,4,p,4436250u,4436245u);r4=p;pc=t;goto out;}
L43b11a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436250u);r4=p;}
r1=7317944u;
{u32 t=4503296u,p=r4-4;ST(u32,4,p,4436261u,4436256u);r4=p;pc=t;goto out;}
L43b125:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436261u);r4=p;}
r1=7317968u;
{u32 t=4508800u,p=r4-4;ST(u32,4,p,4436272u,4436267u);r4=p;pc=t;goto out;}
L43b130:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436272u);r4=p;}
r1=7317984u;
{u32 t=4508800u,p=r4-4;ST(u32,4,p,4436283u,4436278u);r4=p;pc=t;goto out;}
L43b13b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436283u);r4=p;}
r1=7318000u;
{u32 t=4502560u,p=r4-4;ST(u32,4,p,4436294u,4436289u);r4=p;pc=t;goto out;}
L43b146:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436294u);r4=p;}
r1=7318020u;
{u32 t=4506064u,p=r4-4;ST(u32,4,p,4436305u,4436300u);r4=p;pc=t;goto out;}
L43b151:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436305u);r4=p;}
r1=7318040u;
{u32 t=4507232u,p=r4-4;ST(u32,4,p,4436316u,4436311u);r4=p;pc=t;goto out;}
L43b15c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436316u);r4=p;}
{u32 t=4509168u,p=r4-4;ST(u32,4,p,4436322u,4436317u);r4=p;pc=t;goto out;}
L43b162:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436322u);r4=p;}
{u32 t=4509568u,p=r4-4;ST(u32,4,p,4436328u,4436323u);r4=p;pc=t;goto out;}
L43b168:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436328u);r4=p;}
{u32 t=4509968u,p=r4-4;ST(u32,4,p,4436334u,4436329u);r4=p;pc=t;goto out;}
L43b16e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436334u);r4=p;}
{u32 t=4510368u,p=r4-4;ST(u32,4,p,4436340u,4436335u);r4=p;pc=t;goto out;}
L43b174:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436340u);r4=p;}
r1=7318132u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4436351u,4436346u);r4=p;pc=t;goto out;}
L43b17f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436351u);r4=p;}
r1=7318152u;
{u32 t=4491552u,p=r4-4;ST(u32,4,p,4436362u,4436357u);r4=p;pc=t;goto out;}
L43b18a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436362u);r4=p;}
r1=7318168u;
{u32 t=4500592u,p=r4-4;ST(u32,4,p,4436373u,4436368u);r4=p;pc=t;goto out;}
L43b195:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436373u);r4=p;}
r1=7318184u;
{u32 t=4491552u,p=r4-4;ST(u32,4,p,4436384u,4436379u);r4=p;pc=t;goto out;}
L43b1a0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436384u);r4=p;}
r1=7318200u;
{u32 t=4491552u,p=r4-4;ST(u32,4,p,4436395u,4436390u);r4=p;pc=t;goto out;}
L43b1ab:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436395u);r4=p;}
r1=7318212u;
{u32 t=4491552u,p=r4-4;ST(u32,4,p,4436406u,4436401u);r4=p;pc=t;goto out;}
L43b1b6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436406u);r4=p;}
r1=7318240u;
{u32 t=4491552u,p=r4-4;ST(u32,4,p,4436417u,4436412u);r4=p;pc=t;goto out;}
L43b1c1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436417u);r4=p;}
r1=7318252u;
{u32 t=4491552u,p=r4-4;ST(u32,4,p,4436428u,4436423u);r4=p;pc=t;goto out;}
L43b1cc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436428u);r4=p;}
r1=7318268u;
{u32 t=4491552u,p=r4-4;ST(u32,4,p,4436439u,4436434u);r4=p;pc=t;goto out;}
L43b1d7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436439u);r4=p;}
r1=7318288u;
{u32 t=4510768u,p=r4-4;ST(u32,4,p,4436450u,4436445u);r4=p;pc=t;goto out;}
L43b1e2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436450u);r4=p;}
r1=7318304u;
{u32 t=4506064u,p=r4-4;ST(u32,4,p,4436461u,4436456u);r4=p;pc=t;goto out;}
L43b1ed:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436461u);r4=p;}
r1=7318320u;
{u32 t=4510768u,p=r4-4;ST(u32,4,p,4436472u,4436467u);r4=p;pc=t;goto out;}
L43b1f8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436472u);r4=p;}
r1=7318332u;
{u32 t=4506064u,p=r4-4;ST(u32,4,p,4436483u,4436478u);r4=p;pc=t;goto out;}
L43b203:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436483u);r4=p;}
r1=7318344u;
{u32 t=4510768u,p=r4-4;ST(u32,4,p,4436494u,4436489u);r4=p;pc=t;goto out;}
L43b20e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436494u);r4=p;}
r1=7318356u;
{u32 t=4506064u,p=r4-4;ST(u32,4,p,4436505u,4436500u);r4=p;pc=t;goto out;}
L43b219:steps+=3;
r1=LD(u32,4,(1588u+r7),4436505u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43b22c;
L43b223:steps+=4;
r2=LD(u32,4,(0u+r1),4436515u);
r0=LD(u32,4,(44u+r2),4436517u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4436520u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4436524u,4436522u);r4=p;pc=t;goto out;}
L43b22c:steps+=2;
{u32 x=220u,p=r4-4;ST(u32,4,p,x,4436524u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4436534u,4436529u);r4=p;pc=t;goto out;}
L43b236:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4436539u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(328u+r4),3u,4436545u);
if(zf)goto L43b261;
L43b24b:steps+=5;
r0=LD(u32,4,(2440u+r7),4436555u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436561u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4436562u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4436563u);r4=p;}
{u32 t=6400736u,p=r4-4;ST(u32,4,p,4436569u,4436564u);r4=p;pc=t;goto out;}
L43b259:steps+=2;
ST(u32,4,(0u+r6),7353460u,4436569u);
goto L43b263;
L43b261:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L43b263:steps+=4;
ST(u8,1,(328u+r4),1u,4436579u);
{u32 x=LD(u8,1,(835u+r7),4436587u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1588u+r7),r6,4436593u);
if(!zf)goto L43b289;
L43b279:steps+=3;
ST(u8,1,(1464u+r7),1u,4436601u);
ST(u8,1,(1480u+r7),1u,4436608u);
goto L43b295;
L43b289:steps+=2;
ST(u8,1,(1464u+r7),((r3>>0)&255u),4436617u);
ST(u8,1,(1480u+r7),((r3>>0)&255u),4436623u);
L43b295:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4436629u);r4=p;}
{u32 x=7318368u,p=r4-4;ST(u32,4,p,x,4436631u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),15u,4436643u);
ST(u32,4,(256u+r4),r3,4436654u);
ST(u8,1,(240u+r4),((r3>>0)&255u),4436661u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4436673u,4436668u);r4=p;pc=t;goto out;}
L43b2c1:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4436673u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4436674u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4436676u);r4=p;}
r1=(240u+r4);
ST(u8,1,(340u+r4),4u,4436684u);
{u32 t=5601360u,p=r4-4;ST(u32,4,p,4436697u,4436692u);r4=p;pc=t;goto out;}
L43b2d9:steps+=3;
ST(u8,1,(328u+r4),1u,4436697u);
{u32 x=LD(u32,4,(252u+r4),4436705u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43b2fb;
L43b2eb:steps+=3;
r1=LD(u32,4,(232u+r4),4436715u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4436722u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4436728u,4436723u);r4=p;pc=t;goto out;}
L43b2f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43b2fb:steps+=2;
r6=r7;
{u32 t=5602480u,p=r4-4;ST(u32,4,p,4436738u,4436733u);r4=p;pc=t;goto out;}
L43b302:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4436738u);r4=p;}
{u32 x=7318392u,p=r4-4;ST(u32,4,p,x,4436740u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),15u,4436752u);
ST(u32,4,(256u+r4),r3,4436763u);
ST(u8,1,(240u+r4),((r3>>0)&255u),4436770u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4436782u,4436777u);r4=p;pc=t;goto out;}
L43b32e:steps+=4;
ST(u8,1,(328u+r4),5u,4436782u);
r7=LD(u32,4,(1588u+r7),4436790u);
r6=(228u+r4);
{u32 t=5483696u,p=r4-4;ST(u32,4,p,4436808u,4436803u);r4=p;pc=t;goto out;}
L43b348:steps+=6;
r6=LD(u32,4,(32u+r4),4436808u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(328u+r4),1u,4436815u);
{u32 x=LD(u32,4,(252u+r4),4436823u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1288u+r6),r0,4436831u);
if(cf)goto L43b377;
L43b367:steps+=3;
r2=LD(u32,4,(232u+r4),4436839u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4436846u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4436852u,4436847u);r4=p;pc=t;goto out;}
L43b374:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43b377:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4436860u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4436864u);r4=p;}
r7=15u;
ST(u32,4,(24u+r1),r7,4436871u);
ST(u32,4,(20u+r1),r3,4436874u);
{u32 x=7318404u,p=r4-4;ST(u32,4,p,x,4436877u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4436882u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4436890u,4436885u);r4=p;pc=t;goto out;}
L43b39a:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4436890u);r4=p;}
r1=r6;
{u32 t=4475776u,p=r4-4;ST(u32,4,p,4436898u,4436893u);r4=p;pc=t;goto out;}
L43b3a2:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4436903u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4436907u);r4=p;}
ST(u32,4,(24u+r1),r7,4436909u);
ST(u32,4,(20u+r1),r3,4436912u);
{u32 x=7318420u,p=r4-4;ST(u32,4,p,x,4436915u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4436920u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4436928u,4436923u);r4=p;pc=t;goto out;}
L43b3c0:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4436928u);r4=p;}
r1=r6;
{u32 t=4475776u,p=r4-4;ST(u32,4,p,4436937u,4436932u);r4=p;pc=t;goto out;}
L43b3c9:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4436942u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4436946u);r4=p;}
ST(u32,4,(24u+r1),r7,4436947u);
ST(u32,4,(20u+r1),r3,4436950u);
{u32 x=7318440u,p=r4-4;ST(u32,4,p,x,4436953u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4436958u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4436966u,4436961u);r4=p;pc=t;goto out;}
L43b3e6:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4436966u);r4=p;}
r1=r6;
{u32 t=4475776u,p=r4-4;ST(u32,4,p,4436975u,4436970u);r4=p;pc=t;goto out;}
L43b3ef:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4436980u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4436984u);r4=p;}
ST(u32,4,(24u+r1),r7,4436986u);
ST(u32,4,(20u+r1),r3,4436989u);
{u32 x=7318456u,p=r4-4;ST(u32,4,p,x,4436992u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4436997u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4437005u,4437000u);r4=p;pc=t;goto out;}
L43b40d:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4437005u);r4=p;}
r1=r6;
{u32 t=4475776u,p=r4-4;ST(u32,4,p,4437014u,4437009u);r4=p;pc=t;goto out;}
L43b416:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4437019u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4437023u);r4=p;}
ST(u32,4,(24u+r1),r7,4437025u);
ST(u32,4,(20u+r1),r3,4437028u);
{u32 x=7318468u,p=r4-4;ST(u32,4,p,x,4437031u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4437036u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4437044u,4437039u);r4=p;pc=t;goto out;}
L43b434:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4437044u);r4=p;}
r1=r6;
{u32 t=4475776u,p=r4-4;ST(u32,4,p,4437053u,4437048u);r4=p;pc=t;goto out;}
L43b43d:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4437058u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4437062u);r4=p;}
ST(u32,4,(24u+r1),r7,4437064u);
ST(u32,4,(20u+r1),r3,4437067u);
{u32 x=7318468u,p=r4-4;ST(u32,4,p,x,4437070u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4437075u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4437083u,4437078u);r4=p;pc=t;goto out;}
L43b45b:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4437083u);r4=p;}
r1=r6;
{u32 t=4475776u,p=r4-4;ST(u32,4,p,4437092u,4437087u);r4=p;pc=t;goto out;}
L43b464:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4437097u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4437101u);r4=p;}
ST(u32,4,(24u+r1),r7,4437103u);
ST(u32,4,(20u+r1),r3,4437106u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4437109u);
{u32 x=7318484u,p=r4-4;ST(u32,4,p,x,4437112u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4437122u,4437117u);r4=p;pc=t;goto out;}
L43b482:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4437122u);r4=p;}
r1=r6;
{u32 t=4475776u,p=r4-4;ST(u32,4,p,4437131u,4437126u);r4=p;pc=t;goto out;}
L43b48b:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4437136u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4437140u);r4=p;}
ST(u32,4,(24u+r1),r7,4437142u);
ST(u32,4,(20u+r1),r3,4437145u);
{u32 x=7318496u,p=r4-4;ST(u32,4,p,x,4437148u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4437153u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4437161u,4437156u);r4=p;pc=t;goto out;}
L43b4a9:steps+=3;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4437161u);r4=p;}
r1=r6;
{u32 t=4475776u,p=r4-4;ST(u32,4,p,4437170u,4437165u);r4=p;pc=t;goto out;}
L43b4b2:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4437175u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4437179u);r4=p;}
ST(u32,4,(24u+r1),r7,4437181u);
ST(u32,4,(20u+r1),r3,4437184u);
{u32 x=7318496u,p=r4-4;ST(u32,4,p,x,4437187u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4437192u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4437200u,4437195u);r4=p;pc=t;goto out;}
L43b4d0:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4437200u);r4=p;}
r1=r6;
{u32 t=4475776u,p=r4-4;ST(u32,4,p,4437209u,4437204u);r4=p;pc=t;goto out;}
L43b4d9:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4437209u);r4=p;}
{u32 x=7318508u,p=r4-4;ST(u32,4,p,x,4437211u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),r7,4437223u);
ST(u32,4,(256u+r4),r3,4437230u);
ST(u8,1,(240u+r4),((r3>>0)&255u),4437237u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4437249u,4437244u);r4=p;pc=t;goto out;}
L43b501:steps+=7;
ST(u8,1,(328u+r4),6u,4437249u);
r1=LD(u32,4,(1588u+r6),4437257u);
r0=LD(u32,4,(0u+r1),4437263u);
r0=LD(u32,4,(60u+r0),4437265u);
r2=(228u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4437275u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4437278u,4437276u);r4=p;pc=t;goto out;}
L43b51e:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),zf,4437280u);
ST(u8,1,(328u+r4),1u,4437285u);
{u32 x=LD(u32,4,(252u+r4),4437293u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43b547;
L43b537:steps+=3;
r1=LD(u32,4,(232u+r4),4437303u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4437310u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4437316u,4437311u);r4=p;pc=t;goto out;}
L43b544:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43b547:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4437319u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43b556;
L43b54d:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4437325u);r4=p;}
r1=r6;
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4437334u,4437329u);r4=p;pc=t;goto out;}
L43b556:steps+=2;
r1=LD(u32,4,(1588u+r6),4437334u);
{u32 t=4825968u,p=r4-4;ST(u32,4,p,4437345u,4437340u);r4=p;pc=t;goto out;}
L43b561:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43b56e;
L43b565:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4437349u);r4=p;}
r1=r6;
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4437358u,4437353u);r4=p;pc=t;goto out;}
L43b56e:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4437358u);r4=p;}
{u32 x=7318520u,p=r4-4;ST(u32,4,p,x,4437360u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),r7,4437372u);
ST(u32,4,(256u+r4),r3,4437379u);
ST(u8,1,(240u+r4),((r3>>0)&255u),4437386u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4437398u,4437393u);r4=p;pc=t;goto out;}
L43b596:steps+=7;
ST(u8,1,(328u+r4),7u,4437398u);
r1=LD(u32,4,(1588u+r6),4437406u);
r2=LD(u32,4,(0u+r1),4437412u);
r2=LD(u32,4,(60u+r2),4437414u);
r0=(228u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437424u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4437427u,4437425u);r4=p;pc=t;goto out;}
L43b5b3:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),zf,4437429u);
ST(u8,1,(328u+r4),1u,4437434u);
{u32 x=LD(u32,4,(252u+r4),4437442u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43b5dc;
L43b5cc:steps+=3;
r0=LD(u32,4,(232u+r4),4437452u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437459u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4437465u,4437460u);r4=p;pc=t;goto out;}
L43b5d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43b5dc:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4437468u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43b5eb;
L43b5e2:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4437474u);r4=p;}
r1=r6;
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4437483u,4437478u);r4=p;pc=t;goto out;}
L43b5eb:steps+=2;
r1=LD(u32,4,(1588u+r6),4437483u);
{u32 t=4819328u,p=r4-4;ST(u32,4,p,4437494u,4437489u);r4=p;pc=t;goto out;}
L43b5f6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43b603;
L43b5fa:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4437498u);r4=p;}
r1=r6;
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4437507u,4437502u);r4=p;pc=t;goto out;}
L43b603:steps+=4;
r0=LD(u32,4,(7786436u),4437507u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 t=5550608u,p=r4-4;ST(u32,4,p,4437521u,4437516u);r4=p;pc=t;goto out;}
L43b611:steps+=4;
r0=LD(u32,4,(7787216u),4437521u);
r2=1u;
r1=r6;
{u32 t=5550608u,p=r4-4;ST(u32,4,p,4437538u,4437533u);r4=p;pc=t;goto out;}
L43b622:steps+=4;
r0=LD(u32,4,(7787596u),4437538u);
r2=2u;
r1=r6;
{u32 t=5550608u,p=r4-4;ST(u32,4,p,4437555u,4437550u);r4=p;pc=t;goto out;}
L43b633:steps+=4;
r0=LD(u32,4,(7787648u),4437555u);
r2=3u;
r1=r6;
{u32 t=5550608u,p=r4-4;ST(u32,4,p,4437572u,4437567u);r4=p;pc=t;goto out;}
L43b644:steps+=2;
{u32 x=348u,p=r4-4;ST(u32,4,p,x,4437572u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4437582u,4437577u);r4=p;pc=t;goto out;}
L43b64e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4437585u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(328u+r4),8u,4437591u);
if(zf)goto L43b66b;
L43b661:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4437601u);r4=p;}
r7=r0;
{u32 t=4757760u,p=r4-4;ST(u32,4,p,4437609u,4437604u);r4=p;pc=t;goto out;}
L43b669:steps+=1;
goto L43b66d;
L43b66b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43b66d:steps+=4;
ST(u8,1,(328u+r4),1u,4437613u);
r7=r0;
ST(u32,4,(2032u+r6),r0,4437623u);
{u32 t=4759568u,p=r4-4;ST(u32,4,p,4437634u,4437629u);r4=p;pc=t;goto out;}
L43b682:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43b6f0;
L43b686:steps+=7;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,4437638u);r4=p;}
{u32 x=7318528u,p=r4-4;ST(u32,4,p,x,4437640u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),15u,4437652u);
ST(u32,4,(256u+r4),r3,4437663u);
ST(u8,1,(240u+r4),((r3>>0)&255u),4437670u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4437682u,4437677u);r4=p;pc=t;goto out;}
L43b6b2:steps+=7;
ST(u8,1,(328u+r4),9u,4437682u);
r2=LD(u32,4,(0u+r6),4437690u);
r2=LD(u32,4,(128u+r2),4437692u);
r0=(228u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437705u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4437710u,4437708u);r4=p;pc=t;goto out;}
L43b6ce:steps+=2;
{u32 x=LD(u32,4,(252u+r4),4437710u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43b6e8;
L43b6d8:steps+=3;
r0=LD(u32,4,(232u+r4),4437720u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437727u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4437733u,4437728u);r4=p;pc=t;goto out;}
L43b6e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43b6e8:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4437736u);r4=p;}
r7=r6;
{u32 t=5573568u,p=r4-4;ST(u32,4,p,4437744u,4437739u);r4=p;pc=t;goto out;}
L43b6f0:steps+=10;
r0=LD(u32,4,(196u+r6),4437744u);
r1=LD(u32,4,(2032u+r6),4437750u);
r2=LD(u32,4,(0u+r1),4437756u);
r2=LD(u32,4,(160u+r2),4437758u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437764u);r4=p;}
r0=LD(u32,4,(192u+r6),4437765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437771u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4437772u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4437773u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4437776u,4437774u);r4=p;pc=t;goto out;}
L43b710:steps+=6;
r1=LD(u32,4,(800u+r6),4437776u);
r0=LD(u32,4,(0u+r1),4437782u);
r2=LD(u32,4,(2032u+r6),4437784u);
r0=LD(u32,4,(12u+r0),4437790u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4437793u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4437796u,4437794u);r4=p;pc=t;goto out;}
L43b724:steps+=4;
r1=LD(u32,4,(2032u+r6),4437796u);
r2=LD(u32,4,(0u+r1),4437802u);
r0=LD(u32,4,(68u+r2),4437804u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4437809u,4437807u);r4=p;pc=t;goto out;}
L43b731:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4437809u);r4=p;}
{u32 x=7307604u,p=r4-4;ST(u32,4,p,x,4437811u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),15u,4437823u);
ST(u32,4,(256u+r4),r3,4437834u);
ST(u8,1,(240u+r4),((r3>>0)&255u),4437841u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4437853u,4437848u);r4=p;pc=t;goto out;}
L43b75d:steps+=7;
ST(u8,1,(328u+r4),10u,4437853u);
r1=LD(u8,1,(1940u+r6),4437861u);
r7=LD(u32,4,(2440u+r6),4437868u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4437874u);r4=p;}
r2=(232u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4437882u);r4=p;}
{u32 t=6585552u,p=r4-4;ST(u32,4,p,4437888u,4437883u);r4=p;pc=t;goto out;}
L43b780:steps+=4;
r7=16u;
ST(u8,1,(328u+r4),1u,4437893u);
{u32 x=LD(u32,4,(252u+r4),4437901u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43b7a6;
L43b796:steps+=3;
r0=LD(u32,4,(232u+r4),4437910u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437917u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4437923u,4437918u);r4=p;pc=t;goto out;}
L43b7a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43b7a6:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4437926u);r4=p;}
{u32 x=7318596u,p=r4-4;ST(u32,4,p,x,4437928u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),15u,4437940u);
ST(u32,4,(256u+r4),r3,4437951u);
ST(u8,1,(240u+r4),((r3>>0)&255u),4437958u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4437970u,4437965u);r4=p;pc=t;goto out;}
L43b7d2:steps+=14;
ST(u8,1,(328u+r4),11u,4437970u);
r1=LD(u32,4,(7893980u),4437978u);
r0=LD(u32,4,(120u+r1),4437984u);
r2=LD(u32,4,(8u+r0),4437987u);
ST(u32,4,(0u+r2),1u,4437990u);
ST(u32,4,(8u+r2),1u,4437996u);
{u32 x=LD(u32,4,(8u+r0),4438003u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4438003u);}
r2=LD(u32,4,(0u+r1),4438006u);
r2=LD(u32,4,(32u+r2),4438008u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4438011u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4438013u);r4=p;}
r0=(236u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438022u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4438025u,4438023u);r4=p;pc=t;goto out;}
L43b809:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438025u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438030u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4438036u,4438031u);r4=p;pc=t;goto out;}
L43b814:steps+=3;
ST(u8,1,(328u+r4),1u,4438036u);
{u32 x=LD(u32,4,(252u+r4),4438044u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43b835;
L43b825:steps+=3;
r1=LD(u32,4,(232u+r4),4438053u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4438060u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4438066u,4438061u);r4=p;pc=t;goto out;}
L43b832:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43b835:steps+=2;
{u32 x=LD(u8,1,(2388u+r6),4438069u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43b84c;
L43b83d:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4438077u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4438078u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4438079u);r4=p;}
{u32 x=666u,p=r4-4;ST(u32,4,p,x,4438081u);r4=p;}
{u32 t=LD(u32,4,(7229640u),4438086u),p=r4-4;ST(u32,4,p,4438092u,4438086u);r4=p;pc=t;goto out;}
L43b84c:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4438092u);r4=p;}
{u32 x=7307624u,p=r4-4;ST(u32,4,p,x,4438094u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),15u,4438106u);
ST(u32,4,(256u+r4),r3,4438117u);
ST(u8,1,(240u+r4),((r3>>0)&255u),4438124u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4438136u,4438131u);r4=p;pc=t;goto out;}
L43b878:steps+=9;
ST(u8,1,(328u+r4),12u,4438136u);
r1=LD(u32,4,(2440u+r6),4438144u);
r2=LD(u32,4,(0u+r1),4438150u);
r2=LD(u32,4,(32u+r2),4438152u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4438155u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4438157u);r4=p;}
r0=(236u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438165u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4438168u,4438166u);r4=p;pc=t;goto out;}
L43b898:steps+=3;
ST(u8,1,(328u+r4),1u,4438168u);
{u32 x=LD(u32,4,(252u+r4),4438176u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43b8b9;
L43b8a9:steps+=3;
r0=LD(u32,4,(232u+r4),4438185u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438192u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4438198u,4438193u);r4=p;pc=t;goto out;}
L43b8b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43b8b9:steps+=2;
{u32 x=LD(u8,1,(2388u+r6),4438201u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43b8d0;
L43b8c1:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4438209u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4438210u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4438211u);r4=p;}
{u32 x=666u,p=r4-4;ST(u32,4,p,x,4438213u);r4=p;}
{u32 t=LD(u32,4,(7229640u),4438218u),p=r4-4;ST(u32,4,p,4438224u,4438218u);r4=p;pc=t;goto out;}
L43b8d0:steps+=4;
r1=LD(u32,4,(2440u+r6),4438224u);
r1=LD(u32,4,(120u+r1),4438230u);
r0=1u;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4438243u,4438238u);r4=p;pc=t;goto out;}
L43b8e3:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4438248u,4438243u);r4=p;pc=t;goto out;}
L43b8e8:steps+=5;
r1=LD(u32,4,(2440u+r6),4438248u);
r1=LD(u32,4,(120u+r1),4438254u);
ST(u32,4,(24u+r4),r0,4438257u);
r0=2u;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4438271u,4438266u);r4=p;pc=t;goto out;}
L43b8ff:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4438276u,4438271u);r4=p;pc=t;goto out;}
L43b904:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4438276u);r4=p;}
{u32 x=7318620u,p=r4-4;ST(u32,4,p,x,4438278u);r4=p;}
r1=(236u+r4);
ST(u32,4,(2356u+r6),r0,4438290u);
ST(u32,4,(260u+r4),15u,4438296u);
ST(u32,4,(256u+r4),r3,4438307u);
ST(u8,1,(240u+r4),((r3>>0)&255u),4438314u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4438326u,4438321u);r4=p;pc=t;goto out;}
L43b936:steps+=7;
r7=(2360u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4438332u);r4=p;}
r1=(232u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4438340u);r4=p;}
r2=r6;
ST(u8,1,(336u+r4),13u,4438343u);
{u32 t=5568080u,p=r4-4;ST(u32,4,p,4438356u,4438351u);r4=p;pc=t;goto out;}
L43b954:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),zf,4438358u);
ST(u8,1,(328u+r4),1u,4438363u);
{u32 x=LD(u32,4,(252u+r4),4438371u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43b97d;
L43b96d:steps+=3;
r2=LD(u32,4,(232u+r4),4438381u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4438388u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4438394u,4438389u);r4=p;pc=t;goto out;}
L43b97a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43b97d:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4438397u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43b9f0;
L43b983:steps+=9;
r0=LD(u32,4,(2356u+r6),4438403u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4438409u);r4=p;}
{u32 x=7318620u,p=r4-4;ST(u32,4,p,x,4438411u);r4=p;}
r1=(236u+r4);
ST(u32,4,(0u+r7),r0,4438423u);
ST(u32,4,(260u+r4),15u,4438425u);
ST(u32,4,(256u+r4),r3,4438436u);
ST(u8,1,(240u+r4),((r3>>0)&255u),4438443u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4438455u,4438450u);r4=p;pc=t;goto out;}
L43b9b7:steps+=6;
ST(u8,1,(328u+r4),14u,4438455u);
r1=LD(u32,4,(2356u+r6),4438463u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4438469u);r4=p;}
r3=(232u+r4);
r1=r6;
{u32 t=5563280u,p=r4-4;ST(u32,4,p,4438484u,4438479u);r4=p;pc=t;goto out;}
L43b9d4:steps+=2;
{u32 x=LD(u32,4,(252u+r4),4438484u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43b9ee;
L43b9de:steps+=3;
r2=LD(u32,4,(232u+r4),4438494u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4438501u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4438507u,4438502u);r4=p;pc=t;goto out;}
L43b9eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43b9ee:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L43b9f0:steps+=14;
r0=LD(u32,4,(24u+r4),4438512u);
{u32 x=LD(u32,4,(1288u+r6),4438516u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1288u+r6),z,4438516u);}
ST(u32,4,(280u+r4),15u,4438522u);
ST(u32,4,(276u+r4),r3,4438533u);
ST(u8,1,(260u+r4),((r3>>0)&255u),4438540u);
ST(u8,1,(328u+r4),15u,4438547u);
r1=LD(u32,4,(2440u+r6),4438555u);
r0=LD(u32,4,(120u+r1),4438561u);
r2=LD(u32,4,(8u+r0),4438564u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4438567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),3u,4438570u);
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L43bc52;
L43ba3e:steps+=4;
r1=LD(u32,4,(2440u+r6),4438590u);
r0=LD(u32,4,(24u+r4),4438596u);
r1=LD(u32,4,(120u+r1),4438600u);
{u32 t=6649824u,p=r4-4;ST(u32,4,p,4438608u,4438603u);r4=p;pc=t;goto out;}
L43ba50:steps+=6;
r7=r0;
r1=r7;
ST(u32,4,(252u+r4),15u,4438612u);
ST(u32,4,(248u+r4),r3,4438623u);
ST(u8,1,(232u+r4),((r3>>0)&255u),4438630u);
r0=(1u+r1);
L43ba70:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4438640u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4438640u;goto out_flags;}goto L43ba70;}
L43ba79:steps+=5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4438651u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4438652u);r4=p;}
r1=(236u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4438665u,4438660u);r4=p;pc=t;goto out;}
L43ba89:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4438665u);r4=p;}
{u32 x=7318632u,p=r4-4;ST(u32,4,p,x,4438667u);r4=p;}
r0=(236u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438679u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(340u+r4),16u,4438682u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4438695u,4438690u);r4=p;pc=t;goto out;}
L43baa7:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43bb6b;
L43bab0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4438704u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4438706u);r4=p;}
r1=(236u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4438714u);r4=p;}
r1=(268u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4438727u,4438722u);r4=p;pc=t;goto out;}
L43bac7:steps+=4;
r2=LD(u32,4,(1588u+r6),4438727u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4438733u);r4=p;}
r1=(232u+r4);
{u32 t=5477632u,p=r4-4;ST(u32,4,p,4438746u,4438741u);r4=p;pc=t;goto out;}
L43bada:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43bc0b;
L43bae2:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4438754u);r4=p;}
r1=r6;
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4438763u,4438758u);r4=p;pc=t;goto out;}
L43baeb:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(252u+r4),4438768u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43bb09;
L43baf9:steps+=3;
r0=LD(u32,4,(232u+r4),4438777u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438784u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4438790u,4438785u);r4=p;pc=t;goto out;}
L43bb06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bb09:steps+=6;
{u32 x=LD(u32,4,(280u+r4),4438793u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(252u+r4),r7,4438805u);
ST(u32,4,(248u+r4),r3,4438812u);
ST(u8,1,(232u+r4),((r3>>0)&255u),4438819u);
if(cf)goto L43bb3c;
L43bb2c:steps+=3;
r1=LD(u32,4,(260u+r4),4438828u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4438835u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4438841u,4438836u);r4=p;pc=t;goto out;}
L43bb39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bb3c:steps+=5;
{u32 x=LD(u32,4,(308u+r4),4438844u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(280u+r4),r7,4438851u);
ST(u32,4,(276u+r4),r3,4438858u);
ST(u8,1,(260u+r4),((r3>>0)&255u),4438865u);
if(cf)goto L43bd15;
L43bb5e:steps+=3;
r2=LD(u32,4,(288u+r4),4438878u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4438885u);r4=p;}
goto L43bd0d;
L43bb6b:steps+=2;
{u32 x=LD(u32,4,(248u+r4),4438891u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43bc0b;
L43bb78:steps+=7;
r0=(228u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438911u);r4=p;}
r1=(260u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4438919u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4438924u);r4=p;}
{u32 t=4491904u,p=r4-4;ST(u32,4,p,4438930u,4438925u);r4=p;pc=t;goto out;}
L43bb92:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438930u);r4=p;}
{u32 x=r6,y=(2396u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(332u+r4),17u,4438937u);
{u32 t=4491024u,p=r4-4;ST(u32,4,p,4438950u,4438945u);r4=p;pc=t;goto out;}
L43bba6:steps+=4;
r6=16u;
ST(u8,1,(328u+r4),16u,4438955u);
{u32 x=LD(u32,4,(88u+r4),4438963u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43bbc6;
L43bbb9:steps+=3;
r0=LD(u32,4,(68u+r4),4438969u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438973u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4438979u,4438974u);r4=p;pc=t;goto out;}
L43bbc3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bbc6:steps+=5;
{u32 x=LD(u32,4,(60u+r4),4438982u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,4438986u);
ST(u32,4,(84u+r4),r3,4438994u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4438998u);
if(cf)goto L43bbe9;
L43bbdc:steps+=3;
r1=LD(u32,4,(40u+r4),4439004u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4439008u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4439014u,4439009u);r4=p;pc=t;goto out;}
L43bbe6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bbe9:steps+=4;
r2=LD(u32,4,(32u+r4),4439017u);
r7=LD(u32,4,(1588u+r2),4439021u);
r6=(228u+r4);
{u32 t=5483696u,p=r4-4;ST(u32,4,p,4439039u,4439034u);r4=p;pc=t;goto out;}
L43bbff:steps+=3;
r1=LD(u32,4,(32u+r4),4439039u);
{u32 x=LD(u32,4,(1288u+r1),4439043u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1288u+r1),z,4439043u);}
r6=r1;
L43bc0b:steps+=3;
ST(u8,1,(328u+r4),15u,4439051u);
{u32 x=LD(u32,4,(252u+r4),4439059u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43bc2d;
L43bc1d:steps+=3;
r0=LD(u32,4,(232u+r4),4439069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439076u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4439082u,4439077u);r4=p;pc=t;goto out;}
L43bc2a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bc2d:steps+=10;
r2=LD(u32,4,(2440u+r6),4439085u);
r0=LD(u32,4,(120u+r2),4439091u);
r2=LD(u32,4,(8u+r0),4439094u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4439097u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),4439100u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4439112u);
if(((sf^of)|zf)){if(steps>=X->end){pc=4438590u;goto out_flags;}goto L43ba3e;}
L43bc52:steps+=7;
r0=LD(u32,4,(1288u+r6),4439122u);
r7=LD(u32,4,(2440u+r6),4439128u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7785476u),r0,4439137u);
r0=LD(u32,4,(332u+r7),4439142u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43bc83;
L43bc70:steps+=4;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r7),4439157u);
{u32 t=6648944u,p=r4-4;ST(u32,4,p,4439165u,4439160u);r4=p;pc=t;goto out;}
L43bc7d:steps+=1;
ST(u32,4,(332u+r7),r3,4439165u);
L43bc83:steps+=5;
r2=LD(u32,4,(1896u+r6),4439171u);
r0=LD(u32,4,(12u+r2),4439177u);
r1=(1896u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4439186u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4439189u,4439187u);r4=p;pc=t;goto out;}
L43bc95:steps+=3;
r1=LD(u32,4,(7893404u),4439189u);
r2=LD(u32,4,(12u+r1),4439195u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4439200u,4439198u);r4=p;pc=t;goto out;}
L43bca0:steps+=6;
r1=r0;
r2=((r0>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(2372u+r6),r1,4439208u);
ST(u32,4,(2376u+r6),r2,4439214u);
{u32 t=4901456u,p=r4-4;ST(u32,4,p,4439225u,4439220u);r4=p;pc=t;goto out;}
L43bcb9:steps+=5;
ST(u32,4,(2368u+r6),r0,4439225u);
ST(u8,1,(1452u+r6),((r3>>0)&255u),4439231u);
r6=16u;
{u32 x=LD(u32,4,(280u+r4),4439242u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43bce3;
L43bcd3:steps+=3;
r0=LD(u32,4,(260u+r4),4439251u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439258u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4439264u,4439259u);r4=p;pc=t;goto out;}
L43bce0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bce3:steps+=5;
{u32 x=LD(u32,4,(308u+r4),4439267u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(280u+r4),15u,4439274u);
ST(u32,4,(276u+r4),r3,4439285u);
ST(u8,1,(260u+r4),((r3>>0)&255u),4439292u);
if(cf)goto L43bd15;
L43bd05:steps+=2;
r1=LD(u32,4,(288u+r4),4439301u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4439308u);r4=p;}
L43bd0d:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4439314u,4439309u);r4=p;pc=t;goto out;}
L43bd12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bd15:steps+=9;
r1=LD(u32,4,(320u+r4),4439317u);
ST(u32,4,(0u+X->fs),r1,4439324u);
{u32 x=LD(u32,4,r4,4439331u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4439332u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4439333u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4439334u);r4+=4;r3=x;}
r1=LD(u32,4,(296u+r4),4439335u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4439349u,4439344u);r4=p;pc=t;goto out;}
L43bd35:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4439351u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4439352u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43bd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4439360u:goto L43bd40;
case 4439433u:goto L43bd89;
case 4439478u:goto L43bdb6;
case 4439501u:goto L43bdcd;
case 4439523u:goto L43bde3;
case 4439533u:goto L43bded;
case 4439536u:goto L43bdf0;
case 4439543u:goto L43bdf7;
case 4439552u:goto L43be00;
case 4439581u:goto L43be1d;
case 4439609u:goto L43be39;
case 4439627u:goto L43be4b;
case 4439637u:goto L43be55;
case 4439640u:goto L43be58;
case 4439659u:goto L43be6b;
case 4439664u:goto L43be70;
case 4439693u:goto L43be8d;
case 4439716u:goto L43bea4;
case 4439738u:goto L43beba;
case 4439748u:goto L43bec4;
case 4439751u:goto L43bec7;
case 4439758u:goto L43bece;
case 4439772u:goto L43bedc;
case 4439801u:goto L43bef9;
case 4439828u:goto L43bf14;
case 4439855u:goto L43bf2f;
case 4439873u:goto L43bf41;
case 4439896u:goto L43bf58;
case 4439907u:goto L43bf63;
case 4439917u:goto L43bf6d;
case 4439920u:goto L43bf70;
case 4439948u:goto L43bf8c;
case 4439958u:goto L43bf96;
case 4439961u:goto L43bf99;
case 4439987u:goto L43bfb3;
case 4440000u:goto L43bfc0;
case 4440003u:goto L43bfc3;
case 4440046u:goto L43bfee;
case 4440056u:goto L43bff8;
case 4440059u:goto L43bffb;
case 4440091u:goto L43c01b;
case 4440121u:goto L43c039;
case 4440144u:goto L43c050;
case 4440154u:goto L43c05a;
case 4440157u:goto L43c05d;
case 4440187u:goto L43c07b;
case 4440227u:goto L43c0a3;
case 4440258u:goto L43c0c2;
case 4440269u:goto L43c0cd;
case 4440279u:goto L43c0d7;
case 4440282u:goto L43c0da;
case 4440313u:goto L43c0f9;
case 4440323u:goto L43c103;
case 4440326u:goto L43c106;
case 4440357u:goto L43c125;
case 4440376u:goto L43c138;
case 4440413u:goto L43c15d;
case 4440442u:goto L43c17a;
case 4440467u:goto L43c193;
case 4440481u:goto L43c1a1;
case 4440494u:goto L43c1ae;
case 4440497u:goto L43c1b1;
case 4440532u:goto L43c1d4;
case 4440542u:goto L43c1de;
case 4440545u:goto L43c1e1;
case 4440585u:goto L43c209;
case 4440598u:goto L43c216;
case 4440601u:goto L43c219;
case 4440612u:goto L43c224;
case 4440622u:goto L43c22e;
case 4440641u:goto L43c241;
case 4440648u:goto L43c248;
case 4440650u:goto L43c24a;
case 4440652u:goto L43c24c;
case 4440668u:goto L43c25c;
case 4440681u:goto L43c269;
case 4440684u:goto L43c26c;
case 4440716u:goto L43c28c;
default:goto out_flags;}
L43bd40:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4439360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4439366u);r4=p;}
{u32 x=7164511u,p=r4-4;ST(u32,4,p,x,4439368u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4439373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439379u);r4=p;}
{u32 x=r4,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4439386u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(232u+r4),r0,4439393u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4439400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4439401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4439402u);r4=p;}
r0=LD(u32,4,(7721152u),4439403u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439410u);r4=p;}
r0=(256u+r4);
ST(u32,4,(0u+X->fs),r0,4439418u);
r3=r1;
r0=r3;
{u32 t=5546320u,p=r4-4;ST(u32,4,p,4439433u,4439428u);r4=p;pc=t;goto out;}
L43bd89:steps+=12;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4439438u);r4=p;}
r7=15u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7318640u,p=r4-4;ST(u32,4,p,x,4439447u);r4=p;}
r1=(28u+r4);
ST(u8,1,(56u+r4),((r0>>0)&255u),4439456u);
ST(u32,4,(52u+r4),r7,4439460u);
ST(u32,4,(48u+r4),r6,4439464u);
ST(u8,1,(32u+r4),0u,4439468u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4439478u,4439473u);r4=p;pc=t;goto out;}
L43bdb6:steps+=7;
ST(u32,4,(264u+r4),r6,4439478u);
r1=LD(u32,4,(48u+r4),4439485u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4439489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4439490u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4439491u);r4=p;}
r1=(32u+r4);
{u32 t=5601360u,p=r4-4;ST(u32,4,p,4439501u,4439496u);r4=p;pc=t;goto out;}
L43bdcd:steps+=4;
ST(u32,4,(264u+r4),4294967295u,4439501u);
{u32 x=LD(u32,4,(44u+r4),4439512u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),4439517u);
if(cf)goto L43bdf0;
L43bde3:steps+=3;
r2=LD(u32,4,(24u+r4),4439523u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4439527u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4439533u,4439528u);r4=p;pc=t;goto out;}
L43bded:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bdf0:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4439536u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43be70;
L43bdf7:steps+=2;
{u32 x=LD(u8,1,(243u+r3),4439543u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43be70;
L43be00:steps+=7;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,4439552u);r4=p;}
{u32 x=7318664u,p=r4-4;ST(u32,4,p,x,4439554u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4439563u);
ST(u32,4,(48u+r4),r6,4439567u);
ST(u8,1,(32u+r4),0u,4439571u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4439581u,4439576u);r4=p;pc=t;goto out;}
L43be1d:steps+=7;
ST(u32,4,(264u+r4),1u,4439581u);
r0=LD(u32,4,(0u+r3),4439592u);
r2=LD(u32,4,(128u+r0),4439594u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4439604u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4439609u,4439607u);r4=p;pc=t;goto out;}
L43be39:steps+=3;
ST(u32,4,(264u+r4),4294967295u,4439609u);
{u32 x=LD(u32,4,(44u+r4),4439620u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43be58;
L43be4b:steps+=3;
r0=LD(u32,4,(24u+r4),4439627u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439631u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4439637u,4439632u);r4=p;pc=t;goto out;}
L43be55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43be58:steps+=5;
r2=LD(u32,4,(0u+r3),4439640u);
r0=LD(u32,4,(168u+r2),4439642u);
r1=r3;
ST(u8,1,(1277u+r3),1u,4439650u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4439659u,4439657u);r4=p;pc=t;goto out;}
L43be6b:steps+=1;
goto L43c26c;
L43be70:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4439664u);r4=p;}
{u32 x=7318696u,p=r4-4;ST(u32,4,p,x,4439666u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4439675u);
ST(u32,4,(48u+r4),r6,4439679u);
ST(u8,1,(32u+r4),0u,4439683u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4439693u,4439688u);r4=p;pc=t;goto out;}
L43be8d:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4439693u);r4=p;}
r1=(24u+r4);
r0=r3;
ST(u32,4,(268u+r4),2u,4439700u);
{u32 t=5602800u,p=r4-4;ST(u32,4,p,4439716u,4439711u);r4=p;pc=t;goto out;}
L43bea4:steps+=4;
ST(u32,4,(264u+r4),4294967295u,4439716u);
{u32 x=LD(u32,4,(44u+r4),4439727u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),4439732u);
if(cf)goto L43bec7;
L43beba:steps+=3;
r1=LD(u32,4,(24u+r4),4439738u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4439742u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4439748u,4439743u);r4=p;pc=t;goto out;}
L43bec4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bec7:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4439751u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43bedc;
L43bece:steps+=2;
ST(u8,1,(1876u+r3),1u,4439758u);
ST(u8,1,(1877u+r3),1u,4439765u);
L43bedc:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4439772u);r4=p;}
{u32 x=7318704u,p=r4-4;ST(u32,4,p,x,4439774u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4439783u);
ST(u32,4,(48u+r4),r6,4439787u);
ST(u8,1,(32u+r4),0u,4439791u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4439801u,4439796u);r4=p;pc=t;goto out;}
L43bef9:steps+=5;
r7=(68u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4439804u);r4=p;}
r6=(140u+r4);
ST(u32,4,(268u+r4),3u,4439812u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,4439828u,4439823u);r4=p;pc=t;goto out;}
L43bf14:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439831u);r4=p;}
r1=(24u+r4);
r6=(84u+r4);
r0=r3;
ST(u8,1,(268u+r4),4u,4439842u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,4439855u,4439850u);r4=p;pc=t;goto out;}
L43bf2f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439855u);r4=p;}
r6=(56u+r4);
ST(u8,1,(268u+r4),5u,4439860u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,4439873u,4439868u);r4=p;pc=t;goto out;}
L43bf41:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4439876u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4439878u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439880u);r4=p;}
r1=r7;
ST(u8,1,(276u+r4),6u,4439883u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4439896u,4439891u);r4=p;pc=t;goto out;}
L43bf58:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),4439901u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43bf70;
L43bf63:steps+=3;
r2=LD(u32,4,(56u+r4),4439907u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4439911u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4439917u,4439912u);r4=p;pc=t;goto out;}
L43bf6d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bf70:steps+=6;
{u32 x=LD(u32,4,(104u+r4),4439920u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(76u+r4),r7,4439929u);
ST(u32,4,(72u+r4),0u,4439933u);
ST(u8,1,(56u+r4),0u,4439941u);
if(cf)goto L43bf99;
L43bf8c:steps+=3;
r0=LD(u32,4,(84u+r4),4439948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439952u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4439958u,4439953u);r4=p;pc=t;goto out;}
L43bf96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bf99:steps+=5;
{u32 x=LD(u32,4,(160u+r4),4439961u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,4439968u);
ST(u32,4,(100u+r4),0u,4439972u);
ST(u8,1,(84u+r4),0u,4439980u);
if(cf)goto L43bfc3;
L43bfb3:steps+=3;
r1=LD(u32,4,(140u+r4),4439987u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4439994u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4440000u,4439995u);r4=p;pc=t;goto out;}
L43bfc0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bfc3:steps+=6;
ST(u32,4,(264u+r4),4294967295u,4440003u);
{u32 x=LD(u32,4,(44u+r4),4440014u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r7,4440018u);
ST(u32,4,(156u+r4),0u,4440025u);
ST(u8,1,(140u+r4),0u,4440036u);
if(cf)goto L43bffb;
L43bfee:steps+=3;
r2=LD(u32,4,(24u+r4),4440046u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4440050u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4440056u,4440051u);r4=p;pc=t;goto out;}
L43bff8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bffb:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4440059u);r4=p;}
{u32 x=7318716u,p=r4-4;ST(u32,4,p,x,4440060u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4440069u);
ST(u32,4,(48u+r4),0u,4440073u);
ST(u8,1,(32u+r4),0u,4440081u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4440091u,4440086u);r4=p;pc=t;goto out;}
L43c01b:steps+=6;
ST(u32,4,(264u+r4),7u,4440091u);
r0=LD(u8,1,(835u+r3),4440102u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440109u);r4=p;}
r1=(24u+r4);
r0=r3;
{u32 t=5602800u,p=r4-4;ST(u32,4,p,4440121u,4440116u);r4=p;pc=t;goto out;}
L43c039:steps+=4;
ST(u32,4,(264u+r4),4294967295u,4440121u);
{u32 x=LD(u32,4,(44u+r4),4440132u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(835u+r3),((r0>>0)&255u),4440136u);
if(cf)goto L43c05d;
L43c050:steps+=3;
r1=LD(u32,4,(24u+r4),4440144u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4440148u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4440154u,4440149u);r4=p;pc=t;goto out;}
L43c05a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c05d:steps+=8;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4440159u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4440160u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4440169u);
ST(u32,4,(48u+r4),r6,4440173u);
ST(u8,1,(32u+r4),0u,4440177u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4440187u,4440182u);r4=p;pc=t;goto out;}
L43c07b:steps+=8;
ST(u32,4,(264u+r4),8u,4440187u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4440198u);r4=p;}
{u32 x=7318732u,p=r4-4;ST(u32,4,p,x,4440200u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r7,4440209u);
ST(u32,4,(80u+r4),r6,4440213u);
ST(u8,1,(64u+r4),0u,4440217u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4440227u,4440222u);r4=p;pc=t;goto out;}
L43c0a3:steps+=7;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4440231u);r4=p;}
r1=(56u+r4);
r6=(224u+r4);
r0=r3;
ST(u8,1,(268u+r4),9u,4440245u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,4440258u,4440253u);r4=p;pc=t;goto out;}
L43c0c2:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),4440263u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43c0da;
L43c0cd:steps+=3;
r0=LD(u32,4,(56u+r4),4440269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440273u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4440279u,4440274u);r4=p;pc=t;goto out;}
L43c0d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c0da:steps+=6;
ST(u32,4,(76u+r4),r7,4440282u);
ST(u32,4,(72u+r4),0u,4440286u);
ST(u8,1,(56u+r4),0u,4440294u);
ST(u8,1,(264u+r4),12u,4440299u);
{u32 x=LD(u32,4,(44u+r4),4440307u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43c106;
L43c0f9:steps+=3;
r1=LD(u32,4,(24u+r4),4440313u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4440317u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4440323u,4440318u);r4=p;pc=t;goto out;}
L43c103:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c106:steps+=5;
{u32 x=LD(u32,4,(240u+r4),4440326u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,4440334u);
ST(u32,4,(40u+r4),0u,4440338u);
ST(u8,1,(24u+r4),0u,4440346u);
if((cf|zf))goto L43c219;
L43c125:steps+=4;
r2=(920u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4440363u);r4=p;}
r6=(196u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,4440376u,4440371u);r4=p;pc=t;goto out;}
L43c138:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,4440379u);
r0=(220u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440390u);r4=p;}
r7=7314436u;
r6=(112u+r4);
ST(u8,1,(268u+r4),13u,4440400u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4440413u,4440408u);r4=p;pc=t;goto out;}
L43c15d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(264u+r4),14u,4440416u);
r1=LD(u32,4,(48u+r4),4440424u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4440428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440429u);r4=p;}
r6=(172u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4440442u,4440437u);r4=p;pc=t;goto out;}
L43c17a:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4440445u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4440449u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440450u);r4=p;}
r1=(96u+r3);
ST(u8,1,(276u+r4),15u,4440454u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4440467u,4440462u);r4=p;pc=t;goto out;}
L43c193:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(188u+r4),4440472u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43c1b1;
L43c1a1:steps+=3;
r2=LD(u32,4,(168u+r4),4440481u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4440488u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4440494u,4440489u);r4=p;pc=t;goto out;}
L43c1ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c1b1:steps+=5;
{u32 x=LD(u32,4,(132u+r4),4440497u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(188u+r4),15u,4440504u);
ST(u32,4,(184u+r4),r7,4440515u);
ST(u8,1,(168u+r4),0u,4440522u);
if(cf)goto L43c1e1;
L43c1d4:steps+=3;
r0=LD(u32,4,(112u+r4),4440532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440536u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4440542u,4440537u);r4=p;pc=t;goto out;}
L43c1de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c1e1:steps+=6;
ST(u8,1,(264u+r4),12u,4440545u);
{u32 x=LD(u32,4,(216u+r4),4440553u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),15u,4440560u);
ST(u32,4,(128u+r4),r7,4440571u);
ST(u8,1,(112u+r4),0u,4440578u);
if(cf)goto L43c219;
L43c209:steps+=3;
r1=LD(u32,4,(196u+r4),4440585u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4440592u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4440598u,4440593u);r4=p;pc=t;goto out;}
L43c216:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c219:steps+=2;
r6=LD(u32,4,(1600u+r3),4440601u);
{u32 t=5423392u,p=r4-4;ST(u32,4,p,4440612u,4440607u);r4=p;pc=t;goto out;}
L43c224:steps+=2;
{u32 x=592u,p=r4-4;ST(u32,4,p,x,4440612u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4440622u,4440617u);r4=p;pc=t;goto out;}
L43c22e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,4440625u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(264u+r4),16u,4440631u);
if(zf)goto L43c24a;
L43c241:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4440641u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440642u);r4=p;}
{u32 t=5455728u,p=r4-4;ST(u32,4,p,4440648u,4440643u);r4=p;pc=t;goto out;}
L43c248:steps+=1;
goto L43c24c;
L43c24a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43c24c:steps+=3;
{u32 x=LD(u32,4,(244u+r4),4440652u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1604u+r3),r0,4440660u);
if(cf)goto L43c26c;
L43c25c:steps+=3;
r2=LD(u32,4,(224u+r4),4440668u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4440675u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4440681u,4440676u);r4=p;pc=t;goto out;}
L43c269:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c26c:steps+=9;
r1=LD(u32,4,(256u+r4),4440684u);
ST(u32,4,(0u+X->fs),r1,4440691u);
{u32 x=LD(u32,4,r4,4440698u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4440699u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4440700u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4440701u);r4+=4;r3=x;}
r1=LD(u32,4,(232u+r4),4440702u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4440716u,4440711u);r4=p;pc=t;goto out;}
L43c28c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4440718u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4440719u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43c290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4440720u:goto L43c290;
case 4440779u:goto L43c2cb;
case 4440788u:goto L43c2d4;
case 4440793u:goto L43c2d9;
case 4440795u:goto L43c2db;
case 4440797u:goto L43c2dd;
case 4440810u:goto L43c2ea;
case 4440843u:goto L43c30b;
case 4440875u:goto L43c32b;
case 4440900u:goto L43c344;
case 4440911u:goto L43c34f;
case 4440921u:goto L43c359;
case 4440924u:goto L43c35c;
case 4440947u:goto L43c373;
case 4440957u:goto L43c37d;
case 4440960u:goto L43c380;
case 4440986u:goto L43c39a;
case 4440990u:goto L43c39e;
case 4440996u:goto L43c3a4;
case 4441012u:goto L43c3b4;
case 4441016u:goto L43c3b8;
case 4441032u:goto L43c3c8;
case 4441034u:goto L43c3ca;
case 4441048u:goto L43c3d8;
case 4441052u:goto L43c3dc;
case 4441064u:goto L43c3e8;
case 4441069u:goto L43c3ed;
case 4441083u:goto L43c3fb;
case 4441087u:goto L43c3ff;
case 4441099u:goto L43c40b;
case 4441113u:goto L43c419;
case 4441117u:goto L43c41d;
case 4441127u:goto L43c427;
case 4441138u:goto L43c432;
case 4441149u:goto L43c43d;
case 4441151u:goto L43c43f;
case 4441161u:goto L43c449;
case 4441168u:goto L43c450;
case 4441178u:goto L43c45a;
case 4441181u:goto L43c45d;
case 4441208u:goto L43c478;
default:goto out_flags;}
L43c290:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4440720u);r4=p;}
{u32 x=7118776u,p=r4-4;ST(u32,4,p,x,4440722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4440727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440733u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4440737u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,4440744u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4440748u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4440749u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4440750u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4440751u);r4=p;}
r0=LD(u32,4,(7721152u),4440752u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440759u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,4440764u);
{u32 x=96u,p=r4-4;ST(u32,4,p,x,4440770u);r4=p;}
r5=r1;
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4440779u,4440774u);r4=p;pc=t;goto out;}
L43c2cb:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43c2db;
L43c2d4:steps+=1;
{u32 t=4681712u,p=r4-4;ST(u32,4,p,4440793u,4440788u);r4=p;pc=t;goto out;}
L43c2d9:steps+=1;
goto L43c2dd;
L43c2db:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43c2dd:steps+=3;
r6=r0;
ST(u32,4,(2468u+r5),r0,4440799u);
{u32 t=4682496u,p=r4-4;ST(u32,4,p,4440810u,4440805u);r4=p;pc=t;goto out;}
L43c2ea:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4440810u);r4=p;}
r7=15u;
{u32 x=7318740u,p=r4-4;ST(u32,4,p,x,4440817u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4440826u);
ST(u32,4,(48u+r4),r3,4440830u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4440834u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4440843u,4440838u);r4=p;pc=t;goto out;}
L43c30b:steps+=8;
ST(u32,4,(116u+r4),r3,4440843u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4440847u);r4=p;}
{u32 x=7318752u,p=r4-4;ST(u32,4,p,x,4440849u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r7,4440858u);
ST(u32,4,(76u+r4),r3,4440862u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4440866u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4440875u,4440870u);r4=p;pc=t;goto out;}
L43c32b:steps+=7;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440879u);r4=p;}
r1=(52u+r4);
r6=(80u+r4);
r0=r5;
ST(u8,1,(120u+r4),1u,4440890u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,4440900u,4440895u);r4=p;pc=t;goto out;}
L43c344:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),4440905u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43c35c;
L43c34f:steps+=3;
r1=LD(u32,4,(52u+r4),4440911u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4440915u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4440921u,4440916u);r4=p;pc=t;goto out;}
L43c359:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c35c:steps+=6;
ST(u32,4,(72u+r4),r7,4440924u);
ST(u32,4,(68u+r4),r3,4440928u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4440932u);
ST(u8,1,(116u+r4),4u,4440936u);
{u32 x=LD(u32,4,(44u+r4),4440941u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43c380;
L43c373:steps+=3;
r2=LD(u32,4,(24u+r4),4440947u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4440951u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4440957u,4440952u);r4=p;pc=t;goto out;}
L43c37d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c380:steps+=6;
ST(u32,4,(44u+r4),r7,4440960u);
r2=7318740u;
r7=(76u+r4);
ST(u32,4,(40u+r4),r3,4440973u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4440977u);
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4440986u,4440981u);r4=p;pc=t;goto out;}
L43c39a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43c3ca;
L43c39e:steps+=1;
ST(u32,4,(2492u+r5),r3,4440990u);
L43c3a4:steps+=4;
r5=LD(u32,4,(2468u+r5),4440996u);
r0=LD(u32,4,(4u+r5),4441002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4441005u);r4=p;}
{u32 t=LD(u32,4,(7230568u),4441006u),p=r4-4;ST(u32,4,p,4441012u,4441006u);r4=p;pc=t;goto out;}
L43c3b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43c3e8;
L43c3b8:steps+=7;
r1=LD(u32,4,(36u+r5),4441016u);
r2=LD(u32,4,(4u+r5),4441019u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4441022u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4441023u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4441024u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4441025u);r4=p;}
{u32 t=LD(u32,4,(7230484u),4441026u),p=r4-4;ST(u32,4,p,4441032u,4441026u);r4=p;pc=t;goto out;}
L43c3c8:steps+=1;
goto L43c449;
L43c3ca:steps+=3;
r2=7318768u;
r7=(76u+r4);
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4441048u,4441043u);r4=p;pc=t;goto out;}
L43c3d8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43c3ed;
L43c3dc:steps+=2;
ST(u32,4,(2492u+r5),1u,4441052u);
{if(steps>=X->end){pc=4440996u;goto out_flags;}goto L43c3a4;}
L43c3e8:steps+=2;
ST(u8,1,(16u+r5),((r3>>0)&255u),4441064u);
goto L43c449;
L43c3ed:steps+=3;
r2=7318780u;
r7=(76u+r4);
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4441083u,4441078u);r4=p;pc=t;goto out;}
L43c3fb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43c40b;
L43c3ff:steps+=2;
ST(u32,4,(2492u+r5),2u,4441087u);
goto L43c427;
L43c40b:steps+=3;
r2=7318788u;
r7=(76u+r4);
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4441113u,4441108u);r4=p;pc=t;goto out;}
L43c419:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43c43f;
L43c41d:steps+=1;
ST(u32,4,(2492u+r5),3u,4441117u);
L43c427:steps+=2;
r6=LD(u32,4,(2468u+r5),4441127u);
{u32 t=4682064u,p=r4-4;ST(u32,4,p,4441138u,4441133u);r4=p;pc=t;goto out;}
L43c432:steps+=2;
r6=LD(u32,4,(2468u+r5),4441138u);
{u32 t=4682112u,p=r4-4;ST(u32,4,p,4441149u,4441144u);r4=p;pc=t;goto out;}
L43c43d:steps+=1;
goto L43c449;
L43c43f:steps+=1;
ST(u32,4,(2492u+r5),4u,4441151u);
L43c449:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4441161u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43c45d;
L43c450:steps+=3;
r0=LD(u32,4,(80u+r4),4441168u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4441172u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4441178u,4441173u);r4=p;pc=t;goto out;}
L43c45a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c45d:steps+=10;
r1=LD(u32,4,(108u+r4),4441181u);
ST(u32,4,(0u+X->fs),r1,4441185u);
{u32 x=LD(u32,4,r4,4441192u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4441193u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4441194u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4441195u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4441196u);r4+=4;r3=x;}
r1=LD(u32,4,(84u+r4),4441197u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4441208u,4441203u);r4=p;pc=t;goto out;}
L43c478:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4441211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
