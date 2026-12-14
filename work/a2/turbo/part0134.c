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
u32 a2_f64ed30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6614320u:goto L64ed30;
case 6614326u:goto L64ed36;
case 6614335u:goto L64ed3f;
case 6614338u:goto L64ed42;
case 6614360u:goto L64ed58;
case 6614369u:goto L64ed61;
case 6614372u:goto L64ed64;
default:goto out_flags;}
L64ed30:steps+=2;
{u32 x=LD(u32,4,(64u+r6),6614320u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64ed42;
L64ed36:steps+=3;
r0=LD(u32,4,(44u+r6),6614326u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614329u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6614335u,6614330u);r4=p;pc=t;goto out;}
L64ed3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ed42:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6614338u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(64u+r6),15u,6614341u);
ST(u32,4,(60u+r6),r3,6614348u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6614351u);
{u32 x=LD(u32,4,(28u+r6),6614354u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64ed64;
L64ed58:steps+=3;
r1=LD(u32,4,(8u+r6),6614360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6614363u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6614369u,6614364u);r4=p;pc=t;goto out;}
L64ed61:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ed64:steps+=5;
ST(u32,4,(24u+r6),r3,6614372u);
ST(u32,4,(28u+r6),15u,6614375u);
ST(u8,1,(8u+r6),((r3>>0)&255u),6614382u);
{u32 x=LD(u32,4,r4,6614385u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6614386u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64ed80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6614400u:goto L64ed80;
case 6614406u:goto L64ed86;
case 6614415u:goto L64ed8f;
case 6614418u:goto L64ed92;
case 6614440u:goto L64eda8;
case 6614449u:goto L64edb1;
case 6614452u:goto L64edb4;
default:goto out_flags;}
L64ed80:steps+=2;
{u32 x=LD(u32,4,(68u+r6),6614400u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64ed92;
L64ed86:steps+=3;
r0=LD(u32,4,(48u+r6),6614406u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614409u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6614415u,6614410u);r4=p;pc=t;goto out;}
L64ed8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ed92:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6614418u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(68u+r6),15u,6614421u);
ST(u32,4,(64u+r6),r3,6614428u);
ST(u8,1,(48u+r6),((r3>>0)&255u),6614431u);
{u32 x=LD(u32,4,(32u+r6),6614434u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64edb4;
L64eda8:steps+=3;
r1=LD(u32,4,(12u+r6),6614440u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6614443u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6614449u,6614444u);r4=p;pc=t;goto out;}
L64edb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64edb4:steps+=5;
ST(u32,4,(28u+r6),r3,6614452u);
ST(u32,4,(32u+r6),15u,6614455u);
ST(u8,1,(12u+r6),((r3>>0)&255u),6614462u);
{u32 x=LD(u32,4,r4,6614465u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6614466u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64edd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6614480u:goto L64edd0;
case 6614511u:goto L64edef;
case 6614520u:goto L64edf8;
default:goto out_flags;}
L64edd0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6614480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614489u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6614492u);
r1=LD(u32,4,(0u+r0),6614495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614497u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614498u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6614499u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614500u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614505u);r4=p;}
{u32 t=6639344u,p=r4-4;ST(u32,4,p,6614511u,6614506u);r4=p;pc=t;goto out;}
L64edef:steps+=3;
r1=LD(u32,4,(4u+r7),6614511u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6614514u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6614520u,6614515u);r4=p;pc=t;goto out;}
L64edf8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6614525u);
ST(u32,4,(8u+r7),r0,6614528u);
{u32 x=LD(u32,4,r4,6614531u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6614534u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6614535u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64ee10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6614544u:goto L64ee10;
case 6614615u:goto L64ee57;
case 6614634u:goto L64ee6a;
case 6614652u:goto L64ee7c;
case 6614666u:goto L64ee8a;
case 6614676u:goto L64ee94;
case 6614679u:goto L64ee97;
case 6614701u:goto L64eead;
case 6614711u:goto L64eeb7;
case 6614714u:goto L64eeba;
default:goto out_flags;}
L64ee10:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6614544u);r4=p;}
{u32 x=7108400u,p=r4-4;ST(u32,4,p,x,6614546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6614551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614557u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6614561u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6614562u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6614563u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614564u);r4=p;}
r0=LD(u32,4,(7721152u),6614565u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614572u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6614577u);
r5=LD(u32,4,(96u+r4),6614583u);
r0=LD(u32,4,(92u+r4),6614587u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614596u);r4=p;}
r7=7421928u;
r6=(52u+r4);
ST(u32,4,(100u+r4),r3,6614606u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6614615u,6614610u);r4=p;pc=t;goto out;}
L64ee57:steps+=6;
r1=LD(u32,4,(104u+r4),6614615u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6614619u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614620u);r4=p;}
r6=(32u+r4);
ST(u32,4,(96u+r4),r3,6614625u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,6614634u,6614629u);r4=p;pc=t;goto out;}
L64ee6a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614634u);r4=p;}
r7=7421920u;
r6=r5;
ST(u8,1,(100u+r4),1u,6614642u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6614652u,6614647u);r4=p;pc=t;goto out;}
L64ee7c:steps+=4;
r6=16u;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),6614660u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64ee97;
L64ee8a:steps+=3;
r2=LD(u32,4,(24u+r4),6614666u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6614670u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6614676u,6614671u);r4=p;pc=t;goto out;}
L64ee94:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ee97:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6614679u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6614683u);
ST(u32,4,(40u+r4),r3,6614691u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6614695u);
if(cf)goto L64eeba;
L64eead:steps+=3;
r0=LD(u32,4,(52u+r4),6614701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614705u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6614711u,6614706u);r4=p;pc=t;goto out;}
L64eeb7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64eeba:steps+=10;
r0=r5;
r1=LD(u32,4,(76u+r4),6614716u);
ST(u32,4,(0u+X->fs),r1,6614720u);
{u32 x=LD(u32,4,r4,6614727u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6614728u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6614729u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6614730u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6614731u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6614735u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64eee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6614752u:goto L64eee0;
case 6614815u:goto L64ef1f;
case 6614850u:goto L64ef42;
case 6614874u:goto L64ef5a;
case 6614890u:goto L64ef6a;
case 6614907u:goto L64ef7b;
case 6614918u:goto L64ef86;
case 6614928u:goto L64ef90;
case 6614931u:goto L64ef93;
case 6614937u:goto L64ef99;
case 6614947u:goto L64efa3;
case 6614950u:goto L64efa6;
case 6614976u:goto L64efc0;
default:goto out_flags;}
L64eee0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6614752u);r4=p;}
{u32 x=7121616u,p=r4-4;ST(u32,4,p,x,6614754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6614759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614765u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6614769u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6614776u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6614780u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6614781u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614782u);r4=p;}
r0=LD(u32,4,(7721152u),6614783u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614790u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6614795u);
r5=LD(u32,4,(92u+r4),6614801u);
r7=r1;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6614807u);r4=p;}
r6=r7;
{u32 t=6614992u,p=r4-4;ST(u32,4,p,6614815u,6614810u);r4=p;pc=t;goto out;}
L64ef1f:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6614815u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6614817u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6614819u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,6614824u);
ST(u32,4,(76u+r4),0u,6614832u);
ST(u8,1,(60u+r4),0u,6614840u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6614850u,6614845u);r4=p;pc=t;goto out;}
L64ef42:steps+=5;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614854u);r4=p;}
r6=(240u+r7);
ST(u32,4,(88u+r4),0u,6614861u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,6614874u,6614869u);r4=p;pc=t;goto out;}
L64ef5a:steps+=6;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6614878u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6614883u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614884u);r4=p;}
{u32 t=6614544u,p=r4-4;ST(u32,4,p,6614890u,6614885u);r4=p;pc=t;goto out;}
L64ef6a:steps+=7;
ST(u8,1,(84u+r4),1u,6614890u);
r2=LD(u32,4,(0u+r7),6614895u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6614897u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614899u);r4=p;}
r0=LD(u32,4,(36u+r2),6614900u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,6614907u,6614905u);r4=p;pc=t;goto out;}
L64ef7b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(40u+r4),6614912u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64ef93;
L64ef86:steps+=3;
r1=LD(u32,4,(20u+r4),6614918u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6614922u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6614928u,6614923u);r4=p;pc=t;goto out;}
L64ef90:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ef93:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6614931u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64efa6;
L64ef99:steps+=3;
r2=LD(u32,4,(48u+r4),6614937u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6614941u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6614947u,6614942u);r4=p;pc=t;goto out;}
L64efa3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64efa6:steps+=9;
r1=LD(u32,4,(76u+r4),6614950u);
ST(u32,4,(0u+X->fs),r1,6614954u);
{u32 x=LD(u32,4,r4,6614961u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6614962u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6614963u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6614964u);r4+=4;r5=x;}
r1=LD(u32,4,(56u+r4),6614965u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6614976u,6614971u);r4=p;pc=t;goto out;}
L64efc0:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6614979u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64efd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6614992u:goto L64efd0;
case 6615077u:goto L64f025;
case 6615088u:goto L64f030;
case 6615098u:goto L64f03a;
case 6615102u:goto L64f03e;
case 6615129u:goto L64f059;
case 6615137u:goto L64f061;
case 6615147u:goto L64f06b;
case 6615178u:goto L64f08a;
case 6615183u:goto L64f08f;
case 6615202u:goto L64f0a2;
case 6615206u:goto L64f0a6;
case 6615222u:goto L64f0b6;
case 6615226u:goto L64f0ba;
case 6615237u:goto L64f0c5;
case 6615247u:goto L64f0cf;
case 6615251u:goto L64f0d3;
case 6615278u:goto L64f0ee;
case 6615289u:goto L64f0f9;
case 6615302u:goto L64f106;
case 6615312u:goto L64f110;
case 6615343u:goto L64f12f;
case 6615348u:goto L64f134;
case 6615391u:goto L64f15f;
case 6615410u:goto L64f172;
case 6615422u:goto L64f17e;
case 6615432u:goto L64f188;
case 6615435u:goto L64f18b;
case 6615449u:goto L64f199;
case 6615456u:goto L64f1a0;
case 6615466u:goto L64f1aa;
case 6615469u:goto L64f1ad;
case 6615473u:goto L64f1b1;
case 6615480u:goto L64f1b8;
case 6615490u:goto L64f1c2;
case 6615493u:goto L64f1c5;
case 6615495u:goto L64f1c7;
case 6615521u:goto L64f1e1;
default:goto out_flags;}
L64efd0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6614992u);r4=p;}
{u32 x=7066032u,p=r4-4;ST(u32,4,p,x,6614994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6614999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615005u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6615009u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6615016u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6615020u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6615021u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6615022u);r4=p;}
r0=LD(u32,4,(7721152u),6615023u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615030u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6615035u);
r0=LD(u32,4,(92u+r4),6615041u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6615045u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6615049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615050u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,6615055u);
ST(u32,4,(76u+r4),r5,6615063u);
ST(u8,1,(60u+r4),0u,6615067u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6615077u,6615072u);r4=p;pc=t;goto out;}
L64f025:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(84u+r4),r5,6615079u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r1);
L64f030:steps+=3;
r0=LD(u32,4,(244u+r6),6615088u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64f03e;
L64f03a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64f059;
L64f03e:steps+=9;
r1=LD(u32,4,(248u+r6),6615102u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6615115u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6615115u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64f059:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64f1b1;
L64f061:steps+=3;
r0=LD(u32,4,(244u+r6),6615137u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f08a;
L64f06b:steps+=11;
r1=LD(u32,4,(248u+r6),6615147u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6615160u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6615160u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64f08f;
L64f08a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6615183u,6615178u);r4=p;pc=t;goto out;}
L64f08f:steps+=5;
r1=LD(u32,4,(244u+r6),6615183u);
r0=LD(u32,4,(48u+r4),6615189u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(68u+r4),6615195u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64f0a6;
L64f0a2:steps+=1;
r0=(48u+r4);
L64f0a6:steps+=7;
r2=LD(u32,4,(64u+r4),6615206u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615210u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615211u);r4=p;}
r0=LD(u32,4,(20u+r1),6615212u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615215u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6615216u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6615222u,6615217u);r4=p;pc=t;goto out;}
L64f0b6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f0c5;
L64f0ba:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6615088u;goto out_flags;}goto L64f030;}
L64f0c5:steps+=3;
r0=LD(u32,4,(244u+r6),6615237u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64f0d3;
L64f0cf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64f0ee;
L64f0d3:steps+=9;
r1=LD(u32,4,(248u+r6),6615251u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6615264u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6615264u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64f0ee:steps+=3;
r7=(4294967295u+r0);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64f199;
L64f0f9:steps+=4;
r5=(0u+(r7<<3));
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L64f106:steps+=3;
r0=LD(u32,4,(244u+r6),6615302u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f12f;
L64f110:steps+=11;
r1=LD(u32,4,(248u+r6),6615312u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6615325u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6615325u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64f134;
L64f12f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6615348u,6615343u);r4=p;pc=t;goto out;}
L64f134:steps+=10;
r0=LD(u32,4,(244u+r6),6615348u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6615354u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6615358u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615360u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6615365u);
ST(u32,4,(48u+r4),0u,6615373u);
ST(u8,1,(32u+r4),0u,6615381u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6615391u,6615386u);r4=p;pc=t;goto out;}
L64f15f:steps+=7;
ST(u8,1,(84u+r4),1u,6615391u);
r2=LD(u32,4,(0u+r6),6615396u);
r2=LD(u32,4,(92u+r2),6615398u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615405u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6615410u,6615408u);r4=p;pc=t;goto out;}
L64f172:steps+=3;
ST(u8,1,(84u+r4),0u,6615410u);
{u32 x=LD(u32,4,(40u+r4),6615415u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64f18b;
L64f17e:steps+=3;
r0=LD(u32,4,(20u+r4),6615422u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615426u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6615432u,6615427u);r4=p;pc=t;goto out;}
L64f188:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64f18b:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6615302u;goto out_flags;}goto L64f106;}
L64f199:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6615449u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64f1ad;
L64f1a0:steps+=3;
r1=LD(u32,4,(48u+r4),6615456u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615460u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6615466u,6615461u);r4=p;pc=t;goto out;}
L64f1aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64f1ad:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L64f1c7;
L64f1b1:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6615473u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64f1c5;
L64f1b8:steps+=3;
r2=LD(u32,4,(48u+r4),6615480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615484u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6615490u,6615485u);r4=p;pc=t;goto out;}
L64f1c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64f1c5:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L64f1c7:steps+=9;
r1=LD(u32,4,(76u+r4),6615495u);
ST(u32,4,(0u+X->fs),r1,6615499u);
{u32 x=LD(u32,4,r4,6615506u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6615507u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6615508u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6615509u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),6615510u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6615521u,6615516u);r4=p;pc=t;goto out;}
L64f1e1:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6615524u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64f1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6615536u:goto L64f1f0;
case 6615627u:goto L64f24b;
case 6615644u:goto L64f25c;
case 6615674u:goto L64f27a;
case 6615702u:goto L64f296;
case 6615735u:goto L64f2b7;
case 6615760u:goto L64f2d0;
case 6615771u:goto L64f2db;
case 6615781u:goto L64f2e5;
case 6615784u:goto L64f2e8;
case 6615788u:goto L64f2ec;
case 6615802u:goto L64f2fa;
case 6615812u:goto L64f304;
case 6615815u:goto L64f307;
case 6615825u:goto L64f311;
case 6615835u:goto L64f31b;
case 6615842u:goto L64f322;
case 6615853u:goto L64f32d;
case 6615857u:goto L64f331;
case 6615875u:goto L64f343;
case 6615883u:goto L64f34b;
case 6615907u:goto L64f363;
case 6615931u:goto L64f37b;
case 6615955u:goto L64f393;
case 6615966u:goto L64f39e;
case 6615976u:goto L64f3a8;
case 6615979u:goto L64f3ab;
case 6615992u:goto L64f3b8;
case 6616004u:goto L64f3c4;
case 6616014u:goto L64f3ce;
case 6616019u:goto L64f3d3;
case 6616022u:goto L64f3d6;
case 6616029u:goto L64f3dd;
case 6616035u:goto L64f3e3;
case 6616045u:goto L64f3ed;
case 6616048u:goto L64f3f0;
case 6616063u:goto L64f3ff;
case 6616068u:goto L64f404;
case 6616074u:goto L64f40a;
case 6616079u:goto L64f40f;
case 6616084u:goto L64f414;
case 6616087u:goto L64f417;
case 6616114u:goto L64f432;
default:goto out_flags;}
L64f1f0:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6615536u);r4=p;}
{u32 x=7121560u,p=r4-4;ST(u32,4,p,x,6615538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6615543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615549u);r4=p;}
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6615553u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,6615560u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6615564u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6615565u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6615566u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6615567u);r4=p;}
r0=LD(u32,4,(7721152u),6615568u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615575u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,6615580u);
r0=LD(u32,4,(128u+r4),6615586u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6615595u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6615597u);r4=p;}
r5=r1;
r7=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615605u);r4=p;}
r1=(92u+r4);
ST(u32,4,(116u+r4),r7,6615610u);
ST(u32,4,(112u+r4),r3,6615614u);
ST(u8,1,(96u+r4),((r3>>0)&255u),6615618u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6615627u,6615622u);r4=p;pc=t;goto out;}
L64f24b:steps+=5;
r6=(240u+r5);
ST(u32,4,(120u+r4),r3,6615633u);
r0=LD(u32,4,(4u+r6),6615637u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f27a;
L64f25c:steps+=10;
r1=LD(u32,4,(8u+r6),6615644u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6615654u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6615654u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L64f31b;
L64f27a:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6615674u);r4=p;}
{u32 x=7421932u,p=r4-4;ST(u32,4,p,x,6615676u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,6615685u);
ST(u32,4,(48u+r4),r3,6615689u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6615693u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6615702u,6615697u);r4=p;pc=t;goto out;}
L64f296:steps+=8;
ST(u8,1,(120u+r4),1u,6615702u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6615707u);r4=p;}
{u32 x=7421960u,p=r4-4;ST(u32,4,p,x,6615709u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r7,6615718u);
ST(u32,4,(76u+r4),r3,6615722u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6615726u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6615735u,6615730u);r4=p;pc=t;goto out;}
L64f2b7:steps+=9;
r0=(20u+r4);
ST(u8,1,(120u+r4),2u,6615739u);
r2=LD(u32,4,(0u+r5),6615744u);
r2=LD(u32,4,(8u+r2),6615747u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615750u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615755u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,6615760u,6615758u);r4=p;pc=t;goto out;}
L64f2d0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),6615765u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64f2e8;
L64f2db:steps+=3;
r0=LD(u32,4,(52u+r4),6615771u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615775u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6615781u,6615776u);r4=p;pc=t;goto out;}
L64f2e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64f2e8:steps+=1;
ST(u32,4,(72u+r4),r7,6615784u);
L64f2ec:steps+=4;
{u32 x=LD(u32,4,(44u+r4),6615788u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(52u+r4),((r3>>0)&255u),6615792u);
ST(u32,4,(68u+r4),r3,6615796u);
if(cf)goto L64f307;
L64f2fa:steps+=3;
r1=LD(u32,4,(24u+r4),6615802u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615806u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6615812u,6615807u);r4=p;pc=t;goto out;}
L64f304:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64f307:steps+=2;
{u32 x=LD(u32,4,(104u+r4),6615815u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64f417;
L64f311:steps+=3;
r2=LD(u32,4,(84u+r4),6615825u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615829u);r4=p;}
goto L64f40f;
L64f31b:steps+=2;
r0=r6;
{u32 t=6619072u,p=r4-4;ST(u32,4,p,6615842u,6615837u);r4=p;pc=t;goto out;}
L64f322:steps+=3;
{u32 x=LD(u32,4,(104u+r4),6615842u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(84u+r4),6615847u);
if(!cf)goto L64f331;
L64f32d:steps+=1;
r1=(84u+r4);
L64f331:steps+=8;
r2=LD(u32,4,(100u+r4),6615857u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615861u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615862u);r4=p;}
r1=LD(u32,4,(20u+r0),6615863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615866u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6615867u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6615875u,6615870u);r4=p;pc=t;goto out;}
L64f343:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(20u+r4);
if(zf)goto L64f3b8;
L64f34b:steps+=6;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6615883u);r4=p;}
{u32 x=7421960u,p=r4-4;ST(u32,4,p,x,6615885u);r4=p;}
ST(u32,4,(52u+r4),r7,6615890u);
ST(u32,4,(48u+r4),r3,6615894u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6615898u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6615907u,6615902u);r4=p;pc=t;goto out;}
L64f363:steps+=6;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615911u);r4=p;}
r7=7421980u;
r6=(52u+r4);
ST(u8,1,(124u+r4),3u,6615921u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6615931u,6615926u);r4=p;pc=t;goto out;}
L64f37b:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(120u+r4),4u,6615934u);
r2=LD(u32,4,(0u+r5),6615939u);
r2=LD(u32,4,(8u+r2),6615942u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615945u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615950u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,6615955u,6615953u);r4=p;pc=t;goto out;}
L64f393:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),6615960u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64f3ab;
L64f39e:steps+=3;
r0=LD(u32,4,(52u+r4),6615966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615970u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6615976u,6615971u);r4=p;pc=t;goto out;}
L64f3a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64f3ab:steps+=2;
ST(u32,4,(72u+r4),15u,6615979u);
{if(steps>=X->end){pc=6615788u;goto out_flags;}goto L64f2ec;}
L64f3b8:steps+=5;
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615996u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615997u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6615998u);r4=p;}
{u32 t=6614544u,p=r4-4;ST(u32,4,p,6616004u,6615999u);r4=p;pc=t;goto out;}
L64f3c4:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(24u+r0),6616009u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64f3d3;
L64f3ce:steps+=2;
r0=LD(u32,4,(4u+r0),6616014u);
goto L64f3d6;
L64f3d3:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64f3d6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6616022u);r4=p;}
{u32 t=LD(u32,4,(7229800u),6616023u),p=r4-4;ST(u32,4,p,6616029u,6616023u);r4=p;pc=t;goto out;}
L64f3dd:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6616029u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64f3f0;
L64f3e3:steps+=3;
r2=LD(u32,4,(24u+r4),6616035u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6616039u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6616045u,6616040u);r4=p;pc=t;goto out;}
L64f3ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64f3f0:steps+=6;
r0=LD(u32,4,(0u+r5),6616048u);
r2=LD(u32,4,(100u+r0),6616051u);
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6616058u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,6616063u,6616061u);r4=p;pc=t;goto out;}
L64f3ff:steps+=1;
{u32 t=6619152u,p=r4-4;ST(u32,4,p,6616068u,6616063u);r4=p;pc=t;goto out;}
L64f404:steps+=2;
{u32 x=LD(u32,4,(104u+r4),6616068u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64f417;
L64f40a:steps+=2;
r0=LD(u32,4,(84u+r4),6616074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6616078u);r4=p;}
L64f40f:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6616084u,6616079u);r4=p;pc=t;goto out;}
L64f414:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64f417:steps+=10;
r1=LD(u32,4,(112u+r4),6616087u);
ST(u32,4,(0u+X->fs),r1,6616091u);
{u32 x=LD(u32,4,r4,6616098u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6616099u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6616100u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6616101u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6616102u);r4+=4;r3=x;}
r1=LD(u32,4,(88u+r4),6616103u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6616114u,6616109u);r4=p;pc=t;goto out;}
L64f432:steps+=2;
{u32 x=r4,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6616117u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64f440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6616128u:goto L64f440;
default:goto out_flags;}
L64f440:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6616130u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64f450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6616144u:goto L64f450;
case 6616163u:goto L64f463;
case 6616167u:goto L64f467;
case 6616169u:goto L64f469;
case 6616180u:goto L64f474;
case 6616188u:goto L64f47c;
case 6616197u:goto L64f485;
case 6616201u:goto L64f489;
case 6616207u:goto L64f48f;
case 6616212u:goto L64f494;
case 6616216u:goto L64f498;
case 6616226u:goto L64f4a2;
case 6616232u:goto L64f4a8;
case 6616234u:goto L64f4aa;
case 6616245u:goto L64f4b5;
default:goto out_flags;}
L64f450:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),6616147u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6616151u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6616152u);r4=p;}
r5=LD(u32,4,(24u+r4),6616153u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6616157u);r4=p;}
r3=(4u+r6);
if(cf)goto L64f467;
L64f463:steps+=2;
r0=LD(u32,4,(0u+r3),6616163u);
goto L64f469;
L64f467:steps+=1;
r0=r3;
L64f469:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6616169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6616170u);r4=p;}
r1=(24u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,6616180u,6616175u);r4=p;pc=t;goto out;}
L64f474:steps+=3;
r7=LD(u32,4,(36u+r4),6616180u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f498;
L64f47c:steps+=3;
r0=LD(u32,4,(32u+r4),6616188u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f494;
L64f485:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f48f;
L64f489:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6616201u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f494;
L64f48f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6616212u,6616207u);r4=p;pc=t;goto out;}
L64f494:steps+=1;
{u32 x=r7,y=(LD(u32,4,(20u+r4),6616212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L64f498:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6616216u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6616218u);r4=p;}
r1=r6;
{u32 t=4200832u,p=r4-4;ST(u32,4,p,6616226u,6616221u);r4=p;pc=t;goto out;}
L64f4a2:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6616226u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64f4aa;
L64f4a8:steps+=1;
r3=LD(u32,4,(0u+r3),6616232u);
L64f4aa:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6616234u);r4=p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6616237u);r4=p;}
r1=r5;
{u32 t=4308192u,p=r4-4;ST(u32,4,p,6616245u,6616240u);r4=p;pc=t;goto out;}
L64f4b5:steps+=6;
{u32 x=LD(u32,4,r4,6616245u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6616248u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6616249u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6616253u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64f4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6616256u:goto L64f4c0;
case 6616273u:goto L64f4d1;
case 6616277u:goto L64f4d5;
case 6616301u:goto L64f4ed;
case 6616305u:goto L64f4f1;
case 6616333u:goto L64f50d;
case 6616364u:goto L64f52c;
case 6616382u:goto L64f53e;
case 6616389u:goto L64f545;
case 6616394u:goto L64f54a;
case 6616409u:goto L64f559;
default:goto out_flags;}
L64f4c0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6616259u);r4=p;}
r3=LD(u32,4,(4u+r6),6616260u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6616265u);r4=p;}
r5=LD(u32,4,(24u+r4),6616266u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6616270u);r4=p;}
if(!zf)goto L64f4d5;
L64f4d1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L64f4ed;
L64f4d5:steps+=9;
r1=LD(u32,4,(8u+r6),6616277u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6616287u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6616287u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L64f4ed:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f53e;
L64f4f1:steps+=11;
r1=LD(u32,4,(12u+r6),6616305u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6616315u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6616315u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64f53e;
L64f50d:steps+=10;
r7=LD(u32,4,(8u+r6),6616333u);
ST(u8,1,(28u+r4),0u,6616336u);
r0=LD(u32,4,(28u+r4),6616341u);
r1=LD(u32,4,(28u+r4),6616345u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6616349u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6616350u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6616351u);r4=p;}
r1=r5;
r2=1u;
{u32 t=6647168u,p=r4-4;ST(u32,4,p,6616364u,6616359u);r4=p;pc=t;goto out;}
L64f52c:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,6616370u);
{u32 x=LD(u32,4,r4,6616373u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6616374u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6616375u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6616379u);r4+=8;goto out;}
L64f53e:steps+=3;
r7=LD(u32,4,(8u+r6),6616382u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64f54a;
L64f545:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6616394u,6616389u);r4=p;pc=t;goto out;}
L64f54a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6616394u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6616395u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6616396u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6616401u);r4=p;}
r0=r6;
{u32 t=6624784u,p=r4-4;ST(u32,4,p,6616409u,6616404u);r4=p;pc=t;goto out;}
L64f559:steps+=5;
{u32 x=LD(u32,4,r4,6616409u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6616410u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6616411u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6616415u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64f570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6616432u:goto L64f570;
case 6616466u:goto L64f592;
case 6616496u:goto L64f5b0;
case 6616504u:goto L64f5b8;
case 6616517u:goto L64f5c5;
case 6616522u:goto L64f5ca;
case 6616525u:goto L64f5cd;
case 6616537u:goto L64f5d9;
case 6616539u:goto L64f5db;
case 6616545u:goto L64f5e1;
case 6616547u:goto L64f5e3;
case 6616557u:goto L64f5ed;
case 6616559u:goto L64f5ef;
case 6616571u:goto L64f5fb;
case 6616578u:goto L64f602;
case 6616582u:goto L64f606;
case 6616587u:goto L64f60b;
case 6616594u:goto L64f612;
case 6616596u:goto L64f614;
case 6616607u:goto L64f61f;
case 6616611u:goto L64f623;
case 6616614u:goto L64f626;
case 6616620u:goto L64f62c;
case 6616628u:goto L64f634;
case 6616642u:goto L64f642;
case 6616649u:goto L64f649;
case 6616656u:goto L64f650;
case 6616668u:goto L64f65c;
case 6616693u:goto L64f675;
case 6616702u:goto L64f67e;
case 6616706u:goto L64f682;
case 6616722u:goto L64f692;
case 6616727u:goto L64f697;
case 6616730u:goto L64f69a;
case 6616743u:goto L64f6a7;
case 6616747u:goto L64f6ab;
case 6616759u:goto L64f6b7;
default:goto out_flags;}
L64f570:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6616435u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6616436u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6616437u);r4=p;}
r7=LD(u32,4,(48u+r4),6616438u);
r0=LD(u32,4,(4u+r7),6616442u);
r6=LD(u32,4,(4u+r0),6616445u);
{u32 x=LD(u8,1,(53u+r6),6616448u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6616456u);
if(!zf)goto L64f634;
L64f592:steps+=7;
r2=LD(u32,4,(52u+r4),6616466u);
r0=LD(u32,4,(20u+r2),6616470u);
r1=LD(u32,4,(24u+r2),6616473u);
ST(u32,4,(24u+r4),r0,6616476u);
ST(u32,4,(20u+r4),r0,6616480u);
ST(u32,4,(28u+r4),r1,6616484u);
goto L64f5b8;
L64f5b0:steps+=2;
r2=LD(u32,4,(52u+r4),6616496u);
r0=LD(u32,4,(20u+r4),6616500u);
L64f5b8:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6616504u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),6616508u);
ST(u32,4,(32u+r4),r6,6616511u);
if(cf)goto L64f5ca;
L64f5c5:steps+=2;
r1=LD(u32,4,(16u+r6),6616517u);
goto L64f5cd;
L64f5ca:steps+=1;
r1=(16u+r6);
L64f5cd:steps+=4;
r5=LD(u32,4,(24u+r4),6616525u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6616531u);
if(!cf)goto L64f5db;
L64f5d9:steps+=1;
r5=r0;
L64f5db:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L64f5e3;
L64f5e1:steps+=1;
r1=r7;
L64f5e3:steps+=3;
{u32 x=LD(u32,4,(28u+r4),6616547u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L64f5ef;
L64f5ed:steps+=1;
r0=LD(u32,4,(0u+r0),6616557u);
L64f5ef:steps+=5;
r2=LD(u32,4,(12u+r4),6616559u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6616563u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6616564u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6616565u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6616571u,6616566u);r4=p;pc=t;goto out;}
L64f5fb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64f614;
L64f602:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64f60b;
L64f606:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64f612;
L64f60b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L64f612:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L64f614:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),6616601u);
if(zf)goto L64f623;
L64f61f:steps+=2;
r6=LD(u32,4,(0u+r6),6616607u);
goto L64f626;
L64f623:steps+=1;
r6=LD(u32,4,(8u+r6),6616611u);
L64f626:steps+=2;
{u32 x=LD(u8,1,(53u+r6),6616614u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6616496u;goto out_flags;}goto L64f5b0;}
L64f62c:steps+=2;
r5=LD(u32,4,(32u+r4),6616620u);
r7=LD(u32,4,(48u+r4),6616624u);
L64f634:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,6616632u);
ST(u32,4,(32u+r4),r7,6616636u);
if(zf)goto L64f682;
L64f642:steps+=3;
r0=LD(u32,4,(4u+r7),6616642u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),6616645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64f675;
L64f649:steps+=3;
r1=LD(u32,4,(52u+r4),6616649u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6616653u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6616654u);r4=p;}
L64f650:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6616662u);r4=p;}
{u32 t=6625168u,p=r4-4;ST(u32,4,p,6616668u,6616663u);r4=p;pc=t;goto out;}
L64f65c:steps+=11;
r1=LD(u32,4,(0u+r0),6616668u);
r2=LD(u32,4,(4u+r0),6616670u);
ST(u32,4,(0u+r3),r1,6616673u);
ST(u32,4,(4u+r3),r2,6616675u);
ST(u8,1,(8u+r3),1u,6616678u);
r0=r3;
{u32 x=LD(u32,4,r4,6616684u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6616685u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6616686u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6616690u);r4+=12;goto out;}
L64f675:steps+=2;
r6=(32u+r4);
{u32 t=5517280u,p=r4-4;ST(u32,4,p,6616702u,6616697u);r4=p;pc=t;goto out;}
L64f67e:steps+=1;
r6=LD(u32,4,(36u+r4),6616702u);
L64f682:steps+=5;
r7=LD(u32,4,(52u+r4),6616706u);
{u32 x=LD(u32,4,(24u+r7),6616710u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6616714u);
r1=(12u+r6);
if(cf)goto L64f697;
L64f692:steps+=2;
r0=LD(u32,4,(4u+r7),6616722u);
goto L64f69a;
L64f697:steps+=1;
r0=(4u+r7);
L64f69a:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6616730u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6616731u);r4=p;}
r0=LD(u32,4,(20u+r1),6616732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6616735u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6616736u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6616743u,6616738u);r4=p;pc=t;goto out;}
L64f6a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64f6b7;
L64f6ab:steps+=5;
r1=LD(u32,4,(16u+r4),6616747u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6616751u);r4=p;}
r7=LD(u32,4,(52u+r4),6616752u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6616756u);r4=p;}
{if(steps>=X->end){pc=6616656u;goto out_flags;}goto L64f650;}
L64f6b7:steps+=10;
r0=LD(u32,4,(32u+r4),6616759u);
{u32 x=LD(u32,4,r4,6616763u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,6616764u);
{u32 x=LD(u32,4,r4,6616767u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,6616768u);
ST(u8,1,(8u+r3),0u,6616770u);
r0=r3;
{u32 x=LD(u32,4,r4,6616776u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6616780u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64f6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6616784u:goto L64f6d0;
case 6616792u:goto L64f6d8;
case 6616801u:goto L64f6e1;
default:goto out_flags;}
L64f6d0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6616784u);r4=p;}
r7=r0;
{u32 t=6616816u,p=r4-4;ST(u32,4,p,6616792u,6616787u);r4=p;pc=t;goto out;}
L64f6d8:steps+=3;
r0=LD(u32,4,(4u+r7),6616792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6616795u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6616801u,6616796u);r4=p;pc=t;goto out;}
L64f6e1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r7),0u,6616804u);
{u32 x=LD(u32,4,r4,6616811u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6616812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64f6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6616816u:goto L64f6f0;
case 6616841u:goto L64f709;
case 6616848u:goto L64f710;
case 6616864u:goto L64f720;
case 6616876u:goto L64f72c;
case 6616882u:goto L64f732;
case 6616892u:goto L64f73c;
case 6616893u:goto L64f73d;
default:goto out_flags;}
L64f6f0:steps+=8;
r1=LD(u32,4,(4u+r7),6616816u);
r0=LD(u32,4,(0u+r1),6616819u);
ST(u32,4,(0u+r1),r1,6616821u);
r1=LD(u32,4,(4u+r7),6616823u);
ST(u32,4,(4u+r1),r1,6616826u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6616829u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),0u,6616832u);
if(zf)goto L64f73d;
L64f709:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6616841u);r4=p;}
r3=(0u+r3);
L64f710:steps+=5;
r1=LD(u32,4,(20u+r0),6616848u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r0),6616853u);
ST(u32,4,(8u+r0),7421992u,6616855u);
if(zf)goto L64f72c;
L64f720:steps+=3;
r2=LD(u32,4,(16u+r0),6616864u);
ST(u32,4,(0u+r1),r2,6616867u);
ST(u32,4,(20u+r0),0u,6616869u);
L64f72c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6616876u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6616882u,6616877u);r4=p;pc=t;goto out;}
L64f732:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r7),6616885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=6616848u;goto out_flags;}goto L64f710;}
L64f73c:steps+=1;
{u32 x=LD(u32,4,r4,6616892u);r4+=4;r6=x;}
L64f73d:steps+=1;
{pc=LD(u32,4,r4,6616893u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64f740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6616896u:goto L64f740;
case 6616914u:goto L64f752;
case 6616919u:goto L64f757;
case 6616939u:goto L64f76b;
case 6616944u:goto L64f770;
case 6616952u:goto L64f778;
case 6616957u:goto L64f77d;
case 6616970u:goto L64f78a;
case 6616975u:goto L64f78f;
case 6617004u:goto L64f7ac;
default:goto out_flags;}
L64f740:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6616899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6616900u);r4=p;}
r7=LD(u32,4,(8u+r3),6616901u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(12u+r3),6616907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
if((cf|zf))goto L64f757;
L64f752:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6616919u,6616914u);r4=p;pc=t;goto out;}
L64f757:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,6616921u);
ST(u32,4,(4u+r6),r7,6616927u);
ST(u32,4,(8u+r6),0u,6616930u);
if(!zf)goto L64f770;
L64f76b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6616944u,6616939u);r4=p;pc=t;goto out;}
L64f770:steps+=4;
ST(u32,4,(0u+r6),r3,6616944u);
r7=LD(u32,4,(0u+r3),6616946u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64f77d;
L64f778:steps+=1;
{u32 t=4315088u,p=r4-4;ST(u32,4,p,6616957u,6616952u);r4=p;pc=t;goto out;}
L64f77d:steps+=5;
r7=LD(u32,4,(8u+r3),6616957u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(12u+r3),6616963u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
if((cf|zf))goto L64f78f;
L64f78a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6616975u,6616970u);r4=p;pc=t;goto out;}
L64f78f:steps+=8;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6616979u);r4=p;}
ST(u32,4,(0u+r6),0u,6616980u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6616986u);r4=p;}
ST(u32,4,(4u+r6),r7,6616987u);
ST(u32,4,(8u+r6),0u,6616990u);
ST(u32,4,(0u+r6),r3,6616997u);
{u32 t=4305024u,p=r4-4;ST(u32,4,p,6617004u,6616999u);r4=p;pc=t;goto out;}
L64f7ac:steps+=4;
{u32 x=LD(u32,4,r4,6617004u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6617005u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6617009u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64f7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6617024u:goto L64f7c0;
case 6617058u:goto L64f7e2;
case 6617088u:goto L64f800;
case 6617096u:goto L64f808;
case 6617109u:goto L64f815;
case 6617114u:goto L64f81a;
case 6617117u:goto L64f81d;
case 6617129u:goto L64f829;
case 6617131u:goto L64f82b;
case 6617137u:goto L64f831;
case 6617139u:goto L64f833;
case 6617149u:goto L64f83d;
case 6617151u:goto L64f83f;
case 6617163u:goto L64f84b;
case 6617170u:goto L64f852;
case 6617174u:goto L64f856;
case 6617179u:goto L64f85b;
case 6617186u:goto L64f862;
case 6617188u:goto L64f864;
case 6617199u:goto L64f86f;
case 6617203u:goto L64f873;
case 6617206u:goto L64f876;
case 6617212u:goto L64f87c;
case 6617220u:goto L64f884;
case 6617234u:goto L64f892;
case 6617241u:goto L64f899;
case 6617248u:goto L64f8a0;
case 6617260u:goto L64f8ac;
case 6617285u:goto L64f8c5;
case 6617294u:goto L64f8ce;
case 6617298u:goto L64f8d2;
case 6617314u:goto L64f8e2;
case 6617319u:goto L64f8e7;
case 6617322u:goto L64f8ea;
case 6617335u:goto L64f8f7;
case 6617339u:goto L64f8fb;
case 6617351u:goto L64f907;
default:goto out_flags;}
L64f7c0:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6617027u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6617028u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6617029u);r4=p;}
r7=LD(u32,4,(48u+r4),6617030u);
r0=LD(u32,4,(4u+r7),6617034u);
r6=LD(u32,4,(4u+r0),6617037u);
{u32 x=LD(u8,1,(117u+r6),6617040u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6617048u);
if(!zf)goto L64f884;
L64f7e2:steps+=7;
r2=LD(u32,4,(52u+r4),6617058u);
r0=LD(u32,4,(20u+r2),6617062u);
r1=LD(u32,4,(24u+r2),6617065u);
ST(u32,4,(24u+r4),r0,6617068u);
ST(u32,4,(20u+r4),r0,6617072u);
ST(u32,4,(28u+r4),r1,6617076u);
goto L64f808;
L64f800:steps+=2;
r2=LD(u32,4,(52u+r4),6617088u);
r0=LD(u32,4,(20u+r4),6617092u);
L64f808:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6617096u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),6617100u);
ST(u32,4,(32u+r4),r6,6617103u);
if(cf)goto L64f81a;
L64f815:steps+=2;
r1=LD(u32,4,(16u+r6),6617109u);
goto L64f81d;
L64f81a:steps+=1;
r1=(16u+r6);
L64f81d:steps+=4;
r5=LD(u32,4,(24u+r4),6617117u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6617123u);
if(!cf)goto L64f82b;
L64f829:steps+=1;
r5=r0;
L64f82b:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L64f833;
L64f831:steps+=1;
r1=r7;
L64f833:steps+=3;
{u32 x=LD(u32,4,(28u+r4),6617139u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L64f83f;
L64f83d:steps+=1;
r0=LD(u32,4,(0u+r0),6617149u);
L64f83f:steps+=5;
r2=LD(u32,4,(12u+r4),6617151u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6617155u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6617156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6617157u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6617163u,6617158u);r4=p;pc=t;goto out;}
L64f84b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64f864;
L64f852:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64f85b;
L64f856:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64f862;
L64f85b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L64f862:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L64f864:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),6617193u);
if(zf)goto L64f873;
L64f86f:steps+=2;
r6=LD(u32,4,(0u+r6),6617199u);
goto L64f876;
L64f873:steps+=1;
r6=LD(u32,4,(8u+r6),6617203u);
L64f876:steps+=2;
{u32 x=LD(u8,1,(117u+r6),6617206u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6617088u;goto out_flags;}goto L64f800;}
L64f87c:steps+=2;
r5=LD(u32,4,(32u+r4),6617212u);
r7=LD(u32,4,(48u+r4),6617216u);
L64f884:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,6617224u);
ST(u32,4,(32u+r4),r7,6617228u);
if(zf)goto L64f8d2;
L64f892:steps+=3;
r0=LD(u32,4,(4u+r7),6617234u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),6617237u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64f8c5;
L64f899:steps+=3;
r1=LD(u32,4,(52u+r4),6617241u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6617245u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6617246u);r4=p;}
L64f8a0:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6617254u);r4=p;}
{u32 t=6625952u,p=r4-4;ST(u32,4,p,6617260u,6617255u);r4=p;pc=t;goto out;}
L64f8ac:steps+=11;
r1=LD(u32,4,(0u+r0),6617260u);
r2=LD(u32,4,(4u+r0),6617262u);
ST(u32,4,(0u+r3),r1,6617265u);
ST(u32,4,(4u+r3),r2,6617267u);
ST(u8,1,(8u+r3),1u,6617270u);
r0=r3;
{u32 x=LD(u32,4,r4,6617276u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6617277u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6617278u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6617282u);r4+=12;goto out;}
L64f8c5:steps+=2;
r6=(32u+r4);
{u32 t=6643872u,p=r4-4;ST(u32,4,p,6617294u,6617289u);r4=p;pc=t;goto out;}
L64f8ce:steps+=1;
r6=LD(u32,4,(36u+r4),6617294u);
L64f8d2:steps+=5;
r7=LD(u32,4,(52u+r4),6617298u);
{u32 x=LD(u32,4,(24u+r7),6617302u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6617306u);
r1=(12u+r6);
if(cf)goto L64f8e7;
L64f8e2:steps+=2;
r0=LD(u32,4,(4u+r7),6617314u);
goto L64f8ea;
L64f8e7:steps+=1;
r0=(4u+r7);
L64f8ea:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6617322u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6617323u);r4=p;}
r0=LD(u32,4,(20u+r1),6617324u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6617327u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6617328u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6617335u,6617330u);r4=p;pc=t;goto out;}
L64f8f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64f907;
L64f8fb:steps+=5;
r1=LD(u32,4,(16u+r4),6617339u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6617343u);r4=p;}
r7=LD(u32,4,(52u+r4),6617344u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6617348u);r4=p;}
{if(steps>=X->end){pc=6617248u;goto out_flags;}goto L64f8a0;}
L64f907:steps+=10;
r0=LD(u32,4,(32u+r4),6617351u);
{u32 x=LD(u32,4,r4,6617355u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,6617356u);
{u32 x=LD(u32,4,r4,6617359u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,6617360u);
ST(u8,1,(8u+r3),0u,6617362u);
r0=r3;
{u32 x=LD(u32,4,r4,6617368u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6617372u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64f920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6617376u:goto L64f920;
case 6617394u:goto L64f932;
case 6617404u:goto L64f93c;
case 6617409u:goto L64f941;
case 6617418u:goto L64f94a;
case 6617427u:goto L64f953;
case 6617432u:goto L64f958;
case 6617435u:goto L64f95b;
case 6617450u:goto L64f96a;
case 6617454u:goto L64f96e;
case 6617460u:goto L64f974;
case 6617475u:goto L64f983;
default:goto out_flags;}
L64f920:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6617379u);r4=p;}
r5=LD(u32,4,(24u+r4),6617380u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6617384u);r4=p;}
r1=r3;
r0=r7;
{u32 t=6633056u,p=r4-4;ST(u32,4,p,6617394u,6617389u);r4=p;pc=t;goto out;}
L64f932:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(12u+r4),r6,6617398u);
if(!zf)goto L64f941;
L64f93c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6617409u,6617404u);r4=p;pc=t;goto out;}
L64f941:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6617409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r7,6617412u);
if(zf)goto L64f974;
L64f94a:steps+=3;
{u32 x=LD(u32,4,(36u+r6),6617418u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),6617422u);
if(cf)goto L64f958;
L64f953:steps+=2;
r6=LD(u32,4,(16u+r6),6617427u);
goto L64f95b;
L64f958:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L64f95b:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6617435u);r4=p;}
r0=LD(u32,4,(20u+r3),6617436u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6617439u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6617440u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6617441u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6617450u,6617445u);r4=p;pc=t;goto out;}
L64f96a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64f974;
L64f96e:steps+=2;
r0=(8u+r4);
goto L64f983;
L64f974:steps+=4;
r1=LD(u32,4,(4u+r7),6617460u);
ST(u32,4,(20u+r4),r1,6617463u);
ST(u32,4,(16u+r4),r7,6617467u);
r0=(16u+r4);
L64f983:steps+=9;
r2=LD(u32,4,(0u+r0),6617475u);
r0=LD(u32,4,(4u+r0),6617477u);
ST(u32,4,(4u+r5),r0,6617480u);
{u32 x=LD(u32,4,r4,6617483u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,6617484u);
r0=r5;
{u32 x=LD(u32,4,r4,6617489u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6617493u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64f9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6617504u:goto L64f9a0;
case 6617515u:goto L64f9ab;
case 6617519u:goto L64f9af;
case 6617527u:goto L64f9b7;
case 6617531u:goto L64f9bb;
case 6617543u:goto L64f9c7;
case 6617561u:goto L64f9d9;
case 6617568u:goto L64f9e0;
case 6617573u:goto L64f9e5;
case 6617588u:goto L64f9f4;
default:goto out_flags;}
L64f9a0:steps+=5;
r1=LD(u32,4,(4u+r6),6617504u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6617512u);r4=p;}
if(!zf)goto L64f9af;
L64f9ab:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L64f9b7;
L64f9af:steps+=3;
r2=LD(u32,4,(8u+r6),6617519u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L64f9b7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f9d9;
L64f9bb:steps+=5;
r0=LD(u32,4,(12u+r6),6617531u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64f9d9;
L64f9c7:steps+=8;
r0=LD(u32,4,(8u+r6),6617543u);
r1=LD(u32,4,(0u+r3),6617546u);
ST(u32,4,(0u+r0),r1,6617548u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6617553u);
{u32 x=LD(u32,4,r4,6617556u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6617560u);r4+=4;goto out;}
L64f9d9:steps+=3;
r7=LD(u32,4,(8u+r6),6617561u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64f9e5;
L64f9e0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6617573u,6617568u);r4=p;pc=t;goto out;}
L64f9e5:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6617573u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6617574u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6617575u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6617580u);r4=p;}
r0=r6;
{u32 t=6626512u,p=r4-4;ST(u32,4,p,6617588u,6617583u);r4=p;pc=t;goto out;}
L64f9f4:steps+=3;
{u32 x=LD(u32,4,r4,6617588u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6617592u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64fa00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6617600u:goto L64fa00;
case 6617632u:goto L64fa20;
case 6617634u:goto L64fa22;
case 6617650u:goto L64fa32;
case 6617654u:goto L64fa36;
case 6617657u:goto L64fa39;
case 6617663u:goto L64fa3f;
case 6617677u:goto L64fa4d;
case 6617684u:goto L64fa54;
case 6617701u:goto L64fa65;
case 6617727u:goto L64fa7f;
case 6617736u:goto L64fa88;
case 6617744u:goto L64fa90;
case 6617751u:goto L64fa97;
case 6617771u:goto L64faab;
case 6617797u:goto L64fac5;
default:goto out_flags;}
L64fa00:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6617603u);r4=p;}
r5=LD(u32,4,(24u+r4),6617604u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6617608u);r4=p;}
r6=LD(u32,4,(32u+r4),6617609u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6617613u);r4=p;}
r7=LD(u32,4,(4u+r3),6617614u);
r0=LD(u32,4,(4u+r7),6617617u);
{u32 x=LD(u8,1,(93u+r0),6617620u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),6617626u);
if(!zf)goto L64fa3f;
L64fa20:steps+=1;
r2=LD(u32,4,(0u+r6),6617632u);
L64fa22:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),6617634u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),6617644u);
if(zf)goto L64fa36;
L64fa32:steps+=2;
r0=LD(u32,4,(0u+r0),6617650u);
goto L64fa39;
L64fa36:steps+=1;
r0=LD(u32,4,(8u+r0),6617654u);
L64fa39:steps+=2;
{u32 x=LD(u8,1,(93u+r0),6617657u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6617634u;goto out_flags;}goto L64fa22;}
L64fa3f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,6617667u);
ST(u32,4,(16u+r4),r3,6617671u);
if(zf)goto L64fa90;
L64fa4d:steps+=3;
r0=LD(u32,4,(4u+r3),6617677u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),6617680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fa7f;
L64fa54:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6617684u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6617685u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6617691u);r4=p;}
r1=r7;
r7=r3;
{u32 t=6626656u,p=r4-4;ST(u32,4,p,6617701u,6617696u);r4=p;pc=t;goto out;}
L64fa65:steps+=11;
r2=LD(u32,4,(0u+r0),6617701u);
r0=LD(u32,4,(4u+r0),6617703u);
ST(u32,4,(4u+r5),r0,6617706u);
ST(u32,4,(0u+r5),r2,6617709u);
ST(u8,1,(8u+r5),1u,6617712u);
r0=r5;
{u32 x=LD(u32,4,r4,6617718u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6617719u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6617720u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6617724u);r4+=12;goto out;}
L64fa7f:steps+=2;
r6=(16u+r4);
{u32 t=6644384u,p=r4-4;ST(u32,4,p,6617736u,6617731u);r4=p;pc=t;goto out;}
L64fa88:steps+=2;
r0=LD(u32,4,(20u+r4),6617736u);
r6=LD(u32,4,(36u+r4),6617740u);
L64fa90:steps+=3;
r1=LD(u32,4,(12u+r0),6617744u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),6617747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64fac5;
L64fa97:steps+=8;
r2=LD(u32,4,(32u+r4),6617751u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6617755u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6617756u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6617763u);r4=p;}
r7=r3;
{u32 t=6626656u,p=r4-4;ST(u32,4,p,6617771u,6617766u);r4=p;pc=t;goto out;}
L64faab:steps+=11;
r1=LD(u32,4,(0u+r0),6617771u);
r2=LD(u32,4,(4u+r0),6617773u);
ST(u32,4,(0u+r5),r1,6617776u);
ST(u32,4,(4u+r5),r2,6617779u);
ST(u8,1,(8u+r5),1u,6617782u);
r0=r5;
{u32 x=LD(u32,4,r4,6617788u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6617789u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6617790u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6617794u);r4+=12;goto out;}
L64fac5:steps+=10;
r1=LD(u32,4,(16u+r4),6617797u);
{u32 x=LD(u32,4,r4,6617801u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,6617802u);
{u32 x=LD(u32,4,r4,6617805u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,6617806u);
ST(u8,1,(8u+r5),0u,6617809u);
r0=r5;
{u32 x=LD(u32,4,r4,6617815u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6617819u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64fae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6617824u:goto L64fae0;
case 6617873u:goto L64fb11;
case 6617908u:goto L64fb34;
case 6617926u:goto L64fb46;
case 6617949u:goto L64fb5d;
case 6617958u:goto L64fb66;
case 6617967u:goto L64fb6f;
case 6617972u:goto L64fb74;
case 6617981u:goto L64fb7d;
case 6617985u:goto L64fb81;
case 6617996u:goto L64fb8c;
case 6618005u:goto L64fb95;
case 6618008u:goto L64fb98;
case 6618020u:goto L64fba4;
case 6618025u:goto L64fba9;
case 6618029u:goto L64fbad;
case 6618033u:goto L64fbb1;
case 6618036u:goto L64fbb4;
case 6618043u:goto L64fbbb;
case 6618049u:goto L64fbc1;
case 6618053u:goto L64fbc5;
case 6618063u:goto L64fbcf;
case 6618064u:goto L64fbd0;
case 6618074u:goto L64fbda;
case 6618076u:goto L64fbdc;
case 6618084u:goto L64fbe4;
case 6618090u:goto L64fbea;
case 6618097u:goto L64fbf1;
case 6618104u:goto L64fbf8;
case 6618113u:goto L64fc01;
case 6618126u:goto L64fc0e;
case 6618130u:goto L64fc12;
case 6618139u:goto L64fc1b;
case 6618142u:goto L64fc1e;
case 6618156u:goto L64fc2c;
case 6618168u:goto L64fc38;
case 6618173u:goto L64fc3d;
case 6618180u:goto L64fc44;
case 6618184u:goto L64fc48;
case 6618187u:goto L64fc4b;
case 6618209u:goto L64fc61;
case 6618220u:goto L64fc6c;
case 6618232u:goto L64fc78;
case 6618240u:goto L64fc80;
case 6618249u:goto L64fc89;
case 6618255u:goto L64fc8f;
case 6618264u:goto L64fc98;
case 6618279u:goto L64fca7;
case 6618286u:goto L64fcae;
case 6618292u:goto L64fcb4;
case 6618299u:goto L64fcbb;
case 6618307u:goto L64fcc3;
case 6618315u:goto L64fccb;
case 6618330u:goto L64fcda;
case 6618337u:goto L64fce1;
case 6618360u:goto L64fcf8;
case 6618362u:goto L64fcfa;
case 6618368u:goto L64fd00;
case 6618383u:goto L64fd0f;
case 6618389u:goto L64fd15;
case 6618395u:goto L64fd1b;
case 6618403u:goto L64fd23;
case 6618410u:goto L64fd2a;
case 6618414u:goto L64fd2e;
case 6618431u:goto L64fd3f;
case 6618433u:goto L64fd41;
case 6618440u:goto L64fd48;
case 6618456u:goto L64fd58;
case 6618462u:goto L64fd5e;
case 6618484u:goto L64fd74;
case 6618487u:goto L64fd77;
case 6618497u:goto L64fd81;
case 6618506u:goto L64fd8a;
case 6618509u:goto L64fd8d;
case 6618531u:goto L64fda3;
case 6618540u:goto L64fdac;
case 6618543u:goto L64fdaf;
case 6618559u:goto L64fdbf;
case 6618573u:goto L64fdcd;
case 6618579u:goto L64fdd3;
default:goto out_flags;}
L64fae0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6617824u);r4=p;}
{u32 x=7087192u,p=r4-4;ST(u32,4,p,x,6617826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6617831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6617837u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6617841u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6617842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6617843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6617844u);r4=p;}
r0=LD(u32,4,(7721152u),6617845u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6617852u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6617857u);
r5=LD(u32,4,(116u+r4),6617863u);
{u32 x=LD(u8,1,(93u+r5),6617867u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fb5d;
L64fb11:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6617873u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6617877u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6617886u);
ST(u32,4,(48u+r4),r6,6617894u);
ST(u8,1,(32u+r4),0u,6617898u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6617908u,6617903u);r4=p;pc=t;goto out;}
L64fb34:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6617912u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6617917u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6617926u,6617921u);r4=p;pc=t;goto out;}
L64fb46:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6617926u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6617935u);r4=p;}
ST(u32,4,(56u+r4),7231144u,6617936u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6617949u,6617944u);r4=p;pc=t;goto out;}
L64fb5d:steps+=2;
r6=(112u+r4);
{u32 t=6639232u,p=r4-4;ST(u32,4,p,6617958u,6617953u);r4=p;pc=t;goto out;}
L64fb66:steps+=3;
r0=LD(u32,4,(0u+r5),6617958u);
{u32 x=LD(u8,1,(93u+r0),6617961u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fb74;
L64fb6f:steps+=2;
r7=LD(u32,4,(8u+r5),6617967u);
goto L64fb8c;
L64fb74:steps+=3;
r2=LD(u32,4,(8u+r5),6617972u);
{u32 x=LD(u8,1,(93u+r2),6617975u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fb81;
L64fb7d:steps+=2;
r7=r0;
goto L64fb8c;
L64fb81:steps+=4;
r1=LD(u32,4,(116u+r4),6617985u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6617991u);
if(!zf)goto L64fc01;
L64fb8c:steps+=3;
{u32 x=LD(u8,1,(93u+r7),6617996u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),6618000u);
if(!zf)goto L64fb98;
L64fb95:steps+=1;
ST(u32,4,(4u+r7),r6,6618005u);
L64fb98:steps+=4;
r2=LD(u32,4,(104u+r4),6618008u);
r0=LD(u32,4,(4u+r2),6618012u);
{u32 x=LD(u32,4,(4u+r0),6618015u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fba9;
L64fba4:steps+=2;
ST(u32,4,(4u+r0),r7,6618020u);
goto L64fbb4;
L64fba9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6618025u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fbb1;
L64fbad:steps+=2;
ST(u32,4,(0u+r6),r7,6618029u);
goto L64fbb4;
L64fbb1:steps+=1;
ST(u32,4,(8u+r6),r7,6618033u);
L64fbb4:steps+=3;
r3=LD(u32,4,(4u+r2),6618036u);
{u32 x=LD(u32,4,(0u+r3),6618039u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fbdc;
L64fbbb:steps+=2;
{u32 x=LD(u8,1,(93u+r7),6618043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fbc5;
L64fbc1:steps+=2;
r1=r6;
goto L64fbda;
L64fbc5:steps+=4;
r0=LD(u32,4,(0u+r7),6618053u);
{u32 x=LD(u8,1,(93u+r0),6618055u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L64fbda;
L64fbcf:steps+=1;

L64fbd0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6618066u);
{u32 x=LD(u8,1,(93u+r0),6618068u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6618064u;goto out_flags;}goto L64fbd0;}
L64fbda:steps+=1;
ST(u32,4,(0u+r3),r1,6618074u);
L64fbdc:steps+=3;
r3=LD(u32,4,(4u+r2),6618076u);
{u32 x=LD(u32,4,(8u+r3),6618079u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fc61;
L64fbe4:steps+=2;
{u32 x=LD(u8,1,(93u+r7),6618084u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fbf1;
L64fbea:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,6618092u);
goto L64fc61;
L64fbf1:steps+=2;
r0=r7;
{u32 t=6627232u,p=r4-4;ST(u32,4,p,6618104u,6618099u);r4=p;pc=t;goto out;}
L64fbf8:steps+=3;
r2=LD(u32,4,(104u+r4),6618104u);
ST(u32,4,(8u+r3),r0,6618108u);
goto L64fc61;
L64fc01:steps+=5;
ST(u32,4,(4u+r0),r1,6618113u);
r0=LD(u32,4,(0u+r5),6618116u);
ST(u32,4,(0u+r1),r0,6618119u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),6618121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fc12;
L64fc0e:steps+=2;
r6=r1;
goto L64fc2c;
L64fc12:steps+=3;
{u32 x=LD(u8,1,(93u+r7),6618130u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6618134u);
if(!zf)goto L64fc1e;
L64fc1b:steps+=1;
ST(u32,4,(4u+r7),r6,6618139u);
L64fc1e:steps+=5;
ST(u32,4,(0u+r6),r7,6618142u);
r2=LD(u32,4,(8u+r5),6618144u);
ST(u32,4,(8u+r1),r2,6618147u);
r0=LD(u32,4,(8u+r5),6618150u);
ST(u32,4,(4u+r0),r1,6618153u);
L64fc2c:steps+=4;
r2=LD(u32,4,(104u+r4),6618156u);
r0=LD(u32,4,(4u+r2),6618160u);
{u32 x=LD(u32,4,(4u+r0),6618163u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fc3d;
L64fc38:steps+=2;
ST(u32,4,(4u+r0),r1,6618168u);
goto L64fc4b;
L64fc3d:steps+=3;
r0=LD(u32,4,(4u+r5),6618173u);
{u32 x=LD(u32,4,(0u+r0),6618176u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fc48;
L64fc44:steps+=2;
ST(u32,4,(0u+r0),r1,6618180u);
goto L64fc4b;
L64fc48:steps+=1;
ST(u32,4,(8u+r0),r1,6618184u);
L64fc4b:steps+=7;
r0=LD(u32,4,(4u+r5),6618187u);
ST(u32,4,(4u+r1),r0,6618190u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(92u+r5),6618193u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(92u+r1),6618196u)))<<0)&255u);
ST(u8,1,(92u+r1),((r2>>0)&255u),6618199u);
r2=LD(u32,4,(104u+r4),6618202u);
ST(u8,1,(92u+r5),((r0>>0)&255u),6618206u);
L64fc61:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(92u+r5),6618211u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fd77;
L64fc6c:steps+=3;
r0=LD(u32,4,(4u+r2),6618220u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),6618223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fd74;
L64fc78:steps+=1;
goto L64fc80;
L64fc80:steps+=2;
{u32 x=LD(u8,1,(92u+r7),6618240u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fd74;
L64fc89:steps+=3;
r1=LD(u32,4,(0u+r6),6618249u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fcfa;
L64fc8f:steps+=3;
r1=LD(u32,4,(8u+r6),6618255u);
{u32 x=LD(u8,1,(92u+r1),6618258u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fcae;
L64fc98:steps+=5;
ST(u8,1,(92u+r1),((r3>>0)&255u),6618264u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6618267u);r4=p;}
r1=r6;
ST(u8,1,(92u+r6),0u,6618270u);
{u32 t=6627152u,p=r4-4;ST(u32,4,p,6618279u,6618274u);r4=p;pc=t;goto out;}
L64fca7:steps+=2;
r1=LD(u32,4,(8u+r6),6618279u);
r2=LD(u32,4,(104u+r4),6618282u);
L64fcae:steps+=2;
{u32 x=LD(u8,1,(93u+r1),6618286u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fd2e;
L64fcb4:steps+=3;
r0=LD(u32,4,(0u+r1),6618292u);
{u32 x=LD(u8,1,(92u+r0),6618294u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fcc3;
L64fcbb:steps+=3;
r0=LD(u32,4,(8u+r1),6618299u);
{u32 x=LD(u8,1,(92u+r0),6618302u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fd2a;
L64fcc3:steps+=3;
r0=LD(u32,4,(8u+r1),6618307u);
{u32 x=LD(u8,1,(92u+r0),6618310u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fce1;
L64fccb:steps+=5;
r0=LD(u32,4,(0u+r1),6618315u);
ST(u8,1,(92u+r0),((r3>>0)&255u),6618317u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6618320u);r4=p;}
ST(u8,1,(92u+r1),0u,6618321u);
{u32 t=6627264u,p=r4-4;ST(u32,4,p,6618330u,6618325u);r4=p;pc=t;goto out;}
L64fcda:steps+=2;
r1=LD(u32,4,(8u+r6),6618330u);
r2=LD(u32,4,(104u+r4),6618333u);
L64fce1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(92u+r6),6618337u)))<<0)&255u);
ST(u8,1,(92u+r1),((r0>>0)&255u),6618340u);
ST(u8,1,(92u+r6),((r3>>0)&255u),6618343u);
r1=LD(u32,4,(8u+r1),6618346u);
ST(u8,1,(92u+r1),((r3>>0)&255u),6618349u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6618352u);r4=p;}
r1=r6;
{u32 t=6627152u,p=r4-4;ST(u32,4,p,6618360u,6618355u);r4=p;pc=t;goto out;}
L64fcf8:steps+=1;
goto L64fd74;
L64fcfa:steps+=2;
{u32 x=LD(u8,1,(92u+r1),6618362u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fd15;
L64fd00:steps+=5;
ST(u8,1,(92u+r1),((r3>>0)&255u),6618368u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6618371u);r4=p;}
r1=r6;
ST(u8,1,(92u+r6),0u,6618374u);
{u32 t=6627264u,p=r4-4;ST(u32,4,p,6618383u,6618378u);r4=p;pc=t;goto out;}
L64fd0f:steps+=2;
r1=LD(u32,4,(0u+r6),6618383u);
r2=LD(u32,4,(104u+r4),6618385u);
L64fd15:steps+=2;
{u32 x=LD(u8,1,(93u+r1),6618389u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fd2e;
L64fd1b:steps+=3;
r0=LD(u32,4,(8u+r1),6618395u);
{u32 x=LD(u8,1,(92u+r0),6618398u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fd41;
L64fd23:steps+=3;
r0=LD(u32,4,(0u+r1),6618403u);
{u32 x=LD(u8,1,(92u+r0),6618405u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fd41;
L64fd2a:steps+=1;
ST(u8,1,(92u+r1),0u,6618410u);
L64fd2e:steps+=5;
r1=LD(u32,4,(4u+r2),6618414u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),6618419u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6618422u);
if(!zf){if(steps>=X->end){pc=6618240u;goto out_flags;}goto L64fc80;}
L64fd3f:steps+=1;
goto L64fd74;
L64fd41:steps+=3;
r0=LD(u32,4,(0u+r1),6618433u);
{u32 x=LD(u8,1,(92u+r0),6618435u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fd5e;
L64fd48:steps+=5;
r0=LD(u32,4,(8u+r1),6618440u);
ST(u8,1,(92u+r0),((r3>>0)&255u),6618443u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6618446u);r4=p;}
ST(u8,1,(92u+r1),0u,6618447u);
{u32 t=6627152u,p=r4-4;ST(u32,4,p,6618456u,6618451u);r4=p;pc=t;goto out;}
L64fd58:steps+=2;
r1=LD(u32,4,(0u+r6),6618456u);
r2=LD(u32,4,(104u+r4),6618458u);
L64fd5e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(92u+r6),6618462u)))<<0)&255u);
ST(u8,1,(92u+r1),((r0>>0)&255u),6618465u);
ST(u8,1,(92u+r6),((r3>>0)&255u),6618468u);
r1=LD(u32,4,(0u+r1),6618471u);
ST(u8,1,(92u+r1),((r3>>0)&255u),6618473u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6618476u);r4=p;}
r1=r6;
{u32 t=6627264u,p=r4-4;ST(u32,4,p,6618484u,6618479u);r4=p;pc=t;goto out;}
L64fd74:steps+=1;
ST(u8,1,(92u+r7),((r3>>0)&255u),6618484u);
L64fd77:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(80u+r5),6618492u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64fd8d;
L64fd81:steps+=3;
r2=LD(u32,4,(60u+r5),6618497u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6618500u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6618506u,6618501u);r4=p;pc=t;goto out;}
L64fd8a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64fd8d:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=15u;
ST(u32,4,(80u+r5),r7,6618516u);
ST(u32,4,(76u+r5),r6,6618519u);
ST(u8,1,(60u+r5),0u,6618522u);
{u32 x=LD(u32,4,(44u+r5),6618526u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64fdaf;
L64fda3:steps+=3;
r0=LD(u32,4,(24u+r5),6618531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618534u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6618540u,6618535u);r4=p;pc=t;goto out;}
L64fdac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64fdaf:steps+=5;
ST(u32,4,(44u+r5),r7,6618543u);
ST(u32,4,(40u+r5),r6,6618546u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6618549u);r4=p;}
ST(u8,1,(24u+r5),0u,6618550u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6618559u,6618554u);r4=p;pc=t;goto out;}
L64fdbf:steps+=5;
r1=LD(u32,4,(108u+r4),6618559u);
r0=LD(u32,4,(8u+r1),6618563u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64fdd3;
L64fdcd:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6618576u);
L64fdd3:steps+=14;
r0=LD(u32,4,(108u+r4),6618579u);
r1=LD(u32,4,(112u+r4),6618583u);
r2=LD(u32,4,(116u+r4),6618587u);
ST(u32,4,(0u+r0),r1,6618591u);
ST(u32,4,(4u+r0),r2,6618593u);
r1=LD(u32,4,(88u+r4),6618596u);
ST(u32,4,(0u+X->fs),r1,6618600u);
{u32 x=LD(u32,4,r4,6618607u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6618608u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6618609u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6618610u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6618611u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6618615u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64fe00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6618624u:goto L64fe00;
case 6618640u:goto L64fe10;
case 6618642u:goto L64fe12;
case 6618647u:goto L64fe17;
case 6618652u:goto L64fe1c;
case 6618656u:goto L64fe20;
case 6618662u:goto L64fe26;
case 6618677u:goto L64fe35;
case 6618684u:goto L64fe3c;
case 6618703u:goto L64fe4f;
default:goto out_flags;}
L64fe00:steps+=6;
r2=LD(u32,4,(4u+r6),6618624u);
r1=LD(u32,4,(4u+r2),6618627u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(93u+r1),6618633u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6618637u);r4=p;}
if(!zf)goto L64fe26;
L64fe10:steps+=1;
r7=LD(u32,4,(0u+r3),6618640u);
L64fe12:steps+=2;
{u32 x=LD(u32,4,(12u+r1),6618642u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64fe1c;
L64fe17:steps+=2;
r1=LD(u32,4,(8u+r1),6618647u);
goto L64fe20;
L64fe1c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),6618654u);
L64fe20:steps+=2;
{u32 x=LD(u8,1,(93u+r1),6618656u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6618642u;goto out_flags;}goto L64fe12;}
L64fe26:steps+=5;
r1=LD(u32,4,(4u+r6),6618662u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,6618667u);
ST(u32,4,(8u+r4),r6,6618671u);
if(zf)goto L64fe4f;
L64fe35:steps+=3;
r7=LD(u32,4,(0u+r3),6618677u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),6618679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64fe4f;
L64fe3c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),6618688u);
r1=LD(u32,4,(4u+r1),6618690u);
ST(u32,4,(0u+r0),r2,6618693u);
ST(u32,4,(4u+r0),r1,6618695u);
{u32 x=LD(u32,4,r4,6618698u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6618702u);r4+=4;goto out;}
L64fe4f:steps+=10;
ST(u32,4,(20u+r4),r1,6618703u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,6618711u);
r2=LD(u32,4,(0u+r1),6618715u);
r1=LD(u32,4,(4u+r1),6618717u);
ST(u32,4,(0u+r0),r2,6618720u);
ST(u32,4,(4u+r0),r1,6618722u);
{u32 x=LD(u32,4,r4,6618725u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6618729u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64fe70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6618736u:goto L64fe70;
case 6618792u:goto L64fea8;
case 6618797u:goto L64fead;
case 6618804u:goto L64feb4;
case 6618828u:goto L64fecc;
case 6618836u:goto L64fed4;
case 6618840u:goto L64fed8;
case 6618847u:goto L64fedf;
case 6618852u:goto L64fee4;
case 6618859u:goto L64feeb;
case 6618877u:goto L64fefd;
case 6618882u:goto L64ff02;
case 6618890u:goto L64ff0a;
case 6618895u:goto L64ff0f;
case 6618918u:goto L64ff26;
case 6618928u:goto L64ff30;
case 6618932u:goto L64ff34;
case 6618956u:goto L64ff4c;
case 6618960u:goto L64ff50;
case 6618974u:goto L64ff5e;
case 6618986u:goto L64ff6a;
case 6618989u:goto L64ff6d;
case 6619028u:goto L64ff94;
case 6619048u:goto L64ffa8;
case 6619057u:goto L64ffb1;
case 6619069u:goto L64ffbd;
default:goto out_flags;}
L64fe70:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6618736u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6618739u);r4=p;}
{u32 x=7108352u,p=r4-4;ST(u32,4,p,x,6618741u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6618746u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618752u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6618756u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6618757u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6618758u);r4=p;}
r0=LD(u32,4,(7721152u),6618759u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618766u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6618770u);
ST(u32,4,(4294967280u+r5),r4,6618776u);
r6=r1;
r7=LD(u32,4,(8u+r5),6618781u);
{u32 x=r7,y=(153391689u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64fead;
L64fea8:steps+=1;
{u32 t=4215744u,p=r4-4;ST(u32,4,p,6618797u,6618792u);r4=p;pc=t;goto out;}
L64fead:steps+=3;
r0=LD(u32,4,(4u+r6),6618797u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fecc;
L64feb4:steps+=9;
r1=LD(u32,4,(12u+r6),6618804u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6618814u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6618814u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64fecc:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64ff94;
L64fed4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L64fee4;
L64fed8:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6618840u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6618847u,6618842u);r4=p;pc=t;goto out;}
L64fedf:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L64feeb;
L64fee4:steps+=2;
r1=r7;
{u32 t=6693568u,p=r4-4;ST(u32,4,p,6618859u,6618854u);r4=p;pc=t;goto out;}
L64feeb:steps+=5;
ST(u32,4,(4294967292u+r5),0u,6618859u);
r3=LD(u32,4,(8u+r6),6618866u);
{u32 x=LD(u32,4,(4u+r6),6618869u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,6618872u);
if((cf|zf))goto L64ff02;
L64fefd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6618882u,6618877u);r4=p;pc=t;goto out;}
L64ff02:steps+=3;
r7=LD(u32,4,(4u+r6),6618882u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),6618885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64ff0f;
L64ff0a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6618895u,6618890u);r4=p;pc=t;goto out;}
L64ff0f:steps+=9;
r1=LD(u32,4,(8u+r5),6618895u);
r2=LD(u32,4,(4294967276u+r5),6618898u);
ST(u8,1,(4294967272u+r5),0u,6618901u);
r0=LD(u32,4,(4294967272u+r5),6618905u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618908u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6618909u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6618910u);r4=p;}
r1=r7;
{u32 t=4224480u,p=r4-4;ST(u32,4,p,6618918u,6618913u);r4=p;pc=t;goto out;}
L64ff26:steps+=4;
r1=LD(u32,4,(4u+r6),6618918u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ff34;
L64ff30:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L64ff4c;
L64ff34:steps+=9;
r3=LD(u32,4,(8u+r6),6618932u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6618942u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6618942u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L64ff4c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ff6d;
L64ff50:steps+=5;
r2=LD(u32,4,(8u+r5),6618960u);
r7=LD(u32,4,(8u+r6),6618963u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6618966u);r4=p;}
r0=r1;
{u32 t=4224352u,p=r4-4;ST(u32,4,p,6618974u,6618969u);r4=p;pc=t;goto out;}
L64ff5e:steps+=4;
r0=LD(u32,4,(4u+r6),6618974u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618980u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6618986u,6618981u);r4=p;pc=t;goto out;}
L64ff6a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ff6d:steps+=11;
r0=LD(u32,4,(8u+r5),6618989u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4294967276u+r5),6619001u);
r2=(0u+r0+(r1<<2));
r1=(0u+(r3<<3));
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r6),r2,6619016u);
r2=(0u+r0+(r1<<2));
ST(u32,4,(8u+r6),r2,6619022u);
ST(u32,4,(4u+r6),r0,6619025u);
L64ff94:steps+=9;
r1=LD(u32,4,(4294967284u+r5),6619028u);
ST(u32,4,(0u+X->fs),r1,6619031u);
{u32 x=LD(u32,4,r4,6619038u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6619039u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6619040u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6619041u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6619044u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6619045u);r4+=8;goto out;}
L64ffa8:steps+=3;
r0=LD(u32,4,(4294967276u+r5),6619048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6619051u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6619057u,6619052u);r4=p;pc=t;goto out;}
L64ffb1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6619060u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6619062u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6619069u,6619064u);r4=p;pc=t;goto out;}
L64ffbd:steps+=1;
X->fpc=6619069u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64ffc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6619072u:goto L64ffc0;
case 6619088u:goto L64ffd0;
case 6619093u:goto L64ffd5;
case 6619107u:goto L64ffe3;
case 6619112u:goto L64ffe8;
case 6619117u:goto L64ffed;
case 6619125u:goto L64fff5;
case 6619130u:goto L64fffa;
default:goto out_flags;}
L64ffc0:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6619075u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6619076u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6619079u);r4=p;}
r7=LD(u32,4,(8u+r6),6619080u);
{u32 x=LD(u32,4,(4u+r6),6619083u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64ffd5;
L64ffd0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6619093u,6619088u);r4=p;pc=t;goto out;}
L64ffd5:steps+=5;
r0=(4294967268u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6619096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r6;
ST(u32,4,(16u+r4),r7,6619101u);
if(!(cf|zf))goto L64ffe8;
L64ffe3:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),6619107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64ffed;
L64ffe8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6619117u,6619112u);r4=p;pc=t;goto out;}
L64ffed:steps+=3;
r6=(4294967268u+r7);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6619120u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64fffa;
L64fff5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6619130u,6619125u);r4=p;pc=t;goto out;}
L64fffa:steps+=6;
{u32 x=LD(u32,4,r4,6619130u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6619133u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6619134u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6619138u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6619152u:goto L650010;
case 6619160u:goto L650018;
case 6619189u:goto L650035;
case 6619202u:goto L650042;
case 6619209u:goto L650049;
case 6619210u:goto L65004a;
default:goto out_flags;}
L650010:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6619152u);r4=p;}
r0=LD(u32,4,(4u+r6),6619153u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65004a;
L650018:steps+=12;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6619160u);r4=p;}
r7=LD(u32,4,(8u+r6),6619161u);
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6619173u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6619173u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L650049;
L650035:steps+=4;
r1=LD(u32,4,(4u+r4),6619189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6619193u);r4=p;}
r0=(4294967268u+r7);
{u32 t=4224352u,p=r4-4;ST(u32,4,p,6619202u,6619197u);r4=p;pc=t;goto out;}
L650042:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),6619205u),y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6619205u);}
L650049:steps+=1;
{u32 x=LD(u32,4,r4,6619209u);r4+=4;r7=x;}
L65004a:steps+=2;
{u32 x=LD(u32,4,r4,6619210u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6619211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6619216u:goto L650050;
case 6619222u:goto L650056;
case 6619236u:goto L650064;
case 6619240u:goto L650068;
case 6619243u:goto L65006b;
case 6619244u:goto L65006c;
case 6619245u:goto L65006d;
case 6619246u:goto L65006e;
case 6619250u:goto L650072;
case 6619251u:goto L650073;
case 6619252u:goto L650074;
case 6619254u:goto L650076;
case 6619255u:goto L650077;
case 6619280u:goto L650090;
case 6619288u:goto L650098;
case 6619301u:goto L6500a5;
case 6619306u:goto L6500aa;
case 6619309u:goto L6500ad;
case 6619321u:goto L6500b9;
case 6619323u:goto L6500bb;
case 6619329u:goto L6500c1;
case 6619331u:goto L6500c3;
case 6619341u:goto L6500cd;
case 6619343u:goto L6500cf;
case 6619355u:goto L6500db;
case 6619362u:goto L6500e2;
case 6619366u:goto L6500e6;
case 6619371u:goto L6500eb;
case 6619378u:goto L6500f2;
case 6619380u:goto L6500f4;
case 6619391u:goto L6500ff;
case 6619395u:goto L650103;
case 6619398u:goto L650106;
case 6619404u:goto L65010c;
case 6619412u:goto L650114;
case 6619426u:goto L650122;
case 6619433u:goto L650129;
case 6619440u:goto L650130;
case 6619452u:goto L65013c;
case 6619477u:goto L650155;
case 6619486u:goto L65015e;
case 6619490u:goto L650162;
case 6619506u:goto L650172;
case 6619511u:goto L650177;
case 6619514u:goto L65017a;
case 6619527u:goto L650187;
case 6619531u:goto L65018b;
case 6619543u:goto L650197;
default:goto out_flags;}
L650050:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6619219u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6619220u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6619221u);r4=p;}
L650056:steps+=4;
r7=LD(u32,4,(48u+r4),6619222u);
r0=LD(u32,4,(4u+r7),6619226u);
r6=LD(u32,4,(4u+r0),6619229u);
{u32 x=LD(u8,1,(45u+r6),6619232u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L650064:steps+=2;
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L650068:steps+=1;
ST(u8,1,(16u+r4),((r0>>0)&255u),6619240u);
goto L65006c;
L65006b:steps+=1;
{u32 x=LD(u8,1,(0u+r7),6619243u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6619243u);}
goto L65006d;
L65006c:steps+=1;
if(!zf)goto L650114;
goto L650072;
L65006d:steps+=1;
{u32 x=LD(u32,4,(2332033024u+r2),6619245u),y=(r4)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L650073;
L65006e:steps+=1;
ST(u8,1,(2332033024u),((r0>>0)&255u),6619246u);
goto L650073;
L650072:steps+=1;
r2=LD(u32,4,(52u+r4),6619250u);
goto L650076;
L650073:steps+=1;
{u32 x=r4,p=r4-4;ST(u32,4,p,x,6619251u);r4=p;}
L650074:steps+=1;
{u32 x=((r0>>0)&255u),y=(52u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L650076:steps+=6;
r0=LD(u32,4,(20u+r2),6619254u);
r1=LD(u32,4,(24u+r2),6619257u);
ST(u32,4,(24u+r4),r0,6619260u);
ST(u32,4,(20u+r4),r0,6619264u);
ST(u32,4,(28u+r4),r1,6619268u);
goto L650098;
L650077:steps+=8;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(2300060740u+r1),6619259u),y=(((r1>>0)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2300060740u+r1),z,6619259u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(20u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(28u+r4),r1,6619268u);
goto L650098;
L650090:steps+=2;
r2=LD(u32,4,(52u+r4),6619280u);
r0=LD(u32,4,(20u+r4),6619284u);
L650098:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6619288u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),6619292u);
ST(u32,4,(32u+r4),r6,6619295u);
if(cf)goto L6500aa;
L6500a5:steps+=2;
r1=LD(u32,4,(16u+r6),6619301u);
goto L6500ad;
L6500aa:steps+=1;
r1=(16u+r6);
L6500ad:steps+=4;
r5=LD(u32,4,(24u+r4),6619309u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6619315u);
if(!cf)goto L6500bb;
L6500b9:steps+=1;
r5=r0;
L6500bb:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L6500c3;
L6500c1:steps+=1;
r1=r7;
L6500c3:steps+=3;
{u32 x=LD(u32,4,(28u+r4),6619331u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L6500cf;
L6500cd:steps+=1;
r0=LD(u32,4,(0u+r0),6619341u);
L6500cf:steps+=5;
r2=LD(u32,4,(12u+r4),6619343u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6619347u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6619348u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6619349u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6619355u,6619350u);r4=p;pc=t;goto out;}
L6500db:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6500f4;
L6500e2:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6500eb;
L6500e6:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6500f2;
L6500eb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L6500f2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6500f4:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),6619385u);
if(zf)goto L650103;
L6500ff:steps+=2;
r6=LD(u32,4,(0u+r6),6619391u);
goto L650106;
L650103:steps+=1;
r6=LD(u32,4,(8u+r6),6619395u);
L650106:steps+=2;
{u32 x=LD(u8,1,(45u+r6),6619398u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6619280u;goto out_flags;}goto L650090;}
L65010c:steps+=2;
r5=LD(u32,4,(32u+r4),6619404u);
r7=LD(u32,4,(48u+r4),6619408u);
L650114:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,6619416u);
ST(u32,4,(32u+r4),r7,6619420u);
if(zf)goto L650162;
L650122:steps+=3;
r0=LD(u32,4,(4u+r7),6619426u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),6619429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650155;
L650129:steps+=3;
r1=LD(u32,4,(52u+r4),6619433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6619437u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6619438u);r4=p;}
L650130:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6619446u);r4=p;}
{u32 t=6627408u,p=r4-4;ST(u32,4,p,6619452u,6619447u);r4=p;pc=t;goto out;}
L65013c:steps+=11;
r1=LD(u32,4,(0u+r0),6619452u);
r2=LD(u32,4,(4u+r0),6619454u);
ST(u32,4,(0u+r3),r1,6619457u);
ST(u32,4,(4u+r3),r2,6619459u);
ST(u8,1,(8u+r3),1u,6619462u);
r0=r3;
{u32 x=LD(u32,4,r4,6619468u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6619469u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6619470u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6619474u);r4+=12;goto out;}
L650155:steps+=2;
r6=(32u+r4);
{u32 t=6644000u,p=r4-4;ST(u32,4,p,6619486u,6619481u);r4=p;pc=t;goto out;}
L65015e:steps+=1;
r6=LD(u32,4,(36u+r4),6619486u);
L650162:steps+=5;
r7=LD(u32,4,(52u+r4),6619490u);
{u32 x=LD(u32,4,(24u+r7),6619494u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6619498u);
r1=(12u+r6);
if(cf)goto L650177;
L650172:steps+=2;
r0=LD(u32,4,(4u+r7),6619506u);
goto L65017a;
L650177:steps+=1;
r0=(4u+r7);
L65017a:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6619514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6619515u);r4=p;}
r0=LD(u32,4,(20u+r1),6619516u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6619519u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6619520u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6619527u,6619522u);r4=p;pc=t;goto out;}
L650187:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L650197;
L65018b:steps+=5;
r1=LD(u32,4,(16u+r4),6619531u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6619535u);r4=p;}
r7=LD(u32,4,(52u+r4),6619536u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6619540u);r4=p;}
{if(steps>=X->end){pc=6619440u;goto out_flags;}goto L650130;}
L650197:steps+=10;
r0=LD(u32,4,(32u+r4),6619543u);
{u32 x=LD(u32,4,r4,6619547u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,6619548u);
{u32 x=LD(u32,4,r4,6619551u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,6619552u);
ST(u8,1,(8u+r3),0u,6619554u);
r0=r3;
{u32 x=LD(u32,4,r4,6619560u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6619564u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6501b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6619568u:goto L6501b0;
case 6619602u:goto L6501d2;
case 6619632u:goto L6501f0;
case 6619640u:goto L6501f8;
case 6619653u:goto L650205;
case 6619658u:goto L65020a;
case 6619661u:goto L65020d;
case 6619673u:goto L650219;
case 6619675u:goto L65021b;
case 6619681u:goto L650221;
case 6619683u:goto L650223;
case 6619693u:goto L65022d;
case 6619695u:goto L65022f;
case 6619707u:goto L65023b;
case 6619714u:goto L650242;
case 6619718u:goto L650246;
case 6619723u:goto L65024b;
case 6619730u:goto L650252;
case 6619732u:goto L650254;
case 6619743u:goto L65025f;
case 6619747u:goto L650263;
case 6619750u:goto L650266;
case 6619756u:goto L65026c;
case 6619764u:goto L650274;
case 6619778u:goto L650282;
case 6619785u:goto L650289;
case 6619792u:goto L650290;
case 6619804u:goto L65029c;
case 6619829u:goto L6502b5;
case 6619838u:goto L6502be;
case 6619842u:goto L6502c2;
case 6619858u:goto L6502d2;
case 6619863u:goto L6502d7;
case 6619866u:goto L6502da;
case 6619879u:goto L6502e7;
case 6619883u:goto L6502eb;
case 6619895u:goto L6502f7;
default:goto out_flags;}
L6501b0:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6619571u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6619572u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6619573u);r4=p;}
r7=LD(u32,4,(48u+r4),6619574u);
r0=LD(u32,4,(4u+r7),6619578u);
r6=LD(u32,4,(4u+r0),6619581u);
{u32 x=LD(u8,1,(77u+r6),6619584u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6619592u);
if(!zf)goto L650274;
L6501d2:steps+=7;
r2=LD(u32,4,(52u+r4),6619602u);
r0=LD(u32,4,(20u+r2),6619606u);
r1=LD(u32,4,(24u+r2),6619609u);
ST(u32,4,(24u+r4),r0,6619612u);
ST(u32,4,(20u+r4),r0,6619616u);
ST(u32,4,(28u+r4),r1,6619620u);
goto L6501f8;
L6501f0:steps+=2;
r2=LD(u32,4,(52u+r4),6619632u);
r0=LD(u32,4,(20u+r4),6619636u);
L6501f8:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6619640u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),6619644u);
ST(u32,4,(32u+r4),r6,6619647u);
if(cf)goto L65020a;
L650205:steps+=2;
r1=LD(u32,4,(16u+r6),6619653u);
goto L65020d;
L65020a:steps+=1;
r1=(16u+r6);
L65020d:steps+=4;
r5=LD(u32,4,(24u+r4),6619661u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6619667u);
if(!cf)goto L65021b;
L650219:steps+=1;
r5=r0;
L65021b:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L650223;
L650221:steps+=1;
r1=r7;
L650223:steps+=3;
{u32 x=LD(u32,4,(28u+r4),6619683u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L65022f;
L65022d:steps+=1;
r0=LD(u32,4,(0u+r0),6619693u);
L65022f:steps+=5;
r2=LD(u32,4,(12u+r4),6619695u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6619699u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6619700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6619701u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6619707u,6619702u);r4=p;pc=t;goto out;}
L65023b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650254;
L650242:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65024b;
L650246:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L650252;
L65024b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L650252:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L650254:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),6619737u);
if(zf)goto L650263;
L65025f:steps+=2;
r6=LD(u32,4,(0u+r6),6619743u);
goto L650266;
L650263:steps+=1;
r6=LD(u32,4,(8u+r6),6619747u);
L650266:steps+=2;
{u32 x=LD(u8,1,(77u+r6),6619750u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6619632u;goto out_flags;}goto L6501f0;}
L65026c:steps+=2;
r5=LD(u32,4,(32u+r4),6619756u);
r7=LD(u32,4,(48u+r4),6619760u);
L650274:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,6619768u);
ST(u32,4,(32u+r4),r7,6619772u);
if(zf)goto L6502c2;
L650282:steps+=3;
r0=LD(u32,4,(4u+r7),6619778u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),6619781u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6502b5;
L650289:steps+=3;
r1=LD(u32,4,(52u+r4),6619785u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6619789u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6619790u);r4=p;}
L650290:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6619798u);r4=p;}
{u32 t=6627968u,p=r4-4;ST(u32,4,p,6619804u,6619799u);r4=p;pc=t;goto out;}
L65029c:steps+=11;
r1=LD(u32,4,(0u+r0),6619804u);
r2=LD(u32,4,(4u+r0),6619806u);
ST(u32,4,(0u+r3),r1,6619809u);
ST(u32,4,(4u+r3),r2,6619811u);
ST(u8,1,(8u+r3),1u,6619814u);
r0=r3;
{u32 x=LD(u32,4,r4,6619820u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6619821u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6619822u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6619826u);r4+=12;goto out;}
L6502b5:steps+=2;
r6=(32u+r4);
{u32 t=6644128u,p=r4-4;ST(u32,4,p,6619838u,6619833u);r4=p;pc=t;goto out;}
L6502be:steps+=1;
r6=LD(u32,4,(36u+r4),6619838u);
L6502c2:steps+=5;
r7=LD(u32,4,(52u+r4),6619842u);
{u32 x=LD(u32,4,(24u+r7),6619846u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6619850u);
r1=(12u+r6);
if(cf)goto L6502d7;
L6502d2:steps+=2;
r0=LD(u32,4,(4u+r7),6619858u);
goto L6502da;
L6502d7:steps+=1;
r0=(4u+r7);
L6502da:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6619866u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6619867u);r4=p;}
r0=LD(u32,4,(20u+r1),6619868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6619871u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6619872u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6619879u,6619874u);r4=p;pc=t;goto out;}
L6502e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6502f7;
L6502eb:steps+=5;
r1=LD(u32,4,(16u+r4),6619883u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6619887u);r4=p;}
r7=LD(u32,4,(52u+r4),6619888u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6619892u);r4=p;}
{if(steps>=X->end){pc=6619792u;goto out_flags;}goto L650290;}
L6502f7:steps+=10;
r0=LD(u32,4,(32u+r4),6619895u);
{u32 x=LD(u32,4,r4,6619899u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,6619900u);
{u32 x=LD(u32,4,r4,6619903u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,6619904u);
ST(u8,1,(8u+r3),0u,6619906u);
r0=r3;
{u32 x=LD(u32,4,r4,6619912u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6619916u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6619920u:goto L650310;
case 6619938u:goto L650322;
case 6619948u:goto L65032c;
case 6619953u:goto L650331;
case 6619962u:goto L65033a;
case 6619971u:goto L650343;
case 6619976u:goto L650348;
case 6619979u:goto L65034b;
case 6619994u:goto L65035a;
case 6619998u:goto L65035e;
case 6620004u:goto L650364;
case 6620019u:goto L650373;
default:goto out_flags;}
L650310:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6619923u);r4=p;}
r5=LD(u32,4,(24u+r4),6619924u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6619928u);r4=p;}
r1=r3;
r0=r7;
{u32 t=6635184u,p=r4-4;ST(u32,4,p,6619938u,6619933u);r4=p;pc=t;goto out;}
L650322:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(12u+r4),r6,6619942u);
if(!zf)goto L650331;
L65032c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6619953u,6619948u);r4=p;pc=t;goto out;}
L650331:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6619953u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r7,6619956u);
if(zf)goto L650364;
L65033a:steps+=3;
{u32 x=LD(u32,4,(36u+r6),6619962u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),6619966u);
if(cf)goto L650348;
L650343:steps+=2;
r6=LD(u32,4,(16u+r6),6619971u);
goto L65034b;
L650348:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65034b:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6619979u);r4=p;}
r0=LD(u32,4,(20u+r3),6619980u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6619983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6619984u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6619985u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6619994u,6619989u);r4=p;pc=t;goto out;}
L65035a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L650364;
L65035e:steps+=2;
r0=(8u+r4);
goto L650373;
L650364:steps+=4;
r1=LD(u32,4,(4u+r7),6620004u);
ST(u32,4,(20u+r4),r1,6620007u);
ST(u32,4,(16u+r4),r7,6620011u);
r0=(16u+r4);
L650373:steps+=9;
r2=LD(u32,4,(0u+r0),6620019u);
r0=LD(u32,4,(4u+r0),6620021u);
ST(u32,4,(4u+r5),r0,6620024u);
{u32 x=LD(u32,4,r4,6620027u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,6620028u);
r0=r5;
{u32 x=LD(u32,4,r4,6620033u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6620037u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6620048u:goto L650390;
case 6620101u:goto L6503c5;
case 6620136u:goto L6503e8;
case 6620154u:goto L6503fa;
case 6620177u:goto L650411;
case 6620192u:goto L650420;
case 6620200u:goto L650428;
case 6620205u:goto L65042d;
case 6620214u:goto L650436;
case 6620218u:goto L65043a;
case 6620229u:goto L650445;
case 6620238u:goto L65044e;
case 6620241u:goto L650451;
case 6620249u:goto L650459;
case 6620254u:goto L65045e;
case 6620258u:goto L650462;
case 6620262u:goto L650466;
case 6620265u:goto L650469;
case 6620272u:goto L650470;
case 6620278u:goto L650476;
case 6620282u:goto L65047a;
case 6620292u:goto L650484;
case 6620302u:goto L65048e;
case 6620304u:goto L650490;
case 6620316u:goto L65049c;
case 6620322u:goto L6504a2;
case 6620329u:goto L6504a9;
case 6620336u:goto L6504b0;
case 6620341u:goto L6504b5;
case 6620353u:goto L6504c1;
case 6620357u:goto L6504c5;
case 6620366u:goto L6504ce;
case 6620369u:goto L6504d1;
case 6620383u:goto L6504df;
case 6620391u:goto L6504e7;
case 6620396u:goto L6504ec;
case 6620403u:goto L6504f3;
case 6620407u:goto L6504f7;
case 6620410u:goto L6504fa;
case 6620428u:goto L65050c;
case 6620443u:goto L65051b;
case 6620455u:goto L650527;
case 6620464u:goto L650530;
case 6620470u:goto L650536;
case 6620479u:goto L65053f;
case 6620494u:goto L65054e;
case 6620497u:goto L650551;
case 6620503u:goto L650557;
case 6620510u:goto L65055e;
case 6620518u:goto L650566;
case 6620526u:goto L65056e;
case 6620541u:goto L65057d;
case 6620544u:goto L650580;
case 6620567u:goto L650597;
case 6620569u:goto L650599;
case 6620575u:goto L65059f;
case 6620590u:goto L6505ae;
case 6620592u:goto L6505b0;
case 6620598u:goto L6505b6;
case 6620606u:goto L6505be;
case 6620613u:goto L6505c5;
case 6620617u:goto L6505c9;
case 6620634u:goto L6505da;
case 6620636u:goto L6505dc;
case 6620643u:goto L6505e3;
case 6620659u:goto L6505f3;
case 6620661u:goto L6505f5;
case 6620683u:goto L65060b;
case 6620686u:goto L65060e;
case 6620696u:goto L650618;
case 6620706u:goto L650622;
case 6620712u:goto L650628;
default:goto out_flags;}
L650390:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6620048u);r4=p;}
{u32 x=7087144u,p=r4-4;ST(u32,4,p,x,6620050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6620055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6620061u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6620065u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6620066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620067u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6620068u);r4=p;}
r0=LD(u32,4,(7721152u),6620069u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6620076u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6620081u);
r5=LD(u32,4,(104u+r4),6620087u);
r0=LD(u32,4,(116u+r4),6620091u);
{u32 x=LD(u8,1,(21u+r0),6620095u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650411;
L6503c5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6620101u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6620105u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6620114u);
ST(u32,4,(48u+r4),r6,6620122u);
ST(u8,1,(32u+r4),0u,6620126u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6620136u,6620131u);r4=p;pc=t;goto out;}
L6503e8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6620140u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6620145u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6620154u,6620149u);r4=p;pc=t;goto out;}
L6503fa:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6620154u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6620163u);r4=p;}
ST(u32,4,(56u+r4),7231144u,6620164u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6620177u,6620172u);r4=p;pc=t;goto out;}
L650411:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,6620183u);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,6620192u,6620187u);r4=p;pc=t;goto out;}
L650420:steps+=3;
r0=LD(u32,4,(0u+r3),6620192u);
{u32 x=LD(u8,1,(21u+r0),6620194u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65042d;
L650428:steps+=2;
r7=LD(u32,4,(8u+r3),6620200u);
goto L650445;
L65042d:steps+=3;
r2=LD(u32,4,(8u+r3),6620205u);
{u32 x=LD(u8,1,(21u+r2),6620208u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65043a;
L650436:steps+=2;
r7=r0;
goto L650445;
L65043a:steps+=4;
r1=LD(u32,4,(116u+r4),6620218u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6620224u);
if(!zf)goto L6504b5;
L650445:steps+=3;
{u32 x=LD(u8,1,(21u+r7),6620229u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),6620233u);
if(!zf)goto L650451;
L65044e:steps+=1;
ST(u32,4,(4u+r7),r6,6620238u);
L650451:steps+=3;
r0=LD(u32,4,(4u+r5),6620241u);
{u32 x=LD(u32,4,(4u+r0),6620244u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65045e;
L650459:steps+=2;
ST(u32,4,(4u+r0),r7,6620249u);
goto L650469;
L65045e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6620254u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650466;
L650462:steps+=2;
ST(u32,4,(0u+r6),r7,6620258u);
goto L650469;
L650466:steps+=1;
ST(u32,4,(8u+r6),r7,6620262u);
L650469:steps+=3;
r2=LD(u32,4,(4u+r5),6620265u);
{u32 x=LD(u32,4,(0u+r2),6620268u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650490;
L650470:steps+=2;
{u32 x=LD(u8,1,(21u+r7),6620272u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65047a;
L650476:steps+=2;
r1=r6;
goto L65048e;
L65047a:steps+=4;
r0=LD(u32,4,(0u+r7),6620282u);
{u32 x=LD(u8,1,(21u+r0),6620284u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L65048e;
L650484:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6620294u);
{u32 x=LD(u8,1,(21u+r0),6620296u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6620292u;goto out_flags;}goto L650484;}
L65048e:steps+=1;
ST(u32,4,(0u+r2),r1,6620302u);
L650490:steps+=4;
r3=LD(u32,4,(4u+r5),6620304u);
r0=LD(u32,4,(104u+r4),6620307u);
{u32 x=LD(u32,4,(8u+r3),6620311u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65050c;
L65049c:steps+=2;
{u32 x=LD(u8,1,(21u+r7),6620316u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6504a9;
L6504a2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,6620324u);
goto L65050c;
L6504a9:steps+=2;
r0=r7;
{u32 t=4315968u,p=r4-4;ST(u32,4,p,6620336u,6620331u);r4=p;pc=t;goto out;}
L6504b0:steps+=2;
ST(u32,4,(8u+r3),r0,6620336u);
goto L65050c;
L6504b5:steps+=5;
ST(u32,4,(4u+r0),r1,6620341u);
r2=LD(u32,4,(0u+r3),6620344u);
ST(u32,4,(0u+r1),r2,6620346u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),6620348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6504c5;
L6504c1:steps+=2;
r6=r1;
goto L6504df;
L6504c5:steps+=3;
{u32 x=LD(u8,1,(21u+r7),6620357u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6620361u);
if(!zf)goto L6504d1;
L6504ce:steps+=1;
ST(u32,4,(4u+r7),r6,6620366u);
L6504d1:steps+=5;
ST(u32,4,(0u+r6),r7,6620369u);
r0=LD(u32,4,(8u+r3),6620371u);
ST(u32,4,(8u+r1),r0,6620374u);
r2=LD(u32,4,(8u+r3),6620377u);
ST(u32,4,(4u+r2),r1,6620380u);
L6504df:steps+=3;
r0=LD(u32,4,(4u+r5),6620383u);
{u32 x=LD(u32,4,(4u+r0),6620386u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6504ec;
L6504e7:steps+=2;
ST(u32,4,(4u+r0),r1,6620391u);
goto L6504fa;
L6504ec:steps+=3;
r0=LD(u32,4,(4u+r3),6620396u);
{u32 x=LD(u32,4,(0u+r0),6620399u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6504f7;
L6504f3:steps+=2;
ST(u32,4,(0u+r0),r1,6620403u);
goto L6504fa;
L6504f7:steps+=1;
ST(u32,4,(8u+r0),r1,6620407u);
L6504fa:steps+=6;
r0=LD(u32,4,(4u+r3),6620410u);
ST(u32,4,(4u+r1),r0,6620413u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),6620416u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),6620419u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),6620422u);
ST(u8,1,(20u+r3),((r0>>0)&255u),6620425u);
L65050c:steps+=4;
r0=LD(u32,4,(104u+r4),6620428u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),6620434u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65060e;
L65051b:steps+=3;
r1=LD(u32,4,(4u+r5),6620443u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),6620446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65060b;
L650527:steps+=2;
{u32 x=LD(u8,1,(20u+r7),6620455u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65060b;
L650530:steps+=3;
r1=LD(u32,4,(0u+r6),6620464u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650599;
L650536:steps+=3;
r1=LD(u32,4,(8u+r6),6620470u);
{u32 x=LD(u8,1,(20u+r1),6620473u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650551;
L65053f:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),6620479u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6620482u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,6620485u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,6620494u,6620489u);r4=p;pc=t;goto out;}
L65054e:steps+=1;
r1=LD(u32,4,(8u+r6),6620494u);
L650551:steps+=2;
{u32 x=LD(u8,1,(21u+r1),6620497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6505c9;
L650557:steps+=3;
r2=LD(u32,4,(0u+r1),6620503u);
{u32 x=LD(u8,1,(20u+r2),6620505u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650566;
L65055e:steps+=3;
r0=LD(u32,4,(8u+r1),6620510u);
{u32 x=LD(u8,1,(20u+r0),6620513u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6505c5;
L650566:steps+=3;
r2=LD(u32,4,(8u+r1),6620518u);
{u32 x=LD(u8,1,(20u+r2),6620521u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650580;
L65056e:steps+=5;
r0=LD(u32,4,(0u+r1),6620526u);
ST(u8,1,(20u+r0),((r3>>0)&255u),6620528u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6620531u);r4=p;}
ST(u8,1,(20u+r1),0u,6620532u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,6620541u,6620536u);r4=p;pc=t;goto out;}
L65057d:steps+=1;
r1=LD(u32,4,(8u+r6),6620541u);
L650580:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),6620544u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),6620547u);
ST(u8,1,(20u+r6),((r3>>0)&255u),6620550u);
r0=LD(u32,4,(8u+r1),6620553u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6620556u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),6620559u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,6620567u,6620562u);r4=p;pc=t;goto out;}
L650597:steps+=1;
goto L65060b;
L650599:steps+=2;
{u32 x=LD(u8,1,(20u+r1),6620569u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6505b0;
L65059f:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),6620575u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6620578u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,6620581u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,6620590u,6620585u);r4=p;pc=t;goto out;}
L6505ae:steps+=1;
r1=LD(u32,4,(0u+r6),6620590u);
L6505b0:steps+=2;
{u32 x=LD(u8,1,(21u+r1),6620592u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6505c9;
L6505b6:steps+=3;
r2=LD(u32,4,(8u+r1),6620598u);
{u32 x=LD(u8,1,(20u+r2),6620601u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6505dc;
L6505be:steps+=3;
r0=LD(u32,4,(0u+r1),6620606u);
{u32 x=LD(u8,1,(20u+r0),6620608u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6505dc;
L6505c5:steps+=1;
ST(u8,1,(20u+r1),0u,6620613u);
L6505c9:steps+=5;
r1=LD(u32,4,(4u+r5),6620617u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),6620622u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6620625u);
if(!zf){if(steps>=X->end){pc=6620455u;goto out_flags;}goto L650527;}
L6505da:steps+=1;
goto L65060b;
L6505dc:steps+=3;
r2=LD(u32,4,(0u+r1),6620636u);
{u32 x=LD(u8,1,(20u+r2),6620638u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6505f5;
L6505e3:steps+=5;
r0=LD(u32,4,(8u+r1),6620643u);
ST(u8,1,(20u+r0),((r3>>0)&255u),6620646u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6620649u);r4=p;}
ST(u8,1,(20u+r1),0u,6620650u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,6620659u,6620654u);r4=p;pc=t;goto out;}
L6505f3:steps+=1;
r1=LD(u32,4,(0u+r6),6620659u);
L6505f5:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),6620661u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),6620664u);
ST(u8,1,(20u+r6),((r3>>0)&255u),6620667u);
r0=LD(u32,4,(0u+r1),6620670u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6620672u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),6620675u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,6620683u,6620678u);r4=p;pc=t;goto out;}
L65060b:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),6620683u);
L65060e:steps+=3;
r1=LD(u32,4,(104u+r4),6620686u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6620690u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6620696u,6620691u);r4=p;pc=t;goto out;}
L650618:steps+=4;
r0=LD(u32,4,(8u+r5),6620696u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L650628;
L650622:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,6620709u);
L650628:steps+=14;
r0=LD(u32,4,(108u+r4),6620712u);
r2=LD(u32,4,(112u+r4),6620716u);
r1=LD(u32,4,(116u+r4),6620720u);
ST(u32,4,(0u+r0),r2,6620724u);
ST(u32,4,(4u+r0),r1,6620726u);
r1=LD(u32,4,(88u+r4),6620729u);
ST(u32,4,(0u+X->fs),r1,6620733u);
{u32 x=LD(u32,4,r4,6620740u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6620741u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6620742u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6620743u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6620744u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6620748u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6620752u:goto L650650;
case 6620786u:goto L650672;
case 6620816u:goto L650690;
case 6620824u:goto L650698;
case 6620837u:goto L6506a5;
case 6620842u:goto L6506aa;
case 6620845u:goto L6506ad;
case 6620857u:goto L6506b9;
case 6620859u:goto L6506bb;
case 6620865u:goto L6506c1;
case 6620867u:goto L6506c3;
case 6620877u:goto L6506cd;
case 6620879u:goto L6506cf;
case 6620891u:goto L6506db;
case 6620898u:goto L6506e2;
case 6620902u:goto L6506e6;
case 6620907u:goto L6506eb;
case 6620914u:goto L6506f2;
case 6620916u:goto L6506f4;
case 6620927u:goto L6506ff;
case 6620931u:goto L650703;
case 6620934u:goto L650706;
case 6620940u:goto L65070c;
case 6620948u:goto L650714;
case 6620962u:goto L650722;
case 6620969u:goto L650729;
case 6620976u:goto L650730;
case 6620988u:goto L65073c;
case 6621013u:goto L650755;
case 6621022u:goto L65075e;
case 6621026u:goto L650762;
case 6621042u:goto L650772;
case 6621047u:goto L650777;
case 6621050u:goto L65077a;
case 6621063u:goto L650787;
case 6621067u:goto L65078b;
case 6621079u:goto L650797;
default:goto out_flags;}
L650650:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6620755u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620756u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6620757u);r4=p;}
r7=LD(u32,4,(48u+r4),6620758u);
r0=LD(u32,4,(4u+r7),6620762u);
r6=LD(u32,4,(4u+r0),6620765u);
{u32 x=LD(u8,1,(45u+r6),6620768u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6620776u);
if(!zf)goto L650714;
L650672:steps+=7;
r2=LD(u32,4,(52u+r4),6620786u);
r0=LD(u32,4,(20u+r2),6620790u);
r1=LD(u32,4,(24u+r2),6620793u);
ST(u32,4,(24u+r4),r0,6620796u);
ST(u32,4,(20u+r4),r0,6620800u);
ST(u32,4,(28u+r4),r1,6620804u);
goto L650698;
L650690:steps+=2;
r2=LD(u32,4,(52u+r4),6620816u);
r0=LD(u32,4,(20u+r4),6620820u);
L650698:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6620824u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),6620828u);
ST(u32,4,(32u+r4),r6,6620831u);
if(cf)goto L6506aa;
L6506a5:steps+=2;
r1=LD(u32,4,(16u+r6),6620837u);
goto L6506ad;
L6506aa:steps+=1;
r1=(16u+r6);
L6506ad:steps+=4;
r5=LD(u32,4,(24u+r4),6620845u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6620851u);
if(!cf)goto L6506bb;
L6506b9:steps+=1;
r5=r0;
L6506bb:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L6506c3;
L6506c1:steps+=1;
r1=r7;
L6506c3:steps+=3;
{u32 x=LD(u32,4,(28u+r4),6620867u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L6506cf;
L6506cd:steps+=1;
r0=LD(u32,4,(0u+r0),6620877u);
L6506cf:steps+=5;
r2=LD(u32,4,(12u+r4),6620879u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6620883u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6620884u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6620885u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6620891u,6620886u);r4=p;pc=t;goto out;}
L6506db:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6506f4;
L6506e2:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6506eb;
L6506e6:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6506f2;
L6506eb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L6506f2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6506f4:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),6620921u);
if(zf)goto L650703;
L6506ff:steps+=2;
r6=LD(u32,4,(0u+r6),6620927u);
goto L650706;
L650703:steps+=1;
r6=LD(u32,4,(8u+r6),6620931u);
L650706:steps+=2;
{u32 x=LD(u8,1,(45u+r6),6620934u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6620816u;goto out_flags;}goto L650690;}
L65070c:steps+=2;
r5=LD(u32,4,(32u+r4),6620940u);
r7=LD(u32,4,(48u+r4),6620944u);
L650714:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,6620952u);
ST(u32,4,(32u+r4),r7,6620956u);
if(zf)goto L650762;
L650722:steps+=3;
r0=LD(u32,4,(4u+r7),6620962u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),6620965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650755;
L650729:steps+=3;
r1=LD(u32,4,(52u+r4),6620969u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6620973u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6620974u);r4=p;}
L650730:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6620982u);r4=p;}
{u32 t=6628704u,p=r4-4;ST(u32,4,p,6620988u,6620983u);r4=p;pc=t;goto out;}
L65073c:steps+=11;
r1=LD(u32,4,(0u+r0),6620988u);
r2=LD(u32,4,(4u+r0),6620990u);
ST(u32,4,(0u+r3),r1,6620993u);
ST(u32,4,(4u+r3),r2,6620995u);
ST(u8,1,(8u+r3),1u,6620998u);
r0=r3;
{u32 x=LD(u32,4,r4,6621004u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6621005u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6621006u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6621010u);r4+=12;goto out;}
L650755:steps+=2;
r6=(32u+r4);
{u32 t=6644000u,p=r4-4;ST(u32,4,p,6621022u,6621017u);r4=p;pc=t;goto out;}
L65075e:steps+=1;
r6=LD(u32,4,(36u+r4),6621022u);
L650762:steps+=5;
r7=LD(u32,4,(52u+r4),6621026u);
{u32 x=LD(u32,4,(24u+r7),6621030u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6621034u);
r1=(12u+r6);
if(cf)goto L650777;
L650772:steps+=2;
r0=LD(u32,4,(4u+r7),6621042u);
goto L65077a;
L650777:steps+=1;
r0=(4u+r7);
L65077a:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6621050u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6621051u);r4=p;}
r0=LD(u32,4,(20u+r1),6621052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6621055u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6621056u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6621063u,6621058u);r4=p;pc=t;goto out;}
L650787:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L650797;
L65078b:steps+=5;
r1=LD(u32,4,(16u+r4),6621067u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6621071u);r4=p;}
r7=LD(u32,4,(52u+r4),6621072u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6621076u);r4=p;}
{if(steps>=X->end){pc=6620976u;goto out_flags;}goto L650730;}
L650797:steps+=10;
r0=LD(u32,4,(32u+r4),6621079u);
{u32 x=LD(u32,4,r4,6621083u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,6621084u);
{u32 x=LD(u32,4,r4,6621087u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,6621088u);
ST(u8,1,(8u+r3),0u,6621090u);
r0=r3;
{u32 x=LD(u32,4,r4,6621096u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6621100u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6507b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6621104u:goto L6507b0;
case 6621153u:goto L6507e1;
case 6621188u:goto L650804;
case 6621206u:goto L650816;
case 6621229u:goto L65082d;
case 6621240u:goto L650838;
case 6621249u:goto L650841;
case 6621254u:goto L650846;
case 6621263u:goto L65084f;
case 6621267u:goto L650853;
case 6621278u:goto L65085e;
case 6621287u:goto L650867;
case 6621290u:goto L65086a;
case 6621302u:goto L650876;
case 6621307u:goto L65087b;
case 6621311u:goto L65087f;
case 6621315u:goto L650883;
case 6621318u:goto L650886;
case 6621325u:goto L65088d;
case 6621331u:goto L650893;
case 6621335u:goto L650897;
case 6621345u:goto L6508a1;
case 6621355u:goto L6508ab;
case 6621357u:goto L6508ad;
case 6621369u:goto L6508b9;
case 6621375u:goto L6508bf;
case 6621382u:goto L6508c6;
case 6621389u:goto L6508cd;
case 6621394u:goto L6508d2;
case 6621407u:goto L6508df;
case 6621411u:goto L6508e3;
case 6621420u:goto L6508ec;
case 6621423u:goto L6508ef;
case 6621437u:goto L6508fd;
case 6621449u:goto L650909;
case 6621454u:goto L65090e;
case 6621461u:goto L650915;
case 6621465u:goto L650919;
case 6621468u:goto L65091c;
case 6621486u:goto L65092e;
case 6621497u:goto L650939;
case 6621513u:goto L650949;
case 6621520u:goto L650950;
case 6621529u:goto L650959;
case 6621535u:goto L65095f;
case 6621544u:goto L650968;
case 6621563u:goto L65097b;
case 6621566u:goto L65097e;
case 6621576u:goto L650988;
case 6621583u:goto L65098f;
case 6621591u:goto L650997;
case 6621599u:goto L65099f;
case 6621618u:goto L6509b2;
case 6621621u:goto L6509b5;
case 6621648u:goto L6509d0;
case 6621653u:goto L6509d5;
case 6621659u:goto L6509db;
case 6621678u:goto L6509ee;
case 6621680u:goto L6509f0;
case 6621686u:goto L6509f6;
case 6621694u:goto L6509fe;
case 6621701u:goto L650a05;
case 6621705u:goto L650a09;
case 6621726u:goto L650a1e;
case 6621728u:goto L650a20;
case 6621735u:goto L650a27;
case 6621755u:goto L650a3b;
case 6621757u:goto L650a3d;
case 6621783u:goto L650a57;
case 6621786u:goto L650a5a;
case 6621792u:goto L650a60;
case 6621801u:goto L650a69;
case 6621804u:goto L650a6c;
case 6621828u:goto L650a84;
case 6621842u:goto L650a92;
case 6621848u:goto L650a98;
default:goto out_flags;}
L6507b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6621104u);r4=p;}
{u32 x=7087096u,p=r4-4;ST(u32,4,p,x,6621106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6621111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6621117u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6621121u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6621122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6621123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6621124u);r4=p;}
r0=LD(u32,4,(7721152u),6621125u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6621132u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6621137u);
r0=LD(u32,4,(116u+r4),6621143u);
{u32 x=LD(u8,1,(45u+r0),6621147u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65082d;
L6507e1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6621153u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6621157u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6621166u);
ST(u32,4,(48u+r4),r6,6621174u);
ST(u8,1,(32u+r4),0u,6621178u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6621188u,6621183u);r4=p;pc=t;goto out;}
L650804:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6621192u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6621197u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6621206u,6621201u);r4=p;pc=t;goto out;}
L650816:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6621206u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6621215u);r4=p;}
ST(u32,4,(56u+r4),7231144u,6621216u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6621229u,6621224u);r4=p;pc=t;goto out;}
L65082d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5648416u,p=r4-4;ST(u32,4,p,6621240u,6621235u);r4=p;pc=t;goto out;}
L650838:steps+=3;
r0=LD(u32,4,(0u+r5),6621240u);
{u32 x=LD(u8,1,(45u+r0),6621243u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650846;
L650841:steps+=2;
r7=LD(u32,4,(8u+r5),6621249u);
goto L65085e;
L650846:steps+=3;
r2=LD(u32,4,(8u+r5),6621254u);
{u32 x=LD(u8,1,(45u+r2),6621257u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650853;
L65084f:steps+=2;
r7=r0;
goto L65085e;
L650853:steps+=4;
r1=LD(u32,4,(116u+r4),6621267u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6621273u);
if(!zf)goto L6508d2;
L65085e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),6621278u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),6621282u);
if(!zf)goto L65086a;
L650867:steps+=1;
ST(u32,4,(4u+r7),r6,6621287u);
L65086a:steps+=4;
r1=LD(u32,4,(104u+r4),6621290u);
r0=LD(u32,4,(4u+r1),6621294u);
{u32 x=LD(u32,4,(4u+r0),6621297u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65087b;
L650876:steps+=2;
ST(u32,4,(4u+r0),r7,6621302u);
goto L650886;
L65087b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6621307u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650883;
L65087f:steps+=2;
ST(u32,4,(0u+r6),r7,6621311u);
goto L650886;
L650883:steps+=1;
ST(u32,4,(8u+r6),r7,6621315u);
L650886:steps+=3;
r2=LD(u32,4,(4u+r1),6621318u);
{u32 x=LD(u32,4,(0u+r2),6621321u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6508ad;
L65088d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),6621325u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650897;
L650893:steps+=2;
r1=r6;
goto L6508ab;
L650897:steps+=4;
r0=LD(u32,4,(0u+r7),6621335u);
{u32 x=LD(u8,1,(45u+r0),6621337u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L6508ab;
L6508a1:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6621347u);
{u32 x=LD(u8,1,(45u+r0),6621349u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6621345u;goto out_flags;}goto L6508a1;}
L6508ab:steps+=1;
ST(u32,4,(0u+r2),r1,6621355u);
L6508ad:steps+=4;
r0=LD(u32,4,(104u+r4),6621357u);
r3=LD(u32,4,(4u+r0),6621361u);
{u32 x=LD(u32,4,(8u+r3),6621364u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65092e;
L6508b9:steps+=2;
{u32 x=LD(u8,1,(45u+r7),6621369u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6508c6;
L6508bf:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,6621377u);
goto L65092e;
L6508c6:steps+=2;
r0=r7;
{u32 t=6386528u,p=r4-4;ST(u32,4,p,6621389u,6621384u);r4=p;pc=t;goto out;}
L6508cd:steps+=2;
ST(u32,4,(8u+r3),r0,6621389u);
goto L65092e;
L6508d2:steps+=5;
ST(u32,4,(4u+r0),r1,6621394u);
r2=LD(u32,4,(0u+r5),6621397u);
ST(u32,4,(0u+r1),r2,6621400u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),6621402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6508e3;
L6508df:steps+=2;
r6=r1;
goto L6508fd;
L6508e3:steps+=3;
{u32 x=LD(u8,1,(45u+r7),6621411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6621415u);
if(!zf)goto L6508ef;
L6508ec:steps+=1;
ST(u32,4,(4u+r7),r6,6621420u);
L6508ef:steps+=5;
ST(u32,4,(0u+r6),r7,6621423u);
r0=LD(u32,4,(8u+r5),6621425u);
ST(u32,4,(8u+r1),r0,6621428u);
r2=LD(u32,4,(8u+r5),6621431u);
ST(u32,4,(4u+r2),r1,6621434u);
L6508fd:steps+=4;
r0=LD(u32,4,(104u+r4),6621437u);
r0=LD(u32,4,(4u+r0),6621441u);
{u32 x=LD(u32,4,(4u+r0),6621444u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65090e;
L650909:steps+=2;
ST(u32,4,(4u+r0),r1,6621449u);
goto L65091c;
L65090e:steps+=3;
r0=LD(u32,4,(4u+r5),6621454u);
{u32 x=LD(u32,4,(0u+r0),6621457u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650919;
L650915:steps+=2;
ST(u32,4,(0u+r0),r1,6621461u);
goto L65091c;
L650919:steps+=1;
ST(u32,4,(8u+r0),r1,6621465u);
L65091c:steps+=6;
r2=LD(u32,4,(4u+r5),6621468u);
ST(u32,4,(4u+r1),r2,6621471u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),6621474u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),6621477u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),6621480u);
ST(u8,1,(44u+r5),((r0>>0)&255u),6621483u);
L65092e:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),6621488u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650a5a;
L650939:steps+=4;
r0=LD(u32,4,(104u+r4),6621497u);
r1=LD(u32,4,(4u+r0),6621501u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),6621504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650a57;
L650949:steps+=1;
r4=(0u+r4);
L650950:steps+=2;
{u32 x=LD(u8,1,(44u+r7),6621520u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650a57;
L650959:steps+=3;
r1=LD(u32,4,(0u+r6),6621529u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6509d5;
L65095f:steps+=3;
r1=LD(u32,4,(8u+r6),6621535u);
{u32 x=LD(u8,1,(44u+r1),6621538u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65097e;
L650968:steps+=6;
r2=LD(u32,4,(104u+r4),6621544u);
ST(u8,1,(44u+r1),((r3>>0)&255u),6621548u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6621551u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,6621554u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,6621563u,6621558u);r4=p;pc=t;goto out;}
L65097b:steps+=1;
r1=LD(u32,4,(8u+r6),6621563u);
L65097e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),6621566u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650a09;
L650988:steps+=3;
r0=LD(u32,4,(0u+r1),6621576u);
{u32 x=LD(u8,1,(44u+r0),6621578u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650997;
L65098f:steps+=3;
r2=LD(u32,4,(8u+r1),6621583u);
{u32 x=LD(u8,1,(44u+r2),6621586u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650a05;
L650997:steps+=3;
r0=LD(u32,4,(8u+r1),6621591u);
{u32 x=LD(u8,1,(44u+r0),6621594u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6509b5;
L65099f:steps+=6;
r2=LD(u32,4,(0u+r1),6621599u);
r0=LD(u32,4,(104u+r4),6621601u);
ST(u8,1,(44u+r2),((r3>>0)&255u),6621605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6621608u);r4=p;}
ST(u8,1,(44u+r1),0u,6621609u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6621618u,6621613u);r4=p;pc=t;goto out;}
L6509b2:steps+=1;
r1=LD(u32,4,(8u+r6),6621618u);
L6509b5:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r6),6621621u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),6621624u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6621627u);
r0=LD(u32,4,(8u+r1),6621630u);
r1=LD(u32,4,(104u+r4),6621633u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6621637u);r4=p;}
r1=r6;
ST(u8,1,(44u+r0),((r3>>0)&255u),6621640u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,6621648u,6621643u);r4=p;pc=t;goto out;}
L6509d0:steps+=1;
goto L650a57;
L6509d5:steps+=2;
{u32 x=LD(u8,1,(44u+r1),6621653u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6509f0;
L6509db:steps+=6;
r0=LD(u32,4,(104u+r4),6621659u);
ST(u8,1,(44u+r1),((r3>>0)&255u),6621663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6621666u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,6621669u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6621678u,6621673u);r4=p;pc=t;goto out;}
L6509ee:steps+=1;
r1=LD(u32,4,(0u+r6),6621678u);
L6509f0:steps+=2;
{u32 x=LD(u8,1,(45u+r1),6621680u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650a09;
L6509f6:steps+=3;
r2=LD(u32,4,(8u+r1),6621686u);
{u32 x=LD(u8,1,(44u+r2),6621689u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650a20;
L6509fe:steps+=3;
r0=LD(u32,4,(0u+r1),6621694u);
{u32 x=LD(u8,1,(44u+r0),6621696u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650a20;
L650a05:steps+=1;
ST(u8,1,(44u+r1),0u,6621701u);
L650a09:steps+=6;
r1=LD(u32,4,(104u+r4),6621705u);
r2=LD(u32,4,(4u+r1),6621709u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),6621714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6621717u);
if(!zf){if(steps>=X->end){pc=6621520u;goto out_flags;}goto L650950;}
L650a1e:steps+=1;
goto L650a57;
L650a20:steps+=3;
r2=LD(u32,4,(0u+r1),6621728u);
{u32 x=LD(u8,1,(44u+r2),6621730u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650a3d;
L650a27:steps+=6;
r0=LD(u32,4,(8u+r1),6621735u);
r2=LD(u32,4,(104u+r4),6621738u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6621742u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6621745u);r4=p;}
ST(u8,1,(44u+r1),0u,6621746u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,6621755u,6621750u);r4=p;pc=t;goto out;}
L650a3b:steps+=1;
r1=LD(u32,4,(0u+r6),6621755u);
L650a3d:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),6621757u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),6621760u);
ST(u8,1,(44u+r1),((r0>>0)&255u),6621764u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6621767u);
r1=LD(u32,4,(0u+r1),6621770u);
ST(u8,1,(44u+r1),((r3>>0)&255u),6621772u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6621775u);r4=p;}
r1=r6;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6621783u,6621778u);r4=p;pc=t;goto out;}
L650a57:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),6621783u);
L650a5a:steps+=2;
{u32 x=LD(u32,4,(36u+r5),6621786u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L650a6c;
L650a60:steps+=3;
r0=LD(u32,4,(16u+r5),6621792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6621795u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6621801u,6621796u);r4=p;pc=t;goto out;}
L650a69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650a6c:steps+=5;
ST(u32,4,(36u+r5),15u,6621804u);
ST(u32,4,(32u+r5),0u,6621811u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6621818u);r4=p;}
ST(u8,1,(16u+r5),0u,6621819u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6621828u,6621823u);r4=p;pc=t;goto out;}
L650a84:steps+=5;
r1=LD(u32,4,(108u+r4),6621828u);
r0=LD(u32,4,(8u+r1),6621832u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L650a98;
L650a92:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6621845u);
L650a98:steps+=14;
r0=LD(u32,4,(108u+r4),6621848u);
r1=LD(u32,4,(112u+r4),6621852u);
r2=LD(u32,4,(116u+r4),6621856u);
ST(u32,4,(0u+r0),r1,6621860u);
ST(u32,4,(4u+r0),r2,6621862u);
r1=LD(u32,4,(88u+r4),6621865u);
ST(u32,4,(0u+X->fs),r1,6621869u);
{u32 x=LD(u32,4,r4,6621876u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6621877u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6621878u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6621879u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6621880u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6621884u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6621888u:goto L650ac0;
case 6621920u:goto L650ae0;
case 6621922u:goto L650ae2;
case 6621938u:goto L650af2;
case 6621942u:goto L650af6;
case 6621945u:goto L650af9;
case 6621951u:goto L650aff;
case 6621965u:goto L650b0d;
case 6621972u:goto L650b14;
case 6621989u:goto L650b25;
case 6622015u:goto L650b3f;
case 6622024u:goto L650b48;
case 6622032u:goto L650b50;
case 6622039u:goto L650b57;
case 6622059u:goto L650b6b;
case 6622085u:goto L650b85;
default:goto out_flags;}
L650ac0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6621891u);r4=p;}
r5=LD(u32,4,(24u+r4),6621892u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6621896u);r4=p;}
r6=LD(u32,4,(32u+r4),6621897u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6621901u);r4=p;}
r7=LD(u32,4,(4u+r3),6621902u);
r0=LD(u32,4,(4u+r7),6621905u);
{u32 x=LD(u8,1,(37u+r0),6621908u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),6621914u);
if(!zf)goto L650aff;
L650ae0:steps+=1;
r2=LD(u32,4,(0u+r6),6621920u);
L650ae2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),6621922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),6621932u);
if(zf)goto L650af6;
L650af2:steps+=2;
r0=LD(u32,4,(0u+r0),6621938u);
goto L650af9;
L650af6:steps+=1;
r0=LD(u32,4,(8u+r0),6621942u);
L650af9:steps+=2;
{u32 x=LD(u8,1,(37u+r0),6621945u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6621922u;goto out_flags;}goto L650ae2;}
L650aff:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,6621955u);
ST(u32,4,(16u+r4),r3,6621959u);
if(zf)goto L650b50;
L650b0d:steps+=3;
r0=LD(u32,4,(4u+r3),6621965u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),6621968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650b3f;
L650b14:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6621972u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6621973u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6621979u);r4=p;}
r1=r7;
r7=r3;
{u32 t=6629376u,p=r4-4;ST(u32,4,p,6621989u,6621984u);r4=p;pc=t;goto out;}
L650b25:steps+=11;
r2=LD(u32,4,(0u+r0),6621989u);
r0=LD(u32,4,(4u+r0),6621991u);
ST(u32,4,(4u+r5),r0,6621994u);
ST(u32,4,(0u+r5),r2,6621997u);
ST(u8,1,(8u+r5),1u,6622000u);
r0=r5;
{u32 x=LD(u32,4,r4,6622006u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6622007u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6622008u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6622012u);r4+=12;goto out;}
L650b3f:steps+=2;
r6=(16u+r4);
{u32 t=6644256u,p=r4-4;ST(u32,4,p,6622024u,6622019u);r4=p;pc=t;goto out;}
L650b48:steps+=2;
r0=LD(u32,4,(20u+r4),6622024u);
r6=LD(u32,4,(36u+r4),6622028u);
L650b50:steps+=3;
r1=LD(u32,4,(12u+r0),6622032u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),6622035u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L650b85;
L650b57:steps+=8;
r2=LD(u32,4,(32u+r4),6622039u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622043u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6622044u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6622051u);r4=p;}
r7=r3;
{u32 t=6629376u,p=r4-4;ST(u32,4,p,6622059u,6622054u);r4=p;pc=t;goto out;}
L650b6b:steps+=11;
r1=LD(u32,4,(0u+r0),6622059u);
r2=LD(u32,4,(4u+r0),6622061u);
ST(u32,4,(0u+r5),r1,6622064u);
ST(u32,4,(4u+r5),r2,6622067u);
ST(u8,1,(8u+r5),1u,6622070u);
r0=r5;
{u32 x=LD(u32,4,r4,6622076u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6622077u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6622078u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6622082u);r4+=12;goto out;}
L650b85:steps+=10;
r1=LD(u32,4,(16u+r4),6622085u);
{u32 x=LD(u32,4,r4,6622089u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,6622090u);
{u32 x=LD(u32,4,r4,6622093u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,6622094u);
ST(u8,1,(8u+r5),0u,6622097u);
r0=r5;
{u32 x=LD(u32,4,r4,6622103u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6622107u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6622112u:goto L650ba0;
case 6622128u:goto L650bb0;
case 6622130u:goto L650bb2;
case 6622135u:goto L650bb7;
case 6622140u:goto L650bbc;
case 6622144u:goto L650bc0;
case 6622150u:goto L650bc6;
case 6622165u:goto L650bd5;
case 6622172u:goto L650bdc;
case 6622191u:goto L650bef;
default:goto out_flags;}
L650ba0:steps+=6;
r2=LD(u32,4,(4u+r6),6622112u);
r1=LD(u32,4,(4u+r2),6622115u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(37u+r1),6622121u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6622125u);r4=p;}
if(!zf)goto L650bc6;
L650bb0:steps+=1;
r7=LD(u32,4,(0u+r3),6622128u);
L650bb2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),6622130u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L650bbc;
L650bb7:steps+=2;
r1=LD(u32,4,(8u+r1),6622135u);
goto L650bc0;
L650bbc:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),6622142u);
L650bc0:steps+=2;
{u32 x=LD(u8,1,(37u+r1),6622144u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6622130u;goto out_flags;}goto L650bb2;}
L650bc6:steps+=5;
r1=LD(u32,4,(4u+r6),6622150u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,6622155u);
ST(u32,4,(8u+r4),r6,6622159u);
if(zf)goto L650bef;
L650bd5:steps+=3;
r7=LD(u32,4,(0u+r3),6622165u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),6622167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L650bef;
L650bdc:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),6622176u);
r1=LD(u32,4,(4u+r1),6622178u);
ST(u32,4,(0u+r0),r2,6622181u);
ST(u32,4,(4u+r0),r1,6622183u);
{u32 x=LD(u32,4,r4,6622186u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6622190u);r4+=4;goto out;}
L650bef:steps+=10;
ST(u32,4,(20u+r4),r1,6622191u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,6622199u);
r2=LD(u32,4,(0u+r1),6622203u);
r1=LD(u32,4,(4u+r1),6622205u);
ST(u32,4,(0u+r0),r2,6622208u);
ST(u32,4,(4u+r0),r1,6622210u);
{u32 x=LD(u32,4,r4,6622213u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6622217u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6622224u:goto L650c10;
case 6622235u:goto L650c1b;
case 6622239u:goto L650c1f;
case 6622247u:goto L650c27;
case 6622251u:goto L650c2b;
case 6622263u:goto L650c37;
case 6622281u:goto L650c49;
case 6622288u:goto L650c50;
case 6622293u:goto L650c55;
case 6622308u:goto L650c64;
default:goto out_flags;}
L650c10:steps+=5;
r1=LD(u32,4,(4u+r6),6622224u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6622232u);r4=p;}
if(!zf)goto L650c1f;
L650c1b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L650c27;
L650c1f:steps+=3;
r2=LD(u32,4,(8u+r6),6622239u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L650c27:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650c49;
L650c2b:steps+=5;
r0=LD(u32,4,(12u+r6),6622251u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L650c49;
L650c37:steps+=8;
r0=LD(u32,4,(8u+r6),6622263u);
r1=LD(u32,4,(0u+r3),6622266u);
ST(u32,4,(0u+r0),r1,6622268u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6622273u);
{u32 x=LD(u32,4,r4,6622276u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6622280u);r4+=4;goto out;}
L650c49:steps+=3;
r7=LD(u32,4,(8u+r6),6622281u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L650c55;
L650c50:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6622293u,6622288u);r4=p;pc=t;goto out;}
L650c55:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6622293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622294u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6622295u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6622300u);r4=p;}
r0=r6;
{u32 t=6629936u,p=r4-4;ST(u32,4,p,6622308u,6622303u);r4=p;pc=t;goto out;}
L650c64:steps+=3;
{u32 x=LD(u32,4,r4,6622308u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6622312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6622320u:goto L650c70;
case 6622327u:goto L650c77;
case 6622328u:goto L650c78;
default:goto out_flags;}
L650c70:steps+=3;
r0=LD(u32,4,(4u+r1),6622320u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650c78;
L650c77:steps+=1;
{pc=LD(u32,4,r4,6622327u);r4+=4;goto out;}
L650c78:steps+=9;
r1=LD(u32,4,(8u+r1),6622328u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6622338u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6622338u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6622350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6622352u:goto L650c90;
case 6622367u:goto L650c9f;
case 6622371u:goto L650ca3;
case 6622393u:goto L650cb9;
case 6622397u:goto L650cbd;
case 6622423u:goto L650cd7;
case 6622453u:goto L650cf5;
case 6622472u:goto L650d08;
case 6622479u:goto L650d0f;
case 6622484u:goto L650d14;
case 6622499u:goto L650d23;
default:goto out_flags;}
L650c90:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6622355u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6622356u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6622357u);r4=p;}
r7=LD(u32,4,(4u+r6),6622358u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L650ca3;
L650c9f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L650cb9;
L650ca3:steps+=8;
r1=LD(u32,4,(8u+r6),6622371u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6622381u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6622381u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L650cb9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650d08;
L650cbd:steps+=10;
r2=LD(u32,4,(12u+r6),6622397u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6622407u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6622407u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L650d08;
L650cd7:steps+=9;
r7=LD(u32,4,(8u+r6),6622423u);
ST(u8,1,(16u+r4),0u,6622426u);
r0=LD(u32,4,(16u+r4),6622431u);
r1=LD(u32,4,(16u+r4),6622435u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6622439u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6622440u);r4=p;}
r2=1u;
r0=r7;
{u32 t=6647968u,p=r4-4;ST(u32,4,p,6622453u,6622448u);r4=p;pc=t;goto out;}
L650cf5:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,6622462u);
{u32 x=LD(u32,4,r4,6622465u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6622466u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6622467u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6622471u);r4+=4;goto out;}
L650d08:steps+=3;
r5=LD(u32,4,(8u+r6),6622472u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L650d14;
L650d0f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6622484u,6622479u);r4=p;pc=t;goto out;}
L650d14:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6622484u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622485u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6622486u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6622491u);r4=p;}
r0=r6;
{u32 t=6630080u,p=r4-4;ST(u32,4,p,6622499u,6622494u);r4=p;pc=t;goto out;}
L650d23:steps+=5;
{u32 x=LD(u32,4,r4,6622499u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6622500u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6622501u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6622505u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6622512u:goto L650d30;
case 6622544u:goto L650d50;
default:goto out_flags;}
L650d30:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(0u+r1),6622515u);
r1=LD(u32,4,(4u+r1),6622517u);
r2=LD(u32,4,(20u+r4),6622520u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r4),r1,6622526u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6622530u);r4=p;}
r1=(4u+r4);
ST(u32,4,(4u+r4),r0,6622535u);
{u32 t=4904976u,p=r4-4;ST(u32,4,p,6622544u,6622539u);r4=p;pc=t;goto out;}
L650d50:steps+=7;
r0=LD(u32,4,(16u+r4),6622544u);
r1=LD(u32,4,(0u+r4),6622548u);
r2=LD(u32,4,(4u+r4),6622551u);
ST(u32,4,(0u+r0),r1,6622555u);
ST(u32,4,(4u+r0),r2,6622557u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6622563u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6622576u:goto L650d70;
case 6622648u:goto L650db8;
case 6622670u:goto L650dce;
default:goto out_flags;}
L650d70:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6622576u);r4=p;}
{u32 x=7108312u,p=r4-4;ST(u32,4,p,x,6622578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6622583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6622589u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6622590u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622591u);r4=p;}
r0=LD(u32,4,(7721152u),6622592u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6622599u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6622604u);
r6=LD(u32,4,(28u+r4),6622610u);
r0=LD(u32,4,(32u+r4),6622614u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6622618u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6622620u);r4=p;}
ST(u32,4,(24u+r6),15u,6622622u);
ST(u32,4,(20u+r6),0u,6622629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6622636u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6622639u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6622648u,6622643u);r4=p;pc=t;goto out;}
L650db8:steps+=6;
r1=LD(u32,4,(36u+r4),6622648u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6622652u);r4=p;}
r2=(28u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6622656u);r4=p;}
ST(u32,4,(28u+r4),0u,6622657u);
{u32 t=6624192u,p=r4-4;ST(u32,4,p,6622670u,6622665u);r4=p;pc=t;goto out;}
L650dce:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),6622672u);
ST(u32,4,(0u+X->fs),r1,6622676u);
{u32 x=LD(u32,4,r4,6622683u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6622684u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6622688u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6622704u:goto L650df0;
case 6622710u:goto L650df6;
case 6622714u:goto L650dfa;
case 6622719u:goto L650dff;
default:goto out_flags;}
L650df0:steps+=3;
r0=LD(u32,4,(0u+r7),6622704u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650dfa;
L650df6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),6622710u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650dff;
L650dfa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6622719u,6622714u);r4=p;pc=t;goto out;}
L650dff:steps+=6;
r0=LD(u32,4,(4u+r7),6622719u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6622724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,6622732u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6622736u:goto L650e10;
case 6622811u:goto L650e5b;
case 6622867u:goto L650e93;
default:goto out_flags;}
L650e10:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6622736u);r4=p;}
{u32 x=7108264u,p=r4-4;ST(u32,4,p,x,6622738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6622743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6622749u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6622750u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622751u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6622752u);r4=p;}
r0=LD(u32,4,(7721152u),6622753u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6622760u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6622765u);
r7=r1;
r6=LD(u32,4,(32u+r4),6622773u);
r0=LD(u32,4,(36u+r4),6622777u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6622781u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6622783u);r4=p;}
ST(u32,4,(24u+r6),15u,6622785u);
ST(u32,4,(20u+r6),0u,6622792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6622799u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6622802u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6622811u,6622806u);r4=p;pc=t;goto out;}
L650e5b:steps+=18;
ST(u32,4,(24u+r4),0u,6622811u);
r1=LD(u32,4,(0u+r7),6622819u);
ST(u32,4,(28u+r6),r1,6622821u);
r2=LD(u32,4,(4u+r7),6622824u);
ST(u32,4,(32u+r6),r2,6622827u);
r0=LD(u32,4,(8u+r7),6622830u);
ST(u32,4,(36u+r6),r0,6622833u);
r1=LD(u32,4,(12u+r7),6622836u);
ST(u32,4,(40u+r6),r1,6622839u);
r2=LD(u32,4,(16u+r7),6622842u);
ST(u32,4,(44u+r6),r2,6622845u);
r0=LD(u32,4,(20u+r7),6622848u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6622854u);r4=p;}
r1=(52u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6622858u);r4=p;}
ST(u32,4,(48u+r6),r0,6622859u);
{u32 t=6625024u,p=r4-4;ST(u32,4,p,6622867u,6622862u);r4=p;pc=t;goto out;}
L650e93:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),6622869u);
ST(u32,4,(0u+X->fs),r1,6622873u);
{u32 x=LD(u32,4,r4,6622880u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6622881u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6622882u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6622886u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6622896u:goto L650eb0;
case 6622928u:goto L650ed0;
case 6622930u:goto L650ed2;
case 6622946u:goto L650ee2;
case 6622950u:goto L650ee6;
case 6622953u:goto L650ee9;
case 6622959u:goto L650eef;
case 6622973u:goto L650efd;
case 6622980u:goto L650f04;
case 6622997u:goto L650f15;
case 6623023u:goto L650f2f;
case 6623032u:goto L650f38;
case 6623040u:goto L650f40;
case 6623047u:goto L650f47;
case 6623067u:goto L650f5b;
case 6623093u:goto L650f75;
default:goto out_flags;}
L650eb0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6622899u);r4=p;}
r5=LD(u32,4,(24u+r4),6622900u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622904u);r4=p;}
r6=LD(u32,4,(32u+r4),6622905u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6622909u);r4=p;}
r7=LD(u32,4,(4u+r3),6622910u);
r0=LD(u32,4,(4u+r7),6622913u);
{u32 x=LD(u8,1,(17u+r0),6622916u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),6622922u);
if(!zf)goto L650eef;
L650ed0:steps+=1;
r2=LD(u32,4,(0u+r6),6622928u);
L650ed2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),6622930u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),6622940u);
if(zf)goto L650ee6;
L650ee2:steps+=2;
r0=LD(u32,4,(0u+r0),6622946u);
goto L650ee9;
L650ee6:steps+=1;
r0=LD(u32,4,(8u+r0),6622950u);
L650ee9:steps+=2;
{u32 x=LD(u8,1,(17u+r0),6622953u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6622930u;goto out_flags;}goto L650ed2;}
L650eef:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,6622963u);
ST(u32,4,(16u+r4),r3,6622967u);
if(zf)goto L650f40;
L650efd:steps+=3;
r0=LD(u32,4,(4u+r3),6622973u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),6622976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650f2f;
L650f04:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622980u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6622981u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6622987u);r4=p;}
r1=r7;
r7=r3;
{u32 t=6630448u,p=r4-4;ST(u32,4,p,6622997u,6622992u);r4=p;pc=t;goto out;}
L650f15:steps+=11;
r2=LD(u32,4,(0u+r0),6622997u);
r0=LD(u32,4,(4u+r0),6622999u);
ST(u32,4,(4u+r5),r0,6623002u);
ST(u32,4,(0u+r5),r2,6623005u);
ST(u8,1,(8u+r5),1u,6623008u);
r0=r5;
{u32 x=LD(u32,4,r4,6623014u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6623015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6623016u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6623020u);r4+=12;goto out;}
L650f2f:steps+=2;
r6=(16u+r4);
{u32 t=4498608u,p=r4-4;ST(u32,4,p,6623032u,6623027u);r4=p;pc=t;goto out;}
L650f38:steps+=2;
r0=LD(u32,4,(20u+r4),6623032u);
r6=LD(u32,4,(36u+r4),6623036u);
L650f40:steps+=3;
r1=LD(u32,4,(12u+r0),6623040u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),6623043u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L650f75;
L650f47:steps+=8;
r2=LD(u32,4,(32u+r4),6623047u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623051u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6623052u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6623059u);r4=p;}
r7=r3;
{u32 t=6630448u,p=r4-4;ST(u32,4,p,6623067u,6623062u);r4=p;pc=t;goto out;}
L650f5b:steps+=11;
r1=LD(u32,4,(0u+r0),6623067u);
r2=LD(u32,4,(4u+r0),6623069u);
ST(u32,4,(0u+r5),r1,6623072u);
ST(u32,4,(4u+r5),r2,6623075u);
ST(u8,1,(8u+r5),1u,6623078u);
r0=r5;
{u32 x=LD(u32,4,r4,6623084u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6623085u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6623086u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6623090u);r4+=12;goto out;}
L650f75:steps+=10;
r1=LD(u32,4,(16u+r4),6623093u);
{u32 x=LD(u32,4,r4,6623097u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,6623098u);
{u32 x=LD(u32,4,r4,6623101u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,6623102u);
ST(u8,1,(8u+r5),0u,6623105u);
r0=r5;
{u32 x=LD(u32,4,r4,6623111u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6623115u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f650f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6623120u:goto L650f90;
case 6623173u:goto L650fc5;
case 6623208u:goto L650fe8;
case 6623226u:goto L650ffa;
case 6623249u:goto L651011;
case 6623264u:goto L651020;
case 6623272u:goto L651028;
case 6623277u:goto L65102d;
case 6623286u:goto L651036;
case 6623290u:goto L65103a;
case 6623301u:goto L651045;
case 6623310u:goto L65104e;
case 6623313u:goto L651051;
case 6623321u:goto L651059;
case 6623326u:goto L65105e;
case 6623330u:goto L651062;
case 6623334u:goto L651066;
case 6623337u:goto L651069;
case 6623344u:goto L651070;
case 6623350u:goto L651076;
case 6623354u:goto L65107a;
case 6623364u:goto L651084;
case 6623374u:goto L65108e;
case 6623376u:goto L651090;
case 6623388u:goto L65109c;
case 6623394u:goto L6510a2;
case 6623401u:goto L6510a9;
case 6623408u:goto L6510b0;
case 6623413u:goto L6510b5;
case 6623425u:goto L6510c1;
case 6623429u:goto L6510c5;
case 6623438u:goto L6510ce;
case 6623441u:goto L6510d1;
case 6623455u:goto L6510df;
case 6623463u:goto L6510e7;
case 6623468u:goto L6510ec;
case 6623475u:goto L6510f3;
case 6623479u:goto L6510f7;
case 6623482u:goto L6510fa;
case 6623500u:goto L65110c;
case 6623515u:goto L65111b;
case 6623527u:goto L651127;
case 6623536u:goto L651130;
case 6623542u:goto L651136;
case 6623551u:goto L65113f;
case 6623566u:goto L65114e;
case 6623569u:goto L651151;
case 6623575u:goto L651157;
case 6623582u:goto L65115e;
case 6623590u:goto L651166;
case 6623598u:goto L65116e;
case 6623613u:goto L65117d;
case 6623616u:goto L651180;
case 6623639u:goto L651197;
case 6623641u:goto L651199;
case 6623647u:goto L65119f;
case 6623662u:goto L6511ae;
case 6623664u:goto L6511b0;
case 6623670u:goto L6511b6;
case 6623678u:goto L6511be;
case 6623685u:goto L6511c5;
case 6623689u:goto L6511c9;
case 6623706u:goto L6511da;
case 6623708u:goto L6511dc;
case 6623715u:goto L6511e3;
case 6623731u:goto L6511f3;
case 6623733u:goto L6511f5;
case 6623755u:goto L65120b;
case 6623758u:goto L65120e;
case 6623768u:goto L651218;
case 6623778u:goto L651222;
case 6623784u:goto L651228;
default:goto out_flags;}
L650f90:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6623120u);r4=p;}
{u32 x=7087048u,p=r4-4;ST(u32,4,p,x,6623122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6623127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6623133u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6623137u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6623138u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623139u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6623140u);r4=p;}
r0=LD(u32,4,(7721152u),6623141u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6623148u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6623153u);
r5=LD(u32,4,(104u+r4),6623159u);
r0=LD(u32,4,(116u+r4),6623163u);
{u32 x=LD(u8,1,(17u+r0),6623167u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L651011;
L650fc5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6623173u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6623177u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6623186u);
ST(u32,4,(48u+r4),r6,6623194u);
ST(u8,1,(32u+r4),0u,6623198u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6623208u,6623203u);r4=p;pc=t;goto out;}
L650fe8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6623212u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6623217u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6623226u,6623221u);r4=p;pc=t;goto out;}
L650ffa:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6623226u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6623235u);r4=p;}
ST(u32,4,(56u+r4),7231144u,6623236u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6623249u,6623244u);r4=p;pc=t;goto out;}
L651011:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,6623255u);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,6623264u,6623259u);r4=p;pc=t;goto out;}
L651020:steps+=3;
r0=LD(u32,4,(0u+r3),6623264u);
{u32 x=LD(u8,1,(17u+r0),6623266u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65102d;
L651028:steps+=2;
r7=LD(u32,4,(8u+r3),6623272u);
goto L651045;
L65102d:steps+=3;
r2=LD(u32,4,(8u+r3),6623277u);
{u32 x=LD(u8,1,(17u+r2),6623280u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65103a;
L651036:steps+=2;
r7=r0;
goto L651045;
L65103a:steps+=4;
r1=LD(u32,4,(116u+r4),6623290u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6623296u);
if(!zf)goto L6510b5;
L651045:steps+=3;
{u32 x=LD(u8,1,(17u+r7),6623301u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),6623305u);
if(!zf)goto L651051;
L65104e:steps+=1;
ST(u32,4,(4u+r7),r6,6623310u);
L651051:steps+=3;
r0=LD(u32,4,(4u+r5),6623313u);
{u32 x=LD(u32,4,(4u+r0),6623316u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65105e;
L651059:steps+=2;
ST(u32,4,(4u+r0),r7,6623321u);
goto L651069;
L65105e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6623326u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651066;
L651062:steps+=2;
ST(u32,4,(0u+r6),r7,6623330u);
goto L651069;
L651066:steps+=1;
ST(u32,4,(8u+r6),r7,6623334u);
L651069:steps+=3;
r2=LD(u32,4,(4u+r5),6623337u);
{u32 x=LD(u32,4,(0u+r2),6623340u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651090;
L651070:steps+=2;
{u32 x=LD(u8,1,(17u+r7),6623344u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65107a;
L651076:steps+=2;
r1=r6;
goto L65108e;
L65107a:steps+=4;
r0=LD(u32,4,(0u+r7),6623354u);
{u32 x=LD(u8,1,(17u+r0),6623356u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L65108e;
L651084:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6623366u);
{u32 x=LD(u8,1,(17u+r0),6623368u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6623364u;goto out_flags;}goto L651084;}
L65108e:steps+=1;
ST(u32,4,(0u+r2),r1,6623374u);
L651090:steps+=4;
r3=LD(u32,4,(4u+r5),6623376u);
r0=LD(u32,4,(104u+r4),6623379u);
{u32 x=LD(u32,4,(8u+r3),6623383u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65110c;
L65109c:steps+=2;
{u32 x=LD(u8,1,(17u+r7),6623388u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6510a9;
L6510a2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,6623396u);
goto L65110c;
L6510a9:steps+=2;
r0=r7;
{u32 t=5646992u,p=r4-4;ST(u32,4,p,6623408u,6623403u);r4=p;pc=t;goto out;}
L6510b0:steps+=2;
ST(u32,4,(8u+r3),r0,6623408u);
goto L65110c;
L6510b5:steps+=5;
ST(u32,4,(4u+r0),r1,6623413u);
r2=LD(u32,4,(0u+r3),6623416u);
ST(u32,4,(0u+r1),r2,6623418u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),6623420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6510c5;
L6510c1:steps+=2;
r6=r1;
goto L6510df;
L6510c5:steps+=3;
{u32 x=LD(u8,1,(17u+r7),6623429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6623433u);
if(!zf)goto L6510d1;
L6510ce:steps+=1;
ST(u32,4,(4u+r7),r6,6623438u);
L6510d1:steps+=5;
ST(u32,4,(0u+r6),r7,6623441u);
r0=LD(u32,4,(8u+r3),6623443u);
ST(u32,4,(8u+r1),r0,6623446u);
r2=LD(u32,4,(8u+r3),6623449u);
ST(u32,4,(4u+r2),r1,6623452u);
L6510df:steps+=3;
r0=LD(u32,4,(4u+r5),6623455u);
{u32 x=LD(u32,4,(4u+r0),6623458u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6510ec;
L6510e7:steps+=2;
ST(u32,4,(4u+r0),r1,6623463u);
goto L6510fa;
L6510ec:steps+=3;
r0=LD(u32,4,(4u+r3),6623468u);
{u32 x=LD(u32,4,(0u+r0),6623471u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6510f7;
L6510f3:steps+=2;
ST(u32,4,(0u+r0),r1,6623475u);
goto L6510fa;
L6510f7:steps+=1;
ST(u32,4,(8u+r0),r1,6623479u);
L6510fa:steps+=6;
r0=LD(u32,4,(4u+r3),6623482u);
ST(u32,4,(4u+r1),r0,6623485u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r3),6623488u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),6623491u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),6623494u);
ST(u8,1,(16u+r3),((r0>>0)&255u),6623497u);
L65110c:steps+=4;
r0=LD(u32,4,(104u+r4),6623500u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(16u+r0),6623506u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65120e;
L65111b:steps+=3;
r1=LD(u32,4,(4u+r5),6623515u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),6623518u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65120b;
L651127:steps+=2;
{u32 x=LD(u8,1,(16u+r7),6623527u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65120b;
L651130:steps+=3;
r1=LD(u32,4,(0u+r6),6623536u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651199;
L651136:steps+=3;
r1=LD(u32,4,(8u+r6),6623542u);
{u32 x=LD(u8,1,(16u+r1),6623545u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651151;
L65113f:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),6623551u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6623554u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,6623557u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,6623566u,6623561u);r4=p;pc=t;goto out;}
L65114e:steps+=1;
r1=LD(u32,4,(8u+r6),6623566u);
L651151:steps+=2;
{u32 x=LD(u8,1,(17u+r1),6623569u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6511c9;
L651157:steps+=3;
r2=LD(u32,4,(0u+r1),6623575u);
{u32 x=LD(u8,1,(16u+r2),6623577u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651166;
L65115e:steps+=3;
r0=LD(u32,4,(8u+r1),6623582u);
{u32 x=LD(u8,1,(16u+r0),6623585u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6511c5;
L651166:steps+=3;
r2=LD(u32,4,(8u+r1),6623590u);
{u32 x=LD(u8,1,(16u+r2),6623593u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651180;
L65116e:steps+=5;
r0=LD(u32,4,(0u+r1),6623598u);
ST(u8,1,(16u+r0),((r3>>0)&255u),6623600u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6623603u);r4=p;}
ST(u8,1,(16u+r1),0u,6623604u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,6623613u,6623608u);r4=p;pc=t;goto out;}
L65117d:steps+=1;
r1=LD(u32,4,(8u+r6),6623613u);
L651180:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),6623616u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),6623619u);
ST(u8,1,(16u+r6),((r3>>0)&255u),6623622u);
r0=LD(u32,4,(8u+r1),6623625u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6623628u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),6623631u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,6623639u,6623634u);r4=p;pc=t;goto out;}
L651197:steps+=1;
goto L65120b;
L651199:steps+=2;
{u32 x=LD(u8,1,(16u+r1),6623641u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6511b0;
L65119f:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),6623647u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6623650u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,6623653u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,6623662u,6623657u);r4=p;pc=t;goto out;}
L6511ae:steps+=1;
r1=LD(u32,4,(0u+r6),6623662u);
L6511b0:steps+=2;
{u32 x=LD(u8,1,(17u+r1),6623664u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6511c9;
L6511b6:steps+=3;
r2=LD(u32,4,(8u+r1),6623670u);
{u32 x=LD(u8,1,(16u+r2),6623673u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6511dc;
L6511be:steps+=3;
r0=LD(u32,4,(0u+r1),6623678u);
{u32 x=LD(u8,1,(16u+r0),6623680u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6511dc;
L6511c5:steps+=1;
ST(u8,1,(16u+r1),0u,6623685u);
L6511c9:steps+=5;
r1=LD(u32,4,(4u+r5),6623689u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),6623694u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6623697u);
if(!zf){if(steps>=X->end){pc=6623527u;goto out_flags;}goto L651127;}
L6511da:steps+=1;
goto L65120b;
L6511dc:steps+=3;
r2=LD(u32,4,(0u+r1),6623708u);
{u32 x=LD(u8,1,(16u+r2),6623710u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6511f5;
L6511e3:steps+=5;
r0=LD(u32,4,(8u+r1),6623715u);
ST(u8,1,(16u+r0),((r3>>0)&255u),6623718u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6623721u);r4=p;}
ST(u8,1,(16u+r1),0u,6623722u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,6623731u,6623726u);r4=p;pc=t;goto out;}
L6511f3:steps+=1;
r1=LD(u32,4,(0u+r6),6623731u);
L6511f5:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),6623733u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),6623736u);
ST(u8,1,(16u+r6),((r3>>0)&255u),6623739u);
r0=LD(u32,4,(0u+r1),6623742u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6623744u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),6623747u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,6623755u,6623750u);r4=p;pc=t;goto out;}
L65120b:steps+=1;
ST(u8,1,(16u+r7),((r3>>0)&255u),6623755u);
L65120e:steps+=3;
r1=LD(u32,4,(104u+r4),6623758u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6623762u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6623768u,6623763u);r4=p;pc=t;goto out;}
L651218:steps+=4;
r0=LD(u32,4,(8u+r5),6623768u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L651228;
L651222:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,6623781u);
L651228:steps+=14;
r0=LD(u32,4,(108u+r4),6623784u);
r2=LD(u32,4,(112u+r4),6623788u);
r1=LD(u32,4,(116u+r4),6623792u);
ST(u32,4,(0u+r0),r2,6623796u);
ST(u32,4,(4u+r0),r1,6623798u);
r1=LD(u32,4,(88u+r4),6623801u);
ST(u32,4,(0u+X->fs),r1,6623805u);
{u32 x=LD(u32,4,r4,6623812u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6623813u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6623814u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6623815u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6623816u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6623820u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6623824u:goto L651250;
case 6623840u:goto L651260;
case 6623842u:goto L651262;
case 6623847u:goto L651267;
case 6623852u:goto L65126c;
case 6623856u:goto L651270;
case 6623862u:goto L651276;
case 6623877u:goto L651285;
case 6623884u:goto L65128c;
case 6623903u:goto L65129f;
default:goto out_flags;}
L651250:steps+=6;
r2=LD(u32,4,(4u+r6),6623824u);
r1=LD(u32,4,(4u+r2),6623827u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r1),6623833u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6623837u);r4=p;}
if(!zf)goto L651276;
L651260:steps+=1;
r7=LD(u32,4,(0u+r3),6623840u);
L651262:steps+=2;
{u32 x=LD(u32,4,(12u+r1),6623842u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L65126c;
L651267:steps+=2;
r1=LD(u32,4,(8u+r1),6623847u);
goto L651270;
L65126c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),6623854u);
L651270:steps+=2;
{u32 x=LD(u8,1,(17u+r1),6623856u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6623842u;goto out_flags;}goto L651262;}
L651276:steps+=5;
r1=LD(u32,4,(4u+r6),6623862u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,6623867u);
ST(u32,4,(8u+r4),r6,6623871u);
if(zf)goto L65129f;
L651285:steps+=3;
r7=LD(u32,4,(0u+r3),6623877u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),6623879u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65129f;
L65128c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),6623888u);
r1=LD(u32,4,(4u+r1),6623890u);
ST(u32,4,(0u+r0),r2,6623893u);
ST(u32,4,(4u+r0),r1,6623895u);
{u32 x=LD(u32,4,r4,6623898u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6623902u);r4+=4;goto out;}
L65129f:steps+=10;
ST(u32,4,(20u+r4),r1,6623903u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,6623911u);
r2=LD(u32,4,(0u+r1),6623915u);
r1=LD(u32,4,(4u+r1),6623917u);
ST(u32,4,(0u+r0),r2,6623920u);
ST(u32,4,(4u+r0),r1,6623922u);
{u32 x=LD(u32,4,r4,6623925u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6623929u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6512c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6623936u:goto L6512c0;
case 6623966u:goto L6512de;
default:goto out_flags;}
L6512c0:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6623938u);r4=p;}
ST(u32,4,(20u+r6),r0,6623940u);
ST(u32,4,(24u+r6),15u,6623943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6623950u);r4=p;}
ST(u8,1,(4u+r6),((r0>>0)&255u),6623951u);
r0=LD(u32,4,(12u+r4),6623954u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6623958u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6623966u,6623961u);r4=p;pc=t;goto out;}
L6512de:steps+=10;
r1=LD(u32,4,(0u+r7),6623966u);
ST(u32,4,(32u+r6),r1,6623968u);
r2=LD(u32,4,(4u+r7),6623971u);
ST(u32,4,(36u+r6),r2,6623974u);
r0=LD(u32,4,(8u+r7),6623977u);
ST(u32,4,(40u+r6),r0,6623980u);
r1=LD(u32,4,(12u+r7),6623983u);
ST(u32,4,(44u+r6),r1,6623986u);
r0=r6;
{pc=LD(u32,4,r4,6623991u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6624000u:goto L651300;
case 6624074u:goto L65134a;
case 6624105u:goto L651369;
default:goto out_flags;}
L651300:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6624000u);r4=p;}
{u32 x=7065976u,p=r4-4;ST(u32,4,p,x,6624002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6624007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624013u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6624014u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6624015u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624016u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6624017u);r4=p;}
r0=LD(u32,4,(7721152u),6624018u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624025u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,6624030u);
r5=LD(u32,4,(44u+r4),6624036u);
r6=LD(u32,4,(36u+r4),6624040u);
r0=LD(u32,4,(40u+r4),6624044u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6624050u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6624052u);r4=p;}
ST(u32,4,(24u+r6),15u,6624053u);
ST(u32,4,(20u+r6),r3,6624060u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624063u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),6624066u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6624074u,6624069u);r4=p;pc=t;goto out;}
L65134a:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6624074u);r4=p;}
r7=(32u+r6);
ST(u32,4,(32u+r4),r3,6624079u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6624083u);r4=p;}
ST(u32,4,(24u+r7),15u,6624084u);
ST(u32,4,(20u+r7),r3,6624091u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6624094u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),6624097u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6624105u,6624100u);r4=p;pc=t;goto out;}
L651369:steps+=20;
r2=LD(u32,4,(32u+r5),6624105u);
r0=(32u+r5);
r1=(32u+r7);
ST(u32,4,(0u+r1),r2,6624114u);
r2=LD(u32,4,(4u+r0),6624116u);
ST(u32,4,(4u+r1),r2,6624119u);
r2=LD(u32,4,(8u+r0),6624122u);
ST(u32,4,(8u+r1),r2,6624125u);
r0=LD(u32,4,(12u+r0),6624128u);
ST(u32,4,(12u+r1),r0,6624131u);
r0=r6;
r1=LD(u32,4,(20u+r4),6624136u);
ST(u32,4,(0u+X->fs),r1,6624140u);
{u32 x=LD(u32,4,r4,6624147u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6624148u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6624149u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6624150u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6624151u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6624155u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6513a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6624160u:goto L6513a0;
case 6624165u:goto L6513a5;
case 6624170u:goto L6513aa;
case 6624180u:goto L6513b4;
case 6624185u:goto L6513b9;
default:goto out_flags;}
L6513a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6624160u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6513aa;
L6513a5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6624170u,6624165u);r4=p;pc=t;goto out;}
L6513aa:steps+=4;
r0=LD(u32,4,(0u+r6),6624170u);
r1=LD(u32,4,(4u+r6),6624172u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6624175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6513b9;
L6513b4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6624185u,6624180u);r4=p;pc=t;goto out;}
L6513b9:steps+=3;
r0=LD(u32,4,(4u+r6),6624185u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6624191u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6513c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6624192u:goto L6513c0;
case 6624263u:goto L651407;
case 6624279u:goto L651417;
case 6624296u:goto L651428;
case 6624318u:goto L65143e;
default:goto out_flags;}
L6513c0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6624192u);r4=p;}
{u32 x=7108222u,p=r4-4;ST(u32,4,p,x,6624194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6624199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624205u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6624206u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6624207u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6624208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6624210u);r4=p;}
r0=LD(u32,4,(7721152u),6624211u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624218u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6624223u);
r5=LD(u32,4,(44u+r4),6624229u);
r6=LD(u32,4,(40u+r4),6624233u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6624239u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6624241u);r4=p;}
ST(u32,4,(24u+r6),15u,6624242u);
ST(u32,4,(20u+r6),r3,6624249u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6624252u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),6624255u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6624263u,6624258u);r4=p;pc=t;goto out;}
L651407:steps+=5;
r0=(28u+r6);
r1=(28u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624269u);r4=p;}
ST(u32,4,(36u+r4),r3,6624270u);
{u32 t=6625664u,p=r4-4;ST(u32,4,p,6624279u,6624274u);r4=p;pc=t;goto out;}
L651417:steps+=5;
r2=(40u+r6);
r1=(40u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6624285u);r4=p;}
ST(u8,1,(36u+r4),1u,6624286u);
{u32 t=6625808u,p=r4-4;ST(u32,4,p,6624296u,6624291u);r4=p;pc=t;goto out;}
L651428:steps+=6;
ST(u8,1,(32u+r4),2u,6624296u);
r0=LD(u32,4,(52u+r5),6624301u);
r3=(56u+r5);
r7=(56u+r6);
ST(u32,4,(52u+r6),r0,6624310u);
{u32 t=4313232u,p=r4-4;ST(u32,4,p,6624318u,6624313u);r4=p;pc=t;goto out;}
L65143e:steps+=12;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(72u+r5),6624318u)))<<0)&255u);
ST(u8,1,(72u+r6),((r1>>0)&255u),6624321u);
r0=r6;
r1=LD(u32,4,(24u+r4),6624326u);
ST(u32,4,(0u+X->fs),r1,6624330u);
{u32 x=LD(u32,4,r4,6624337u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6624338u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6624339u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6624340u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6624341u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6624345u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6624352u:goto L651460;
case 6624424u:goto L6514a8;
case 6624468u:goto L6514d4;
default:goto out_flags;}
L651460:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6624352u);r4=p;}
{u32 x=7065931u,p=r4-4;ST(u32,4,p,x,6624354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6624359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624365u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6624366u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624367u);r4=p;}
r0=LD(u32,4,(7721152u),6624368u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624375u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6624380u);
r6=LD(u32,4,(28u+r4),6624386u);
r0=LD(u32,4,(0u+r7),6624390u);
ST(u32,4,(0u+r6),r0,6624392u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6624396u);r4=p;}
r1=(4u+r6);
r0=(4u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6624404u);r4=p;}
ST(u32,4,(24u+r1),15u,6624405u);
ST(u32,4,(20u+r1),r3,6624412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624415u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),6624416u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6624424u,6624419u);r4=p;pc=t;goto out;}
L6514a8:steps+=14;
ST(u32,4,(20u+r4),r3,6624424u);
r1=LD(u32,4,(32u+r7),6624428u);
ST(u32,4,(32u+r6),r1,6624431u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),6624434u)))<<0)&255u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6624437u);r4=p;}
r1=(40u+r6);
ST(u8,1,(36u+r6),((r2>>0)&255u),6624442u);
r0=(40u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6624448u);r4=p;}
ST(u32,4,(24u+r1),15u,6624449u);
ST(u32,4,(20u+r1),r3,6624456u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624459u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),6624460u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6624468u,6624463u);r4=p;pc=t;goto out;}
L6514d4:steps+=12;
r0=LD(u32,4,(68u+r7),6624468u);
ST(u32,4,(68u+r6),r0,6624471u);
r1=LD(u32,4,(72u+r7),6624474u);
ST(u32,4,(72u+r6),r1,6624477u);
r0=r6;
r1=LD(u32,4,(12u+r4),6624482u);
ST(u32,4,(0u+X->fs),r1,6624486u);
{u32 x=LD(u32,4,r4,6624493u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6624494u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6624495u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6624499u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6624512u:goto L651500;
case 6624569u:goto L651539;
case 6624573u:goto L65153d;
case 6624599u:goto L651557;
case 6624612u:goto L651564;
case 6624620u:goto L65156c;
case 6624625u:goto L651571;
case 6624629u:goto L651575;
case 6624635u:goto L65157b;
case 6624640u:goto L651580;
case 6624647u:goto L651587;
case 6624683u:goto L6515ab;
case 6624688u:goto L6515b0;
case 6624699u:goto L6515bb;
case 6624704u:goto L6515c0;
case 6624707u:goto L6515c3;
case 6624729u:goto L6515d9;
case 6624735u:goto L6515df;
case 6624757u:goto L6515f5;
case 6624765u:goto L6515fd;
case 6624774u:goto L651606;
default:goto out_flags;}
L651500:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6624512u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6624515u);r4=p;}
{u32 x=7087008u,p=r4-4;ST(u32,4,p,x,6624517u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6624522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624528u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6624532u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624533u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6624534u);r4=p;}
r0=LD(u32,4,(7721152u),6624535u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624542u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6624546u);
ST(u32,4,(4294967280u+r5),r4,6624552u);
r3=r1;
r7=LD(u32,4,(8u+r5),6624557u);
r0=LD(u32,4,(4u+r3),6624560u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65153d;
L651539:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L651557;
L65153d:steps+=10;
r1=LD(u32,4,(8u+r3),6624573u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6624583u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6624583u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L651557:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,6624601u);
ST(u32,4,(8u+r7),r1,6624604u);
ST(u32,4,(12u+r7),r1,6624607u);
if(zf)goto L6515df;
L651564:steps+=2;
{u32 x=r6,y=(76695844u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L651571;
L65156c:steps+=1;
{u32 t=6632032u,p=r4-4;ST(u32,4,p,6624625u,6624620u);r4=p;pc=t;goto out;}
L651571:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L651580;
L651575:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6624629u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6624635u,6624630u);r4=p;pc=t;goto out;}
L65157b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L651587;
L651580:steps+=2;
r1=r6;
{u32 t=5351376u,p=r4-4;ST(u32,4,p,6624647u,6624642u);r4=p;pc=t;goto out;}
L651587:steps+=10;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,6624659u);
ST(u32,4,(8u+r7),r0,6624662u);
ST(u32,4,(12u+r7),r2,6624665u);
ST(u32,4,(4294967292u+r5),0u,6624668u);
r6=LD(u32,4,(8u+r3),6624675u);
{u32 x=LD(u32,4,(4u+r3),6624678u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6515b0;
L6515ab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6624688u,6624683u);r4=p;pc=t;goto out;}
L6515b0:steps+=4;
r1=LD(u32,4,(4u+r3),6624688u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),6624691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,6624694u);
if((cf|zf))goto L6515c3;
L6515bb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6624704u,6624699u);r4=p;pc=t;goto out;}
L6515c0:steps+=1;
r1=LD(u32,4,(4294967276u+r5),6624704u);
L6515c3:steps+=9;
r0=LD(u32,4,(4u+r7),6624707u);
ST(u8,1,(4294967276u+r5),0u,6624710u);
r2=LD(u32,4,(4294967276u+r5),6624714u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6624717u);r4=p;}
r2=LD(u32,4,(8u+r5),6624718u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6624721u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624723u);r4=p;}
{u32 t=6648144u,p=r4-4;ST(u32,4,p,6624729u,6624724u);r4=p;pc=t;goto out;}
L6515d9:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,6624732u);
L6515df:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),6624737u);
ST(u32,4,(0u+X->fs),r1,6624740u);
{u32 x=LD(u32,4,r4,6624747u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6624748u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6624749u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6624750u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6624753u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6624754u);r4+=8;goto out;}
L6515f5:steps+=2;
r6=LD(u32,4,(8u+r5),6624757u);
{u32 t=6570032u,p=r4-4;ST(u32,4,p,6624765u,6624760u);r4=p;pc=t;goto out;}
L6515fd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6624765u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6624767u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6624774u,6624769u);r4=p;pc=t;goto out;}
L651606:steps+=1;
X->fpc=6624774u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6624784u:goto L651610;
case 6624802u:goto L651622;
case 6624830u:goto L65163e;
case 6624838u:goto L651646;
case 6624842u:goto L65164a;
case 6624847u:goto L65164f;
case 6624855u:goto L651657;
case 6624859u:goto L65165b;
case 6624864u:goto L651660;
case 6624887u:goto L651677;
case 6624900u:goto L651684;
case 6624908u:goto L65168c;
case 6624913u:goto L651691;
case 6624934u:goto L6516a6;
case 6624939u:goto L6516ab;
case 6624944u:goto L6516b0;
default:goto out_flags;}
L651610:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6624784u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6624785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6624786u);r4=p;}
r5=LD(u32,4,(28u+r4),6624787u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624791u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6624794u);r4=p;}
r7=LD(u32,4,(4u+r6),6624795u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65163e;
L651622:steps+=11;
r3=LD(u32,4,(8u+r6),6624802u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6624814u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6624814u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L651646;
L65163e:steps+=3;
r3=LD(u32,4,(32u+r4),6624830u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L651677;
L651646:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65164f;
L65164a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6624847u,6624842u);r4=p;pc=t;goto out;}
L65164f:steps+=3;
r3=LD(u32,4,(32u+r4),6624847u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65165b;
L651657:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L651660;
L65165b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6624864u,6624859u);r4=p;pc=t;goto out;}
L651660:steps+=9;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6624873u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6624873u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L651677:steps+=5;
r2=LD(u32,4,(28u+r4),6624887u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6624891u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6624892u);r4=p;}
r1=r6;
{u32 t=6631184u,p=r4-4;ST(u32,4,p,6624900u,6624895u);r4=p;pc=t;goto out;}
L651684:steps+=3;
r3=LD(u32,4,(4u+r6),6624900u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),6624903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L651691;
L65168c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6624913u,6624908u);r4=p;pc=t;goto out;}
L651691:steps+=6;
r1=(0u+(r7<<3));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r3+(r1<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),6624925u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,6624928u);
if(!(cf|zf))goto L6516ab;
L6516a6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6624934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6516b0;
L6516ab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6624944u,6624939u);r4=p;pc=t;goto out;}
L6516b0:steps+=9;
r0=LD(u32,4,(24u+r4),6624944u);
ST(u32,4,(4u+r0),r7,6624948u);
{u32 x=LD(u32,4,r4,6624951u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,6624952u);
{u32 x=LD(u32,4,r4,6624954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6624955u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6624956u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6624957u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6624958u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6516d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6624976u:goto L6516d0;
case 6625002u:goto L6516ea;
default:goto out_flags;}
L6516d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6624976u);r4=p;}
r1=LD(u32,4,(8u+r4),6624977u);
ST(u8,1,(0u+r4),0u,6624981u);
r0=LD(u32,4,(0u+r4),6624985u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624988u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6624989u);r4=p;}
r1=LD(u32,4,(16u+r4),6624990u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6624994u);r4=p;}
r2=r6;
{u32 t=6647168u,p=r4-4;ST(u32,4,p,6625002u,6624997u);r4=p;pc=t;goto out;}
L6516ea:steps+=5;
r2=(0u+(r6<<3));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6625017u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6625024u:goto L651700;
case 6625073u:goto L651731;
case 6625121u:goto L651761;
case 6625143u:goto L651777;
case 6625151u:goto L65177f;
case 6625160u:goto L651788;
default:goto out_flags;}
L651700:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6625024u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6625027u);r4=p;}
{u32 x=7108160u,p=r4-4;ST(u32,4,p,x,6625029u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6625034u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6625041u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6625042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6625043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6625044u);r4=p;}
r0=LD(u32,4,(7721152u),6625045u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625052u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6625056u);
ST(u32,4,(4294967280u+r5),r4,6625062u);
r6=LD(u32,4,(8u+r5),6625065u);
{u32 t=5525056u,p=r4-4;ST(u32,4,p,6625073u,6625068u);r4=p;pc=t;goto out;}
L651731:steps+=13;
r3=LD(u32,4,(12u+r5),6625073u);
ST(u32,4,(4u+r6),r0,6625076u);
ST(u8,1,(53u+r0),1u,6625079u);
r0=LD(u32,4,(4u+r6),6625083u);
ST(u32,4,(4u+r0),r0,6625086u);
r0=LD(u32,4,(4u+r6),6625089u);
ST(u32,4,(0u+r0),r0,6625092u);
r0=LD(u32,4,(4u+r6),6625094u);
ST(u32,4,(8u+r0),r0,6625097u);
r0=r6;
ST(u32,4,(8u+r6),0u,6625102u);
ST(u32,4,(4294967292u+r5),0u,6625109u);
{u32 t=6632160u,p=r4-4;ST(u32,4,p,6625121u,6625116u);r4=p;pc=t;goto out;}
L651761:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6625123u);
ST(u32,4,(0u+X->fs),r1,6625126u);
{u32 x=LD(u32,4,r4,6625133u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6625134u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6625135u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6625136u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6625139u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6625140u);r4+=12;goto out;}
L651777:steps+=2;
r0=LD(u32,4,(8u+r5),6625143u);
{u32 t=4875536u,p=r4-4;ST(u32,4,p,6625151u,6625146u);r4=p;pc=t;goto out;}
L65177f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6625151u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6625153u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6625160u,6625155u);r4=p;pc=t;goto out;}
L651788:steps+=1;
X->fpc=6625160u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6625168u:goto L651790;
case 6625217u:goto L6517c1;
case 6625252u:goto L6517e4;
case 6625270u:goto L6517f6;
case 6625293u:goto L65180d;
case 6625311u:goto L65181f;
case 6625328u:goto L651830;
case 6625344u:goto L651840;
case 6625351u:goto L651847;
case 6625360u:goto L651850;
case 6625364u:goto L651854;
case 6625375u:goto L65185f;
case 6625378u:goto L651862;
case 6625396u:goto L651874;
case 6625405u:goto L65187d;
case 6625414u:goto L651886;
case 6625439u:goto L65189f;
case 6625444u:goto L6518a4;
case 6625452u:goto L6518ac;
case 6625480u:goto L6518c8;
case 6625482u:goto L6518ca;
case 6625490u:goto L6518d2;
case 6625512u:goto L6518e8;
case 6625516u:goto L6518ec;
case 6625524u:goto L6518f4;
case 6625562u:goto L65191a;
case 6625565u:goto L65191d;
case 6625579u:goto L65192b;
case 6625584u:goto L651930;
case 6625591u:goto L651937;
case 6625595u:goto L65193b;
case 6625598u:goto L65193e;
case 6625603u:goto L651943;
case 6625619u:goto L651953;
default:goto out_flags;}
L651790:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6625168u);r4=p;}
{u32 x=7086968u,p=r4-4;ST(u32,4,p,x,6625170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6625175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625181u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6625185u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6625186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6625187u);r4=p;}
r0=LD(u32,4,(7721152u),6625188u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625195u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6625200u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6625208u),y=(107374181u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65180d;
L6517c1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6625217u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6625221u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6625230u);
ST(u32,4,(48u+r4),r6,6625238u);
ST(u8,1,(32u+r4),0u,6625242u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6625252u,6625247u);r4=p;pc=t;goto out;}
L6517e4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625256u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6625261u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6625270u,6625265u);r4=p;pc=t;goto out;}
L6517f6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6625270u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6625279u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6625280u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6625293u,6625288u);r4=p;pc=t;goto out;}
L65180d:steps+=8;
r2=LD(u32,4,(116u+r4),6625293u);
r0=LD(u32,4,(4u+r7),6625297u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6625300u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6625302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625303u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6625304u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625305u);r4=p;}
{u32 t=6632272u,p=r4-4;ST(u32,4,p,6625311u,6625306u);r4=p;pc=t;goto out;}
L65181f:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6625313u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6625321u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6625321u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651840;
L651830:steps+=6;
ST(u32,4,(4u+r0),r5,6625328u);
r0=LD(u32,4,(4u+r7),6625331u);
ST(u32,4,(0u+r0),r5,6625334u);
r1=LD(u32,4,(4u+r7),6625336u);
ST(u32,4,(8u+r1),r5,6625339u);
goto L651862;
L651840:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6625344u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L651854;
L651847:steps+=4;
ST(u32,4,(0u+r6),r5,6625351u);
r0=LD(u32,4,(4u+r7),6625353u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6625356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651862;
L651850:steps+=2;
ST(u32,4,(0u+r0),r5,6625360u);
goto L651862;
L651854:steps+=4;
ST(u32,4,(8u+r6),r5,6625364u);
r0=LD(u32,4,(4u+r7),6625367u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6625370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651862;
L65185f:steps+=1;
ST(u32,4,(8u+r0),r5,6625375u);
L651862:steps+=5;
r2=LD(u32,4,(4u+r5),6625378u);
{u32 x=LD(u8,1,(52u+r2),6625381u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L651953;
L651874:steps+=4;
r1=LD(u32,4,(0u+r0),6625396u);
r2=LD(u32,4,(4u+r1),6625398u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6625401u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6518ca;
L65187d:steps+=3;
r2=LD(u32,4,(8u+r2),6625405u);
{u32 x=LD(u8,1,(52u+r2),6625408u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65189f;
L651886:steps+=8;
ST(u8,1,(52u+r1),((r3>>0)&255u),6625414u);
ST(u8,1,(52u+r2),((r3>>0)&255u),6625417u);
r2=LD(u32,4,(0u+r0),6625420u);
r1=LD(u32,4,(4u+r2),6625422u);
ST(u8,1,(52u+r1),0u,6625425u);
r2=LD(u32,4,(0u+r0),6625429u);
r6=LD(u32,4,(4u+r2),6625431u);
goto L651943;
L65189f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6625439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6518ac;
L6518a4:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6625444u);r4=p;}
r6=r1;
{u32 t=5529024u,p=r4-4;ST(u32,4,p,6625452u,6625447u);r4=p;pc=t;goto out;}
L6518ac:steps+=9;
r0=LD(u32,4,(4u+r6),6625452u);
ST(u8,1,(52u+r0),((r3>>0)&255u),6625455u);
r1=LD(u32,4,(4u+r6),6625458u);
r2=LD(u32,4,(4u+r1),6625461u);
ST(u8,1,(52u+r2),0u,6625464u);
r0=LD(u32,4,(4u+r6),6625468u);
r1=LD(u32,4,(4u+r0),6625471u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6625474u);r4=p;}
{u32 t=4876688u,p=r4-4;ST(u32,4,p,6625480u,6625475u);r4=p;pc=t;goto out;}
L6518c8:steps+=1;
goto L651943;
L6518ca:steps+=3;
r2=LD(u32,4,(0u+r2),6625482u);
{u32 x=LD(u8,1,(52u+r2),6625484u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6518e8;
L6518d2:steps+=8;
ST(u8,1,(52u+r1),((r3>>0)&255u),6625490u);
ST(u8,1,(52u+r2),((r3>>0)&255u),6625493u);
r2=LD(u32,4,(0u+r0),6625496u);
r1=LD(u32,4,(4u+r2),6625498u);
ST(u8,1,(52u+r1),0u,6625501u);
r2=LD(u32,4,(0u+r0),6625505u);
r6=LD(u32,4,(4u+r2),6625507u);
goto L651943;
L6518e8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6625512u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6518f4;
L6518ec:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6625516u);r4=p;}
r6=r1;
{u32 t=4876688u,p=r4-4;ST(u32,4,p,6625524u,6625519u);r4=p;pc=t;goto out;}
L6518f4:steps+=13;
r0=LD(u32,4,(4u+r6),6625524u);
ST(u8,1,(52u+r0),((r3>>0)&255u),6625527u);
r1=LD(u32,4,(4u+r6),6625530u);
r2=LD(u32,4,(4u+r1),6625533u);
ST(u8,1,(52u+r2),0u,6625536u);
r0=LD(u32,4,(4u+r6),6625540u);
r0=LD(u32,4,(4u+r0),6625543u);
r1=LD(u32,4,(8u+r0),6625546u);
r2=LD(u32,4,(0u+r1),6625549u);
ST(u32,4,(8u+r0),r2,6625551u);
r2=LD(u32,4,(0u+r1),6625554u);
{u32 x=LD(u8,1,(53u+r2),6625556u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65191d;
L65191a:steps+=1;
ST(u32,4,(4u+r2),r0,6625562u);
L65191d:steps+=5;
r2=LD(u32,4,(4u+r0),6625565u);
ST(u32,4,(4u+r1),r2,6625568u);
r2=LD(u32,4,(4u+r7),6625571u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6625574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651930;
L65192b:steps+=2;
ST(u32,4,(4u+r2),r1,6625579u);
goto L65193e;
L651930:steps+=3;
r2=LD(u32,4,(4u+r0),6625584u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6625587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65193b;
L651937:steps+=2;
ST(u32,4,(0u+r2),r1,6625591u);
goto L65193e;
L65193b:steps+=1;
ST(u32,4,(8u+r2),r1,6625595u);
L65193e:steps+=2;
ST(u32,4,(0u+r1),r0,6625598u);
ST(u32,4,(4u+r0),r1,6625600u);
L651943:steps+=4;
r1=LD(u32,4,(4u+r6),6625603u);
{u32 x=LD(u8,1,(52u+r1),6625606u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6625396u;goto out_flags;}goto L651874;}
L651953:steps+=14;
r2=LD(u32,4,(4u+r7),6625619u);
r0=LD(u32,4,(4u+r2),6625622u);
ST(u8,1,(52u+r0),((r3>>0)&255u),6625625u);
r0=LD(u32,4,(108u+r4),6625628u);
ST(u32,4,(4u+r0),r5,6625632u);
ST(u32,4,(0u+r0),r7,6625635u);
r1=LD(u32,4,(92u+r4),6625637u);
ST(u32,4,(0u+X->fs),r1,6625641u);
{u32 x=LD(u32,4,r4,6625648u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6625649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6625650u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6625651u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6625655u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6625664u:goto L651980;
case 6625717u:goto L6519b5;
case 6625757u:goto L6519dd;
case 6625779u:goto L6519f3;
case 6625787u:goto L6519fb;
case 6625796u:goto L651a04;
default:goto out_flags;}
L651980:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6625664u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6625667u);r4=p;}
{u32 x=7108128u,p=r4-4;ST(u32,4,p,x,6625669u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6625674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625680u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6625684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6625685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6625686u);r4=p;}
r0=LD(u32,4,(7721152u),6625687u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625694u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6625698u);
ST(u32,4,(4294967280u+r5),r4,6625704u);
r7=r1;
r6=LD(u32,4,(8u+r5),6625709u);
{u32 t=5624864u,p=r4-4;ST(u32,4,p,6625717u,6625712u);r4=p;pc=t;goto out;}
L6519b5:steps+=16;
ST(u32,4,(4u+r6),r0,6625717u);
ST(u32,4,(4294967292u+r5),0u,6625720u);
ST(u32,4,(8u+r6),0u,6625727u);
r1=LD(u32,4,(4u+r7),6625734u);
r2=LD(u32,4,(0u+r1),6625737u);
r0=LD(u32,4,(0u+r0),6625739u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6625741u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6625742u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6625743u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6625744u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625745u);r4=p;}
r0=LD(u32,4,(8u+r5),6625746u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6625749u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625750u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6625751u);r4=p;}
{u32 t=6647328u,p=r4-4;ST(u32,4,p,6625757u,6625752u);r4=p;pc=t;goto out;}
L6519dd:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6625759u);
ST(u32,4,(0u+X->fs),r1,6625762u);
{u32 x=LD(u32,4,r4,6625769u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6625770u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6625771u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6625772u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6625775u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6625776u);r4+=8;goto out;}
L6519f3:steps+=2;
r0=LD(u32,4,(8u+r5),6625779u);
{u32 t=6616784u,p=r4-4;ST(u32,4,p,6625787u,6625782u);r4=p;pc=t;goto out;}
L6519fb:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6625787u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6625789u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6625796u,6625791u);r4=p;pc=t;goto out;}
L651a04:steps+=1;
X->fpc=6625796u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6625808u:goto L651a10;
case 6625861u:goto L651a45;
case 6625901u:goto L651a6d;
case 6625923u:goto L651a83;
case 6625931u:goto L651a8b;
case 6625940u:goto L651a94;
default:goto out_flags;}
L651a10:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6625808u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6625811u);r4=p;}
{u32 x=7108096u,p=r4-4;ST(u32,4,p,x,6625813u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6625818u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625824u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6625828u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6625829u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6625830u);r4=p;}
r0=LD(u32,4,(7721152u),6625831u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625838u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6625842u);
ST(u32,4,(4294967280u+r5),r4,6625848u);
r7=r1;
r6=LD(u32,4,(8u+r5),6625853u);
{u32 t=5335536u,p=r4-4;ST(u32,4,p,6625861u,6625856u);r4=p;pc=t;goto out;}
L651a45:steps+=16;
ST(u32,4,(4u+r6),r0,6625861u);
ST(u32,4,(4294967292u+r5),0u,6625864u);
ST(u32,4,(8u+r6),0u,6625871u);
r1=LD(u32,4,(4u+r7),6625878u);
r2=LD(u32,4,(0u+r1),6625881u);
r0=LD(u32,4,(0u+r0),6625883u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6625885u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6625886u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6625887u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6625888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625889u);r4=p;}
r0=LD(u32,4,(8u+r5),6625890u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6625893u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6625895u);r4=p;}
{u32 t=6647600u,p=r4-4;ST(u32,4,p,6625901u,6625896u);r4=p;pc=t;goto out;}
L651a6d:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6625903u);
ST(u32,4,(0u+X->fs),r1,6625906u);
{u32 x=LD(u32,4,r4,6625913u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6625914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6625915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6625916u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6625919u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6625920u);r4+=8;goto out;}
L651a83:steps+=2;
r0=LD(u32,4,(8u+r5),6625923u);
{u32 t=4302624u,p=r4-4;ST(u32,4,p,6625931u,6625926u);r4=p;pc=t;goto out;}
L651a8b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6625931u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6625933u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6625940u,6625935u);r4=p;pc=t;goto out;}
L651a94:steps+=1;
X->fpc=6625940u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6625952u:goto L651aa0;
case 6626001u:goto L651ad1;
case 6626036u:goto L651af4;
case 6626054u:goto L651b06;
case 6626077u:goto L651b1d;
case 6626093u:goto L651b2d;
case 6626110u:goto L651b3e;
case 6626126u:goto L651b4e;
case 6626133u:goto L651b55;
case 6626142u:goto L651b5e;
case 6626146u:goto L651b62;
case 6626157u:goto L651b6d;
case 6626160u:goto L651b70;
case 6626178u:goto L651b82;
case 6626187u:goto L651b8b;
case 6626196u:goto L651b94;
case 6626221u:goto L651bad;
case 6626226u:goto L651bb2;
case 6626234u:goto L651bba;
case 6626262u:goto L651bd6;
case 6626264u:goto L651bd8;
case 6626272u:goto L651be0;
case 6626294u:goto L651bf6;
case 6626298u:goto L651bfa;
case 6626306u:goto L651c02;
case 6626344u:goto L651c28;
case 6626347u:goto L651c2b;
case 6626361u:goto L651c39;
case 6626366u:goto L651c3e;
case 6626373u:goto L651c45;
case 6626377u:goto L651c49;
case 6626380u:goto L651c4c;
case 6626385u:goto L651c51;
case 6626401u:goto L651c61;
default:goto out_flags;}
L651aa0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6625952u);r4=p;}
{u32 x=7121480u,p=r4-4;ST(u32,4,p,x,6625954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6625959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625965u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6625969u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6625970u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6625971u);r4=p;}
r0=LD(u32,4,(7721152u),6625972u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625979u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6625984u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6625992u),y=(41297761u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L651b1d;
L651ad1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6626001u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6626005u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6626014u);
ST(u32,4,(48u+r4),r6,6626022u);
ST(u8,1,(32u+r4),0u,6626026u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6626036u,6626031u);r4=p;pc=t;goto out;}
L651af4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626040u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6626045u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6626054u,6626049u);r4=p;pc=t;goto out;}
L651b06:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6626054u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6626063u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6626064u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6626077u,6626072u);r4=p;pc=t;goto out;}
L651b1d:steps+=7;
r2=LD(u32,4,(116u+r4),6626077u);
r0=LD(u32,4,(4u+r7),6626081u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6626084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626085u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6626086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626087u);r4=p;}
{u32 t=6633360u,p=r4-4;ST(u32,4,p,6626093u,6626088u);r4=p;pc=t;goto out;}
L651b2d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6626095u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6626103u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6626103u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651b4e;
L651b3e:steps+=6;
ST(u32,4,(4u+r0),r5,6626110u);
r0=LD(u32,4,(4u+r7),6626113u);
ST(u32,4,(0u+r0),r5,6626116u);
r1=LD(u32,4,(4u+r7),6626118u);
ST(u32,4,(8u+r1),r5,6626121u);
goto L651b70;
L651b4e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6626126u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L651b62;
L651b55:steps+=4;
ST(u32,4,(0u+r6),r5,6626133u);
r0=LD(u32,4,(4u+r7),6626135u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6626138u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651b70;
L651b5e:steps+=2;
ST(u32,4,(0u+r0),r5,6626142u);
goto L651b70;
L651b62:steps+=4;
ST(u32,4,(8u+r6),r5,6626146u);
r0=LD(u32,4,(4u+r7),6626149u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6626152u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651b70;
L651b6d:steps+=1;
ST(u32,4,(8u+r0),r5,6626157u);
L651b70:steps+=5;
r2=LD(u32,4,(4u+r5),6626160u);
{u32 x=LD(u8,1,(116u+r2),6626163u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L651c61;
L651b82:steps+=4;
r1=LD(u32,4,(0u+r0),6626178u);
r2=LD(u32,4,(4u+r1),6626180u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6626183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651bd8;
L651b8b:steps+=3;
r2=LD(u32,4,(8u+r2),6626187u);
{u32 x=LD(u8,1,(116u+r2),6626190u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651bad;
L651b94:steps+=8;
ST(u8,1,(116u+r1),((r3>>0)&255u),6626196u);
ST(u8,1,(116u+r2),((r3>>0)&255u),6626199u);
r2=LD(u32,4,(0u+r0),6626202u);
r1=LD(u32,4,(4u+r2),6626204u);
ST(u8,1,(116u+r1),0u,6626207u);
r2=LD(u32,4,(0u+r0),6626211u);
r6=LD(u32,4,(4u+r2),6626213u);
goto L651c51;
L651bad:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6626221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651bba;
L651bb2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626226u);r4=p;}
r6=r1;
{u32 t=6633200u,p=r4-4;ST(u32,4,p,6626234u,6626229u);r4=p;pc=t;goto out;}
L651bba:steps+=9;
r0=LD(u32,4,(4u+r6),6626234u);
ST(u8,1,(116u+r0),((r3>>0)&255u),6626237u);
r1=LD(u32,4,(4u+r6),6626240u);
r2=LD(u32,4,(4u+r1),6626243u);
ST(u8,1,(116u+r2),0u,6626246u);
r0=LD(u32,4,(4u+r6),6626250u);
r1=LD(u32,4,(4u+r0),6626253u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626256u);r4=p;}
{u32 t=6633280u,p=r4-4;ST(u32,4,p,6626262u,6626257u);r4=p;pc=t;goto out;}
L651bd6:steps+=1;
goto L651c51;
L651bd8:steps+=3;
r2=LD(u32,4,(0u+r2),6626264u);
{u32 x=LD(u8,1,(116u+r2),6626266u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651bf6;
L651be0:steps+=8;
ST(u8,1,(116u+r1),((r3>>0)&255u),6626272u);
ST(u8,1,(116u+r2),((r3>>0)&255u),6626275u);
r2=LD(u32,4,(0u+r0),6626278u);
r1=LD(u32,4,(4u+r2),6626280u);
ST(u8,1,(116u+r1),0u,6626283u);
r2=LD(u32,4,(0u+r0),6626287u);
r6=LD(u32,4,(4u+r2),6626289u);
goto L651c51;
L651bf6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6626294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651c02;
L651bfa:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626298u);r4=p;}
r6=r1;
{u32 t=6633280u,p=r4-4;ST(u32,4,p,6626306u,6626301u);r4=p;pc=t;goto out;}
L651c02:steps+=13;
r0=LD(u32,4,(4u+r6),6626306u);
ST(u8,1,(116u+r0),((r3>>0)&255u),6626309u);
r1=LD(u32,4,(4u+r6),6626312u);
r2=LD(u32,4,(4u+r1),6626315u);
ST(u8,1,(116u+r2),0u,6626318u);
r0=LD(u32,4,(4u+r6),6626322u);
r0=LD(u32,4,(4u+r0),6626325u);
r1=LD(u32,4,(8u+r0),6626328u);
r2=LD(u32,4,(0u+r1),6626331u);
ST(u32,4,(8u+r0),r2,6626333u);
r2=LD(u32,4,(0u+r1),6626336u);
{u32 x=LD(u8,1,(117u+r2),6626338u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651c2b;
L651c28:steps+=1;
ST(u32,4,(4u+r2),r0,6626344u);
L651c2b:steps+=5;
r2=LD(u32,4,(4u+r0),6626347u);
ST(u32,4,(4u+r1),r2,6626350u);
r2=LD(u32,4,(4u+r7),6626353u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6626356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651c3e;
L651c39:steps+=2;
ST(u32,4,(4u+r2),r1,6626361u);
goto L651c4c;
L651c3e:steps+=3;
r2=LD(u32,4,(4u+r0),6626366u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6626369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651c49;
L651c45:steps+=2;
ST(u32,4,(0u+r2),r1,6626373u);
goto L651c4c;
L651c49:steps+=1;
ST(u32,4,(8u+r2),r1,6626377u);
L651c4c:steps+=2;
ST(u32,4,(0u+r1),r0,6626380u);
ST(u32,4,(4u+r0),r1,6626382u);
L651c51:steps+=4;
r1=LD(u32,4,(4u+r6),6626385u);
{u32 x=LD(u8,1,(116u+r1),6626388u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6626178u;goto out_flags;}goto L651b82;}
L651c61:steps+=14;
r2=LD(u32,4,(4u+r7),6626401u);
r0=LD(u32,4,(4u+r2),6626404u);
ST(u8,1,(116u+r0),((r3>>0)&255u),6626407u);
r0=LD(u32,4,(108u+r4),6626410u);
ST(u32,4,(4u+r0),r5,6626414u);
ST(u32,4,(0u+r0),r7,6626417u);
r1=LD(u32,4,(92u+r4),6626419u);
ST(u32,4,(0u+X->fs),r1,6626423u);
{u32 x=LD(u32,4,r4,6626430u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6626431u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6626432u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6626433u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6626437u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6626448u:goto L651c90;
case 6626479u:goto L651caf;
case 6626488u:goto L651cb8;
default:goto out_flags;}
L651c90:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6626448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626457u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6626460u);
r1=LD(u32,4,(0u+r0),6626463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626466u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6626467u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626468u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626473u);r4=p;}
{u32 t=6632848u,p=r4-4;ST(u32,4,p,6626479u,6626474u);r4=p;pc=t;goto out;}
L651caf:steps+=3;
r1=LD(u32,4,(4u+r7),6626479u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6626482u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6626488u,6626483u);r4=p;pc=t;goto out;}
L651cb8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6626493u);
ST(u32,4,(8u+r7),r0,6626496u);
{u32 x=LD(u32,4,r4,6626499u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6626502u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6626503u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6626512u:goto L651cd0;
case 6626530u:goto L651ce2;
case 6626542u:goto L651cee;
case 6626546u:goto L651cf2;
case 6626550u:goto L651cf6;
case 6626555u:goto L651cfb;
case 6626559u:goto L651cff;
case 6626563u:goto L651d03;
case 6626568u:goto L651d08;
case 6626577u:goto L651d11;
case 6626594u:goto L651d22;
case 6626602u:goto L651d2a;
case 6626607u:goto L651d2f;
case 6626619u:goto L651d3b;
case 6626624u:goto L651d40;
case 6626629u:goto L651d45;
default:goto out_flags;}
L651cd0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6626512u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6626513u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6626514u);r4=p;}
r5=LD(u32,4,(24u+r4),6626515u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6626519u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626522u);r4=p;}
r7=LD(u32,4,(4u+r6),6626523u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L651cee;
L651ce2:steps+=5;
r0=LD(u32,4,(8u+r6),6626530u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L651cf2;
L651cee:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L651d11;
L651cf2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L651cfb;
L651cf6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6626555u,6626550u);r4=p;pc=t;goto out;}
L651cfb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L651d03;
L651cff:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L651d08;
L651d03:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6626568u,6626563u);r4=p;pc=t;goto out;}
L651d08:steps+=3;
r3=LD(u32,4,(36u+r4),6626568u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L651d11:steps+=6;
r2=LD(u32,4,(36u+r4),6626577u);
r0=LD(u32,4,(28u+r4),6626581u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6626585u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6626586u);r4=p;}
r1=r6;
{u32 t=6633520u,p=r4-4;ST(u32,4,p,6626594u,6626589u);r4=p;pc=t;goto out;}
L651d22:steps+=3;
r7=LD(u32,4,(4u+r6),6626594u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),6626597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L651d2f;
L651d2a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6626607u,6626602u);r4=p;pc=t;goto out;}
L651d2f:steps+=4;
ST(u32,4,(36u+r4),r7,6626607u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),6626614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L651d40;
L651d3b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6626619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L651d45;
L651d40:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6626629u,6626624u);r4=p;pc=t;goto out;}
L651d45:steps+=9;
r0=LD(u32,4,(24u+r4),6626629u);
ST(u32,4,(4u+r0),r7,6626633u);
{u32 x=LD(u32,4,r4,6626636u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,6626637u);
{u32 x=LD(u32,4,r4,6626639u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6626640u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6626641u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6626642u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6626643u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6626656u:goto L651d60;
case 6626705u:goto L651d91;
case 6626740u:goto L651db4;
case 6626758u:goto L651dc6;
case 6626781u:goto L651ddd;
case 6626796u:goto L651dec;
case 6626813u:goto L651dfd;
case 6626826u:goto L651e0a;
case 6626833u:goto L651e11;
case 6626842u:goto L651e1a;
case 6626846u:goto L651e1e;
case 6626857u:goto L651e29;
case 6626860u:goto L651e2c;
case 6626878u:goto L651e3e;
case 6626880u:goto L651e40;
case 6626889u:goto L651e49;
case 6626898u:goto L651e52;
case 6626923u:goto L651e6b;
case 6626928u:goto L651e70;
case 6626936u:goto L651e78;
case 6626964u:goto L651e94;
case 6626966u:goto L651e96;
case 6626974u:goto L651e9e;
case 6626996u:goto L651eb4;
case 6627000u:goto L651eb8;
case 6627008u:goto L651ec0;
case 6627046u:goto L651ee6;
case 6627049u:goto L651ee9;
case 6627063u:goto L651ef7;
case 6627068u:goto L651efc;
case 6627075u:goto L651f03;
case 6627079u:goto L651f07;
case 6627082u:goto L651f0a;
case 6627087u:goto L651f0f;
case 6627103u:goto L651f1f;
default:goto out_flags;}
L651d60:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6626656u);r4=p;}
{u32 x=7086920u,p=r4-4;ST(u32,4,p,x,6626658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6626663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626669u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6626673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6626674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6626675u);r4=p;}
r0=LD(u32,4,(7721152u),6626676u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626683u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6626688u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6626696u),y=(53687090u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L651ddd;
L651d91:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6626705u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6626709u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6626718u);
ST(u32,4,(48u+r4),r6,6626726u);
ST(u8,1,(32u+r4),0u,6626730u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6626740u,6626735u);r4=p;pc=t;goto out;}
L651db4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626744u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6626749u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6626758u,6626753u);r4=p;pc=t;goto out;}
L651dc6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6626758u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6626767u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6626768u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6626781u,6626776u);r4=p;pc=t;goto out;}
L651ddd:steps+=6;
r0=LD(u32,4,(4u+r7),6626781u);
r1=LD(u32,4,(116u+r4),6626784u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626788u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6626789u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626790u);r4=p;}
{u32 t=6634400u,p=r4-4;ST(u32,4,p,6626796u,6626791u);r4=p;pc=t;goto out;}
L651dec:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6626798u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6626806u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6626806u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651e0a;
L651dfd:steps+=5;
ST(u32,4,(4u+r0),r5,6626813u);
r2=LD(u32,4,(4u+r7),6626816u);
ST(u32,4,(0u+r2),r5,6626819u);
r0=LD(u32,4,(4u+r7),6626821u);
goto L651e29;
L651e0a:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6626826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L651e1e;
L651e11:steps+=4;
ST(u32,4,(0u+r6),r5,6626833u);
r0=LD(u32,4,(4u+r7),6626835u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6626838u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651e2c;
L651e1a:steps+=2;
ST(u32,4,(0u+r0),r5,6626842u);
goto L651e2c;
L651e1e:steps+=4;
ST(u32,4,(8u+r6),r5,6626846u);
r0=LD(u32,4,(4u+r7),6626849u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6626852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651e2c;
L651e29:steps+=1;
ST(u32,4,(8u+r0),r5,6626857u);
L651e2c:steps+=5;
r1=LD(u32,4,(4u+r5),6626860u);
{u32 x=LD(u8,1,(92u+r1),6626863u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L651f1f;
L651e3e:steps+=1;
r7=r7;
L651e40:steps+=4;
r1=LD(u32,4,(0u+r0),6626880u);
r2=LD(u32,4,(4u+r1),6626882u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6626885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651e96;
L651e49:steps+=3;
r2=LD(u32,4,(8u+r2),6626889u);
{u32 x=LD(u8,1,(92u+r2),6626892u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651e6b;
L651e52:steps+=8;
ST(u8,1,(92u+r1),((r3>>0)&255u),6626898u);
ST(u8,1,(92u+r2),((r3>>0)&255u),6626901u);
r2=LD(u32,4,(0u+r0),6626904u);
r1=LD(u32,4,(4u+r2),6626906u);
ST(u8,1,(92u+r1),0u,6626909u);
r2=LD(u32,4,(0u+r0),6626913u);
r6=LD(u32,4,(4u+r2),6626915u);
goto L651f0f;
L651e6b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6626923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651e78;
L651e70:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626928u);r4=p;}
r6=r1;
{u32 t=6627152u,p=r4-4;ST(u32,4,p,6626936u,6626931u);r4=p;pc=t;goto out;}
L651e78:steps+=9;
r0=LD(u32,4,(4u+r6),6626936u);
ST(u8,1,(92u+r0),((r3>>0)&255u),6626939u);
r1=LD(u32,4,(4u+r6),6626942u);
r2=LD(u32,4,(4u+r1),6626945u);
ST(u8,1,(92u+r2),0u,6626948u);
r0=LD(u32,4,(4u+r6),6626952u);
r1=LD(u32,4,(4u+r0),6626955u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626958u);r4=p;}
{u32 t=6627264u,p=r4-4;ST(u32,4,p,6626964u,6626959u);r4=p;pc=t;goto out;}
L651e94:steps+=1;
goto L651f0f;
L651e96:steps+=3;
r2=LD(u32,4,(0u+r2),6626966u);
{u32 x=LD(u8,1,(92u+r2),6626968u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651eb4;
L651e9e:steps+=8;
ST(u8,1,(92u+r1),((r3>>0)&255u),6626974u);
ST(u8,1,(92u+r2),((r3>>0)&255u),6626977u);
r2=LD(u32,4,(0u+r0),6626980u);
r1=LD(u32,4,(4u+r2),6626982u);
ST(u8,1,(92u+r1),0u,6626985u);
r2=LD(u32,4,(0u+r0),6626989u);
r6=LD(u32,4,(4u+r2),6626991u);
goto L651f0f;
L651eb4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6626996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651ec0;
L651eb8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627000u);r4=p;}
r6=r1;
{u32 t=6627264u,p=r4-4;ST(u32,4,p,6627008u,6627003u);r4=p;pc=t;goto out;}
L651ec0:steps+=13;
r0=LD(u32,4,(4u+r6),6627008u);
ST(u8,1,(92u+r0),((r3>>0)&255u),6627011u);
r1=LD(u32,4,(4u+r6),6627014u);
r2=LD(u32,4,(4u+r1),6627017u);
ST(u8,1,(92u+r2),0u,6627020u);
r0=LD(u32,4,(4u+r6),6627024u);
r0=LD(u32,4,(4u+r0),6627027u);
r1=LD(u32,4,(8u+r0),6627030u);
r2=LD(u32,4,(0u+r1),6627033u);
ST(u32,4,(8u+r0),r2,6627035u);
r2=LD(u32,4,(0u+r1),6627038u);
{u32 x=LD(u8,1,(93u+r2),6627040u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651ee9;
L651ee6:steps+=1;
ST(u32,4,(4u+r2),r0,6627046u);
L651ee9:steps+=5;
r2=LD(u32,4,(4u+r0),6627049u);
ST(u32,4,(4u+r1),r2,6627052u);
r2=LD(u32,4,(4u+r7),6627055u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6627058u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651efc;
L651ef7:steps+=2;
ST(u32,4,(4u+r2),r1,6627063u);
goto L651f0a;
L651efc:steps+=3;
r2=LD(u32,4,(4u+r0),6627068u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6627071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651f07;
L651f03:steps+=2;
ST(u32,4,(0u+r2),r1,6627075u);
goto L651f0a;
L651f07:steps+=1;
ST(u32,4,(8u+r2),r1,6627079u);
L651f0a:steps+=2;
ST(u32,4,(0u+r1),r0,6627082u);
ST(u32,4,(4u+r0),r1,6627084u);
L651f0f:steps+=4;
r1=LD(u32,4,(4u+r6),6627087u);
{u32 x=LD(u8,1,(92u+r1),6627090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6626880u;goto out_flags;}goto L651e40;}
L651f1f:steps+=14;
r2=LD(u32,4,(4u+r7),6627103u);
r0=LD(u32,4,(4u+r2),6627106u);
ST(u8,1,(92u+r0),((r3>>0)&255u),6627109u);
r0=LD(u32,4,(108u+r4),6627112u);
ST(u32,4,(4u+r0),r5,6627116u);
ST(u32,4,(0u+r0),r7,6627119u);
r1=LD(u32,4,(92u+r4),6627121u);
ST(u32,4,(0u+X->fs),r1,6627125u);
{u32 x=LD(u32,4,r4,6627132u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6627133u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6627134u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6627135u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6627139u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6627152u:goto L651f50;
case 6627168u:goto L651f60;
case 6627171u:goto L651f63;
case 6627189u:goto L651f75;
case 6627200u:goto L651f80;
case 6627207u:goto L651f87;
case 6627217u:goto L651f91;
default:goto out_flags;}
L651f50:steps+=6;
r0=LD(u32,4,(8u+r1),6627152u);
r2=LD(u32,4,(0u+r0),6627155u);
ST(u32,4,(8u+r1),r2,6627157u);
r2=LD(u32,4,(0u+r0),6627160u);
{u32 x=LD(u8,1,(93u+r2),6627162u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651f63;
L651f60:steps+=1;
ST(u32,4,(4u+r2),r1,6627168u);
L651f63:steps+=6;
r2=LD(u32,4,(4u+r1),6627171u);
ST(u32,4,(4u+r0),r2,6627174u);
r2=LD(u32,4,(4u+r4),6627177u);
r2=LD(u32,4,(4u+r2),6627181u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6627184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651f80;
L651f75:steps+=4;
ST(u32,4,(4u+r2),r0,6627189u);
ST(u32,4,(0u+r0),r1,6627192u);
ST(u32,4,(4u+r1),r0,6627194u);
{pc=LD(u32,4,r4,6627197u);r4+=8;goto out;}
L651f80:steps+=3;
r2=LD(u32,4,(4u+r1),6627200u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6627203u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651f91;
L651f87:steps+=4;
ST(u32,4,(0u+r2),r0,6627207u);
ST(u32,4,(0u+r0),r1,6627209u);
ST(u32,4,(4u+r1),r0,6627211u);
{pc=LD(u32,4,r4,6627214u);r4+=8;goto out;}
L651f91:steps+=4;
ST(u32,4,(8u+r2),r0,6627217u);
ST(u32,4,(0u+r0),r1,6627220u);
ST(u32,4,(4u+r1),r0,6627222u);
{pc=LD(u32,4,r4,6627225u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6627232u:goto L651fa0;
case 6627241u:goto L651fa9;
case 6627248u:goto L651fb0;
case 6627259u:goto L651fbb;
default:goto out_flags;}
L651fa0:steps+=3;
r1=LD(u32,4,(8u+r0),6627232u);
{u32 x=LD(u8,1,(93u+r1),6627235u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651fbb;
L651fa9:steps+=1;
r4=(0u+r4);
L651fb0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),6627250u);
{u32 x=LD(u8,1,(93u+r1),6627253u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6627248u;goto out_flags;}goto L651fb0;}
L651fbb:steps+=1;
{pc=LD(u32,4,r4,6627259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f651fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6627264u:goto L651fc0;
case 6627280u:goto L651fd0;
case 6627283u:goto L651fd3;
case 6627301u:goto L651fe5;
case 6627313u:goto L651ff1;
case 6627321u:goto L651ff9;
case 6627333u:goto L652005;
default:goto out_flags;}
L651fc0:steps+=6;
r0=LD(u32,4,(0u+r1),6627264u);
r2=LD(u32,4,(8u+r0),6627266u);
ST(u32,4,(0u+r1),r2,6627269u);
r2=LD(u32,4,(8u+r0),6627271u);
{u32 x=LD(u8,1,(93u+r2),6627274u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651fd3;
L651fd0:steps+=1;
ST(u32,4,(4u+r2),r1,6627280u);
L651fd3:steps+=6;
r2=LD(u32,4,(4u+r1),6627283u);
ST(u32,4,(4u+r0),r2,6627286u);
r2=LD(u32,4,(4u+r4),6627289u);
r2=LD(u32,4,(4u+r2),6627293u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6627296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651ff1;
L651fe5:steps+=4;
ST(u32,4,(4u+r2),r0,6627301u);
ST(u32,4,(8u+r0),r1,6627304u);
ST(u32,4,(4u+r1),r0,6627307u);
{pc=LD(u32,4,r4,6627310u);r4+=8;goto out;}
L651ff1:steps+=3;
r2=LD(u32,4,(4u+r1),6627313u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),6627316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652005;
L651ff9:steps+=4;
ST(u32,4,(8u+r2),r0,6627321u);
ST(u32,4,(8u+r0),r1,6627324u);
ST(u32,4,(4u+r1),r0,6627327u);
{pc=LD(u32,4,r4,6627330u);r4+=8;goto out;}
L652005:steps+=4;
ST(u32,4,(0u+r2),r0,6627333u);
ST(u32,4,(8u+r0),r1,6627335u);
ST(u32,4,(4u+r1),r0,6627338u);
{pc=LD(u32,4,r4,6627341u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6627344u:goto L652010;
case 6627375u:goto L65202f;
case 6627384u:goto L652038;
default:goto out_flags;}
L652010:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6627344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627353u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6627356u);
r1=LD(u32,4,(0u+r0),6627359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627361u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627362u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6627363u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627364u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627369u);r4=p;}
{u32 t=6634192u,p=r4-4;ST(u32,4,p,6627375u,6627370u);r4=p;pc=t;goto out;}
L65202f:steps+=3;
r1=LD(u32,4,(4u+r7),6627375u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6627378u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6627384u,6627379u);r4=p;pc=t;goto out;}
L652038:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6627389u);
ST(u32,4,(8u+r7),r0,6627392u);
{u32 x=LD(u32,4,r4,6627395u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6627398u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6627399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6627408u:goto L652050;
case 6627457u:goto L652081;
case 6627492u:goto L6520a4;
case 6627510u:goto L6520b6;
case 6627533u:goto L6520cd;
case 6627549u:goto L6520dd;
case 6627566u:goto L6520ee;
case 6627582u:goto L6520fe;
case 6627589u:goto L652105;
case 6627598u:goto L65210e;
case 6627602u:goto L652112;
case 6627613u:goto L65211d;
case 6627616u:goto L652120;
case 6627634u:goto L652132;
case 6627643u:goto L65213b;
case 6627652u:goto L652144;
case 6627677u:goto L65215d;
case 6627682u:goto L652162;
case 6627690u:goto L65216a;
case 6627718u:goto L652186;
case 6627720u:goto L652188;
case 6627728u:goto L652190;
case 6627750u:goto L6521a6;
case 6627754u:goto L6521aa;
case 6627762u:goto L6521b2;
case 6627800u:goto L6521d8;
case 6627803u:goto L6521db;
case 6627817u:goto L6521e9;
case 6627822u:goto L6521ee;
case 6627829u:goto L6521f5;
case 6627833u:goto L6521f9;
case 6627836u:goto L6521fc;
case 6627841u:goto L652201;
case 6627857u:goto L652211;
default:goto out_flags;}
L652050:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6627408u);r4=p;}
{u32 x=7086872u,p=r4-4;ST(u32,4,p,x,6627410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6627415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627421u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6627425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6627426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6627427u);r4=p;}
r0=LD(u32,4,(7721152u),6627428u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627435u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6627440u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6627448u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6520cd;
L652081:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6627457u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6627461u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6627470u);
ST(u32,4,(48u+r4),r6,6627478u);
ST(u8,1,(32u+r4),0u,6627482u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6627492u,6627487u);r4=p;pc=t;goto out;}
L6520a4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627496u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6627501u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6627510u,6627505u);r4=p;pc=t;goto out;}
L6520b6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6627510u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6627519u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6627520u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6627533u,6627528u);r4=p;pc=t;goto out;}
L6520cd:steps+=7;
r2=LD(u32,4,(116u+r4),6627533u);
r0=LD(u32,4,(4u+r7),6627537u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6627540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627541u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6627542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627543u);r4=p;}
{u32 t=6634784u,p=r4-4;ST(u32,4,p,6627549u,6627544u);r4=p;pc=t;goto out;}
L6520dd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6627551u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6627559u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6627559u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6520fe;
L6520ee:steps+=6;
ST(u32,4,(4u+r0),r5,6627566u);
r0=LD(u32,4,(4u+r7),6627569u);
ST(u32,4,(0u+r0),r5,6627572u);
r1=LD(u32,4,(4u+r7),6627574u);
ST(u32,4,(8u+r1),r5,6627577u);
goto L652120;
L6520fe:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6627582u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L652112;
L652105:steps+=4;
ST(u32,4,(0u+r6),r5,6627589u);
r0=LD(u32,4,(4u+r7),6627591u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6627594u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652120;
L65210e:steps+=2;
ST(u32,4,(0u+r0),r5,6627598u);
goto L652120;
L652112:steps+=4;
ST(u32,4,(8u+r6),r5,6627602u);
r0=LD(u32,4,(4u+r7),6627605u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6627608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652120;
L65211d:steps+=1;
ST(u32,4,(8u+r0),r5,6627613u);
L652120:steps+=5;
r2=LD(u32,4,(4u+r5),6627616u);
{u32 x=LD(u8,1,(44u+r2),6627619u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L652211;
L652132:steps+=4;
r1=LD(u32,4,(0u+r0),6627634u);
r2=LD(u32,4,(4u+r1),6627636u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6627639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652188;
L65213b:steps+=3;
r2=LD(u32,4,(8u+r2),6627643u);
{u32 x=LD(u8,1,(44u+r2),6627646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65215d;
L652144:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),6627652u);
ST(u8,1,(44u+r2),((r3>>0)&255u),6627655u);
r2=LD(u32,4,(0u+r0),6627658u);
r1=LD(u32,4,(4u+r2),6627660u);
ST(u8,1,(44u+r1),0u,6627663u);
r2=LD(u32,4,(0u+r0),6627667u);
r6=LD(u32,4,(4u+r2),6627669u);
goto L652201;
L65215d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6627677u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65216a;
L652162:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627682u);r4=p;}
r6=r1;
{u32 t=6386448u,p=r4-4;ST(u32,4,p,6627690u,6627685u);r4=p;pc=t;goto out;}
L65216a:steps+=9;
r0=LD(u32,4,(4u+r6),6627690u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6627693u);
r1=LD(u32,4,(4u+r6),6627696u);
r2=LD(u32,4,(4u+r1),6627699u);
ST(u8,1,(44u+r2),0u,6627702u);
r0=LD(u32,4,(4u+r6),6627706u);
r1=LD(u32,4,(4u+r0),6627709u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627712u);r4=p;}
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6627718u,6627713u);r4=p;pc=t;goto out;}
L652186:steps+=1;
goto L652201;
L652188:steps+=3;
r2=LD(u32,4,(0u+r2),6627720u);
{u32 x=LD(u8,1,(44u+r2),6627722u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6521a6;
L652190:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),6627728u);
ST(u8,1,(44u+r2),((r3>>0)&255u),6627731u);
r2=LD(u32,4,(0u+r0),6627734u);
r1=LD(u32,4,(4u+r2),6627736u);
ST(u8,1,(44u+r1),0u,6627739u);
r2=LD(u32,4,(0u+r0),6627743u);
r6=LD(u32,4,(4u+r2),6627745u);
goto L652201;
L6521a6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6627750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6521b2;
L6521aa:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627754u);r4=p;}
r6=r1;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6627762u,6627757u);r4=p;pc=t;goto out;}
L6521b2:steps+=13;
r0=LD(u32,4,(4u+r6),6627762u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6627765u);
r1=LD(u32,4,(4u+r6),6627768u);
r2=LD(u32,4,(4u+r1),6627771u);
ST(u8,1,(44u+r2),0u,6627774u);
r0=LD(u32,4,(4u+r6),6627778u);
r0=LD(u32,4,(4u+r0),6627781u);
r1=LD(u32,4,(8u+r0),6627784u);
r2=LD(u32,4,(0u+r1),6627787u);
ST(u32,4,(8u+r0),r2,6627789u);
r2=LD(u32,4,(0u+r1),6627792u);
{u32 x=LD(u8,1,(45u+r2),6627794u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6521db;
L6521d8:steps+=1;
ST(u32,4,(4u+r2),r0,6627800u);
L6521db:steps+=5;
r2=LD(u32,4,(4u+r0),6627803u);
ST(u32,4,(4u+r1),r2,6627806u);
r2=LD(u32,4,(4u+r7),6627809u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6627812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6521ee;
L6521e9:steps+=2;
ST(u32,4,(4u+r2),r1,6627817u);
goto L6521fc;
L6521ee:steps+=3;
r2=LD(u32,4,(4u+r0),6627822u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6627825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6521f9;
L6521f5:steps+=2;
ST(u32,4,(0u+r2),r1,6627829u);
goto L6521fc;
L6521f9:steps+=1;
ST(u32,4,(8u+r2),r1,6627833u);
L6521fc:steps+=2;
ST(u32,4,(0u+r1),r0,6627836u);
ST(u32,4,(4u+r0),r1,6627838u);
L652201:steps+=4;
r1=LD(u32,4,(4u+r6),6627841u);
{u32 x=LD(u8,1,(44u+r1),6627844u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6627634u;goto out_flags;}goto L652132;}
L652211:steps+=14;
r2=LD(u32,4,(4u+r7),6627857u);
r0=LD(u32,4,(4u+r2),6627860u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6627863u);
r0=LD(u32,4,(108u+r4),6627866u);
ST(u32,4,(4u+r0),r5,6627870u);
ST(u32,4,(0u+r0),r7,6627873u);
r1=LD(u32,4,(92u+r4),6627875u);
ST(u32,4,(0u+X->fs),r1,6627879u);
{u32 x=LD(u32,4,r4,6627886u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6627887u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6627888u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6627889u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6627893u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6627904u:goto L652240;
case 6627935u:goto L65225f;
case 6627944u:goto L652268;
default:goto out_flags;}
L652240:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6627904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627913u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6627916u);
r1=LD(u32,4,(0u+r0),6627919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627921u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627922u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6627923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627924u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627929u);r4=p;}
{u32 t=6634576u,p=r4-4;ST(u32,4,p,6627935u,6627930u);r4=p;pc=t;goto out;}
L65225f:steps+=3;
r1=LD(u32,4,(4u+r7),6627935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6627938u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6627944u,6627939u);r4=p;pc=t;goto out;}
L652268:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6627949u);
ST(u32,4,(8u+r7),r0,6627952u);
{u32 x=LD(u32,4,r4,6627955u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6627958u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6627959u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6627968u:goto L652280;
case 6628017u:goto L6522b1;
case 6628052u:goto L6522d4;
case 6628070u:goto L6522e6;
case 6628093u:goto L6522fd;
case 6628109u:goto L65230d;
case 6628126u:goto L65231e;
case 6628142u:goto L65232e;
case 6628149u:goto L652335;
case 6628158u:goto L65233e;
case 6628162u:goto L652342;
case 6628173u:goto L65234d;
case 6628176u:goto L652350;
case 6628194u:goto L652362;
case 6628203u:goto L65236b;
case 6628212u:goto L652374;
case 6628237u:goto L65238d;
case 6628242u:goto L652392;
case 6628250u:goto L65239a;
case 6628278u:goto L6523b6;
case 6628280u:goto L6523b8;
case 6628288u:goto L6523c0;
case 6628310u:goto L6523d6;
case 6628314u:goto L6523da;
case 6628322u:goto L6523e2;
case 6628360u:goto L652408;
case 6628363u:goto L65240b;
case 6628377u:goto L652419;
case 6628382u:goto L65241e;
case 6628389u:goto L652425;
case 6628393u:goto L652429;
case 6628396u:goto L65242c;
case 6628401u:goto L652431;
case 6628417u:goto L652441;
default:goto out_flags;}
L652280:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6627968u);r4=p;}
{u32 x=7121432u,p=r4-4;ST(u32,4,p,x,6627970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6627975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627981u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6627985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6627986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6627987u);r4=p;}
r0=LD(u32,4,(7721152u),6627988u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627995u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6628000u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6628008u),y=(67108862u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6522fd;
L6522b1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6628017u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6628021u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6628030u);
ST(u32,4,(48u+r4),r6,6628038u);
ST(u8,1,(32u+r4),0u,6628042u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6628052u,6628047u);r4=p;pc=t;goto out;}
L6522d4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6628056u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6628061u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6628070u,6628065u);r4=p;pc=t;goto out;}
L6522e6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6628070u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6628079u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6628080u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6628093u,6628088u);r4=p;pc=t;goto out;}
L6522fd:steps+=7;
r2=LD(u32,4,(116u+r4),6628093u);
r0=LD(u32,4,(4u+r7),6628097u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6628100u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6628101u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6628102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6628103u);r4=p;}
{u32 t=6635408u,p=r4-4;ST(u32,4,p,6628109u,6628104u);r4=p;pc=t;goto out;}
L65230d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6628111u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6628119u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6628119u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65232e;
L65231e:steps+=6;
ST(u32,4,(4u+r0),r5,6628126u);
r0=LD(u32,4,(4u+r7),6628129u);
ST(u32,4,(0u+r0),r5,6628132u);
r1=LD(u32,4,(4u+r7),6628134u);
ST(u32,4,(8u+r1),r5,6628137u);
goto L652350;
L65232e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6628142u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L652342;
L652335:steps+=4;
ST(u32,4,(0u+r6),r5,6628149u);
r0=LD(u32,4,(4u+r7),6628151u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6628154u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652350;
L65233e:steps+=2;
ST(u32,4,(0u+r0),r5,6628158u);
goto L652350;
L652342:steps+=4;
ST(u32,4,(8u+r6),r5,6628162u);
r0=LD(u32,4,(4u+r7),6628165u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6628168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652350;
L65234d:steps+=1;
ST(u32,4,(8u+r0),r5,6628173u);
L652350:steps+=5;
r2=LD(u32,4,(4u+r5),6628176u);
{u32 x=LD(u8,1,(76u+r2),6628179u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L652441;
L652362:steps+=4;
r1=LD(u32,4,(0u+r0),6628194u);
r2=LD(u32,4,(4u+r1),6628196u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6628199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6523b8;
L65236b:steps+=3;
r2=LD(u32,4,(8u+r2),6628203u);
{u32 x=LD(u8,1,(76u+r2),6628206u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65238d;
L652374:steps+=8;
ST(u8,1,(76u+r1),((r3>>0)&255u),6628212u);
ST(u8,1,(76u+r2),((r3>>0)&255u),6628215u);
r2=LD(u32,4,(0u+r0),6628218u);
r1=LD(u32,4,(4u+r2),6628220u);
ST(u8,1,(76u+r1),0u,6628223u);
r2=LD(u32,4,(0u+r0),6628227u);
r6=LD(u32,4,(4u+r2),6628229u);
goto L652431;
L65238d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6628237u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65239a;
L652392:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6628242u);r4=p;}
r6=r1;
{u32 t=5624160u,p=r4-4;ST(u32,4,p,6628250u,6628245u);r4=p;pc=t;goto out;}
L65239a:steps+=9;
r0=LD(u32,4,(4u+r6),6628250u);
ST(u8,1,(76u+r0),((r3>>0)&255u),6628253u);
r1=LD(u32,4,(4u+r6),6628256u);
r2=LD(u32,4,(4u+r1),6628259u);
ST(u8,1,(76u+r2),0u,6628262u);
r0=LD(u32,4,(4u+r6),6628266u);
r1=LD(u32,4,(4u+r0),6628269u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6628272u);r4=p;}
{u32 t=6635328u,p=r4-4;ST(u32,4,p,6628278u,6628273u);r4=p;pc=t;goto out;}
L6523b6:steps+=1;
goto L652431;
L6523b8:steps+=3;
r2=LD(u32,4,(0u+r2),6628280u);
{u32 x=LD(u8,1,(76u+r2),6628282u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6523d6;
L6523c0:steps+=8;
ST(u8,1,(76u+r1),((r3>>0)&255u),6628288u);
ST(u8,1,(76u+r2),((r3>>0)&255u),6628291u);
r2=LD(u32,4,(0u+r0),6628294u);
r1=LD(u32,4,(4u+r2),6628296u);
ST(u8,1,(76u+r1),0u,6628299u);
r2=LD(u32,4,(0u+r0),6628303u);
r6=LD(u32,4,(4u+r2),6628305u);
goto L652431;
L6523d6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6628310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6523e2;
L6523da:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6628314u);r4=p;}
r6=r1;
{u32 t=6635328u,p=r4-4;ST(u32,4,p,6628322u,6628317u);r4=p;pc=t;goto out;}
L6523e2:steps+=13;
r0=LD(u32,4,(4u+r6),6628322u);
ST(u8,1,(76u+r0),((r3>>0)&255u),6628325u);
r1=LD(u32,4,(4u+r6),6628328u);
r2=LD(u32,4,(4u+r1),6628331u);
ST(u8,1,(76u+r2),0u,6628334u);
r0=LD(u32,4,(4u+r6),6628338u);
r0=LD(u32,4,(4u+r0),6628341u);
r1=LD(u32,4,(8u+r0),6628344u);
r2=LD(u32,4,(0u+r1),6628347u);
ST(u32,4,(8u+r0),r2,6628349u);
r2=LD(u32,4,(0u+r1),6628352u);
{u32 x=LD(u8,1,(77u+r2),6628354u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65240b;
L652408:steps+=1;
ST(u32,4,(4u+r2),r0,6628360u);
L65240b:steps+=5;
r2=LD(u32,4,(4u+r0),6628363u);
ST(u32,4,(4u+r1),r2,6628366u);
r2=LD(u32,4,(4u+r7),6628369u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6628372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65241e;
L652419:steps+=2;
ST(u32,4,(4u+r2),r1,6628377u);
goto L65242c;
L65241e:steps+=3;
r2=LD(u32,4,(4u+r0),6628382u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6628385u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652429;
L652425:steps+=2;
ST(u32,4,(0u+r2),r1,6628389u);
goto L65242c;
L652429:steps+=1;
ST(u32,4,(8u+r2),r1,6628393u);
L65242c:steps+=2;
ST(u32,4,(0u+r1),r0,6628396u);
ST(u32,4,(4u+r0),r1,6628398u);
L652431:steps+=4;
r1=LD(u32,4,(4u+r6),6628401u);
{u32 x=LD(u8,1,(76u+r1),6628404u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6628194u;goto out_flags;}goto L652362;}
L652441:steps+=14;
r2=LD(u32,4,(4u+r7),6628417u);
r0=LD(u32,4,(4u+r2),6628420u);
ST(u8,1,(76u+r0),((r3>>0)&255u),6628423u);
r0=LD(u32,4,(108u+r4),6628426u);
ST(u32,4,(4u+r0),r5,6628430u);
ST(u32,4,(0u+r0),r7,6628433u);
r1=LD(u32,4,(92u+r4),6628435u);
ST(u32,4,(0u+X->fs),r1,6628439u);
{u32 x=LD(u32,4,r4,6628446u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6628447u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6628448u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6628449u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6628453u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6628464u:goto L652470;
case 6628495u:goto L65248f;
case 6628504u:goto L652498;
default:goto out_flags;}
L652470:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6628464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6628473u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6628476u);
r1=LD(u32,4,(0u+r0),6628479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6628481u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6628482u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6628483u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6628484u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6628489u);r4=p;}
{u32 t=6634976u,p=r4-4;ST(u32,4,p,6628495u,6628490u);r4=p;pc=t;goto out;}
L65248f:steps+=3;
r1=LD(u32,4,(4u+r7),6628495u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6628498u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6628504u,6628499u);r4=p;pc=t;goto out;}
L652498:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6628509u);
ST(u32,4,(8u+r7),r0,6628512u);
{u32 x=LD(u32,4,r4,6628515u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6628518u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6628519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6524b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6628528u:goto L6524b0;
case 6628552u:goto L6524c8;
case 6628560u:goto L6524d0;
case 6628576u:goto L6524e0;
case 6628580u:goto L6524e4;
case 6628583u:goto L6524e7;
case 6628589u:goto L6524ed;
case 6628606u:goto L6524fe;
default:goto out_flags;}
L6524b0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6628531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6628532u);r4=p;}
r7=r0;
r1=LD(u32,4,(4u+r7),6628535u);
r0=LD(u32,4,(4u+r1),6628538u);
{u32 x=LD(u8,1,(21u+r0),6628541u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),1u,6628545u);
if(!zf)goto L6524ed;
L6524c8:steps+=2;
r5=LD(u32,4,(0u+r3),6628552u);
r3=(0u+r3);
L6524d0:steps+=6;
{u32 x=r5,y=(LD(u32,4,(12u+r0),6628560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
r2=(r2&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),((r2>>0)&255u),6628570u);
if(zf)goto L6524e4;
L6524e0:steps+=2;
r0=LD(u32,4,(0u+r0),6628576u);
goto L6524e7;
L6524e4:steps+=1;
r0=LD(u32,4,(8u+r0),6628580u);
L6524e7:steps+=2;
{u32 x=LD(u8,1,(21u+r0),6628583u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6628560u;goto out_flags;}goto L6524d0;}
L6524ed:steps+=7;
r0=LD(u32,4,(8u+r4),6628589u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6628593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6628594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6628595u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6628600u);r4=p;}
{u32 t=6635776u,p=r4-4;ST(u32,4,p,6628606u,6628601u);r4=p;pc=t;goto out;}
L6524fe:steps+=10;
r2=LD(u32,4,(0u+r0),6628606u);
r0=LD(u32,4,(4u+r0),6628608u);
{u32 x=LD(u32,4,r4,6628611u);r4+=4;r7=x;}
ST(u32,4,(4u+r6),r0,6628612u);
ST(u32,4,(0u+r6),r2,6628615u);
ST(u8,1,(8u+r6),1u,6628617u);
r0=r6;
{u32 x=LD(u32,4,r4,6628623u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6628627u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6628640u:goto L652520;
case 6628671u:goto L65253f;
case 6628680u:goto L652548;
default:goto out_flags;}
L652520:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6628640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6628649u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6628652u);
r1=LD(u32,4,(0u+r0),6628655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6628657u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6628658u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6628659u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6628660u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6628665u);r4=p;}
{u32 t=6635568u,p=r4-4;ST(u32,4,p,6628671u,6628666u);r4=p;pc=t;goto out;}
L65253f:steps+=3;
r1=LD(u32,4,(4u+r7),6628671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6628674u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6628680u,6628675u);r4=p;pc=t;goto out;}
L652548:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6628685u);
ST(u32,4,(8u+r7),r0,6628688u);
{u32 x=LD(u32,4,r4,6628691u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6628694u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6628695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6628704u:goto L652560;
case 6628753u:goto L652591;
case 6628788u:goto L6525b4;
case 6628806u:goto L6525c6;
case 6628829u:goto L6525dd;
case 6628845u:goto L6525ed;
case 6628862u:goto L6525fe;
case 6628878u:goto L65260e;
case 6628885u:goto L652615;
case 6628894u:goto L65261e;
case 6628898u:goto L652622;
case 6628909u:goto L65262d;
case 6628912u:goto L652630;
case 6628930u:goto L652642;
case 6628939u:goto L65264b;
case 6628948u:goto L652654;
case 6628973u:goto L65266d;
case 6628978u:goto L652672;
case 6628986u:goto L65267a;
case 6629014u:goto L652696;
case 6629016u:goto L652698;
case 6629024u:goto L6526a0;
case 6629046u:goto L6526b6;
case 6629050u:goto L6526ba;
case 6629058u:goto L6526c2;
case 6629096u:goto L6526e8;
case 6629099u:goto L6526eb;
case 6629113u:goto L6526f9;
case 6629118u:goto L6526fe;
case 6629125u:goto L652705;
case 6629129u:goto L652709;
case 6629132u:goto L65270c;
case 6629137u:goto L652711;
case 6629153u:goto L652721;
default:goto out_flags;}
L652560:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6628704u);r4=p;}
{u32 x=7086824u,p=r4-4;ST(u32,4,p,x,6628706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6628711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6628717u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6628721u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6628722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6628723u);r4=p;}
r0=LD(u32,4,(7721152u),6628724u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6628731u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6628736u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6628744u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6525dd;
L652591:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6628753u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6628757u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6628766u);
ST(u32,4,(48u+r4),r6,6628774u);
ST(u8,1,(32u+r4),0u,6628778u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6628788u,6628783u);r4=p;pc=t;goto out;}
L6525b4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6628792u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6628797u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6628806u,6628801u);r4=p;pc=t;goto out;}
L6525c6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6628806u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6628815u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6628816u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6628829u,6628824u);r4=p;pc=t;goto out;}
L6525dd:steps+=7;
r2=LD(u32,4,(116u+r4),6628829u);
r0=LD(u32,4,(4u+r7),6628833u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6628836u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6628837u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6628838u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6628839u);r4=p;}
{u32 t=6636480u,p=r4-4;ST(u32,4,p,6628845u,6628840u);r4=p;pc=t;goto out;}
L6525ed:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6628847u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6628855u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6628855u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65260e;
L6525fe:steps+=6;
ST(u32,4,(4u+r0),r5,6628862u);
r0=LD(u32,4,(4u+r7),6628865u);
ST(u32,4,(0u+r0),r5,6628868u);
r1=LD(u32,4,(4u+r7),6628870u);
ST(u32,4,(8u+r1),r5,6628873u);
goto L652630;
L65260e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6628878u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L652622;
L652615:steps+=4;
ST(u32,4,(0u+r6),r5,6628885u);
r0=LD(u32,4,(4u+r7),6628887u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6628890u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652630;
L65261e:steps+=2;
ST(u32,4,(0u+r0),r5,6628894u);
goto L652630;
L652622:steps+=4;
ST(u32,4,(8u+r6),r5,6628898u);
r0=LD(u32,4,(4u+r7),6628901u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6628904u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652630;
L65262d:steps+=1;
ST(u32,4,(8u+r0),r5,6628909u);
L652630:steps+=5;
r2=LD(u32,4,(4u+r5),6628912u);
{u32 x=LD(u8,1,(44u+r2),6628915u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L652721;
L652642:steps+=4;
r1=LD(u32,4,(0u+r0),6628930u);
r2=LD(u32,4,(4u+r1),6628932u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6628935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652698;
L65264b:steps+=3;
r2=LD(u32,4,(8u+r2),6628939u);
{u32 x=LD(u8,1,(44u+r2),6628942u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65266d;
L652654:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),6628948u);
ST(u8,1,(44u+r2),((r3>>0)&255u),6628951u);
r2=LD(u32,4,(0u+r0),6628954u);
r1=LD(u32,4,(4u+r2),6628956u);
ST(u8,1,(44u+r1),0u,6628959u);
r2=LD(u32,4,(0u+r0),6628963u);
r6=LD(u32,4,(4u+r2),6628965u);
goto L652711;
L65266d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6628973u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65267a;
L652672:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6628978u);r4=p;}
r6=r1;
{u32 t=6386448u,p=r4-4;ST(u32,4,p,6628986u,6628981u);r4=p;pc=t;goto out;}
L65267a:steps+=9;
r0=LD(u32,4,(4u+r6),6628986u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6628989u);
r1=LD(u32,4,(4u+r6),6628992u);
r2=LD(u32,4,(4u+r1),6628995u);
ST(u8,1,(44u+r2),0u,6628998u);
r0=LD(u32,4,(4u+r6),6629002u);
r1=LD(u32,4,(4u+r0),6629005u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6629008u);r4=p;}
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6629014u,6629009u);r4=p;pc=t;goto out;}
L652696:steps+=1;
goto L652711;
L652698:steps+=3;
r2=LD(u32,4,(0u+r2),6629016u);
{u32 x=LD(u8,1,(44u+r2),6629018u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6526b6;
L6526a0:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),6629024u);
ST(u8,1,(44u+r2),((r3>>0)&255u),6629027u);
r2=LD(u32,4,(0u+r0),6629030u);
r1=LD(u32,4,(4u+r2),6629032u);
ST(u8,1,(44u+r1),0u,6629035u);
r2=LD(u32,4,(0u+r0),6629039u);
r6=LD(u32,4,(4u+r2),6629041u);
goto L652711;
L6526b6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6629046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6526c2;
L6526ba:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6629050u);r4=p;}
r6=r1;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6629058u,6629053u);r4=p;pc=t;goto out;}
L6526c2:steps+=13;
r0=LD(u32,4,(4u+r6),6629058u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6629061u);
r1=LD(u32,4,(4u+r6),6629064u);
r2=LD(u32,4,(4u+r1),6629067u);
ST(u8,1,(44u+r2),0u,6629070u);
r0=LD(u32,4,(4u+r6),6629074u);
r0=LD(u32,4,(4u+r0),6629077u);
r1=LD(u32,4,(8u+r0),6629080u);
r2=LD(u32,4,(0u+r1),6629083u);
ST(u32,4,(8u+r0),r2,6629085u);
r2=LD(u32,4,(0u+r1),6629088u);
{u32 x=LD(u8,1,(45u+r2),6629090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6526eb;
L6526e8:steps+=1;
ST(u32,4,(4u+r2),r0,6629096u);
L6526eb:steps+=5;
r2=LD(u32,4,(4u+r0),6629099u);
ST(u32,4,(4u+r1),r2,6629102u);
r2=LD(u32,4,(4u+r7),6629105u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6629108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6526fe;
L6526f9:steps+=2;
ST(u32,4,(4u+r2),r1,6629113u);
goto L65270c;
L6526fe:steps+=3;
r2=LD(u32,4,(4u+r0),6629118u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6629121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652709;
L652705:steps+=2;
ST(u32,4,(0u+r2),r1,6629125u);
goto L65270c;
L652709:steps+=1;
ST(u32,4,(8u+r2),r1,6629129u);
L65270c:steps+=2;
ST(u32,4,(0u+r1),r0,6629132u);
ST(u32,4,(4u+r0),r1,6629134u);
L652711:steps+=4;
r1=LD(u32,4,(4u+r6),6629137u);
{u32 x=LD(u8,1,(44u+r1),6629140u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6628930u;goto out_flags;}goto L652642;}
L652721:steps+=14;
r2=LD(u32,4,(4u+r7),6629153u);
r0=LD(u32,4,(4u+r2),6629156u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6629159u);
r0=LD(u32,4,(108u+r4),6629162u);
ST(u32,4,(4u+r0),r5,6629166u);
ST(u32,4,(0u+r0),r7,6629169u);
r1=LD(u32,4,(92u+r4),6629171u);
ST(u32,4,(0u+X->fs),r1,6629175u);
{u32 x=LD(u32,4,r4,6629182u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6629183u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6629184u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6629185u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6629189u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
