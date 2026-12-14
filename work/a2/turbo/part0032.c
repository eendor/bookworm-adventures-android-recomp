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
u32 a2_f488e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4755024u:goto L488e50;
case 4755077u:goto L488e85;
case 4755084u:goto L488e8c;
case 4755101u:goto L488e9d;
case 4755120u:goto L488eb0;
case 4755138u:goto L488ec2;
case 4755140u:goto L488ec4;
case 4755172u:goto L488ee4;
case 4755181u:goto L488eed;
case 4755198u:goto L488efe;
case 4755232u:goto L488f20;
case 4755241u:goto L488f29;
case 4755254u:goto L488f36;
case 4755287u:goto L488f57;
case 4755298u:goto L488f62;
case 4755308u:goto L488f6c;
case 4755311u:goto L488f6f;
case 4755333u:goto L488f85;
case 4755343u:goto L488f8f;
case 4755346u:goto L488f92;
case 4755371u:goto L488fab;
default:goto out_flags;}
L488e50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4755024u);r4=p;}
{u32 x=7197563u,p=r4-4;ST(u32,4,p,x,4755026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4755031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755037u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4755041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4755042u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4755043u);r4=p;}
r0=LD(u32,4,(7721152u),4755044u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755051u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4755056u);
r7=LD(u32,4,(100u+r4),4755062u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4755068u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488fab;
L488e85:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4755077u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4755084u,4755079u);r4=p;pc=t;goto out;}
L488e8c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4755089u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4755095u);
if(zf)goto L488ec2;
L488e9d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4755105u);
ST(u32,4,(20u+r4),r6,4755111u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4755120u,4755115u);r4=p;pc=t;goto out;}
L488eb0:steps+=4;
ST(u32,4,(0u+r6),7338164u,4755120u);
ST(u32,4,(4u+r6),4747920u,4755126u);
ST(u32,4,(8u+r6),r3,4755133u);
goto L488ec4;
L488ec2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L488ec4:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4755140u);
r0=7337676u;
ST(u32,4,(80u+r4),15u,4755153u);
ST(u32,4,(76u+r4),r3,4755161u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4755165u);
r2=(1u+r0);
L488ee4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4755172u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4755172u;goto out_flags;}goto L488ee4;}
L488eed:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755183u);r4=p;}
{u32 x=7337676u,p=r4-4;ST(u32,4,p,x,4755184u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4755198u,4755193u);r4=p;pc=t;goto out;}
L488efe:steps+=8;
ST(u32,4,(92u+r4),1u,4755198u);
r1=LD(u32,4,(0u+r7),4755206u);
r0=r1;
ST(u32,4,(52u+r4),15u,4755210u);
ST(u32,4,(48u+r4),r3,4755218u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4755222u);
r7=(1u+r0);
r1=(0u+r1);
L488f20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4755232u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4755232u;goto out_flags;}goto L488f20;}
L488f29:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755243u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4755244u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4755254u,4755249u);r4=p;pc=t;goto out;}
L488f36:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4755254u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4755255u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755264u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4755269u);
r2=LD(u32,4,(7893980u),4755274u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4755280u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4755281u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4755287u,4755282u);r4=p;pc=t;goto out;}
L488f57:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4755292u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488f6f;
L488f62:steps+=3;
r0=LD(u32,4,(32u+r4),4755298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755302u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4755308u,4755303u);r4=p;pc=t;goto out;}
L488f6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488f6f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4755311u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4755315u);
ST(u32,4,(48u+r4),r3,4755323u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4755327u);
if(cf)goto L488f92;
L488f85:steps+=3;
r1=LD(u32,4,(60u+r4),4755333u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4755337u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4755343u,4755338u);r4=p;pc=t;goto out;}
L488f8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488f92:steps+=9;
r0=LD(u32,4,(100u+r4),4755346u);
r1=LD(u32,4,(84u+r4),4755350u);
ST(u32,4,(0u+X->fs),r1,4755354u);
{u32 x=LD(u32,4,r4,4755361u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4755362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4755363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4755364u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4755368u);r4+=8;goto out;}
L488fab:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4755373u);
ST(u32,4,(0u+X->fs),r1,4755377u);
{u32 x=LD(u32,4,r4,4755384u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4755385u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4755386u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4755387u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4755391u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f488fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4755408u:goto L488fd0;
case 4755419u:goto L488fdb;
default:goto out_flags;}
L488fd0:steps+=4;
r0=r1;
r1=LD(u32,4,(4u+r4),4755410u);
r0=LD(u32,4,(4u+r0),4755414u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4755419u,4755417u);r4=p;pc=t;goto out;}
L488fdb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4755421u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f488fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4755424u:goto L488fe0;
case 4755433u:goto L488fe9;
case 4755439u:goto L488fef;
default:goto out_flags;}
L488fe0:steps+=3;
r0=LD(u32,4,(4u+r1),4755424u);
r1=LD(u32,4,(4u+r4),4755427u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4755433u,4755431u);r4=p;pc=t;goto out;}
L488fe9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755433u);r4=p;}
{u32 t=4755856u,p=r4-4;ST(u32,4,p,4755439u,4755434u);r4=p;pc=t;goto out;}
L488fef:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4755442u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4755456u:goto L489000;
case 4755470u:goto L48900e;
default:goto out_flags;}
L489000:steps+=5;
r1=LD(u32,4,(4u+r1),4755456u);
r0=LD(u32,4,(4u+r4),4755459u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4755463u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755464u);r4=p;}
{u32 t=4756000u,p=r4-4;ST(u32,4,p,4755470u,4755465u);r4=p;pc=t;goto out;}
L48900e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4755473u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4755488u:goto L489020;
case 4755502u:goto L48902e;
default:goto out_flags;}
L489020:steps+=5;
r1=LD(u32,4,(4u+r1),4755488u);
r0=LD(u32,4,(4u+r4),4755491u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4755495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755496u);r4=p;}
{u32 t=4756272u,p=r4-4;ST(u32,4,p,4755502u,4755497u);r4=p;pc=t;goto out;}
L48902e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4755505u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4755520u:goto L489040;
case 4755545u:goto L489059;
case 4755563u:goto L48906b;
default:goto out_flags;}
L489040:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4755520u);r4=p;}
r0=LD(u32,4,(7893980u),4755521u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4755526u);r4=p;}
r3=LD(u32,4,(120u+r0),4755527u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4755530u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4755531u);r4=p;}
r7=LD(u32,4,(4u+r1),4755532u);
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4755545u,4755540u);r4=p;pc=t;goto out;}
L489059:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4755545u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4755545u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4755549u;if(X->exec(X->cpu,3,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4755549u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4755553u);r4=p;}
r1=LD(u32,4,(24u+r4),4755554u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4755558u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4755558u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r7,p=r4-4;ST(u32,4,p,4755563u,4755561u);r4=p;pc=t;goto out;}
L48906b:steps+=6;
{u32 x=LD(u32,4,r4,4755563u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4755564u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4755567u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4755568u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4755569u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4755584u:goto L489080;
case 4755607u:goto L489097;
default:goto out_flags;}
L489080:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4755584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r1),4755593u);
r1=LD(u32,4,(8u+r5),4755596u);
ST(u32,4,(4u+r4),r0,4755599u);
{u32 t=LD(u32,4,(4u+r4),4755603u),p=r4-4;ST(u32,4,p,4755607u,4755603u);r4=p;pc=t;goto out;}
L489097:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=4755607u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4755607u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(7893980u),4755611u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4755617u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4755617u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r1),4755621u);
r1=LD(u32,4,(8u+r0),4755624u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4755627u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4755627u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4755630u);
{u32 x=LD(u32,4,(8u+r0),4755636u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4755636u);}
r0=1u;
r4=r5;
{u32 x=LD(u32,4,r4,4755647u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4755648u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4890d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4755664u:goto L4890d0;
case 4755673u:goto L4890d9;
case 4755687u:goto L4890e7;
default:goto out_flags;}
L4890d0:steps+=3;
r0=LD(u32,4,(4u+r1),4755664u);
r1=LD(u32,4,(4u+r4),4755667u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4755673u,4755671u);r4=p;pc=t;goto out;}
L4890d9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755673u);r4=p;}
r0=LD(u32,4,(7893980u),4755674u);
r0=LD(u32,4,(120u+r0),4755679u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4755687u,4755682u);r4=p;pc=t;goto out;}
L4890e7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{pc=LD(u32,4,r4,4755695u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4755712u:goto L489100;
case 4755730u:goto L489112;
default:goto out_flags;}
L489100:steps+=7;
r0=LD(u32,4,(8u+r1),4755712u);
r1=LD(u32,4,(4u+r1),4755715u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755718u);r4=p;}
r0=LD(u32,4,(8u+r4),4755719u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4755723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755724u);r4=p;}
{u32 t=4756608u,p=r4-4;ST(u32,4,p,4755730u,4755725u);r4=p;pc=t;goto out;}
L489112:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4755733u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4755744u:goto L489120;
case 4755758u:goto L48912e;
default:goto out_flags;}
L489120:steps+=5;
r1=LD(u32,4,(4u+r1),4755744u);
r0=LD(u32,4,(4u+r4),4755747u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4755751u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755752u);r4=p;}
{u32 t=4756992u,p=r4-4;ST(u32,4,p,4755758u,4755753u);r4=p;pc=t;goto out;}
L48912e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4755761u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4755776u:goto L489140;
case 4755795u:goto L489153;
case 4755809u:goto L489161;
case 4755818u:goto L48916a;
default:goto out_flags;}
L489140:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4755776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4755777u);r4=p;}
r6=LD(u32,4,(8u+r1),4755778u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4755781u);r4=p;}
r7=LD(u32,4,(4u+r1),4755782u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755789u);r4=p;}
{u32 t=4327984u,p=r4-4;ST(u32,4,p,4755795u,4755790u);r4=p;pc=t;goto out;}
L489153:steps+=5;
r1=LD(u32,4,(12u+r4),4755795u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4755802u);r4=p;}
r1=LD(u32,4,(20u+r4),4755803u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4755809u,4755807u);r4=p;pc=t;goto out;}
L489161:steps+=3;
r1=r6;
r2=r0;
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4755818u,4755813u);r4=p;pc=t;goto out;}
L48916a:steps+=4;
{u32 x=LD(u32,4,r4,4755818u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4755819u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4755820u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4755821u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4755824u:goto L489170;
case 4755838u:goto L48917e;
default:goto out_flags;}
L489170:steps+=5;
r1=LD(u32,4,(4u+r1),4755824u);
r0=LD(u32,4,(4u+r4),4755827u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4755831u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755832u);r4=p;}
{u32 t=4757216u,p=r4-4;ST(u32,4,p,4755838u,4755833u);r4=p;pc=t;goto out;}
L48917e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4755841u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4755856u:goto L489190;
case 4755912u:goto L4891c8;
case 4755933u:goto L4891dd;
case 4755938u:goto L4891e2;
case 4755941u:goto L4891e5;
case 4755956u:goto L4891f4;
case 4755965u:goto L4891fd;
case 4755975u:goto L489207;
case 4755978u:goto L48920a;
default:goto out_flags;}
L489190:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4755856u);r4=p;}
{u32 x=7151224u,p=r4-4;ST(u32,4,p,x,4755858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4755863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755869u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4755873u);r4=p;}
r0=LD(u32,4,(7721152u),4755874u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755881u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4755886u);
r0=(u32)(i32)(i8)(LD(u8,1,(52u+r4),4755892u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755897u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,4755898u);r4=p;}
r6=(16u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4755912u,4755907u);r4=p;pc=t;goto out;}
L4891c8:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
ST(u32,4,(44u+r4),0u,4755920u);
{u32 x=LD(u32,4,(24u+r0),4755928u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4891e2;
L4891dd:steps+=2;
r0=LD(u32,4,(4u+r0),4755933u);
goto L4891e5;
L4891e2:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4891e5:steps+=4;
r1=LD(u32,4,(7893980u),4755941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755947u);r4=p;}
r0=LD(u32,4,(120u+r1),4755948u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4755956u,4755951u);r4=p;pc=t;goto out;}
L4891f4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),4755959u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48920a;
L4891fd:steps+=3;
r2=LD(u32,4,(12u+r4),4755965u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4755969u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4755975u,4755970u);r4=p;pc=t;goto out;}
L489207:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48920a:steps+=7;
r0=1u;
r1=LD(u32,4,(36u+r4),4755983u);
ST(u32,4,(0u+X->fs),r1,4755987u);
{u32 x=LD(u32,4,r4,4755994u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4755995u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4755999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4756000u:goto L489220;
case 4756028u:goto L48923c;
case 4756032u:goto L489240;
case 4756037u:goto L489245;
case 4756046u:goto L48924e;
case 4756050u:goto L489252;
case 4756061u:goto L48925d;
case 4756069u:goto L489265;
case 4756073u:goto L489269;
case 4756078u:goto L48926e;
case 4756087u:goto L489277;
case 4756091u:goto L48927b;
case 4756106u:goto L48928a;
case 4756116u:goto L489294;
case 4756136u:goto L4892a8;
case 4756140u:goto L4892ac;
case 4756145u:goto L4892b1;
case 4756154u:goto L4892ba;
case 4756158u:goto L4892be;
case 4756165u:goto L4892c5;
case 4756176u:goto L4892d0;
case 4756180u:goto L4892d4;
case 4756185u:goto L4892d9;
case 4756194u:goto L4892e2;
case 4756198u:goto L4892e6;
case 4756212u:goto L4892f4;
case 4756216u:goto L4892f8;
case 4756228u:goto L489304;
default:goto out_flags;}
L489220:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4756000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4756006u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4756014u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4756015u);r4=p;}
r6=LD(u32,4,(120u+r0),4756016u);
r0=LD(u32,4,(12u+r6),4756019u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4756022u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4756025u);r4=p;}
if(!cf)goto L48928a;
L48923c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48928a;
L489240:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4756032u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489252;
L489245:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4756046u,4756041u);r4=p;pc=t;goto out;}
L48924e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48928a;
L489252:steps+=4;
r0=LD(u32,4,(8u+r0),4756050u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4756055u);
if(!zf)goto L489294;
L48925d:steps+=3;
r0=LD(u32,4,(12u+r6),4756061u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4756064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48927b;
L489265:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48927b;
L489269:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4756073u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489294;
L48926e:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4756087u,4756082u);r4=p;pc=t;goto out;}
L489277:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489294;
L48927b:steps+=5;
r1=LD(u32,4,(7244576u),4756091u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4756097u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4756098u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4756100u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4756106u,4756101u);r4=p;pc=t;goto out;}
L48928a:steps+=2;
ST(u32,4,(12u+r4),0u,4756106u);
{if(steps>=X->end){pc=4756061u;goto out_flags;}goto L48925d;}
L489294:steps+=6;
r2=LD(u32,4,(7893980u),4756116u);
r3=LD(u32,4,(120u+r2),4756122u);
r0=LD(u32,4,(12u+r3),4756125u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4756131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4892f4;
L4892a8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4892f4;
L4892ac:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4756140u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4892be;
L4892b1:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4756154u,4756149u);r4=p;pc=t;goto out;}
L4892ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4892f4;
L4892be:steps+=3;
r6=LD(u32,4,(8u+r0),4756158u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4892f8;
L4892c5:steps+=4;
r0=LD(u32,4,(12u+r3),4756165u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4756171u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4892e6;
L4892d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4892e6;
L4892d4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4756180u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4892f8;
L4892d9:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4756194u,4756189u);r4=p;pc=t;goto out;}
L4892e2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4892f8;
L4892e6:steps+=5;
r0=LD(u32,4,(7244576u),4756198u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756203u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4756204u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4756206u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4756212u,4756207u);r4=p;pc=t;goto out;}
L4892f4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4756165u;goto out_flags;}goto L4892c5;}
L4892f8:steps+=5;
r1=LD(u32,4,(12u+r4),4756216u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4756220u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4756221u);r4=p;}
r1=LD(u32,4,(8u+r5),4756222u);
{u32 t=LD(u32,4,(12u+r5),4756225u),p=r4-4;ST(u32,4,p,4756228u,4756225u);r4=p;pc=t;goto out;}
L489304:steps+=16;
r2=LD(u32,4,(7893980u),4756228u);
r1=LD(u32,4,(120u+r2),4756234u);
r6=LD(u32,4,(8u+r1),4756237u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,4756247u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,4756248u);
r0=1u;
ST(u32,4,(8u+r6),r2,4756259u);
{u32 x=LD(u32,4,(8u+r1),4756262u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4756262u);}
{u32 x=LD(u32,4,r4,4756266u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4756267u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4756270u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4756271u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4756272u:goto L489330;
case 4756300u:goto L48934c;
case 4756304u:goto L489350;
case 4756309u:goto L489355;
case 4756318u:goto L48935e;
case 4756322u:goto L489362;
case 4756333u:goto L48936d;
case 4756341u:goto L489375;
case 4756345u:goto L489379;
case 4756350u:goto L48937e;
case 4756359u:goto L489387;
case 4756363u:goto L48938b;
case 4756378u:goto L48939a;
case 4756388u:goto L4893a4;
case 4756408u:goto L4893b8;
case 4756412u:goto L4893bc;
case 4756417u:goto L4893c1;
case 4756426u:goto L4893ca;
case 4756430u:goto L4893ce;
case 4756437u:goto L4893d5;
case 4756448u:goto L4893e0;
case 4756452u:goto L4893e4;
case 4756457u:goto L4893e9;
case 4756466u:goto L4893f2;
case 4756470u:goto L4893f6;
case 4756484u:goto L489404;
case 4756488u:goto L489408;
case 4756508u:goto L48941c;
case 4756512u:goto L489420;
case 4756519u:goto L489427;
case 4756534u:goto L489436;
case 4756545u:goto L489441;
case 4756549u:goto L489445;
case 4756555u:goto L48944b;
case 4756560u:goto L489450;
case 4756566u:goto L489456;
case 4756573u:goto L48945d;
case 4756575u:goto L48945f;
case 4756593u:goto L489471;
default:goto out_flags;}
L489330:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4756272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4756278u);
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4756286u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4756287u);r4=p;}
r6=LD(u32,4,(120u+r0),4756288u);
r0=LD(u32,4,(12u+r6),4756291u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4756294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4756297u);r4=p;}
if(!cf)goto L48939a;
L48934c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48939a;
L489350:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4756304u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489362;
L489355:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4756318u,4756313u);r4=p;pc=t;goto out;}
L48935e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48939a;
L489362:steps+=4;
r0=LD(u32,4,(8u+r0),4756322u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4756327u);
if(!zf)goto L4893a4;
L48936d:steps+=3;
r0=LD(u32,4,(12u+r6),4756333u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4756336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48938b;
L489375:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48938b;
L489379:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4756345u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4893a4;
L48937e:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4756359u,4756354u);r4=p;pc=t;goto out;}
L489387:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4893a4;
L48938b:steps+=5;
r1=LD(u32,4,(7244576u),4756363u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4756369u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4756370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4756372u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4756378u,4756373u);r4=p;pc=t;goto out;}
L48939a:steps+=2;
ST(u32,4,(12u+r4),0u,4756378u);
{if(steps>=X->end){pc=4756333u;goto out_flags;}goto L48936d;}
L4893a4:steps+=6;
r2=LD(u32,4,(7893980u),4756388u);
r6=LD(u32,4,(120u+r2),4756394u);
r0=LD(u32,4,(12u+r6),4756397u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4756403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L489404;
L4893b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489404;
L4893bc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4756412u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4893ce;
L4893c1:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4756426u,4756421u);r4=p;pc=t;goto out;}
L4893ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489404;
L4893ce:steps+=3;
r3=LD(u32,4,(8u+r0),4756430u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489408;
L4893d5:steps+=4;
r0=LD(u32,4,(12u+r6),4756437u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4756443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4893f6;
L4893e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4893f6;
L4893e4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4756452u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489408;
L4893e9:steps+=2;
r7=(64u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4756466u,4756461u);r4=p;pc=t;goto out;}
L4893f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489408;
L4893f6:steps+=5;
r0=LD(u32,4,(7244576u),4756470u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756475u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4756476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4756478u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4756484u,4756479u);r4=p;pc=t;goto out;}
L489404:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4756437u;goto out_flags;}goto L4893d5;}
L489408:steps+=6;
r1=LD(u32,4,(7893980u),4756488u);
r1=LD(u32,4,(120u+r1),4756494u);
r0=LD(u32,4,(12u+r1),4756497u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4756503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L489427;
L48941c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489427;
L489420:steps+=3;
r0=LD(u32,4,(0u+r0),4756512u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489436;
L489427:steps+=5;
r2=LD(u32,4,(7244564u),4756519u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4756525u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4756526u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4756528u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4756534u,4756529u);r4=p;pc=t;goto out;}
L489436:steps+=4;
r0=LD(u32,4,(12u+r1),4756534u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4756540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48945d;
L489441:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48945d;
L489445:steps+=3;
r1=LD(u32,4,(0u+r0),4756549u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48945d;
L48944b:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489456;
L489450:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4756560u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48945d;
L489456:steps+=2;
r0=1u;
goto L48945f;
L48945d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48945f:steps+=8;
r1=LD(u32,4,(12u+r4),4756575u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756584u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4756585u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4756586u);r4=p;}
r1=LD(u32,4,(8u+r5),4756587u);
{u32 t=LD(u32,4,(12u+r5),4756590u),p=r4-4;ST(u32,4,p,4756593u,4756590u);r4=p;pc=t;goto out;}
L489471:steps+=7;
{u32 x=LD(u32,4,r4,4756593u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4756594u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4756597u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4756600u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4756601u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4756608u:goto L489480;
case 4756627u:goto L489493;
case 4756631u:goto L489497;
case 4756636u:goto L48949c;
case 4756651u:goto L4894ab;
case 4756656u:goto L4894b0;
case 4756660u:goto L4894b4;
case 4756666u:goto L4894ba;
case 4756671u:goto L4894bf;
case 4756677u:goto L4894c5;
case 4756684u:goto L4894cc;
case 4756686u:goto L4894ce;
case 4756706u:goto L4894e2;
case 4756710u:goto L4894e6;
case 4756715u:goto L4894eb;
case 4756730u:goto L4894fa;
case 4756741u:goto L489505;
case 4756745u:goto L489509;
case 4756751u:goto L48950f;
case 4756756u:goto L489514;
case 4756762u:goto L48951a;
case 4756769u:goto L489521;
case 4756771u:goto L489523;
case 4756791u:goto L489537;
case 4756795u:goto L48953b;
case 4756800u:goto L489540;
case 4756815u:goto L48954f;
case 4756826u:goto L48955a;
case 4756830u:goto L48955e;
case 4756836u:goto L489564;
case 4756841u:goto L489569;
case 4756847u:goto L48956f;
case 4756854u:goto L489576;
case 4756856u:goto L489578;
case 4756875u:goto L48958b;
case 4756879u:goto L48958f;
case 4756884u:goto L489594;
case 4756899u:goto L4895a3;
case 4756910u:goto L4895ae;
case 4756914u:goto L4895b2;
case 4756920u:goto L4895b8;
case 4756925u:goto L4895bd;
case 4756931u:goto L4895c3;
case 4756938u:goto L4895ca;
case 4756940u:goto L4895cc;
case 4756968u:goto L4895e8;
default:goto out_flags;}
L489480:steps+=6;
r0=LD(u32,4,(7893980u),4756608u);
r0=LD(u32,4,(120u+r0),4756613u);
r1=LD(u32,4,(12u+r0),4756616u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4756622u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48949c;
L489493:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48949c;
L489497:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4756631u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4894ab;
L48949c:steps+=5;
r1=LD(u32,4,(7244564u),4756636u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4756642u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4756643u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756645u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4756651u,4756646u);r4=p;pc=t;goto out;}
L4894ab:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4756651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4894cc;
L4894b0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4894cc;
L4894b4:steps+=3;
r2=LD(u32,4,(0u+r1),4756660u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4894cc;
L4894ba:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4894c5;
L4894bf:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4756671u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4894cc;
L4894c5:steps+=2;
r1=1u;
goto L4894ce;
L4894cc:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4894ce:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4756688u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4756697u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),((r2>>0)&255u),4756700u);
if(!cf)goto L4894eb;
L4894e2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4894eb;
L4894e6:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4756710u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4894fa;
L4894eb:steps+=5;
r1=LD(u32,4,(7244564u),4756715u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4756721u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4756722u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756724u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4756730u,4756725u);r4=p;pc=t;goto out;}
L4894fa:steps+=4;
r1=LD(u32,4,(12u+r0),4756730u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4756736u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L489521;
L489505:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489521;
L489509:steps+=3;
r2=LD(u32,4,(0u+r1),4756745u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489521;
L48950f:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48951a;
L489514:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4756756u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489521;
L48951a:steps+=2;
r1=1u;
goto L489523;
L489521:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L489523:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4756773u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4756782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r4),((r2>>0)&255u),4756785u);
if(!cf)goto L489540;
L489537:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489540;
L48953b:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4756795u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48954f;
L489540:steps+=5;
r1=LD(u32,4,(7244564u),4756800u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4756806u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4756807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756809u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4756815u,4756810u);r4=p;pc=t;goto out;}
L48954f:steps+=4;
r1=LD(u32,4,(12u+r0),4756815u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4756821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L489576;
L48955a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489576;
L48955e:steps+=3;
r2=LD(u32,4,(0u+r1),4756830u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489576;
L489564:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48956f;
L489569:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4756841u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489576;
L48956f:steps+=2;
r1=1u;
goto L489578;
L489576:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L489578:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4756858u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4756867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r4),((r2>>0)&255u),4756870u);
if(!cf)goto L489594;
L48958b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489594;
L48958f:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4756879u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4895a3;
L489594:steps+=5;
r1=LD(u32,4,(7244564u),4756884u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4756890u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4756891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756893u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4756899u,4756894u);r4=p;pc=t;goto out;}
L4895a3:steps+=4;
r1=LD(u32,4,(12u+r0),4756899u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4756905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4895ca;
L4895ae:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4895ca;
L4895b2:steps+=3;
r0=LD(u32,4,(0u+r1),4756914u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4895ca;
L4895b8:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4895c3;
L4895bd:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4756925u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4895ca;
L4895c3:steps+=2;
r0=1u;
goto L4895cc;
L4895ca:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4895cc:steps+=11;
r1=LD(u32,4,(4u+r4),4756940u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r4),4756946u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4756952u);r4=p;}
r2=LD(u32,4,(12u+r4),4756953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756957u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4756958u);r4=p;}
r1=LD(u32,4,(28u+r4),4756959u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4756963u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4756964u),p=r4-4;ST(u32,4,p,4756968u,4756964u);r4=p;pc=t;goto out;}
L4895e8:steps+=4;
r1=LD(u32,4,(24u+r4),4756968u);
r2=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=4323520u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4756992u:goto L489600;
case 4757005u:goto L48960d;
case 4757028u:goto L489624;
case 4757032u:goto L489628;
case 4757039u:goto L48962f;
case 4757054u:goto L48963e;
case 4757065u:goto L489649;
case 4757069u:goto L48964d;
case 4757075u:goto L489653;
case 4757080u:goto L489658;
case 4757086u:goto L48965e;
case 4757093u:goto L489665;
case 4757095u:goto L489667;
case 4757114u:goto L48967a;
case 4757118u:goto L48967e;
case 4757123u:goto L489683;
case 4757138u:goto L489692;
case 4757149u:goto L48969d;
case 4757153u:goto L4896a1;
case 4757159u:goto L4896a7;
case 4757164u:goto L4896ac;
case 4757170u:goto L4896b2;
case 4757177u:goto L4896b9;
case 4757179u:goto L4896bb;
case 4757202u:goto L4896d2;
default:goto out_flags;}
L489600:steps+=4;
r0=(4294967292u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756999u);r4=p;}
{u32 t=4327984u,p=r4-4;ST(u32,4,p,4757005u,4757000u);r4=p;pc=t;goto out;}
L48960d:steps+=7;
r1=LD(u32,4,(7893980u),4757005u);
r0=LD(u32,4,(120u+r1),4757011u);
r1=LD(u32,4,(12u+r0),4757014u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4757023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48962f;
L489624:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48962f;
L489628:steps+=3;
r1=LD(u32,4,(0u+r1),4757032u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48963e;
L48962f:steps+=5;
r2=LD(u32,4,(7244564u),4757039u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4757045u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4757046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757048u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4757054u,4757049u);r4=p;pc=t;goto out;}
L48963e:steps+=4;
r1=LD(u32,4,(12u+r0),4757054u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4757060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L489665;
L489649:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489665;
L48964d:steps+=3;
r2=LD(u32,4,(0u+r1),4757069u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489665;
L489653:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48965e;
L489658:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4757080u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489665;
L48965e:steps+=2;
r1=1u;
goto L489667;
L489665:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L489667:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(0u+r4),((r1>>0)&255u),4757100u);
r1=LD(u32,4,(12u+r0),4757103u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4757109u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L489683;
L48967a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489683;
L48967e:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4757118u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489692;
L489683:steps+=5;
r2=LD(u32,4,(7244564u),4757123u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4757129u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4757130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757132u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4757138u,4757133u);r4=p;pc=t;goto out;}
L489692:steps+=4;
r1=LD(u32,4,(12u+r0),4757138u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4757144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4896b9;
L48969d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4896b9;
L4896a1:steps+=3;
r0=LD(u32,4,(0u+r1),4757153u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4896b9;
L4896a7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4896b2;
L4896ac:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4757164u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4896b9;
L4896b2:steps+=2;
r0=1u;
goto L4896bb;
L4896b9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4896bb:steps+=9;
r1=LD(u32,4,(0u+r4),4757179u);
r2=LD(u32,4,(4u+r4),4757182u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757191u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4757192u);r4=p;}
r1=LD(u32,4,(20u+r4),4757193u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4757197u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4757198u),p=r4-4;ST(u32,4,p,4757202u,4757198u);r4=p;pc=t;goto out;}
L4896d2:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4757207u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4896e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4757216u:goto L4896e0;
case 4757238u:goto L4896f6;
case 4757261u:goto L48970d;
case 4757265u:goto L489711;
case 4757270u:goto L489716;
case 4757279u:goto L48971f;
case 4757283u:goto L489723;
case 4757294u:goto L48972e;
case 4757305u:goto L489739;
case 4757309u:goto L48973d;
case 4757314u:goto L489742;
case 4757323u:goto L48974b;
case 4757327u:goto L48974f;
case 4757342u:goto L48975e;
case 4757352u:goto L489768;
case 4757371u:goto L48977b;
case 4757375u:goto L48977f;
case 4757380u:goto L489784;
case 4757389u:goto L48978d;
case 4757393u:goto L489791;
case 4757404u:goto L48979c;
case 4757415u:goto L4897a7;
case 4757419u:goto L4897ab;
case 4757424u:goto L4897b0;
case 4757433u:goto L4897b9;
case 4757437u:goto L4897bd;
case 4757452u:goto L4897cc;
case 4757462u:goto L4897d6;
case 4757481u:goto L4897e9;
case 4757504u:goto L489800;
case 4757508u:goto L489804;
case 4757515u:goto L48980b;
case 4757530u:goto L48981a;
case 4757541u:goto L489825;
case 4757545u:goto L489829;
case 4757551u:goto L48982f;
case 4757556u:goto L489834;
case 4757562u:goto L48983a;
case 4757569u:goto L489841;
case 4757571u:goto L489843;
case 4757606u:goto L489866;
default:goto out_flags;}
L4896e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4757216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4757225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4757226u);r4=p;}
r0=(24u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4757231u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757232u);r4=p;}
{u32 t=4327984u,p=r4-4;ST(u32,4,p,4757238u,4757233u);r4=p;pc=t;goto out;}
L4896f6:steps+=7;
r1=LD(u32,4,(7893980u),4757238u);
r6=LD(u32,4,(120u+r1),4757244u);
r0=LD(u32,4,(12u+r6),4757247u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4757256u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48975e;
L48970d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48975e;
L489711:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4757265u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489723;
L489716:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4757279u,4757274u);r4=p;pc=t;goto out;}
L48971f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48975e;
L489723:steps+=4;
r0=LD(u32,4,(8u+r0),4757283u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4757288u);
if(!zf)goto L489768;
L48972e:steps+=4;
r0=LD(u32,4,(12u+r6),4757294u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4757300u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48974f;
L489739:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48974f;
L48973d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4757309u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489768;
L489742:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4757323u,4757318u);r4=p;pc=t;goto out;}
L48974b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489768;
L48974f:steps+=5;
r2=LD(u32,4,(7244576u),4757327u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4757333u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4757334u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4757336u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4757342u,4757337u);r4=p;pc=t;goto out;}
L48975e:steps+=2;
ST(u32,4,(20u+r4),0u,4757342u);
{if(steps>=X->end){pc=4757294u;goto out_flags;}goto L48972e;}
L489768:steps+=6;
r0=LD(u32,4,(7893980u),4757352u);
r6=LD(u32,4,(120u+r0),4757357u);
r0=LD(u32,4,(12u+r6),4757360u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4757366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4897cc;
L48977b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4897cc;
L48977f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4757375u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489791;
L489784:steps+=2;
r7=(64u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4757389u,4757384u);r4=p;pc=t;goto out;}
L48978d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4897cc;
L489791:steps+=4;
r0=LD(u32,4,(8u+r0),4757393u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4757398u);
if(!zf)goto L4897d6;
L48979c:steps+=4;
r0=LD(u32,4,(12u+r6),4757404u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4757410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4897bd;
L4897a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4897bd;
L4897ab:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4757419u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4897d6;
L4897b0:steps+=2;
r7=(80u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4757433u,4757428u);r4=p;pc=t;goto out;}
L4897b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4897d6;
L4897bd:steps+=5;
r1=LD(u32,4,(7244576u),4757437u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4757443u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4757444u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4757446u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4757452u,4757447u);r4=p;pc=t;goto out;}
L4897cc:steps+=2;
ST(u32,4,(16u+r4),0u,4757452u);
{if(steps>=X->end){pc=4757404u;goto out_flags;}goto L48979c;}
L4897d6:steps+=4;
r2=LD(u32,4,(7893980u),4757462u);
r3=LD(u32,4,(120u+r2),4757468u);
r6=4u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4757481u,4757476u);r4=p;pc=t;goto out;}
L4897e9:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4757481u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4757481u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(7893980u),4757485u);
r1=LD(u32,4,(120u+r0),4757490u);
r0=LD(u32,4,(12u+r1),4757493u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4757499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48980b;
L489800:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48980b;
L489804:steps+=3;
r0=LD(u32,4,(0u+r0),4757508u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48981a;
L48980b:steps+=5;
r2=LD(u32,4,(7244564u),4757515u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4757521u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4757522u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4757524u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4757530u,4757525u);r4=p;pc=t;goto out;}
L48981a:steps+=4;
r0=LD(u32,4,(12u+r1),4757530u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4757536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L489841;
L489825:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489841;
L489829:steps+=3;
r1=LD(u32,4,(0u+r0),4757545u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489841;
L48982f:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48983a;
L489834:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4757556u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489841;
L48983a:steps+=2;
r0=1u;
goto L489843;
L489841:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L489843:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=4757571u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4757571u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r4),4757575u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757584u);r4=p;}
r0=LD(u32,4,(32u+r4),4757585u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4757589u);r4=p;}
r1=LD(u32,4,(24u+r4),4757590u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4757594u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4757594u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4757597u);r4=p;}
r1=LD(u32,4,(8u+r5),4757598u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4757601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757602u);r4=p;}
{u32 t=LD(u32,4,(12u+r5),4757603u),p=r4-4;ST(u32,4,p,4757606u,4757603u);r4=p;pc=t;goto out;}
L489866:steps+=7;
{u32 x=LD(u32,4,r4,4757606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4757607u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4757610u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4757613u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4757614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4757616u:goto L489870;
case 4757625u:goto L489879;
case 4757635u:goto L489883;
case 4757643u:goto L48988b;
default:goto out_flags;}
L489870:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4757616u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4757617u);r4=p;}
r0=r2;
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4757625u,4757620u);r4=p;pc=t;goto out;}
L489879:steps+=3;
r6=(16u+r2);
r0=r6;
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4757635u,4757630u);r4=p;pc=t;goto out;}
L489883:steps+=2;
r0=(32u+r2);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4757643u,4757638u);r4=p;pc=t;goto out;}
L48988b:steps+=36;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(48u+r2),1u,4757645u);
ST(u8,1,(49u+r2),((r1>>0)&255u),4757649u);
ST(u32,4,(68u+r2),4294967295u,4757652u);
r7=LD(u32,4,(7894496u),4757659u);
ST(u32,4,(0u+r0),r7,4757665u);
r7=LD(u32,4,(7894500u),4757667u);
ST(u32,4,(4u+r0),r7,4757673u);
r7=LD(u32,4,(7894504u),4757676u);
ST(u32,4,(8u+r0),r7,4757682u);
r7=LD(u32,4,(7894508u),4757685u);
ST(u32,4,(12u+r0),r7,4757691u);
r7=LD(u32,4,(0u+r0),4757694u);
ST(u32,4,(0u+r6),r7,4757696u);
r7=LD(u32,4,(4u+r0),4757698u);
ST(u32,4,(4u+r6),r7,4757701u);
r7=LD(u32,4,(8u+r0),4757704u);
ST(u32,4,(8u+r6),r7,4757707u);
r7=LD(u32,4,(12u+r0),4757710u);
ST(u32,4,(12u+r6),r7,4757713u);
r6=LD(u32,4,(0u+r0),4757716u);
ST(u32,4,(0u+r2),r6,4757718u);
r6=LD(u32,4,(4u+r0),4757720u);
ST(u32,4,(4u+r2),r6,4757723u);
r6=LD(u32,4,(8u+r0),4757726u);
r0=r7;
ST(u32,4,(8u+r2),r6,4757731u);
{u32 x=LD(u32,4,r4,4757734u);r4+=4;r7=x;}
ST(u32,4,(12u+r2),r0,4757735u);
ST(u32,4,(64u+r2),r1,4757738u);
ST(u32,4,(60u+r2),r1,4757741u);
ST(u32,4,(56u+r2),r1,4757744u);
ST(u32,4,(52u+r2),r1,4757747u);
r0=r2;
{u32 x=LD(u32,4,r4,4757752u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4757753u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4757760u:goto L489900;
case 4757828u:goto L489944;
case 4757959u:goto L4899c7;
case 4757988u:goto L4899e4;
case 4758007u:goto L4899f7;
case 4758022u:goto L489a06;
case 4758024u:goto L489a08;
case 4758026u:goto L489a0a;
case 4758131u:goto L489a73;
case 4758156u:goto L489a8c;
case 4758180u:goto L489aa4;
case 4758190u:goto L489aae;
case 4758193u:goto L489ab1;
case 4758229u:goto L489ad5;
case 4758253u:goto L489aed;
case 4758277u:goto L489b05;
case 4758287u:goto L489b0f;
case 4758290u:goto L489b12;
case 4758307u:goto L489b23;
case 4758329u:goto L489b39;
case 4758358u:goto L489b56;
case 4758389u:goto L489b75;
case 4758417u:goto L489b91;
case 4758429u:goto L489b9d;
case 4758456u:goto L489bb8;
case 4758484u:goto L489bd4;
case 4758495u:goto L489bdf;
case 4758505u:goto L489be9;
case 4758508u:goto L489bec;
case 4758530u:goto L489c02;
case 4758540u:goto L489c0c;
case 4758548u:goto L489c14;
case 4758560u:goto L489c20;
case 4758590u:goto L489c3e;
case 4758615u:goto L489c57;
case 4758630u:goto L489c66;
case 4758640u:goto L489c70;
case 4758643u:goto L489c73;
case 4758669u:goto L489c8d;
case 4758679u:goto L489c97;
case 4758682u:goto L489c9a;
case 4758710u:goto L489cb6;
case 4758740u:goto L489cd4;
case 4758765u:goto L489ced;
case 4758780u:goto L489cfc;
case 4758790u:goto L489d06;
case 4758793u:goto L489d09;
case 4758819u:goto L489d23;
case 4758829u:goto L489d2d;
case 4758832u:goto L489d30;
case 4758848u:goto L489d40;
case 4758852u:goto L489d44;
case 4758860u:goto L489d4c;
case 4758864u:goto L489d50;
case 4758876u:goto L489d5c;
case 4758893u:goto L489d6d;
case 4758900u:goto L489d74;
case 4758905u:goto L489d79;
case 4758924u:goto L489d8c;
case 4758955u:goto L489dab;
case 4758965u:goto L489db5;
case 4758974u:goto L489dbe;
case 4758984u:goto L489dc8;
case 4758987u:goto L489dcb;
case 4759022u:goto L489dee;
case 4759035u:goto L489dfb;
case 4759038u:goto L489dfe;
case 4759059u:goto L489e13;
case 4759093u:goto L489e35;
default:goto out_flags;}
L489900:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4757760u);r4=p;}
{u32 x=7128992u,p=r4-4;ST(u32,4,p,x,4757762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4757767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757773u);r4=p;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4757780u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(156u+r4),r0,4757787u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4757794u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4757795u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4757796u);r4=p;}
r0=LD(u32,4,(7721152u),4757797u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757804u);r4=p;}
r0=(180u+r4);
ST(u32,4,(0u+X->fs),r0,4757812u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4757818u);r4=p;}
ST(u32,4,(108u+r4),r7,4757819u);
{u32 t=5262432u,p=r4-4;ST(u32,4,p,4757828u,4757823u);r4=p;pc=t;goto out;}
L489944:steps+=21;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(188u+r4),r3,4757830u);
ST(u32,4,(136u+r7),7311460u,4757837u);
ST(u32,4,(0u+r7),7338380u,4757847u);
ST(u32,4,(136u+r7),7338664u,4757853u);
r5=15u;
ST(u32,4,(168u+r7),r5,4757868u);
ST(u32,4,(164u+r7),r3,4757874u);
ST(u8,1,(148u+r7),((r3>>0)&255u),4757880u);
ST(u32,4,(176u+r7),r3,4757886u);
ST(u32,4,(180u+r7),r3,4757892u);
ST(u32,4,(184u+r7),r3,4757898u);
ST(u32,4,(192u+r7),r3,4757904u);
ST(u32,4,(196u+r7),r3,4757910u);
ST(u32,4,(200u+r7),r3,4757916u);
ST(u32,4,(208u+r7),r3,4757922u);
ST(u32,4,(212u+r7),r3,4757928u);
ST(u32,4,(216u+r7),r3,4757934u);
r2=(220u+r7);
ST(u8,1,(188u+r4),4u,4757946u);
{u32 t=4757616u,p=r4-4;ST(u32,4,p,4757959u,4757954u);r4=p;pc=t;goto out;}
L4899c7:steps+=5;
r0=LD(u32,4,(196u+r4),4757959u);
{u32 x=288u,p=r4-4;ST(u32,4,p,x,4757966u);r4=p;}
ST(u32,4,(140u+r7),r0,4757971u);
ST(u32,4,(312u+r7),r3,4757977u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4757988u,4757983u);r4=p;pc=t;goto out;}
L4899e4:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r0,4757991u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(188u+r4),5u,4757997u);
if(zf)goto L489a08;
L4899f7:steps+=5;
r1=LD(u32,4,(140u+r7),4758007u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758013u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4758014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758016u);r4=p;}
{u32 t=5293104u,p=r4-4;ST(u32,4,p,4758022u,4758017u);r4=p;pc=t;goto out;}
L489a06:steps+=1;
goto L489a0a;
L489a08:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L489a0a:steps+=20;
ST(u8,1,(188u+r4),4u,4758026u);
ST(u32,4,(344u+r7),r0,4758034u);
r0=3794967296u;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4758045u);r4=p;}
{u32 x=7338172u,p=r4-4;ST(u32,4,p,x,4758047u);r4=p;}
r1=(124u+r4);
ST(u32,4,(60u+r7),r0,4758056u);
ST(u32,4,(56u+r7),r0,4758059u);
ST(u32,4,(52u+r7),r0,4758062u);
ST(u32,4,(48u+r7),r0,4758065u);
ST(u8,1,(90u+r7),1u,4758068u);
ST(u8,1,(64u+r7),1u,4758072u);
ST(u8,1,(337u+r7),1u,4758076u);
ST(u32,4,(340u+r7),r3,4758083u);
ST(u32,4,(320u+r7),255u,4758089u);
ST(u32,4,(328u+r7),r3,4758099u);
ST(u32,4,(148u+r4),r5,4758105u);
ST(u32,4,(144u+r4),r3,4758112u);
ST(u8,1,(128u+r4),((r3>>0)&255u),4758119u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4758131u,4758126u);r4=p;pc=t;goto out;}
L489a73:steps+=5;
ST(u8,1,(188u+r4),6u,4758131u);
r0=LD(u32,4,(140u+r7),4758139u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4758145u);r4=p;}
r1=(120u+r4);
{u32 t=5602912u,p=r4-4;ST(u32,4,p,4758156u,4758151u);r4=p;pc=t;goto out;}
L489a8c:steps+=4;
ST(u8,1,(188u+r4),4u,4758156u);
{u32 x=LD(u32,4,(140u+r4),4758164u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(332u+r7),r0,4758172u);
if(cf)goto L489ab1;
L489aa4:steps+=3;
r2=LD(u32,4,(120u+r4),4758180u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4758184u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4758190u,4758185u);r4=p;pc=t;goto out;}
L489aae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489ab1:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4758193u);r4=p;}
{u32 x=7338192u,p=r4-4;ST(u32,4,p,x,4758194u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),r5,4758203u);
ST(u32,4,(144u+r4),r3,4758210u);
ST(u8,1,(128u+r4),((r3>>0)&255u),4758217u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4758229u,4758224u);r4=p;pc=t;goto out;}
L489ad5:steps+=5;
ST(u8,1,(188u+r4),7u,4758229u);
r0=LD(u32,4,(140u+r7),4758237u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4758243u);r4=p;}
r1=(120u+r4);
{u32 t=5602912u,p=r4-4;ST(u32,4,p,4758253u,4758248u);r4=p;pc=t;goto out;}
L489aed:steps+=5;
r6=r0;
ST(u8,1,(188u+r4),4u,4758255u);
{u32 x=LD(u32,4,(140u+r4),4758263u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r6,4758271u);
if(cf)goto L489b12;
L489b05:steps+=3;
r0=LD(u32,4,(120u+r4),4758277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758281u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4758287u,4758282u);r4=p;pc=t;goto out;}
L489b0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489b12:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),1u,4758293u);
if((sf^of))goto L489e13;
L489b23:steps+=5;
r1=LD(u32,4,(20u+r4),4758307u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758311u);r4=p;}
{u32 x=7338208u,p=r4-4;ST(u32,4,p,x,4758312u);r4=p;}
r6=(152u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4758329u,4758324u);r4=p;pc=t;goto out;}
L489b39:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(116u+r4);
ST(u8,1,(188u+r4),8u,4758336u);
r0=LD(u32,4,(140u+r7),4758344u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4758350u);r4=p;}
r1=r6;
{u32 t=5603024u,p=r4-4;ST(u32,4,p,4758358u,4758353u);r4=p;pc=t;goto out;}
L489b56:steps+=8;
ST(u8,1,(188u+r4),9u,4758358u);
r1=LD(u32,4,(140u+r7),4758366u);
r0=LD(u32,4,(0u+r1),4758372u);
r0=LD(u32,4,(260u+r0),4758374u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4758380u);r4=p;}
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4758386u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4758389u,4758387u);r4=p;pc=t;goto out;}
L489b75:steps+=7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4758391u);
ST(u32,4,(52u+r4),r5,4758395u);
ST(u32,4,(48u+r4),r3,4758399u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4758403u);
r1=(28u+r4);
if(!zf)goto L489c14;
L489b91:steps+=3;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4758417u);r4=p;}
{u32 x=7338224u,p=r4-4;ST(u32,4,p,x,4758419u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4758429u,4758424u);r4=p;pc=t;goto out;}
L489b9d:steps+=7;
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758433u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4758438u);r4=p;}
r6=(68u+r4);
ST(u8,1,(196u+r4),10u,4758443u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4758456u,4758451u);r4=p;pc=t;goto out;}
L489bb8:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(188u+r4),11u,4758459u);
r1=LD(u32,4,(140u+r7),4758467u);
r2=LD(u32,4,(0u+r1),4758473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758475u);r4=p;}
r0=LD(u32,4,(128u+r2),4758476u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4758484u,4758482u);r4=p;pc=t;goto out;}
L489bd4:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(84u+r4),4758489u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489bec;
L489bdf:steps+=3;
r1=LD(u32,4,(64u+r4),4758495u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758499u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4758505u,4758500u);r4=p;pc=t;goto out;}
L489be9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489bec:steps+=5;
{u32 x=LD(u32,4,(52u+r4),4758508u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r5,4758512u);
ST(u32,4,(80u+r4),r3,4758516u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4758520u);
if(cf)goto L489db5;
L489c02:steps+=3;
r2=LD(u32,4,(32u+r4),4758530u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4758534u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4758540u,4758535u);r4=p;pc=t;goto out;}
L489c0c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L489db5;
L489c14:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4758548u);r4=p;}
{u32 x=7307772u,p=r4-4;ST(u32,4,p,x,4758550u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4758560u,4758555u);r4=p;pc=t;goto out;}
L489c20:steps+=7;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758564u);r4=p;}
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758572u);r4=p;}
r6=(68u+r4);
ST(u8,1,(196u+r4),12u,4758577u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4758590u,4758585u);r4=p;pc=t;goto out;}
L489c3e:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(188u+r4),13u,4758593u);
r1=r0;
r0=LD(u32,4,(140u+r7),4758603u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4758609u);r4=p;}
{u32 t=5602912u,p=r4-4;ST(u32,4,p,4758615u,4758610u);r4=p;pc=t;goto out;}
L489c57:steps+=4;
r6=16u;
{u32 x=LD(u32,4,(84u+r4),4758620u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,4758624u);
if(cf)goto L489c73;
L489c66:steps+=3;
r2=LD(u32,4,(64u+r4),4758630u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4758634u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4758640u,4758635u);r4=p;pc=t;goto out;}
L489c70:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489c73:steps+=6;
ST(u8,1,(188u+r4),9u,4758643u);
{u32 x=LD(u32,4,(52u+r4),4758651u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r5,4758655u);
ST(u32,4,(80u+r4),r3,4758659u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4758663u);
if(cf)goto L489c9a;
L489c8d:steps+=3;
r0=LD(u32,4,(32u+r4),4758669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758673u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4758679u,4758674u);r4=p;pc=t;goto out;}
L489c97:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489c9a:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4758682u);r4=p;}
{u32 x=7306544u,p=r4-4;ST(u32,4,p,x,4758684u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4758693u);
ST(u32,4,(56u+r4),r3,4758697u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4758701u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4758710u,4758705u);r4=p;pc=t;goto out;}
L489cb6:steps+=7;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758714u);r4=p;}
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4758722u);r4=p;}
r6=(68u+r4);
ST(u8,1,(196u+r4),14u,4758727u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4758740u,4758735u);r4=p;pc=t;goto out;}
L489cd4:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(188u+r4),15u,4758743u);
r1=r0;
r0=LD(u32,4,(140u+r7),4758753u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4758759u);r4=p;}
{u32 t=5602912u,p=r4-4;ST(u32,4,p,4758765u,4758760u);r4=p;pc=t;goto out;}
L489ced:steps+=4;
r6=16u;
{u32 x=LD(u32,4,(84u+r4),4758770u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,4758774u);
if(cf)goto L489d09;
L489cfc:steps+=3;
r0=LD(u32,4,(64u+r4),4758780u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758784u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4758790u,4758785u);r4=p;pc=t;goto out;}
L489d06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489d09:steps+=6;
ST(u8,1,(188u+r4),9u,4758793u);
{u32 x=LD(u32,4,(52u+r4),4758801u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r5,4758805u);
ST(u32,4,(80u+r4),r3,4758809u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4758813u);
if(cf)goto L489d30;
L489d23:steps+=3;
r1=LD(u32,4,(32u+r4),4758819u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758823u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4758829u,4758824u);r4=p;pc=t;goto out;}
L489d2d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489d30:steps+=4;
r2=LD(u32,4,(192u+r7),4758832u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(188u+r7);
if(!zf)goto L489d44;
L489d40:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L489d4c;
L489d44:steps+=3;
r1=LD(u32,4,(8u+r5),4758852u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L489d4c:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489d6d;
L489d50:steps+=5;
r0=LD(u32,4,(12u+r5),4758864u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L489d6d;
L489d5c:steps+=6;
r0=LD(u32,4,(8u+r5),4758876u);
r2=LD(u32,4,(24u+r4),4758879u);
ST(u32,4,(0u+r0),r2,4758883u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4758888u);
goto L489d8c;
L489d6d:steps+=3;
r3=LD(u32,4,(8u+r5),4758893u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L489d79;
L489d74:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4758905u,4758900u);r4=p;pc=t;goto out;}
L489d79:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4758905u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4758906u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758911u);r4=p;}
r1=(120u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758916u);r4=p;}
r0=r5;
{u32 t=4764352u,p=r4-4;ST(u32,4,p,4758924u,4758919u);r4=p;pc=t;goto out;}
L489d8c:steps+=7;
r2=LD(u32,4,(92u+r4),4758924u);
r0=LD(u32,4,(88u+r4),4758928u);
r3=(96u+r4);
r6=(204u+r7);
ST(u32,4,(96u+r4),r2,4758942u);
ST(u32,4,(100u+r4),r0,4758946u);
{u32 t=4764080u,p=r4-4;ST(u32,4,p,4758955u,4758950u);r4=p;pc=t;goto out;}
L489dab:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=(15u+r3);
r6=16u;
L489db5:steps+=2;
{u32 x=LD(u32,4,(140u+r4),4758965u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489dcb;
L489dbe:steps+=3;
r1=LD(u32,4,(120u+r4),4758974u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758978u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4758984u,4758979u);r4=p;pc=t;goto out;}
L489dc8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489dcb:steps+=6;
ST(u8,1,(188u+r4),4u,4758987u);
{u32 x=LD(u32,4,(168u+r4),4758995u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r5,4759002u);
ST(u32,4,(136u+r4),r3,4759009u);
ST(u8,1,(120u+r4),((r3>>0)&255u),4759016u);
if(cf)goto L489dfe;
L489dee:steps+=3;
r2=LD(u32,4,(148u+r4),4759022u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4759029u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4759035u,4759030u);r4=p;pc=t;goto out;}
L489dfb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489dfe:steps+=5;
r0=LD(u32,4,(20u+r4),4759038u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(56u+r4),4759045u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4759049u);
if(((sf^of)|zf)){if(steps>=X->end){pc=4758307u;goto out_flags;}goto L489b23;}
L489e13:steps+=10;
r0=r7;
r1=LD(u32,4,(180u+r4),4759061u);
ST(u32,4,(0u+X->fs),r1,4759068u);
{u32 x=LD(u32,4,r4,4759075u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4759076u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4759077u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4759078u);r4+=4;r3=x;}
r1=LD(u32,4,(156u+r4),4759079u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4759093u,4759088u);r4=p;pc=t;goto out;}
L489e35:steps+=2;
{u32 x=r4,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4759099u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4759104u:goto L489e40;
case 4759112u:goto L489e48;
case 4759119u:goto L489e4f;
case 4759125u:goto L489e55;
case 4759128u:goto L489e58;
default:goto out_flags;}
L489e40:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4759104u);r4=p;}
r6=r1;
{u32 t=4759136u,p=r4-4;ST(u32,4,p,4759112u,4759107u);r4=p;pc=t;goto out;}
L489e48:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4759112u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489e58;
L489e4f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4759119u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4759125u,4759120u);r4=p;pc=t;goto out;}
L489e55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489e58:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4759130u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4759131u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f489e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4759136u:goto L489e60;
case 4759214u:goto L489eae;
case 4759222u:goto L489eb6;
case 4759232u:goto L489ec0;
case 4759242u:goto L489eca;
case 4759257u:goto L489ed9;
case 4759261u:goto L489edd;
case 4759276u:goto L489eec;
case 4759281u:goto L489ef1;
case 4759296u:goto L489f00;
case 4759304u:goto L489f08;
case 4759314u:goto L489f12;
case 4759329u:goto L489f21;
case 4759334u:goto L489f26;
case 4759349u:goto L489f35;
case 4759357u:goto L489f3d;
case 4759367u:goto L489f47;
case 4759375u:goto L489f4f;
case 4759385u:goto L489f59;
case 4759391u:goto L489f5f;
case 4759394u:goto L489f62;
case 4759422u:goto L489f7e;
case 4759428u:goto L489f84;
case 4759431u:goto L489f87;
case 4759459u:goto L489fa3;
case 4759465u:goto L489fa9;
case 4759468u:goto L489fac;
case 4759495u:goto L489fc7;
case 4759507u:goto L489fd3;
case 4759510u:goto L489fd6;
case 4759539u:goto L489ff3;
default:goto out_flags;}
L489e60:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4759136u);r4=p;}
{u32 x=7064928u,p=r4-4;ST(u32,4,p,x,4759138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4759143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759149u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4759150u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4759151u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4759152u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4759153u);r4=p;}
r0=LD(u32,4,(7721152u),4759154u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759161u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4759166u);
r6=r1;
ST(u32,4,(16u+r4),r6,4759174u);
ST(u32,4,(0u+r6),7338380u,4759178u);
ST(u32,4,(136u+r6),7338664u,4759184u);
ST(u32,4,(28u+r4),4u,4759194u);
r1=LD(u32,4,(344u+r6),4759202u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489eb6;
L489eae:steps+=4;
r0=LD(u32,4,(0u+r1),4759214u);
r2=LD(u32,4,(0u+r0),4759216u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4759218u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4759222u,4759220u);r4=p;pc=t;goto out;}
L489eb6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L489ec0;
L489ec0:steps+=3;
r1=LD(u32,4,(176u+r6),4759232u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489f3d;
L489eca:steps+=5;
r0=LD(u32,4,(180u+r6),4759242u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L489f3d;
L489ed9:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489eec;
L489edd:steps+=5;
r0=LD(u32,4,(180u+r6),4759261u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489ef1;
L489eec:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4759281u,4759276u);r4=p;pc=t;goto out;}
L489ef1:steps+=5;
r0=LD(u32,4,(176u+r6),4759281u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4759287u);
r1=LD(u32,4,(0u+r1),4759290u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489f08;
L489f00:steps+=4;
r2=LD(u32,4,(0u+r1),4759296u);
r0=LD(u32,4,(0u+r2),4759298u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4759300u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4759304u,4759302u);r4=p;pc=t;goto out;}
L489f08:steps+=3;
r1=LD(u32,4,(176u+r6),4759304u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489f21;
L489f12:steps+=5;
r0=LD(u32,4,(180u+r6),4759314u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489f26;
L489f21:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4759334u,4759329u);r4=p;pc=t;goto out;}
L489f26:steps+=4;
r1=LD(u32,4,(176u+r6),4759334u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4759340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4759343u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4759349u,4759344u);r4=p;pc=t;goto out;}
L489f35:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4759232u;goto out_flags;}goto L489ec0;}
L489f3d:steps+=3;
r1=LD(u32,4,(340u+r6),4759357u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489f4f;
L489f47:steps+=4;
r0=LD(u32,4,(0u+r1),4759367u);
r2=LD(u32,4,(0u+r0),4759369u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4759371u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4759375u,4759373u);r4=p;pc=t;goto out;}
L489f4f:steps+=3;
r0=LD(u32,4,(208u+r6),4759375u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489f62;
L489f59:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759385u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4759391u,4759386u);r4=p;pc=t;goto out;}
L489f5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489f62:steps+=6;
ST(u32,4,(208u+r6),r3,4759394u);
ST(u32,4,(212u+r6),r3,4759400u);
ST(u32,4,(216u+r6),r3,4759406u);
r0=LD(u32,4,(192u+r6),4759412u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489f87;
L489f7e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759422u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4759428u,4759423u);r4=p;pc=t;goto out;}
L489f84:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489f87:steps+=6;
ST(u32,4,(192u+r6),r3,4759431u);
ST(u32,4,(196u+r6),r3,4759437u);
ST(u32,4,(200u+r6),r3,4759443u);
r0=LD(u32,4,(176u+r6),4759449u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489fac;
L489fa3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759459u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4759465u,4759460u);r4=p;pc=t;goto out;}
L489fa9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489fac:steps+=5;
ST(u32,4,(176u+r6),r3,4759468u);
ST(u32,4,(180u+r6),r3,4759474u);
ST(u32,4,(184u+r6),r3,4759480u);
{u32 x=LD(u32,4,(168u+r6),4759486u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489fd6;
L489fc7:steps+=3;
r0=LD(u32,4,(148u+r6),4759495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759501u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4759507u,4759502u);r4=p;pc=t;goto out;}
L489fd3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489fd6:steps+=5;
ST(u32,4,(168u+r6),15u,4759510u);
ST(u32,4,(164u+r6),r3,4759520u);
r1=r6;
ST(u8,1,(148u+r6),((r3>>0)&255u),4759528u);
{u32 t=5262608u,p=r4-4;ST(u32,4,p,4759539u,4759534u);r4=p;pc=t;goto out;}
L489ff3:steps+=8;
r1=LD(u32,4,(20u+r4),4759539u);
ST(u32,4,(0u+X->fs),r1,4759543u);
{u32 x=LD(u32,4,r4,4759550u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4759551u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4759552u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4759553u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4759557u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48a010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4759568u:goto L48a010;
case 4759743u:goto L48a0bf;
case 4759790u:goto L48a0ee;
case 4759838u:goto L48a11e;
case 4759886u:goto L48a14e;
case 4759934u:goto L48a17e;
case 4759982u:goto L48a1ae;
case 4760030u:goto L48a1de;
case 4760112u:goto L48a230;
case 4760114u:goto L48a232;
case 4760121u:goto L48a239;
case 4760140u:goto L48a24c;
case 4760153u:goto L48a259;
case 4760157u:goto L48a25d;
case 4760159u:goto L48a25f;
case 4760192u:goto L48a280;
case 4760204u:goto L48a28c;
case 4760226u:goto L48a2a2;
case 4760241u:goto L48a2b1;
case 4760246u:goto L48a2b6;
case 4760260u:goto L48a2c4;
case 4760273u:goto L48a2d1;
case 4760282u:goto L48a2da;
case 4760303u:goto L48a2ef;
case 4760349u:goto L48a31d;
case 4760356u:goto L48a324;
case 4760398u:goto L48a34e;
case 4760403u:goto L48a353;
case 4760441u:goto L48a379;
case 4760445u:goto L48a37d;
case 4760453u:goto L48a385;
case 4760457u:goto L48a389;
case 4760469u:goto L48a395;
case 4760482u:goto L48a3a2;
case 4760489u:goto L48a3a9;
case 4760494u:goto L48a3ae;
case 4760513u:goto L48a3c1;
case 4760530u:goto L48a3d2;
case 4760547u:goto L48a3e3;
case 4760557u:goto L48a3ed;
case 4760578u:goto L48a402;
case 4760593u:goto L48a411;
case 4760595u:goto L48a413;
case 4760597u:goto L48a415;
case 4760645u:goto L48a445;
case 4760668u:goto L48a45c;
case 4760688u:goto L48a470;
case 4760698u:goto L48a47a;
case 4760701u:goto L48a47d;
case 4760705u:goto L48a481;
case 4760738u:goto L48a4a2;
case 4760745u:goto L48a4a9;
case 4760774u:goto L48a4c6;
case 4760797u:goto L48a4dd;
case 4760804u:goto L48a4e4;
case 4760814u:goto L48a4ee;
case 4760817u:goto L48a4f1;
case 4760908u:goto L48a54c;
case 4760910u:goto L48a54e;
case 4760942u:goto L48a56e;
default:goto out_flags;}
L48a010:steps+=42;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4759568u);r4=p;}
{u32 x=7163823u,p=r4-4;ST(u32,4,p,x,4759570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4759575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759581u);r4=p;}
{u32 x=r4,y=(360u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4759588u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(356u+r4),r0,4759595u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4759602u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4759603u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4759604u);r4=p;}
r0=LD(u32,4,(7721152u),4759605u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759612u);r4=p;}
r0=(376u+r4);
ST(u32,4,(0u+X->fs),r0,4759620u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(336u+r7),((r3>>0)&255u),4759628u);
r0=LD(u32,4,(7787660u),4759634u);
r1=LD(u32,4,(36u+r0),4759639u);
r0=LD(u32,4,(140u+r7),4759642u);
r0=LD(u32,4,(192u+r0),4759648u);
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(52u+r4),r0,4759670u);
r0=(4294967291u+r1);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4759686u);r4=p;}
ST(u32,4,(292u+r7),r1,4759688u);
r6=15u;
{u32 x=7306536u,p=r4-4;ST(u32,4,p,x,4759699u);r4=p;}
r1=(180u+r4);
ST(u32,4,(296u+r7),r0,4759711u);
ST(u32,4,(204u+r4),r6,4759717u);
ST(u32,4,(200u+r4),r3,4759724u);
ST(u8,1,(184u+r4),((r3>>0)&255u),4759731u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4759743u,4759738u);r4=p;pc=t;goto out;}
L48a0bf:steps+=8;
ST(u32,4,(384u+r4),r3,4759743u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4759750u);r4=p;}
{u32 x=7307804u,p=r4-4;ST(u32,4,p,x,4759752u);r4=p;}
r1=(208u+r4);
ST(u32,4,(232u+r4),r6,4759764u);
ST(u32,4,(228u+r4),r3,4759771u);
ST(u8,1,(212u+r4),((r3>>0)&255u),4759778u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4759790u,4759785u);r4=p;pc=t;goto out;}
L48a0ee:steps+=8;
ST(u8,1,(384u+r4),1u,4759790u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4759798u);r4=p;}
{u32 x=7306576u,p=r4-4;ST(u32,4,p,x,4759800u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),r6,4759812u);
ST(u32,4,(256u+r4),r3,4759819u);
ST(u8,1,(240u+r4),((r3>>0)&255u),4759826u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4759838u,4759833u);r4=p;pc=t;goto out;}
L48a11e:steps+=8;
ST(u8,1,(384u+r4),2u,4759838u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4759846u);r4=p;}
{u32 x=7306548u,p=r4-4;ST(u32,4,p,x,4759848u);r4=p;}
r1=(264u+r4);
ST(u32,4,(288u+r4),r6,4759860u);
ST(u32,4,(284u+r4),r3,4759867u);
ST(u8,1,(268u+r4),((r3>>0)&255u),4759874u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4759886u,4759881u);r4=p;pc=t;goto out;}
L48a14e:steps+=8;
ST(u8,1,(384u+r4),3u,4759886u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4759894u);r4=p;}
{u32 x=7306532u,p=r4-4;ST(u32,4,p,x,4759896u);r4=p;}
r1=(292u+r4);
ST(u32,4,(316u+r4),r6,4759908u);
ST(u32,4,(312u+r4),r3,4759915u);
ST(u8,1,(296u+r4),((r3>>0)&255u),4759922u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4759934u,4759929u);r4=p;pc=t;goto out;}
L48a17e:steps+=8;
ST(u8,1,(384u+r4),4u,4759934u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4759942u);r4=p;}
{u32 x=7306560u,p=r4-4;ST(u32,4,p,x,4759944u);r4=p;}
r1=(320u+r4);
ST(u32,4,(344u+r4),r6,4759956u);
ST(u32,4,(340u+r4),r3,4759963u);
ST(u8,1,(324u+r4),((r3>>0)&255u),4759970u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4759982u,4759977u);r4=p;pc=t;goto out;}
L48a1ae:steps+=8;
ST(u8,1,(384u+r4),5u,4759982u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4759990u);r4=p;}
{u32 x=7307800u,p=r4-4;ST(u32,4,p,x,4759992u);r4=p;}
r1=(348u+r4);
ST(u32,4,(372u+r4),r6,4760004u);
ST(u32,4,(368u+r4),r3,4760011u);
ST(u8,1,(352u+r4),((r3>>0)&255u),4760018u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4760030u,4760025u);r4=p;pc=t;goto out;}
L48a1de:steps+=13;
ST(u32,4,(384u+r4),6u,4760030u);
r0=469u;
r2=(172u+r4);
ST(u32,4,(24u+r4),475u,4760053u);
ST(u32,4,(28u+r4),r0,4760061u);
ST(u32,4,(32u+r4),479u,4760065u);
ST(u32,4,(36u+r4),473u,4760073u);
ST(u32,4,(40u+r4),r0,4760081u);
ST(u32,4,(44u+r4),460u,4760085u);
ST(u32,4,(48u+r4),468u,4760093u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r2,4760103u);
goto L48a232;
L48a230:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L48a232:steps+=2;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4760114u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4760121u,4760116u);r4=p;pc=t;goto out;}
L48a239:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4760124u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(384u+r4),7u,4760130u);
if(zf)goto L48a25d;
L48a24c:steps+=4;
r1=LD(u32,4,(140u+r7),4760140u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4760146u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760147u);r4=p;}
{u32 t=5180320u,p=r4-4;ST(u32,4,p,4760153u,4760148u);r4=p;pc=t;goto out;}
L48a259:steps+=2;
r6=r0;
goto L48a25f;
L48a25d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48a25f:steps+=10;
ST(u8,1,(384u+r4),6u,4760159u);
r0=LD(u32,4,(7787660u),4760167u);
r1=LD(u32,4,(40u+r0),4760172u);
r2=LD(u32,4,(0u+r6),4760175u);
r0=LD(u32,4,(296u+r7),4760177u);
r2=LD(u32,4,(120u+r2),4760183u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4760186u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760187u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4760192u,4760190u);r4=p;pc=t;goto out;}
L48a280:steps+=4;
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760196u);r4=p;}
r1=r6;
{u32 t=5137232u,p=r4-4;ST(u32,4,p,4760204u,4760199u);r4=p;pc=t;goto out;}
L48a28c:steps+=4;
r0=7894480u;
r1=(68u+r4);
ST(u8,1,(384u+r4),8u,4760213u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4760226u,4760221u);r4=p;pc=t;goto out;}
L48a2a2:steps+=3;
r1=LD(u32,4,(7785704u),4760226u);
r0=(68u+r4);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4760241u,4760236u);r4=p;pc=t;goto out;}
L48a2b1:steps+=1;
{u32 t=5137824u,p=r4-4;ST(u32,4,p,4760246u,4760241u);r4=p;pc=t;goto out;}
L48a2b6:steps+=6;
r1=LD(u32,4,(20u+r4),4760246u);
r2=LD(u32,4,(0u+r0),4760250u);
r2=LD(u32,4,(28u+r2),4760252u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4760255u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,4760260u,4760258u);r4=p;pc=t;goto out;}
L48a2c4:steps+=3;
ST(u32,4,(16u+r4),r0,4760260u);
r0=(68u+r4);
{u32 t=5137824u,p=r4-4;ST(u32,4,p,4760273u,4760268u);r4=p;pc=t;goto out;}
L48a2d1:steps+=4;
r2=LD(u32,4,(0u+r0),4760273u);
r1=r0;
r0=LD(u32,4,(4u+r2),4760277u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4760282u,4760280u);r4=p;pc=t;goto out;}
L48a2da:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4760282u);r4=p;}
ST(u32,4,(60u+r4),r0,4760283u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4760287u);r4=p;}
r3=LD(u32,4,(7787660u),4760288u);
r0=(76u+r4);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4760303u,4760298u);r4=p;pc=t;goto out;}
L48a2ef:steps+=18;
r0=LD(u32,4,(40u+r6),4760303u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),4760306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),4760310u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(22u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760322u);r4=p;}
r0=LD(u32,4,(36u+r6),4760323u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4760326u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760338u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4760339u);r4=p;}
r0=(80u+r4);
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4760349u,4760344u);r4=p;pc=t;goto out;}
L48a31d:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4760349u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4760356u,4760351u);r4=p;pc=t;goto out;}
L48a324:steps+=12;
r1=LD(u32,4,(28u+r4+(r5<<2)),4760356u);
ST(u32,4,(0u+r0),r6,4760360u);
r2=LD(u32,4,(296u+r7),4760362u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(56u+r4),4760371u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r0),r2,4760378u);
r2=r5;
{u32 x=r2,y=(2147483649u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r0,4760389u);
ST(u32,4,(8u+r0),r1,4760393u);
if(!sf)goto L48a353;
L48a34e:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L48a353:steps+=12;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r0),r2,4760413u);
r1=LD(u32,4,(8u+r0),4760416u);
{u32 x=r1,y=(470u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(172u+r7);
ST(u32,4,(16u+r0),r1,4760431u);
r1=LD(u32,4,(4u+r6),4760434u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48a37d;
L48a379:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L48a385;
L48a37d:steps+=3;
r3=LD(u32,4,(8u+r6),4760445u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L48a385:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48a3a2;
L48a389:steps+=5;
r2=LD(u32,4,(12u+r6),4760457u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48a3a2;
L48a395:steps+=5;
r1=LD(u32,4,(8u+r6),4760469u);
ST(u32,4,(0u+r1),r0,4760472u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,4760477u);
goto L48a3c1;
L48a3a2:steps+=3;
r3=LD(u32,4,(8u+r6),4760482u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48a3ae;
L48a3a9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4760494u,4760489u);r4=p;pc=t;goto out;}
L48a3ae:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4760494u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4760495u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4760500u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760505u);r4=p;}
r0=r6;
{u32 t=4764208u,p=r4-4;ST(u32,4,p,4760513u,4760508u);r4=p;pc=t;goto out;}
L48a3c1:steps+=3;
r1=(68u+r4);
ST(u8,1,(384u+r4),6u,4760517u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,4760530u,4760525u);r4=p;pc=t;goto out;}
L48a3d2:steps+=4;
{u32 x=LD(u32,4,(20u+r4),4760530u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4760530u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4760112u;goto out_flags;}goto L48a230;}
L48a3e3:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4760547u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4760557u,4760552u);r4=p;pc=t;goto out;}
L48a3ed:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),r0,4760560u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(384u+r4),9u,4760568u);
if(zf)goto L48a413;
L48a402:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4760584u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4760585u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760587u);r4=p;}
{u32 t=5316464u,p=r4-4;ST(u32,4,p,4760593u,4760588u);r4=p;pc=t;goto out;}
L48a411:steps+=1;
goto L48a415;
L48a413:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48a415:steps+=10;
ST(u8,1,(384u+r4),6u,4760597u);
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4760605u);r4=p;}
r5=15u;
{u32 x=7329892u,p=r4-4;ST(u32,4,p,x,4760612u);r4=p;}
r1=(32u+r4);
ST(u32,4,(340u+r7),r0,4760621u);
ST(u32,4,(56u+r4),r5,4760627u);
ST(u32,4,(52u+r4),r6,4760631u);
ST(u8,1,(36u+r4),0u,4760635u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4760645u,4760640u);r4=p;pc=t;goto out;}
L48a445:steps+=4;
ST(u8,1,(384u+r4),10u,4760645u);
r1=LD(u32,4,(340u+r7),4760653u);
r2=(24u+r4);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4760668u,4760663u);r4=p;pc=t;goto out;}
L48a45c:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(384u+r4),6u,4760673u);
{u32 x=LD(u32,4,(48u+r4),4760681u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a47d;
L48a470:steps+=3;
r2=LD(u32,4,(28u+r4),4760688u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4760692u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4760698u,4760693u);r4=p;pc=t;goto out;}
L48a47a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48a47d:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48a4a9;
L48a481:steps+=7;
{u32 x=4200784u,p=r4-4;ST(u32,4,p,x,4760705u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4760710u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4760712u);r4=p;}
r0=(184u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760721u);r4=p;}
ST(u32,4,(400u+r4),4294967295u,4760722u);
{u32 t=6898331u,p=r4-4;ST(u32,4,p,4760738u,4760733u);r4=p;pc=t;goto out;}
L48a4a2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L48a54e;
L48a4a9:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4760745u);r4=p;}
{u32 x=7338256u,p=r4-4;ST(u32,4,p,x,4760747u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r5,4760756u);
ST(u32,4,(52u+r4),r6,4760760u);
ST(u8,1,(36u+r4),0u,4760764u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4760774u,4760769u);r4=p;pc=t;goto out;}
L48a4c6:steps+=4;
ST(u8,1,(384u+r4),11u,4760774u);
r6=LD(u32,4,(340u+r7),4760782u);
r3=(24u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4760797u,4760792u);r4=p;pc=t;goto out;}
L48a4dd:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4760797u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a4f1;
L48a4e4:steps+=3;
r1=LD(u32,4,(28u+r4),4760804u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4760808u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4760814u,4760809u);r4=p;pc=t;goto out;}
L48a4ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48a4f1:steps+=19;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4760819u);
ST(u8,1,(28u+r4),((r0>>0)&255u),4760823u);
r0=4294967276u;
ST(u32,4,(308u+r7),r0,4760832u);
ST(u32,4,(300u+r7),r0,4760838u);
{u32 x=4200784u,p=r4-4;ST(u32,4,p,x,4760844u);r4=p;}
ST(u32,4,(304u+r7),280u,4760849u);
r2=LD(u32,4,(7787104u),4760859u);
r0=LD(u32,4,(40u+r2),4760865u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4760868u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4760870u);r4=p;}
r1=(184u+r4);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4760881u);r4=p;}
ST(u32,4,(64u+r4),r5,4760882u);
ST(u32,4,(324u+r7),r0,4760886u);
ST(u32,4,(400u+r4),4294967295u,4760892u);
{u32 t=6898331u,p=r4-4;ST(u32,4,p,4760908u,4760903u);r4=p;pc=t;goto out;}
L48a54c:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L48a54e:steps+=9;
r1=LD(u32,4,(376u+r4),4760910u);
ST(u32,4,(0u+X->fs),r1,4760917u);
{u32 x=LD(u32,4,r4,4760924u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4760925u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4760926u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4760927u);r4+=4;r3=x;}
r1=LD(u32,4,(356u+r4),4760928u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4760942u,4760937u);r4=p;pc=t;goto out;}
L48a56e:steps+=2;
{u32 x=r4,y=(372u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4760948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48a580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4760960u:goto L48a580;
default:goto out_flags;}
L48a580:steps+=1;
{pc=5255168u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48a590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4760976u:goto L48a590;
case 4760990u:goto L48a59e;
case 4761006u:goto L48a5ae;
default:goto out_flags;}
L48a590:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4760976u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4760977u);r4=p;}
r7=LD(u32,4,(12u+r4),4760978u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4760982u);r4=p;}
r6=r1;
{u32 t=5255280u,p=r4-4;ST(u32,4,p,4760990u,4760985u);r4=p;pc=t;goto out;}
L48a59e:steps+=6;
r1=LD(u32,4,(344u+r6),4760990u);
r0=LD(u32,4,(0u+r7),4760996u);
r2=LD(u32,4,(16u+r0),4760998u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4761001u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4761006u,4761004u);r4=p;pc=t;goto out;}
L48a5ae:steps+=3;
{u32 x=LD(u32,4,r4,4761006u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4761007u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4761008u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48a5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4761024u:goto L48a5c0;
case 4761082u:goto L48a5fa;
case 4761089u:goto L48a601;
case 4761104u:goto L48a610;
case 4761123u:goto L48a623;
case 4761136u:goto L48a630;
case 4761146u:goto L48a63a;
case 4761151u:goto L48a63f;
case 4761157u:goto L48a645;
case 4761168u:goto L48a650;
case 4761178u:goto L48a65a;
case 4761193u:goto L48a669;
case 4761197u:goto L48a66d;
case 4761212u:goto L48a67c;
case 4761217u:goto L48a681;
case 4761246u:goto L48a69e;
case 4761250u:goto L48a6a2;
case 4761267u:goto L48a6b3;
case 4761272u:goto L48a6b8;
case 4761276u:goto L48a6bc;
case 4761289u:goto L48a6c9;
case 4761293u:goto L48a6cd;
case 4761302u:goto L48a6d6;
case 4761312u:goto L48a6e0;
case 4761323u:goto L48a6eb;
case 4761333u:goto L48a6f5;
case 4761352u:goto L48a708;
case 4761363u:goto L48a713;
case 4761365u:goto L48a715;
case 4761381u:goto L48a725;
case 4761398u:goto L48a736;
case 4761404u:goto L48a73c;
case 4761440u:goto L48a760;
case 4761476u:goto L48a784;
case 4761505u:goto L48a7a1;
case 4761515u:goto L48a7ab;
case 4761525u:goto L48a7b5;
case 4761549u:goto L48a7cd;
case 4761581u:goto L48a7ed;
case 4761605u:goto L48a805;
case 4761620u:goto L48a814;
case 4761643u:goto L48a82b;
case 4761653u:goto L48a835;
case 4761685u:goto L48a855;
case 4761703u:goto L48a867;
case 4761720u:goto L48a878;
case 4761728u:goto L48a880;
case 4761742u:goto L48a88e;
case 4761771u:goto L48a8ab;
case 4761797u:goto L48a8c5;
case 4761917u:goto L48a93d;
case 4761942u:goto L48a956;
case 4761964u:goto L48a96c;
case 4761988u:goto L48a984;
case 4762006u:goto L48a996;
case 4762024u:goto L48a9a8;
case 4762040u:goto L48a9b8;
case 4762084u:goto L48a9e4;
case 4762093u:goto L48a9ed;
case 4762102u:goto L48a9f6;
case 4762184u:goto L48aa48;
case 4762190u:goto L48aa4e;
case 4762194u:goto L48aa52;
case 4762200u:goto L48aa58;
case 4762204u:goto L48aa5c;
case 4762210u:goto L48aa62;
case 4762239u:goto L48aa7f;
case 4762301u:goto L48aabd;
case 4762302u:goto L48aabe;
case 4762314u:goto L48aaca;
case 4762325u:goto L48aad5;
case 4762339u:goto L48aae3;
case 4762362u:goto L48aafa;
case 4762397u:goto L48ab1d;
case 4762428u:goto L48ab3c;
case 4762446u:goto L48ab4e;
case 4762469u:goto L48ab65;
case 4762479u:goto L48ab6f;
case 4762492u:goto L48ab7c;
case 4762534u:goto L48aba6;
case 4762548u:goto L48abb4;
case 4762599u:goto L48abe7;
case 4762606u:goto L48abee;
default:goto out_flags;}
L48a5c0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4761024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4761030u);r4=p;}
{u32 x=7216566u,p=r4-4;ST(u32,4,p,x,4761032u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4761037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4761043u);r4=p;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4761050u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4761051u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4761052u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4761053u);r4=p;}
r0=LD(u32,4,(7721152u),4761054u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4761061u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,4761069u);
r6=r1;
{u32 t=5264032u,p=r4-4;ST(u32,4,p,4761082u,4761077u);r4=p;pc=t;goto out;}
L48a5fa:steps+=3;
r0=LD(u32,4,(0u+r6),4761082u);
r2=LD(u32,4,(68u+r0),4761084u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4761089u,4761087u);r4=p;pc=t;goto out;}
L48a601:steps+=3;
r0=LD(u32,4,(312u+r6),4761089u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48a7a1;
L48a610:steps+=7;
r1=LD(u32,4,(340u+r6),4761104u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4761110u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4761110u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4761112u);
r2=LD(u32,4,(96u+r0),4761114u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4761117u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4761118u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4761118u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4761123u,4761121u);r4=p;pc=t;goto out;}
L48a623:steps+=2;
{u32 x=LD(u8,1,(336u+r6),4761123u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48a6d6;
L48a630:steps+=3;
r0=LD(u32,4,(40u+r6),4761136u);
{u32 x=r0,y=(2147483651u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L48a63f;
L48a63a:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48a63f:steps+=1;
if(!zf)goto L48a6cd;
L48a645:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(1u+r5);
r3=(0u+r3);
L48a650:steps+=3;
r1=LD(u32,4,(176u+r6),4761168u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48a6cd;
L48a65a:steps+=5;
r0=LD(u32,4,(180u+r6),4761178u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48a6cd;
L48a669:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48a67c;
L48a66d:steps+=5;
r0=LD(u32,4,(180u+r6),4761197u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a681;
L48a67c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4761217u,4761212u);r4=p;pc=t;goto out;}
L48a681:steps+=9;
r1=LD(u32,4,(176u+r6),4761217u);
r0=LD(u32,4,(0u+r1+(r5<<2)),4761223u);
r1=LD(u32,4,(12u+r0),4761226u);
{u32 x=LD(u32,4,(16u+r0),4761229u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r0),z,4761229u);}
{u32 x=LD(u32,4,(8u+r0),4761232u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4761232u);}
r7=LD(u32,4,(16u+r0),4761235u);
{u32 x=r7,y=(4294967291u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r0),4761241u);
if(!((sf^of)|zf))goto L48a6b3;
L48a69e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L48a6b3;
L48a6a2:steps+=7;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r0),r1,4761257u);
ST(u32,4,(8u+r0),r2,4761260u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4761168u;goto out_flags;}goto L48a650;}
L48a6b3:steps+=2;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48a6c9;
L48a6b8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L48a6c9;
L48a6bc:steps+=5;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r0),r1,4761283u);
ST(u32,4,(8u+r0),r2,4761286u);
L48a6c9:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4761168u;goto out_flags;}goto L48a650;}
L48a6cd:steps+=2;
{u32 x=LD(u8,1,(336u+r6),4761293u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48a715;
L48a6d6:steps+=3;
r0=LD(u32,4,(320u+r6),4761302u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L48a6f5;
L48a6e0:steps+=3;
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(320u+r6),r0,4761315u);
if(!sf)goto L48a6f5;
L48a6eb:steps+=1;
ST(u32,4,(320u+r6),0u,4761323u);
L48a6f5:steps+=3;
{u32 x=LD(u32,4,(300u+r6),4761333u),y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(300u+r6),z,4761333u);}
{u32 x=LD(u32,4,(300u+r6),4761340u),y=(720u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48a73c;
L48a708:steps+=2;
r1=LD(u32,4,(140u+r6),4761352u);
{u32 t=4447920u,p=r4-4;ST(u32,4,p,4761363u,4761358u);r4=p;pc=t;goto out;}
L48a713:steps+=1;
goto L48a73c;
L48a715:steps+=4;
r1=LD(u32,4,(140u+r6),4761365u);
r2=LD(u32,4,(0u+r1),4761371u);
r0=LD(u32,4,(256u+r2),4761373u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4761381u,4761379u);r4=p;pc=t;goto out;}
L48a725:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4761381u;if(X->exec(X->cpu,42,67697274519844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4761381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4761387u;if(X->exec(X->cpu,36,67697274519860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4761387u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4761398u,4761393u);r4=p;pc=t;goto out;}
L48a736:steps+=1;
ST(u32,4,(300u+r6),r0,4761398u);
L48a73c:steps+=11;
r7=LD(u32,4,(60u+r6),4761404u);
r2=LD(u32,4,(7787104u),4761407u);
r1=LD(u32,4,(324u+r6),4761413u);
r0=r7;
{u32 x=r0,y=(LD(u32,4,(40u+r2),4761421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L48abee;
L48a760:steps+=11;
{u32 x=r1,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(324u+r6),r1,4761443u);
r2=LD(u32,4,(7787104u),4761449u);
r0=r7;
{u32 x=r0,y=(LD(u32,4,(40u+r2),4761457u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L48abee;
L48a784:steps+=11;
ST(u32,4,(324u+r6),r0,4761476u);
r1=LD(u32,4,(168u+r4),4761482u);
ST(u32,4,(0u+X->fs),r1,4761489u);
{u32 x=LD(u32,4,r4,4761496u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4761497u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4761498u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4761499u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4761500u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4761503u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4761504u);r4+=4;goto out;}
L48a7a1:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48aabd;
L48a7ab:steps+=3;
r0=LD(u32,4,(332u+r6),4761515u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L48a82b;
L48a7b5:steps+=4;
{u32 x=LD(u32,4,(328u+r6),4761525u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(328u+r6),z,4761525u);}
r1=LD(u32,4,(328u+r6),4761531u);
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48abee;
L48a7cd:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=7338260u,p=r4-4;ST(u32,4,p,x,4761551u);r4=p;}
r1=(28u+r4);
ST(u32,4,(328u+r6),255u,4761560u);
ST(u32,4,(332u+r6),r0,4761570u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4761581u,4761576u);r4=p;pc=t;goto out;}
L48a7ed:steps+=5;
ST(u32,4,(176u+r4),r7,4761581u);
r0=LD(u32,4,(140u+r6),4761588u);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4761594u);r4=p;}
r1=(28u+r4);
{u32 t=5602912u,p=r4-4;ST(u32,4,p,4761605u,4761600u);r4=p;pc=t;goto out;}
L48a805:steps+=3;
r1=(24u+r4);
ST(u32,4,(316u+r6),r0,4761609u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4761620u,4761615u);r4=p;pc=t;goto out;}
L48a814:steps+=10;
r1=LD(u32,4,(168u+r4),4761620u);
ST(u32,4,(0u+X->fs),r1,4761627u);
{u32 x=LD(u32,4,r4,4761634u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4761635u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4761636u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4761637u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4761638u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4761641u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4761642u);r4+=4;goto out;}
L48a82b:steps+=3;
r1=LD(u32,4,(316u+r6),4761643u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L48a855;
L48a835:steps+=12;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(316u+r6),r1,4761656u);
r1=LD(u32,4,(168u+r4),4761662u);
ST(u32,4,(0u+X->fs),r1,4761669u);
{u32 x=LD(u32,4,r4,4761676u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4761677u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4761678u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4761679u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4761680u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4761683u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4761684u);r4+=4;goto out;}
L48a855:steps+=3;
{u32 x=LD(u32,4,(328u+r6),4761685u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(328u+r6),z,4761685u);}
{u32 x=LD(u32,4,(328u+r6),4761691u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L48abee;
L48a867:steps+=3;
r0=(188u+r6);
ST(u32,4,(328u+r6),r7,4761709u);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4761720u,4761715u);r4=p;pc=t;goto out;}
L48a878:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48aa7f;
L48a880:steps+=3;
{u32 x=7338276u,p=r4-4;ST(u32,4,p,x,4761728u);r4=p;}
r1=(28u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4761742u,4761737u);r4=p;pc=t;goto out;}
L48a88e:steps+=6;
r3=1u;
ST(u32,4,(176u+r4),r3,4761747u);
r0=LD(u32,4,(140u+r6),4761754u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4761760u);r4=p;}
r1=(28u+r4);
{u32 t=5602912u,p=r4-4;ST(u32,4,p,4761771u,4761766u);r4=p;pc=t;goto out;}
L48a8ab:steps+=4;
r1=(24u+r4);
ST(u32,4,(332u+r6),r0,4761775u);
ST(u32,4,(176u+r4),4294967295u,4761781u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4761797u,4761792u);r4=p;pc=t;goto out;}
L48a8c5:steps+=21;
ST(u8,1,(268u+r6),((r3>>0)&255u),4761797u);
ST(u8,1,(269u+r6),((r3>>0)&255u),4761803u);
r0=LD(u32,4,(7894496u),4761809u);
ST(u32,4,(252u+r6),r0,4761814u);
r1=LD(u32,4,(7894500u),4761820u);
ST(u32,4,(256u+r6),r1,4761826u);
r2=LD(u32,4,(7894504u),4761832u);
ST(u32,4,(260u+r6),r2,4761838u);
r0=LD(u32,4,(7894508u),4761844u);
ST(u32,4,(264u+r6),r0,4761849u);
r1=LD(u32,4,(252u+r6),4761855u);
r2=LD(u32,4,(256u+r6),4761861u);
r0=LD(u32,4,(260u+r6),4761867u);
ST(u32,4,(220u+r6),r1,4761873u);
r1=LD(u32,4,(264u+r6),4761879u);
ST(u32,4,(224u+r6),r2,4761885u);
ST(u32,4,(228u+r6),r0,4761891u);
ST(u32,4,(232u+r6),r1,4761897u);
{u32 x=7338300u,p=r4-4;ST(u32,4,p,x,4761903u);r4=p;}
r1=(84u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4761917u,4761912u);r4=p;pc=t;goto out;}
L48a93d:steps+=4;
{u32 x=7338316u,p=r4-4;ST(u32,4,p,x,4761917u);r4=p;}
r1=(56u+r4);
ST(u32,4,(180u+r4),2u,4761926u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4761942u,4761937u);r4=p;pc=t;goto out;}
L48a956:steps+=4;
{u32 x=7338332u,p=r4-4;ST(u32,4,p,x,4761942u);r4=p;}
r1=(112u+r4);
ST(u8,1,(180u+r4),3u,4761951u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4761964u,4761959u);r4=p;pc=t;goto out;}
L48a96c:steps+=5;
ST(u8,1,(176u+r4),4u,4761964u);
r0=LD(u32,4,(140u+r6),4761972u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4761978u);r4=p;}
r1=(84u+r4);
{u32 t=5602912u,p=r4-4;ST(u32,4,p,4761988u,4761983u);r4=p;pc=t;goto out;}
L48a984:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4761988u);r4=p;}
r0=LD(u32,4,(140u+r6),4761989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4761995u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4761996u);r4=p;}
r1=(64u+r4);
{u32 t=5602912u,p=r4-4;ST(u32,4,p,4762006u,4762001u);r4=p;pc=t;goto out;}
L48a996:steps+=5;
r5=r0;
r0=LD(u32,4,(140u+r6),4762008u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4762014u);r4=p;}
r1=(120u+r4);
{u32 t=5602912u,p=r4-4;ST(u32,4,p,4762024u,4762019u);r4=p;pc=t;goto out;}
L48a9a8:steps+=5;
r1=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r5;
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4762040u,4762035u);r4=p;pc=t;goto out;}
L48a9b8:steps+=10;
r2=LD(u32,4,(0u+r0),4762040u);
ST(u32,4,(236u+r6),r2,4762042u);
r1=LD(u32,4,(4u+r0),4762048u);
ST(u32,4,(240u+r6),r1,4762051u);
r2=LD(u32,4,(8u+r0),4762057u);
ST(u32,4,(244u+r6),r2,4762060u);
r0=LD(u32,4,(12u+r0),4762066u);
r1=(108u+r4);
ST(u32,4,(248u+r6),r0,4762073u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4762084u,4762079u);r4=p;pc=t;goto out;}
L48a9e4:steps+=2;
r1=(52u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4762093u,4762088u);r4=p;pc=t;goto out;}
L48a9ed:steps+=2;
r1=(80u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4762102u,4762097u);r4=p;pc=t;goto out;}
L48a9f6:steps+=26;
r0=LD(u32,4,(332u+r6),4762102u);
r2=(u32)((i32)r0>>31);
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=255u;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4762121u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4762121u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(288u+r6),r3,4762123u);
r1=r0;
r0=LD(u32,4,(236u+r6),4762131u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4762138u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4762138u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
r0=LD(u32,4,(240u+r6),4762142u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4762149u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4762149u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(272u+r6),r7,4762151u);
r5=r0;
r0=LD(u32,4,(244u+r6),4762159u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4762166u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4762166u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(276u+r6),r5,4762170u);
ST(u32,4,(280u+r6),r0,4762176u);
if(!((sf^of)|zf))goto L48aa4e;
L48aa48:steps+=1;
ST(u32,4,(272u+r6),r3,4762184u);
L48aa4e:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L48aa58;
L48aa52:steps+=1;
ST(u32,4,(276u+r6),r3,4762194u);
L48aa58:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L48aa62;
L48aa5c:steps+=1;
ST(u32,4,(280u+r6),r3,4762204u);
L48aa62:steps+=11;
ST(u32,4,(312u+r6),r3,4762210u);
r1=LD(u32,4,(168u+r4),4762216u);
ST(u32,4,(0u+X->fs),r1,4762223u);
{u32 x=LD(u32,4,r4,4762230u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4762231u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4762232u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4762233u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4762234u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4762237u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4762238u);r4+=4;goto out;}
L48aa7f:steps+=10;
r2=LD(u32,4,(7894496u),4762239u);
ST(u32,4,(220u+r6),r2,4762245u);
r0=LD(u32,4,(7894500u),4762251u);
ST(u32,4,(224u+r6),r0,4762256u);
r1=LD(u32,4,(7894504u),4762262u);
ST(u32,4,(228u+r6),r1,4762268u);
r2=LD(u32,4,(7894508u),4762274u);
ST(u32,4,(232u+r6),r2,4762280u);
ST(u32,4,(312u+r6),3u,4762286u);
goto L48abe7;
L48aabd:steps+=3;
r3=1u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48abee;
goto L48aaca;
L48aabe:steps+=4;
{u32 x=LD(u32,4,(0u+r0),4762302u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4762302u);}
{u32 x=LD(u8,1,(0u+r0),4762304u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4762304u);}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48abee;
L48aaca:steps+=2;
r0=(220u+r6);
{u32 t=4973952u,p=r4-4;ST(u32,4,p,4762325u,4762320u);r4=p;pc=t;goto out;}
L48aad5:steps+=3;
r1=LD(u32,4,(332u+r6),4762325u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L48ab65;
L48aae3:steps+=4;
{u32 x=LD(u32,4,(328u+r6),4762339u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(328u+r6),z,4762339u);}
r0=LD(u32,4,(328u+r6),4762345u);
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48abee;
L48aafa:steps+=6;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(332u+r6),r1,4762364u);
{u32 x=7338348u,p=r4-4;ST(u32,4,p,x,4762370u);r4=p;}
r1=(140u+r4);
ST(u32,4,(328u+r6),255u,4762382u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4762397u,4762392u);r4=p;pc=t;goto out;}
L48ab1d:steps+=5;
ST(u32,4,(176u+r4),5u,4762397u);
r0=LD(u32,4,(140u+r6),4762408u);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4762414u);r4=p;}
r1=(140u+r4);
{u32 t=5602912u,p=r4-4;ST(u32,4,p,4762428u,4762423u);r4=p;pc=t;goto out;}
L48ab3c:steps+=3;
r1=(136u+r4);
ST(u32,4,(316u+r6),r0,4762435u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4762446u,4762441u);r4=p;pc=t;goto out;}
L48ab4e:steps+=10;
r1=LD(u32,4,(168u+r4),4762446u);
ST(u32,4,(0u+X->fs),r1,4762453u);
{u32 x=LD(u32,4,r4,4762460u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4762461u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4762462u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4762463u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4762464u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4762467u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4762468u);r4+=4;goto out;}
L48ab65:steps+=3;
r2=LD(u32,4,(316u+r6),4762469u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L48aba6;
L48ab6f:steps+=4;
r0=(4294967295u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(316u+r6),r0,4762484u);
if(!zf)goto L48abee;
L48ab7c:steps+=13;
ST(u8,1,(268u+r6),0u,4762492u);
ST(u32,4,(288u+r6),r3,4762499u);
ST(u8,1,(269u+r6),((r3>>0)&255u),4762505u);
r1=LD(u32,4,(168u+r4),4762511u);
ST(u32,4,(0u+X->fs),r1,4762518u);
{u32 x=LD(u32,4,r4,4762525u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4762526u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4762527u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4762528u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4762529u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4762532u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4762533u);r4+=4;goto out;}
L48aba6:steps+=3;
{u32 x=LD(u32,4,(328u+r6),4762534u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(328u+r6),z,4762534u);}
{u32 x=LD(u32,4,(328u+r6),4762540u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L48abee;
L48abb4:steps+=10;
ST(u32,4,(328u+r6),r7,4762548u);
ST(u32,4,(312u+r6),3u,4762554u);
r1=LD(u32,4,(7894496u),4762564u);
ST(u32,4,(0u+r0),r1,4762570u);
r2=LD(u32,4,(7894500u),4762572u);
ST(u32,4,(4u+r0),r2,4762578u);
r1=LD(u32,4,(7894504u),4762581u);
ST(u32,4,(8u+r0),r1,4762587u);
r2=LD(u32,4,(7894508u),4762590u);
ST(u32,4,(12u+r0),r2,4762596u);
L48abe7:steps+=2;
r1=r6;
{u32 t=4762640u,p=r4-4;ST(u32,4,p,4762606u,4762601u);r4=p;pc=t;goto out;}
L48abee:steps+=10;
r1=LD(u32,4,(168u+r4),4762606u);
ST(u32,4,(0u+X->fs),r1,4762613u);
{u32 x=LD(u32,4,r4,4762620u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4762621u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4762622u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4762623u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4762624u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4762627u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4762628u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48ac10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4762640u:goto L48ac10;
case 4762672u:goto L48ac30;
default:goto out_flags;}
L48ac10:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4762640u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),0u,4762646u);
ST(u32,4,(4u+r0),4762688u,4762652u);
ST(u32,4,(0u+r0),r1,4762659u);
r0=LD(u32,4,(140u+r1),4762661u);
{u32 t=4466416u,p=r4-4;ST(u32,4,p,4762672u,4762667u);r4=p;pc=t;goto out;}
L48ac30:steps+=2;
{u32 x=LD(u32,4,r4,4762672u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4762673u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48ac40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4762688u:goto L48ac40;
case 4762713u:goto L48ac59;
case 4762733u:goto L48ac6d;
default:goto out_flags;}
L48ac40:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4762688u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4762689u);r4=p;}
r7=r1;
r6=LD(u32,4,(140u+r7),4762692u);
ST(u32,4,(312u+r7),2u,4762698u);
{u32 t=5597040u,p=r4-4;ST(u32,4,p,4762713u,4762708u);r4=p;pc=t;goto out;}
L48ac59:steps+=6;
r0=LD(u32,4,(140u+r7),4762713u);
r1=LD(u32,4,(800u+r0),4762719u);
r2=LD(u32,4,(0u+r1),4762725u);
r0=LD(u32,4,(44u+r2),4762727u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4762730u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4762733u,4762731u);r4=p;pc=t;goto out;}
L48ac6d:steps+=3;
{u32 x=LD(u32,4,r4,4762733u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4762734u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4762735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48ac70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4762736u:goto L48ac70;
case 4762789u:goto L48aca5;
case 4762804u:goto L48acb4;
case 4762836u:goto L48acd4;
case 4762855u:goto L48ace7;
case 4762870u:goto L48acf6;
case 4762880u:goto L48ad00;
case 4762883u:goto L48ad03;
case 4762902u:goto L48ad16;
case 4762923u:goto L48ad2b;
case 4762931u:goto L48ad33;
case 4762957u:goto L48ad4d;
case 4762989u:goto L48ad6d;
case 4763012u:goto L48ad84;
case 4763019u:goto L48ad8b;
case 4763029u:goto L48ad95;
case 4763032u:goto L48ad98;
default:goto out_flags;}
L48ac70:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4762736u);r4=p;}
{u32 x=7100496u,p=r4-4;ST(u32,4,p,x,4762738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4762743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4762749u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4762753u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4762754u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4762755u);r4=p;}
r0=LD(u32,4,(7721152u),4762756u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4762763u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4762768u);
r7=r1;
r1=LD(u32,4,(4u+r7),4762776u);
r0=LD(u32,4,(0u+r1),4762779u);
r2=LD(u32,4,(256u+r0),4762781u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4762789u,4762787u);r4=p;pc=t;goto out;}
L48aca5:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4762789u;if(X->exec(X->cpu,14,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4762789u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4762797u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4762797u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L48ad2b;
L48acb4:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4762804u);r4=p;}
{u32 x=7338256u,p=r4-4;ST(u32,4,p,x,4762806u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4762815u);
ST(u32,4,(44u+r4),r3,4762823u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4762827u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4762836u,4762831u);r4=p;pc=t;goto out;}
L48acd4:steps+=4;
ST(u32,4,(80u+r4),r3,4762836u);
r6=LD(u32,4,(204u+r7),4762840u);
r3=(16u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4762855u,4762850u);r4=p;pc=t;goto out;}
L48ace7:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4762855u);
{u32 x=LD(u32,4,(40u+r4),4762863u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48ad03;
L48acf6:steps+=3;
r0=LD(u32,4,(20u+r4),4762870u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4762874u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4762880u,4762875u);r4=p;pc=t;goto out;}
L48ad00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ad03:steps+=6;
r1=LD(u32,4,(4u+r7),4762883u);
r2=LD(u32,4,(0u+r1),4762886u);
r0=LD(u32,4,(7786164u),4762888u);
r2=LD(u32,4,(216u+r2),4762893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4762899u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4762902u,4762900u);r4=p;pc=t;goto out;}
L48ad16:steps+=8;
r1=LD(u32,4,(72u+r4),4762902u);
ST(u32,4,(0u+X->fs),r1,4762906u);
{u32 x=LD(u32,4,r4,4762913u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4762914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4762915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4762916u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4762920u);r4+=8;goto out;}
L48ad2b:steps+=2;
{u32 x=LD(u8,1,(201u+r7),4762923u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ad4d;
L48ad33:steps+=7;
r1=LD(u32,4,(4u+r7),4762931u);
ST(u8,1,(201u+r7),((r3>>0)&255u),4762934u);
r0=LD(u32,4,(0u+r1),4762940u);
r2=LD(u32,4,(7786164u),4762942u);
r0=LD(u32,4,(216u+r0),4762948u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4762954u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4762957u,4762955u);r4=p;pc=t;goto out;}
L48ad4d:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4762957u);r4=p;}
{u32 x=7338368u,p=r4-4;ST(u32,4,p,x,4762959u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,4762968u);
ST(u32,4,(72u+r4),r3,4762976u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4762980u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4762989u,4762984u);r4=p;pc=t;goto out;}
L48ad6d:steps+=4;
ST(u32,4,(80u+r4),1u,4762989u);
r6=LD(u32,4,(204u+r7),4762997u);
r3=(44u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4763012u,4763007u);r4=p;pc=t;goto out;}
L48ad84:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4763012u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48ad98;
L48ad8b:steps+=3;
r1=LD(u32,4,(48u+r4),4763019u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4763023u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4763029u,4763024u);r4=p;pc=t;goto out;}
L48ad95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ad98:steps+=8;
r1=LD(u32,4,(72u+r4),4763032u);
ST(u32,4,(0u+X->fs),r1,4763036u);
{u32 x=LD(u32,4,r4,4763043u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4763044u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4763045u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4763046u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4763050u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48adb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4763056u:goto L48adb0;
case 4763085u:goto L48adcd;
case 4763096u:goto L48add8;
case 4763103u:goto L48addf;
case 4763112u:goto L48ade8;
case 4763140u:goto L48ae04;
case 4763147u:goto L48ae0b;
case 4763179u:goto L48ae2b;
case 4763188u:goto L48ae34;
case 4763201u:goto L48ae41;
case 4763208u:goto L48ae48;
case 4763229u:goto L48ae5d;
case 4763236u:goto L48ae64;
case 4763244u:goto L48ae6c;
case 4763251u:goto L48ae73;
case 4763267u:goto L48ae83;
case 4763278u:goto L48ae8e;
case 4763296u:goto L48aea0;
case 4763310u:goto L48aeae;
case 4763329u:goto L48aec1;
case 4763333u:goto L48aec5;
case 4763348u:goto L48aed4;
case 4763353u:goto L48aed9;
case 4763369u:goto L48aee9;
case 4763385u:goto L48aef9;
case 4763387u:goto L48aefb;
case 4763395u:goto L48af03;
case 4763403u:goto L48af0b;
case 4763407u:goto L48af0f;
case 4763459u:goto L48af43;
case 4763473u:goto L48af51;
case 4763490u:goto L48af62;
case 4763504u:goto L48af70;
case 4763525u:goto L48af85;
case 4763539u:goto L48af93;
case 4763564u:goto L48afac;
case 4763573u:goto L48afb5;
case 4763581u:goto L48afbd;
case 4763596u:goto L48afcc;
case 4763615u:goto L48afdf;
case 4763622u:goto L48afe6;
case 4763635u:goto L48aff3;
case 4763644u:goto L48affc;
case 4763663u:goto L48b00f;
case 4763670u:goto L48b016;
case 4763707u:goto L48b03b;
case 4763714u:goto L48b042;
case 4763723u:goto L48b04b;
case 4763738u:goto L48b05a;
case 4763748u:goto L48b064;
case 4763767u:goto L48b077;
case 4763774u:goto L48b07e;
case 4763787u:goto L48b08b;
case 4763796u:goto L48b094;
case 4763815u:goto L48b0a7;
case 4763822u:goto L48b0ae;
case 4763824u:goto L48b0b0;
case 4763838u:goto L48b0be;
case 4763857u:goto L48b0d1;
case 4763867u:goto L48b0db;
case 4763882u:goto L48b0ea;
case 4763887u:goto L48b0ef;
case 4763916u:goto L48b10c;
case 4763931u:goto L48b11b;
case 4763936u:goto L48b120;
case 4763961u:goto L48b139;
case 4763976u:goto L48b148;
case 4763981u:goto L48b14d;
case 4764009u:goto L48b169;
case 4764020u:goto L48b174;
case 4764027u:goto L48b17b;
case 4764036u:goto L48b184;
case 4764044u:goto L48b18c;
case 4764063u:goto L48b19f;
default:goto out_flags;}
L48adb0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4763056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4763065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4763066u);r4=p;}
r6=r1;
r0=LD(u32,4,(312u+r6),4763069u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4763078u);r4=p;}
if(!zf)goto L48afb5;
L48adcd:steps+=2;
r1=LD(u32,4,(140u+r6),4763085u);
{u32 t=4448352u,p=r4-4;ST(u32,4,p,4763096u,4763091u);r4=p;pc=t;goto out;}
L48add8:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4763098u);
if(!zf)goto L48ae0b;
L48addf:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4763103u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4763112u,4763107u);r4=p;pc=t;goto out;}
L48ade8:steps+=7;
r0=LD(u32,4,(320u+r6),4763112u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4763118u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4763124u);r4=p;}
r1=r2;
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4763140u,4763135u);r4=p;pc=t;goto out;}
L48ae04:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4763147u,4763142u);r4=p;pc=t;goto out;}
L48ae0b:steps+=11;
r0=LD(u32,4,(56u+r6),4763147u);
r3=LD(u32,4,(7787104u),4763150u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4763156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(324u+r6),4763159u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4763170u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4763171u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4763179u,4763174u);r4=p;pc=t;goto out;}
L48ae2b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4763179u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4763188u,4763183u);r4=p;pc=t;goto out;}
L48ae34:steps+=3;
r3=255u;
{u32 x=LD(u32,4,(320u+r6),4763193u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ae73;
L48ae41:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4763201u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4763208u,4763203u);r4=p;pc=t;goto out;}
L48ae48:steps+=7;
r2=LD(u32,4,(320u+r6),4763208u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4763214u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4763215u);r4=p;}
r2=r3;
r1=r3;
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4763229u,4763224u);r4=p;pc=t;goto out;}
L48ae5d:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4763236u,4763231u);r4=p;pc=t;goto out;}
L48ae64:steps+=2;
{u32 x=LD(u32,4,(320u+r6),4763236u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ae73;
L48ae6c:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4763244u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4763251u,4763246u);r4=p;pc=t;goto out;}
L48ae73:steps+=4;
r1=LD(u32,4,(140u+r6),4763251u);
r0=LD(u32,4,(0u+r1),4763257u);
r2=LD(u32,4,(256u+r0),4763259u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4763267u,4763265u);r4=p;pc=t;goto out;}
L48ae83:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4763267u;if(X->exec(X->cpu,42,67697274519844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4763267u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4763278u,4763273u);r4=p;pc=t;goto out;}
L48ae8e:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r0,4763280u);
ST(u32,4,(20u+r4),r3,4763284u);
goto L48aea0;
L48aea0:steps+=3;
r1=LD(u32,4,(176u+r6),4763296u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48af70;
L48aeae:steps+=5;
r0=LD(u32,4,(180u+r6),4763310u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48af70;
L48aec1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48aed4;
L48aec5:steps+=5;
r0=LD(u32,4,(180u+r6),4763333u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48aed9;
L48aed4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4763353u,4763348u);r4=p;pc=t;goto out;}
L48aed9:steps+=4;
{u32 x=LD(u32,4,(16u+r4),4763353u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(176u+r6),4763358u);
r2=LD(u32,4,(0u+r0+(r3<<2)),4763364u);
if(((sf^of)|zf))goto L48af51;
L48aee9:steps+=5;
r1=LD(u32,4,(296u+r6),4763369u);
r3=LD(u32,4,(16u+r4),4763375u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!((sf^of)|zf))goto L48aefb;
L48aef9:steps+=1;
r0=r3;
L48aefb:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,4763389u);
if(!sf)goto L48af0b;
L48af03:steps+=1;
ST(u32,4,(16u+r4),0u,4763395u);
L48af0b:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L48af62;
L48af0f:steps+=17;
r3=LD(u32,4,(0u+r2),4763407u);
r7=LD(u32,4,(40u+r3),4763409u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,4763414u);
r1=LD(u32,4,(8u+r2),4763418u);
r2=LD(u32,4,(4u+r2),4763421u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4763424u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r7,4763427u);
r7=LD(u32,4,(8u+r5),4763431u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4763434u);r4=p;}
ST(u32,4,(32u+r4),r0,4763435u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4763439u);r4=p;}
r0=(36u+r4);
r1=r7;
ST(u32,4,(40u+r4),0u,4763446u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,4763459u,4763454u);r4=p;pc=t;goto out;}
L48af43:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4763459u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4763459u);}
r3=LD(u32,4,(20u+r4),4763464u);
{if(steps>=X->end){pc=4763296u;goto out_flags;}goto L48aea0;}
L48af51:steps+=7;
r0=LD(u32,4,(8u+r2),4763473u);
r1=LD(u32,4,(4u+r2),4763476u);
r3=LD(u32,4,(0u+r2),4763479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4763481u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4763482u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4763490u,4763485u);r4=p;pc=t;goto out;}
L48af62:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4763490u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4763490u);}
r3=LD(u32,4,(20u+r4),4763495u);
{if(steps>=X->end){pc=4763296u;goto out_flags;}goto L48aea0;}
L48af70:steps+=6;
r2=LD(u32,4,(304u+r6),4763504u);
r0=LD(u32,4,(300u+r6),4763510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4763516u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4763517u);r4=p;}
r1=r7;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4763525u,4763520u);r4=p;pc=t;goto out;}
L48af85:steps+=5;
r1=LD(u32,4,(340u+r6),4763525u);
r2=LD(u32,4,(0u+r1),4763531u);
r0=LD(u32,4,(104u+r2),4763533u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4763536u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4763539u,4763537u);r4=p;pc=t;goto out;}
L48af93:steps+=8;
r1=LD(u32,4,(304u+r6),4763539u);
r2=LD(u32,4,(300u+r6),4763545u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4763553u);r4=p;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4763556u);r4=p;}
r1=r7;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4763564u,4763559u);r4=p;pc=t;goto out;}
L48afac:steps+=6;
{u32 x=LD(u32,4,r4,4763564u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4763565u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4763566u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4763569u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4763570u);r4+=8;goto out;}
L48afb5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b04b;
L48afbd:steps+=4;
r7=LD(u32,4,(8u+r5),4763581u);
r0=7894496u;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4763596u,4763591u);r4=p;pc=t;goto out;}
L48afcc:steps+=8;
r0=LD(u32,4,(60u+r6),4763596u);
r1=LD(u32,4,(56u+r6),4763599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4763602u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4763603u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4763604u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4763606u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4763615u,4763610u);r4=p;pc=t;goto out;}
L48afdf:steps+=2;
r1=r7;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4763622u,4763617u);r4=p;pc=t;goto out;}
L48afe6:steps+=3;
r2=255u;
{u32 x=LD(u32,4,(328u+r6),4763627u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b016;
L48aff3:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4763635u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4763644u,4763639u);r4=p;pc=t;goto out;}
L48affc:steps+=6;
r0=LD(u32,4,(328u+r6),4763644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4763650u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4763651u);r4=p;}
r1=r2;
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4763663u,4763658u);r4=p;pc=t;goto out;}
L48b00f:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4763670u,4763665u);r4=p;pc=t;goto out;}
L48b016:steps+=15;
r3=LD(u32,4,(7786896u),4763670u);
r0=LD(u32,4,(60u+r6),4763676u);
{u32 x=r0,y=(LD(u32,4,(40u+r3),4763679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4763687u);r4=p;}
r0=LD(u32,4,(56u+r6),4763688u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4763691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4763699u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4763707u,4763702u);r4=p;pc=t;goto out;}
L48b03b:steps+=2;
r1=r7;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4763714u,4763709u);r4=p;pc=t;goto out;}
L48b042:steps+=6;
{u32 x=LD(u32,4,r4,4763714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4763715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4763716u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4763719u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4763720u);r4+=8;goto out;}
L48b04b:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(220u+r6);
if(!zf)goto L48b184;
L48b05a:steps+=3;
r3=LD(u32,4,(8u+r5),4763738u);
r1=r3;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4763748u,4763743u);r4=p;pc=t;goto out;}
L48b064:steps+=8;
r1=LD(u32,4,(60u+r6),4763748u);
r2=LD(u32,4,(56u+r6),4763751u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4763754u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4763755u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4763756u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4763758u);r4=p;}
r0=r3;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4763767u,4763762u);r4=p;pc=t;goto out;}
L48b077:steps+=2;
r1=r3;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4763774u,4763769u);r4=p;pc=t;goto out;}
L48b07e:steps+=3;
r2=255u;
{u32 x=LD(u32,4,(328u+r6),4763779u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b0ae;
L48b08b:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4763787u);r4=p;}
r1=r3;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4763796u,4763791u);r4=p;pc=t;goto out;}
L48b094:steps+=6;
r0=LD(u32,4,(328u+r6),4763796u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4763802u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4763803u);r4=p;}
r1=r2;
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4763815u,4763810u);r4=p;pc=t;goto out;}
L48b0a7:steps+=2;
r1=r3;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4763822u,4763817u);r4=p;pc=t;goto out;}
L48b0ae:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L48b0b0:steps+=3;
r1=LD(u32,4,(192u+r6),4763824u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b174;
L48b0be:steps+=5;
r0=LD(u32,4,(196u+r6),4763838u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b174;
L48b0d1:steps+=3;
r1=LD(u32,4,(208u+r6),4763857u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b0ea;
L48b0db:steps+=5;
r0=LD(u32,4,(212u+r6),4763867u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b0ef;
L48b0ea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4763887u,4763882u);r4=p;pc=t;goto out;}
L48b0ef:steps+=7;
r0=LD(u32,4,(208u+r6),4763887u);
r1=(0u+(r7<<3));
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(208u+r6),4763902u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4763910u);
if(zf)goto L48b11b;
L48b10c:steps+=5;
r0=LD(u32,4,(212u+r6),4763916u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b120;
L48b11b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4763936u,4763931u);r4=p;pc=t;goto out;}
L48b120:steps+=6;
r3=LD(u32,4,(208u+r6),4763936u);
r1=LD(u32,4,(192u+r6),4763942u);
r0=(0u+(r7<<3));
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b148;
L48b139:steps+=5;
r0=LD(u32,4,(196u+r6),4763961u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b14d;
L48b148:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4763981u,4763976u);r4=p;pc=t;goto out;}
L48b14d:steps+=9;
r1=LD(u32,4,(20u+r4),4763981u);
r2=LD(u32,4,(4u+r1),4763985u);
r0=LD(u32,4,(0u+r3),4763988u);
r1=LD(u32,4,(192u+r6),4763990u);
r3=LD(u32,4,(0u+r1+(r7<<2)),4763996u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4763999u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764000u);r4=p;}
r0=LD(u32,4,(8u+r5),4764001u);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4764009u,4764004u);r4=p;pc=t;goto out;}
L48b169:steps+=3;
r3=LD(u32,4,(8u+r5),4764009u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4763824u;goto out_flags;}goto L48b0b0;}
L48b174:steps+=2;
r1=r3;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4764027u,4764022u);r4=p;pc=t;goto out;}
L48b17b:steps+=6;
{u32 x=LD(u32,4,r4,4764027u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4764028u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4764029u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4764032u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4764033u);r4+=8;goto out;}
L48b184:steps+=2;
r1=LD(u32,4,(8u+r5),4764036u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4764044u,4764039u);r4=p;pc=t;goto out;}
L48b18c:steps+=8;
r2=LD(u32,4,(60u+r6),4764044u);
r0=LD(u32,4,(56u+r6),4764047u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764050u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764051u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4764052u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4764054u);r4=p;}
r0=r1;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4764063u,4764058u);r4=p;pc=t;goto out;}
L48b19f:steps+=6;
{u32 x=LD(u32,4,r4,4764063u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4764064u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4764065u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4764068u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4764069u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48b1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4764080u:goto L48b1b0;
case 4764091u:goto L48b1bb;
case 4764095u:goto L48b1bf;
case 4764103u:goto L48b1c7;
case 4764107u:goto L48b1cb;
case 4764119u:goto L48b1d7;
case 4764151u:goto L48b1f7;
case 4764165u:goto L48b205;
case 4764172u:goto L48b20c;
case 4764177u:goto L48b211;
case 4764192u:goto L48b220;
default:goto out_flags;}
L48b1b0:steps+=5;
r1=LD(u32,4,(4u+r6),4764080u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4764088u);r4=p;}
if(!zf)goto L48b1bf;
L48b1bb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L48b1c7;
L48b1bf:steps+=3;
r2=LD(u32,4,(8u+r6),4764095u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L48b1c7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b205;
L48b1cb:steps+=5;
r0=LD(u32,4,(12u+r6),4764107u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b205;
L48b1d7:steps+=10;
r7=LD(u32,4,(8u+r6),4764119u);
ST(u8,1,(8u+r4),0u,4764122u);
r0=LD(u32,4,(8u+r4),4764127u);
r1=LD(u32,4,(8u+r4),4764131u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764135u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764136u);r4=p;}
r2=r3;
r1=1u;
r0=r7;
{u32 t=4766768u,p=r4-4;ST(u32,4,p,4764151u,4764146u);r4=p;pc=t;goto out;}
L48b1f7:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4764157u);
{u32 x=LD(u32,4,r4,4764160u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4764164u);r4+=4;goto out;}
L48b205:steps+=3;
r7=LD(u32,4,(8u+r6),4764165u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48b211;
L48b20c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4764177u,4764172u);r4=p;pc=t;goto out;}
L48b211:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4764177u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4764178u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4764179u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764184u);r4=p;}
r0=r6;
{u32 t=4764496u,p=r4-4;ST(u32,4,p,4764192u,4764187u);r4=p;pc=t;goto out;}
L48b220:steps+=3;
{u32 x=LD(u32,4,r4,4764192u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4764196u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48b230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4764208u:goto L48b230;
case 4764226u:goto L48b242;
case 4764238u:goto L48b24e;
case 4764242u:goto L48b252;
case 4764246u:goto L48b256;
case 4764251u:goto L48b25b;
case 4764255u:goto L48b25f;
case 4764259u:goto L48b263;
case 4764264u:goto L48b268;
case 4764273u:goto L48b271;
case 4764290u:goto L48b282;
case 4764298u:goto L48b28a;
case 4764303u:goto L48b28f;
case 4764315u:goto L48b29b;
case 4764320u:goto L48b2a0;
case 4764325u:goto L48b2a5;
default:goto out_flags;}
L48b230:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764208u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4764209u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4764210u);r4=p;}
r5=LD(u32,4,(24u+r4),4764211u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4764215u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4764218u);r4=p;}
r7=LD(u32,4,(4u+r6),4764219u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b24e;
L48b242:steps+=5;
r0=LD(u32,4,(8u+r6),4764226u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L48b252;
L48b24e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L48b271;
L48b252:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48b25b;
L48b256:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4764251u,4764246u);r4=p;pc=t;goto out;}
L48b25b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b263;
L48b25f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b268;
L48b263:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4764264u,4764259u);r4=p;pc=t;goto out;}
L48b268:steps+=3;
r3=LD(u32,4,(36u+r4),4764264u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L48b271:steps+=6;
r2=LD(u32,4,(36u+r4),4764273u);
r0=LD(u32,4,(28u+r4),4764277u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764281u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4764282u);r4=p;}
r1=r6;
{u32 t=4764640u,p=r4-4;ST(u32,4,p,4764290u,4764285u);r4=p;pc=t;goto out;}
L48b282:steps+=3;
r7=LD(u32,4,(4u+r6),4764290u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4764293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48b28f;
L48b28a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4764303u,4764298u);r4=p;pc=t;goto out;}
L48b28f:steps+=4;
ST(u32,4,(36u+r4),r7,4764303u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4764310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L48b2a0;
L48b29b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4764315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b2a5;
L48b2a0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4764325u,4764320u);r4=p;pc=t;goto out;}
L48b2a5:steps+=9;
r0=LD(u32,4,(24u+r4),4764325u);
ST(u32,4,(4u+r0),r7,4764329u);
{u32 x=LD(u32,4,r4,4764332u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4764333u);
{u32 x=LD(u32,4,r4,4764335u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4764336u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4764337u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4764338u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4764339u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48b2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4764352u:goto L48b2c0;
case 4764370u:goto L48b2d2;
case 4764382u:goto L48b2de;
case 4764386u:goto L48b2e2;
case 4764390u:goto L48b2e6;
case 4764395u:goto L48b2eb;
case 4764399u:goto L48b2ef;
case 4764403u:goto L48b2f3;
case 4764408u:goto L48b2f8;
case 4764417u:goto L48b301;
case 4764434u:goto L48b312;
case 4764442u:goto L48b31a;
case 4764447u:goto L48b31f;
case 4764459u:goto L48b32b;
case 4764464u:goto L48b330;
case 4764469u:goto L48b335;
default:goto out_flags;}
L48b2c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764352u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4764353u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4764354u);r4=p;}
r5=LD(u32,4,(24u+r4),4764355u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4764359u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4764362u);r4=p;}
r7=LD(u32,4,(4u+r6),4764363u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b2de;
L48b2d2:steps+=5;
r0=LD(u32,4,(8u+r6),4764370u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L48b2e2;
L48b2de:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L48b301;
L48b2e2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48b2eb;
L48b2e6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4764395u,4764390u);r4=p;pc=t;goto out;}
L48b2eb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b2f3;
L48b2ef:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b2f8;
L48b2f3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4764408u,4764403u);r4=p;pc=t;goto out;}
L48b2f8:steps+=3;
r3=LD(u32,4,(36u+r4),4764408u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L48b301:steps+=6;
r2=LD(u32,4,(36u+r4),4764417u);
r0=LD(u32,4,(28u+r4),4764421u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4764426u);r4=p;}
r1=r6;
{u32 t=4765312u,p=r4-4;ST(u32,4,p,4764434u,4764429u);r4=p;pc=t;goto out;}
L48b312:steps+=3;
r7=LD(u32,4,(4u+r6),4764434u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4764437u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48b31f;
L48b31a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4764447u,4764442u);r4=p;pc=t;goto out;}
L48b31f:steps+=4;
ST(u32,4,(36u+r4),r7,4764447u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4764454u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L48b330;
L48b32b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4764459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b335;
L48b330:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4764469u,4764464u);r4=p;pc=t;goto out;}
L48b335:steps+=9;
r0=LD(u32,4,(24u+r4),4764469u);
ST(u32,4,(4u+r0),r7,4764473u);
{u32 x=LD(u32,4,r4,4764476u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4764477u);
{u32 x=LD(u32,4,r4,4764479u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4764480u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4764481u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4764482u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4764483u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48b350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4764496u:goto L48b350;
case 4764514u:goto L48b362;
case 4764526u:goto L48b36e;
case 4764530u:goto L48b372;
case 4764534u:goto L48b376;
case 4764539u:goto L48b37b;
case 4764543u:goto L48b37f;
case 4764547u:goto L48b383;
case 4764552u:goto L48b388;
case 4764561u:goto L48b391;
case 4764579u:goto L48b3a3;
case 4764587u:goto L48b3ab;
case 4764592u:goto L48b3b0;
case 4764604u:goto L48b3bc;
case 4764609u:goto L48b3c1;
case 4764614u:goto L48b3c6;
default:goto out_flags;}
L48b350:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764496u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4764497u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4764498u);r4=p;}
r5=LD(u32,4,(24u+r4),4764499u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4764503u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4764506u);r4=p;}
r7=LD(u32,4,(4u+r6),4764507u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b36e;
L48b362:steps+=5;
r0=LD(u32,4,(8u+r6),4764514u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L48b372;
L48b36e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L48b391;
L48b372:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48b37b;
L48b376:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4764539u,4764534u);r4=p;pc=t;goto out;}
L48b37b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b383;
L48b37f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b388;
L48b383:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4764552u,4764547u);r4=p;pc=t;goto out;}
L48b388:steps+=3;
r3=LD(u32,4,(36u+r4),4764552u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L48b391:steps+=7;
r2=LD(u32,4,(36u+r4),4764561u);
r0=LD(u32,4,(28u+r4),4764565u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4764570u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764571u);r4=p;}
r1=r6;
{u32 t=4765984u,p=r4-4;ST(u32,4,p,4764579u,4764574u);r4=p;pc=t;goto out;}
L48b3a3:steps+=3;
r7=LD(u32,4,(4u+r6),4764579u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4764582u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48b3b0;
L48b3ab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4764592u,4764587u);r4=p;pc=t;goto out;}
L48b3b0:steps+=4;
ST(u32,4,(36u+r4),r7,4764592u);
r7=(0u+r7+(r3<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4764599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L48b3c1;
L48b3bc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4764604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b3c6;
L48b3c1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4764614u,4764609u);r4=p;pc=t;goto out;}
L48b3c6:steps+=9;
r0=LD(u32,4,(24u+r4),4764614u);
ST(u32,4,(4u+r0),r7,4764618u);
{u32 x=LD(u32,4,r4,4764621u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4764622u);
{u32 x=LD(u32,4,r4,4764624u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4764625u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4764626u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4764627u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4764628u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48b3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4764640u:goto L48b3e0;
case 4764662u:goto L48b3f6;
case 4764666u:goto L48b3fa;
case 4764676u:goto L48b404;
case 4764680u:goto L48b408;
case 4764684u:goto L48b40c;
case 4764692u:goto L48b414;
case 4764704u:goto L48b420;
case 4764709u:goto L48b425;
case 4764713u:goto L48b429;
case 4764717u:goto L48b42d;
case 4764725u:goto L48b435;
case 4764736u:goto L48b440;
case 4764751u:goto L48b44f;
case 4764765u:goto L48b45d;
case 4764771u:goto L48b463;
case 4764775u:goto L48b467;
case 4764779u:goto L48b46b;
case 4764787u:goto L48b473;
case 4764794u:goto L48b47a;
case 4764798u:goto L48b47e;
case 4764802u:goto L48b482;
case 4764810u:goto L48b48a;
case 4764819u:goto L48b493;
case 4764823u:goto L48b497;
case 4764830u:goto L48b49e;
case 4764841u:goto L48b4a9;
case 4764848u:goto L48b4b0;
case 4764854u:goto L48b4b6;
case 4764880u:goto L48b4d0;
case 4764889u:goto L48b4d9;
case 4764892u:goto L48b4dc;
case 4764906u:goto L48b4ea;
case 4764916u:goto L48b4f4;
case 4764929u:goto L48b501;
case 4764932u:goto L48b504;
case 4764939u:goto L48b50b;
case 4764943u:goto L48b50f;
case 4764951u:goto L48b517;
case 4764955u:goto L48b51b;
case 4764961u:goto L48b521;
case 4764964u:goto L48b524;
case 4764998u:goto L48b546;
case 4765019u:goto L48b55b;
case 4765029u:goto L48b565;
case 4765055u:goto L48b57f;
case 4765071u:goto L48b58f;
case 4765072u:goto L48b590;
case 4765085u:goto L48b59d;
case 4765095u:goto L48b5a7;
case 4765107u:goto L48b5b3;
case 4765119u:goto L48b5bf;
case 4765137u:goto L48b5d1;
case 4765140u:goto L48b5d4;
case 4765147u:goto L48b5db;
case 4765152u:goto L48b5e0;
case 4765166u:goto L48b5ee;
default:goto out_flags;}
L48b3e0:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4764643u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4764646u);
r0=LD(u32,4,(4u+r3),4764648u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4764653u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4764654u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4764655u);r4=p;}
ST(u32,4,(20u+r4),r1,4764656u);
if(!zf)goto L48b3fa;
L48b3f6:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L48b404;
L48b3fa:steps+=4;
r1=LD(u32,4,(12u+r3),4764666u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L48b404:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b40c;
L48b408:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48b414;
L48b40c:steps+=3;
r1=LD(u32,4,(8u+r3),4764684u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L48b414:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b425;
L48b420:steps+=1;
{u32 t=4765184u,p=r4-4;ST(u32,4,p,4764709u,4764704u);r4=p;pc=t;goto out;}
L48b425:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b42d;
L48b429:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48b435;
L48b42d:steps+=3;
r1=LD(u32,4,(8u+r3),4764717u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L48b435:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b546;
L48b440:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b45d;
L48b44f:steps+=3;
ST(u32,4,(16u+r4),0u,4764751u);
r2=LD(u32,4,(16u+r4),4764759u);
goto L48b463;
L48b45d:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4764767u);
L48b463:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b46b;
L48b467:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48b473;
L48b46b:steps+=3;
r1=LD(u32,4,(8u+r3),4764779u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L48b473:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b493;
L48b47a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b482;
L48b47e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48b48a;
L48b482:steps+=3;
r1=LD(u32,4,(8u+r3),4764802u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L48b48a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4764813u);
r2=r1;
L48b493:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L48b4a9;
L48b497:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4764823u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4764830u,4764825u);r4=p;pc=t;goto out;}
L48b49e:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,4764835u);
goto L48b4b6;
L48b4a9:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4764848u,4764843u);r4=p;pc=t;goto out;}
L48b4b0:steps+=2;
ST(u32,4,(24u+r4),r0,4764848u);
r2=r0;
L48b4b6:steps+=8;
r5=LD(u32,4,(36u+r4),4764854u);
r1=LD(u32,4,(4u+r3),4764858u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L48b4dc;
L48b4d0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764880u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764881u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764882u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764883u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4764889u,4764884u);r4=p;pc=t;goto out;}
L48b4d9:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b4dc:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4764906u,4764901u);r4=p;pc=t;goto out;}
L48b4ea:steps+=4;
r1=LD(u32,4,(8u+r3),4764906u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L48b504;
L48b4f4:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764920u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4764921u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764923u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4764929u,4764924u);r4=p;pc=t;goto out;}
L48b501:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b504:steps+=3;
r0=LD(u32,4,(4u+r3),4764932u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b50f;
L48b50b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48b517;
L48b50f:steps+=3;
r6=LD(u32,4,(8u+r3),4764943u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L48b517:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b524;
L48b51b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764955u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4764961u,4764956u);r4=p;pc=t;goto out;}
L48b521:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b524:steps+=13;
r0=LD(u32,4,(24u+r4),4764964u);
r2=LD(u32,4,(16u+r4),4764968u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,4764979u);
ST(u32,4,(8u+r3),r2,4764982u);
ST(u32,4,(4u+r3),r0,4764985u);
{u32 x=LD(u32,4,r4,4764988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4764989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4764990u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4764991u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4764995u);r4+=12;goto out;}
L48b546:steps+=8;
r6=LD(u32,4,(8u+r3),4764998u);
r5=LD(u32,4,(36u+r4),4765001u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L48b5a7;
L48b55b:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4765029u,4765024u);r4=p;pc=t;goto out;}
L48b565:steps+=8;
r7=LD(u32,4,(8u+r3),4765029u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4765055u,4765050u);r4=p;pc=t;goto out;}
L48b57f:steps+=6;
{u32 x=LD(u32,4,(8u+r3),4765055u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4765055u);}
r3=LD(u32,4,(8u+r3),4765059u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L48b5ee;
L48b58f:steps+=1;

L48b590:steps+=5;
r2=LD(u32,4,(20u+r4),4765072u);
ST(u32,4,(0u+r0),r2,4765076u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4765072u;goto out_flags;}goto L48b590;}
L48b59d:steps+=6;
{u32 x=LD(u32,4,r4,4765085u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4765086u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4765087u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4765088u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4765092u);r4+=12;goto out;}
L48b5a7:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4765107u,4765102u);r4=p;pc=t;goto out;}
L48b5b3:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4765114u);
if(((sf^of)|zf))goto L48b5d4;
L48b5bf:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765126u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4765127u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765128u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4765131u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4765137u,4765132u);r4=p;pc=t;goto out;}
L48b5d1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b5d4:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b5ee;
L48b5db:steps+=1;
goto L48b5e0;
L48b5e0:steps+=5;
r1=LD(u32,4,(20u+r4),4765152u);
ST(u32,4,(0u+r5),r1,4765156u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4765152u;goto out_flags;}goto L48b5e0;}
L48b5ee:steps+=6;
{u32 x=LD(u32,4,r4,4765166u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4765167u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4765168u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4765169u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4765173u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48b600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4765184u:goto L48b600;
case 4765256u:goto L48b648;
case 4765278u:goto L48b65e;
case 4765301u:goto L48b675;
default:goto out_flags;}
L48b600:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4765184u);r4=p;}
{u32 x=7100440u,p=r4-4;ST(u32,4,p,x,4765186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4765191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765197u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4765201u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765208u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4765213u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4765219u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4765221u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4765230u);
ST(u32,4,(32u+r4),0u,4765238u);
ST(u8,1,(16u+r4),0u,4765246u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4765256u,4765251u);r4=p;pc=t;goto out;}
L48b648:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765260u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4765265u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4765278u,4765273u);r4=p;pc=t;goto out;}
L48b65e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4765278u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4765287u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4765288u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4765301u,4765296u);r4=p;pc=t;goto out;}
L48b675:steps+=1;
X->fpc=4765301u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48b680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4765312u:goto L48b680;
case 4765334u:goto L48b696;
case 4765338u:goto L48b69a;
case 4765348u:goto L48b6a4;
case 4765352u:goto L48b6a8;
case 4765356u:goto L48b6ac;
case 4765364u:goto L48b6b4;
case 4765376u:goto L48b6c0;
case 4765381u:goto L48b6c5;
case 4765385u:goto L48b6c9;
case 4765389u:goto L48b6cd;
case 4765397u:goto L48b6d5;
case 4765408u:goto L48b6e0;
case 4765423u:goto L48b6ef;
case 4765437u:goto L48b6fd;
case 4765443u:goto L48b703;
case 4765447u:goto L48b707;
case 4765451u:goto L48b70b;
case 4765459u:goto L48b713;
case 4765466u:goto L48b71a;
case 4765470u:goto L48b71e;
case 4765474u:goto L48b722;
case 4765482u:goto L48b72a;
case 4765491u:goto L48b733;
case 4765495u:goto L48b737;
case 4765502u:goto L48b73e;
case 4765513u:goto L48b749;
case 4765520u:goto L48b750;
case 4765526u:goto L48b756;
case 4765552u:goto L48b770;
case 4765561u:goto L48b779;
case 4765564u:goto L48b77c;
case 4765578u:goto L48b78a;
case 4765588u:goto L48b794;
case 4765601u:goto L48b7a1;
case 4765604u:goto L48b7a4;
case 4765611u:goto L48b7ab;
case 4765615u:goto L48b7af;
case 4765623u:goto L48b7b7;
case 4765627u:goto L48b7bb;
case 4765633u:goto L48b7c1;
case 4765636u:goto L48b7c4;
case 4765670u:goto L48b7e6;
case 4765691u:goto L48b7fb;
case 4765701u:goto L48b805;
case 4765727u:goto L48b81f;
case 4765743u:goto L48b82f;
case 4765744u:goto L48b830;
case 4765757u:goto L48b83d;
case 4765767u:goto L48b847;
case 4765779u:goto L48b853;
case 4765791u:goto L48b85f;
case 4765809u:goto L48b871;
case 4765812u:goto L48b874;
case 4765819u:goto L48b87b;
case 4765824u:goto L48b880;
case 4765838u:goto L48b88e;
default:goto out_flags;}
L48b680:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4765315u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4765318u);
r0=LD(u32,4,(4u+r3),4765320u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4765325u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4765326u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4765327u);r4=p;}
ST(u32,4,(20u+r4),r1,4765328u);
if(!zf)goto L48b69a;
L48b696:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L48b6a4;
L48b69a:steps+=4;
r1=LD(u32,4,(12u+r3),4765338u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L48b6a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b6ac;
L48b6a8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48b6b4;
L48b6ac:steps+=3;
r1=LD(u32,4,(8u+r3),4765356u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L48b6b4:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b6c5;
L48b6c0:steps+=1;
{u32 t=4765856u,p=r4-4;ST(u32,4,p,4765381u,4765376u);r4=p;pc=t;goto out;}
L48b6c5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b6cd;
L48b6c9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48b6d5;
L48b6cd:steps+=3;
r1=LD(u32,4,(8u+r3),4765389u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L48b6d5:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b7e6;
L48b6e0:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b6fd;
L48b6ef:steps+=3;
ST(u32,4,(16u+r4),0u,4765423u);
r2=LD(u32,4,(16u+r4),4765431u);
goto L48b703;
L48b6fd:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4765439u);
L48b703:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b70b;
L48b707:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48b713;
L48b70b:steps+=3;
r1=LD(u32,4,(8u+r3),4765451u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L48b713:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b733;
L48b71a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b722;
L48b71e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48b72a;
L48b722:steps+=3;
r1=LD(u32,4,(8u+r3),4765474u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L48b72a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4765485u);
r2=r1;
L48b733:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L48b749;
L48b737:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4765495u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4765502u,4765497u);r4=p;pc=t;goto out;}
L48b73e:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,4765507u);
goto L48b756;
L48b749:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4765520u,4765515u);r4=p;pc=t;goto out;}
L48b750:steps+=2;
ST(u32,4,(24u+r4),r0,4765520u);
r2=r0;
L48b756:steps+=8;
r5=LD(u32,4,(36u+r4),4765526u);
r1=LD(u32,4,(4u+r3),4765530u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L48b77c;
L48b770:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765552u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4765553u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765554u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4765555u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4765561u,4765556u);r4=p;pc=t;goto out;}
L48b779:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b77c:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4765578u,4765573u);r4=p;pc=t;goto out;}
L48b78a:steps+=4;
r1=LD(u32,4,(8u+r3),4765578u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L48b7a4;
L48b794:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4765592u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4765593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4765594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765595u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4765601u,4765596u);r4=p;pc=t;goto out;}
L48b7a1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b7a4:steps+=3;
r0=LD(u32,4,(4u+r3),4765604u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b7af;
L48b7ab:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48b7b7;
L48b7af:steps+=3;
r6=LD(u32,4,(8u+r3),4765615u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L48b7b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b7c4;
L48b7bb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765627u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4765633u,4765628u);r4=p;pc=t;goto out;}
L48b7c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b7c4:steps+=13;
r0=LD(u32,4,(24u+r4),4765636u);
r2=LD(u32,4,(16u+r4),4765640u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,4765651u);
ST(u32,4,(8u+r3),r2,4765654u);
ST(u32,4,(4u+r3),r0,4765657u);
{u32 x=LD(u32,4,r4,4765660u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4765661u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4765662u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4765663u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4765667u);r4+=12;goto out;}
L48b7e6:steps+=8;
r6=LD(u32,4,(8u+r3),4765670u);
r5=LD(u32,4,(36u+r4),4765673u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L48b847;
L48b7fb:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4765701u,4765696u);r4=p;pc=t;goto out;}
L48b805:steps+=8;
r7=LD(u32,4,(8u+r3),4765701u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4765727u,4765722u);r4=p;pc=t;goto out;}
L48b81f:steps+=6;
{u32 x=LD(u32,4,(8u+r3),4765727u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4765727u);}
r3=LD(u32,4,(8u+r3),4765731u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L48b88e;
L48b82f:steps+=1;

L48b830:steps+=5;
r2=LD(u32,4,(20u+r4),4765744u);
ST(u32,4,(0u+r0),r2,4765748u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4765744u;goto out_flags;}goto L48b830;}
L48b83d:steps+=6;
{u32 x=LD(u32,4,r4,4765757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4765758u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4765759u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4765760u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4765764u);r4+=12;goto out;}
L48b847:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4765779u,4765774u);r4=p;pc=t;goto out;}
L48b853:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4765786u);
if(((sf^of)|zf))goto L48b874;
L48b85f:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765798u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4765799u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765800u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4765803u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4765809u,4765804u);r4=p;pc=t;goto out;}
L48b871:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b874:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b88e;
L48b87b:steps+=1;
goto L48b880;
L48b880:steps+=5;
r1=LD(u32,4,(20u+r4),4765824u);
ST(u32,4,(0u+r5),r1,4765828u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4765824u;goto out_flags;}goto L48b880;}
L48b88e:steps+=6;
{u32 x=LD(u32,4,r4,4765838u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4765839u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4765840u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4765841u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4765845u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48b8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4765856u:goto L48b8a0;
case 4765928u:goto L48b8e8;
case 4765950u:goto L48b8fe;
case 4765973u:goto L48b915;
default:goto out_flags;}
L48b8a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4765856u);r4=p;}
{u32 x=7100392u,p=r4-4;ST(u32,4,p,x,4765858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4765863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765869u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4765873u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765880u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4765885u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4765891u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4765893u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4765902u);
ST(u32,4,(32u+r4),0u,4765910u);
ST(u8,1,(16u+r4),0u,4765918u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4765928u,4765923u);r4=p;pc=t;goto out;}
L48b8e8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765932u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4765937u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4765950u,4765945u);r4=p;pc=t;goto out;}
L48b8fe:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4765950u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4765959u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4765960u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4765973u,4765968u);r4=p;pc=t;goto out;}
L48b915:steps+=1;
X->fpc=4765973u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48b920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4765984u:goto L48b920;
case 4766050u:goto L48b962;
case 4766054u:goto L48b966;
case 4766064u:goto L48b970;
case 4766068u:goto L48b974;
case 4766072u:goto L48b978;
case 4766080u:goto L48b980;
case 4766092u:goto L48b98c;
case 4766097u:goto L48b991;
case 4766101u:goto L48b995;
case 4766105u:goto L48b999;
case 4766113u:goto L48b9a1;
case 4766124u:goto L48b9ac;
case 4766139u:goto L48b9bb;
case 4766151u:goto L48b9c7;
case 4766156u:goto L48b9cc;
case 4766160u:goto L48b9d0;
case 4766164u:goto L48b9d4;
case 4766172u:goto L48b9dc;
case 4766179u:goto L48b9e3;
case 4766183u:goto L48b9e7;
case 4766187u:goto L48b9eb;
case 4766195u:goto L48b9f3;
case 4766203u:goto L48b9fb;
case 4766207u:goto L48b9ff;
case 4766214u:goto L48ba06;
case 4766224u:goto L48ba10;
case 4766231u:goto L48ba17;
case 4766236u:goto L48ba1c;
case 4766268u:goto L48ba3c;
case 4766300u:goto L48ba5c;
case 4766331u:goto L48ba7b;
case 4766341u:goto L48ba85;
case 4766345u:goto L48ba89;
case 4766353u:goto L48ba91;
case 4766357u:goto L48ba95;
case 4766363u:goto L48ba9b;
case 4766366u:goto L48ba9e;
case 4766405u:goto L48bac5;
case 4766414u:goto L48bace;
case 4766417u:goto L48bad1;
case 4766426u:goto L48bada;
case 4766446u:goto L48baee;
case 4766456u:goto L48baf8;
case 4766500u:goto L48bb24;
case 4766519u:goto L48bb37;
case 4766537u:goto L48bb49;
case 4766557u:goto L48bb5d;
case 4766570u:goto L48bb6a;
case 4766583u:goto L48bb77;
case 4766592u:goto L48bb80;
case 4766610u:goto L48bb92;
default:goto out_flags;}
L48b920:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4765984u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4765987u);r4=p;}
{u32 x=7100352u,p=r4-4;ST(u32,4,p,x,4765989u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4765994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766000u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4766004u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4766005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4766006u);r4=p;}
r0=LD(u32,4,(7721152u),4766007u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766014u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4766018u);
ST(u32,4,(4294967280u+r5),r4,4766024u);
r0=LD(u32,4,(8u+r5),4766027u);
r7=r1;
r1=LD(u32,4,(0u+r0),4766032u);
r2=LD(u32,4,(4u+r0),4766034u);
r0=LD(u32,4,(4u+r7),4766037u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r1,4766042u);
ST(u32,4,(4294967264u+r5),r2,4766045u);
if(!zf)goto L48b966;
L48b962:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L48b970;
L48b966:steps+=4;
r1=LD(u32,4,(12u+r7),4766054u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L48b970:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b978;
L48b974:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48b980;
L48b978:steps+=3;
r1=LD(u32,4,(8u+r7),4766072u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L48b980:steps+=4;
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b991;
L48b98c:steps+=1;
{u32 t=4766640u,p=r4-4;ST(u32,4,p,4766097u,4766092u);r4=p;pc=t;goto out;}
L48b991:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b999;
L48b995:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48b9a1;
L48b999:steps+=3;
r1=LD(u32,4,(8u+r7),4766105u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L48b9a1:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48bada;
L48b9ac:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b9c7;
L48b9bb:steps+=3;
ST(u32,4,(8u+r5),0u,4766139u);
r2=LD(u32,4,(8u+r5),4766146u);
goto L48b9cc;
L48b9c7:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r5),r2,4766153u);
L48b9cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b9d4;
L48b9d0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48b9dc;
L48b9d4:steps+=3;
r1=LD(u32,4,(8u+r7),4766164u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L48b9dc:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b9fb;
L48b9e3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b9eb;
L48b9e7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48b9f3;
L48b9eb:steps+=3;
r1=LD(u32,4,(8u+r7),4766187u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L48b9f3:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r5),r1,4766198u);
r2=r1;
L48b9fb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L48ba10;
L48b9ff:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4766207u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4766214u,4766209u);r4=p;pc=t;goto out;}
L48ba06:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967272u+r5),r3,4766219u);
goto L48ba1c;
L48ba10:steps+=2;
r1=r2;
{u32 t=4846080u,p=r4-4;ST(u32,4,p,4766231u,4766226u);r4=p;pc=t;goto out;}
L48ba17:steps+=2;
r3=r0;
ST(u32,4,(4294967272u+r5),r0,4766233u);
L48ba1c:steps+=10;
ST(u32,4,(4294967292u+r5),0u,4766236u);
r2=LD(u32,4,(8u+r5),4766243u);
r1=LD(u32,4,(4u+r7),4766246u);
ST(u8,1,(4294967268u+r5),0u,4766249u);
r0=LD(u32,4,(4294967268u+r5),4766253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766256u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4766257u);r4=p;}
r2=LD(u32,4,(16u+r5),4766258u);
r0=r3;
{u32 t=4846544u,p=r4-4;ST(u32,4,p,4766268u,4766263u);r4=p;pc=t;goto out;}
L48ba3c:steps+=11;
r1=LD(u32,4,(8u+r5),4766268u);
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,4766276u);
r0=LD(u32,4,(4294967268u+r5),4766280u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4766284u);r4=p;}
r2=(4294967260u+r5);
r1=1u;
r0=r6;
{u32 t=4766768u,p=r4-4;ST(u32,4,p,4766300u,4766295u);r4=p;pc=t;goto out;}
L48ba5c:steps+=11;
r1=LD(u32,4,(8u+r5),4766300u);
r2=LD(u32,4,(8u+r7),4766303u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,4766309u);
r0=LD(u32,4,(4294967268u+r5),4766313u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766316u);r4=p;}
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4766320u);r4=p;}
r1=LD(u32,4,(16u+r5),4766321u);
r0=r6;
{u32 t=4846544u,p=r4-4;ST(u32,4,p,4766331u,4766326u);r4=p;pc=t;goto out;}
L48ba7b:steps+=4;
r0=LD(u32,4,(4u+r7),4766331u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ba89;
L48ba85:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48ba91;
L48ba89:steps+=3;
r6=LD(u32,4,(8u+r7),4766345u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L48ba91:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ba9e;
L48ba95:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766357u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4766363u,4766358u);r4=p;pc=t;goto out;}
L48ba9b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ba9e:steps+=15;
r2=LD(u32,4,(8u+r5),4766366u);
r0=(0u+r3+(r2<<3));
r1=(8u+r3+(r6<<3));
ST(u32,4,(12u+r7),r0,4766376u);
ST(u32,4,(8u+r7),r1,4766379u);
ST(u32,4,(4u+r7),r3,4766382u);
r1=LD(u32,4,(4294967284u+r5),4766385u);
ST(u32,4,(0u+X->fs),r1,4766388u);
{u32 x=LD(u32,4,r4,4766395u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4766396u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4766397u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4766398u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4766401u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4766402u);r4+=16;goto out;}
L48bac5:steps+=3;
r2=LD(u32,4,(4294967272u+r5),4766405u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4766408u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4766414u,4766409u);r4=p;pc=t;goto out;}
L48bace:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48bad1:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4766417u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4766419u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4766426u,4766421u);r4=p;pc=t;goto out;}
L48bada:steps+=8;
r3=LD(u32,4,(8u+r7),4766426u);
r6=LD(u32,4,(16u+r5),4766429u);
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r3;
if(!cf)goto L48bb5d;
L48baee:steps+=4;
r1=(8u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4766449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4766450u);r4=p;}
{u32 t=5351088u,p=r4-4;ST(u32,4,p,4766456u,4766451u);r4=p;pc=t;goto out;}
L48baf8:steps+=14;
ST(u32,4,(4294967292u+r5),2u,4766456u);
r0=LD(u32,4,(8u+r7),4766463u);
r2=r0;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=1u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(8u+r5),0u,4766480u);
r2=LD(u32,4,(8u+r5),4766484u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4766487u);r4=p;}
r2=LD(u32,4,(8u+r5),4766488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4766491u);r4=p;}
r2=(4294967260u+r5);
{u32 t=4766768u,p=r4-4;ST(u32,4,p,4766500u,4766495u);r4=p;pc=t;goto out;}
L48bb24:steps+=7;
{u32 x=LD(u32,4,(8u+r7),4766500u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4766500u);}
r7=LD(u32,4,(8u+r7),4766504u);
r1=(4294967288u+r7);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L48bb92;
L48bb37:steps+=7;
r2=LD(u32,4,(4294967260u+r5),4766519u);
ST(u32,4,(0u+r0),r2,4766522u);
r2=LD(u32,4,(4294967264u+r5),4766524u);
ST(u32,4,(4u+r0),r2,4766527u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4766519u;goto out_flags;}goto L48bb37;}
L48bb49:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4766537u);
ST(u32,4,(0u+X->fs),r1,4766540u);
{u32 x=LD(u32,4,r4,4766547u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4766548u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4766549u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4766550u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4766553u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4766554u);r4+=16;goto out;}
L48bb5d:steps+=5;
r0=(4294967288u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4766560u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766561u);r4=p;}
ST(u32,4,(8u+r5),r0,4766562u);
{u32 t=5351088u,p=r4-4;ST(u32,4,p,4766570u,4766565u);r4=p;pc=t;goto out;}
L48bb6a:steps+=4;
r1=LD(u32,4,(8u+r5),4766570u);
r2=r3;
ST(u32,4,(8u+r7),r0,4766575u);
{u32 t=4407632u,p=r4-4;ST(u32,4,p,4766583u,4766578u);r4=p;pc=t;goto out;}
L48bb77:steps+=4;
r1=(8u+r6);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L48bb92;
L48bb80:steps+=7;
r2=LD(u32,4,(4294967260u+r5),4766592u);
ST(u32,4,(0u+r0),r2,4766595u);
r2=LD(u32,4,(4294967264u+r5),4766597u);
ST(u32,4,(4u+r0),r2,4766600u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4766592u;goto out_flags;}goto L48bb80;}
L48bb92:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4766610u);
ST(u32,4,(0u+X->fs),r1,4766613u);
{u32 x=LD(u32,4,r4,4766620u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4766621u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4766622u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4766623u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4766626u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4766627u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bbb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4766640u:goto L48bbb0;
case 4766712u:goto L48bbf8;
case 4766734u:goto L48bc0e;
case 4766757u:goto L48bc25;
default:goto out_flags;}
L48bbb0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4766640u);r4=p;}
{u32 x=7100312u,p=r4-4;ST(u32,4,p,x,4766642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4766647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766653u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4766657u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766664u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4766669u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4766675u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4766677u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4766686u);
ST(u32,4,(32u+r4),0u,4766694u);
ST(u8,1,(16u+r4),0u,4766702u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4766712u,4766707u);r4=p;pc=t;goto out;}
L48bbf8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766716u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4766721u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4766734u,4766729u);r4=p;pc=t;goto out;}
L48bc0e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4766734u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4766743u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4766744u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4766757u,4766752u);r4=p;pc=t;goto out;}
L48bc25:steps+=1;
X->fpc=4766757u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4766768u:goto L48bc30;
case 4766772u:goto L48bc34;
case 4766773u:goto L48bc35;
case 4766777u:goto L48bc39;
case 4766787u:goto L48bc43;
case 4766797u:goto L48bc4d;
case 4766798u:goto L48bc4e;
default:goto out_flags;}
L48bc30:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48bc4e;
L48bc34:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4766772u);r4=p;}
L48bc35:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bc43;
L48bc39:steps+=4;
r6=LD(u32,4,(0u+r2),4766777u);
ST(u32,4,(0u+r0),r6,4766779u);
r6=LD(u32,4,(4u+r2),4766781u);
ST(u32,4,(4u+r0),r6,4766784u);
L48bc43:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4766773u;goto out_flags;}goto L48bc35;}
L48bc4d:steps+=1;
{u32 x=LD(u32,4,r4,4766797u);r4+=4;r6=x;}
L48bc4e:steps+=1;
{pc=LD(u32,4,r4,4766798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4766800u:goto L48bc50;
default:goto out_flags;}
L48bc50:steps+=2;
r0=7316680u;
{pc=LD(u32,4,r4,4766805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4766816u:goto L48bc60;
default:goto out_flags;}
L48bc60:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4766816u)))<<0)&255u);
ST(u8,1,(222u+r1),((r0>>0)&255u),4766820u);
{pc=LD(u32,4,r4,4766826u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4766832u:goto L48bc70;
case 4766858u:goto L48bc8a;
case 4766863u:goto L48bc8f;
case 4766871u:goto L48bc97;
case 4766876u:goto L48bc9c;
case 4766890u:goto L48bcaa;
default:goto out_flags;}
L48bc70:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4766832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4766841u);r4=p;}
r3=(228u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4766848u);r4=p;}
r6=LD(u32,4,(8u+r3),4766849u);
{u32 x=LD(u32,4,(4u+r3),4766852u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4766855u);r4=p;}
if((cf|zf))goto L48bc8f;
L48bc8a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4766863u,4766858u);r4=p;pc=t;goto out;}
L48bc8f:steps+=3;
r7=LD(u32,4,(4u+r3),4766863u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),4766866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48bc9c;
L48bc97:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4766876u,4766871u);r4=p;pc=t;goto out;}
L48bc9c:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4766876u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4766877u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4766878u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4766879u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766884u);r4=p;}
{u32 t=4213840u,p=r4-4;ST(u32,4,p,4766890u,4766885u);r4=p;pc=t;goto out;}
L48bcaa:steps+=6;
{u32 x=LD(u32,4,r4,4766890u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4766891u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4766892u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4766895u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4766896u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4766912u:goto L48bcc0;
case 4766931u:goto L48bcd3;
default:goto out_flags;}
L48bcc0:steps+=7;
r2=LD(u32,4,(52u+r1),4766912u);
r0=LD(u32,4,(0u+r1),4766915u);
r0=LD(u32,4,(428u+r0),4766917u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4766923u);r4=p;}
r2=LD(u32,4,(8u+r4),4766924u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4766928u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4766931u,4766929u);r4=p;pc=t;goto out;}
L48bcd3:steps+=1;
{pc=LD(u32,4,r4,4766931u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4766944u:goto L48bce0;
case 4766963u:goto L48bcf3;
default:goto out_flags;}
L48bce0:steps+=7;
r2=LD(u32,4,(4u+r4),4766944u);
r0=LD(u32,4,(0u+r1),4766948u);
r0=LD(u32,4,(428u+r0),4766950u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4766956u);r4=p;}
r2=LD(u32,4,(48u+r1),4766957u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4766960u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4766963u,4766961u);r4=p;pc=t;goto out;}
L48bcf3:steps+=1;
{pc=LD(u32,4,r4,4766963u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4766976u:goto L48bd00;
default:goto out_flags;}
L48bd00:steps+=2;
r0=LD(u32,4,(52u+r1),4766976u);
{pc=LD(u32,4,r4,4766979u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4766992u:goto L48bd10;
default:goto out_flags;}
L48bd10:steps+=9;
r0=LD(u32,4,(4u+r4),4766992u);
r2=LD(u32,4,(8u+r4),4766996u);
ST(u32,4,(292u+r1),r0,4767000u);
r0=LD(u32,4,(12u+r4),4767006u);
ST(u32,4,(296u+r1),r2,4767010u);
r2=LD(u32,4,(16u+r4),4767016u);
ST(u32,4,(300u+r1),r0,4767020u);
ST(u32,4,(304u+r1),r2,4767026u);
{pc=LD(u32,4,r4,4767032u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4767040u:goto L48bd40;
case 4767082u:goto L48bd6a;
default:goto out_flags;}
L48bd40:steps+=13;
r2=LD(u32,4,(4u+r4),4767040u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r2,4767049u);
r2=LD(u32,4,(24u+r4),4767051u);
ST(u32,4,(4u+r0),r2,4767055u);
r2=LD(u32,4,(28u+r4),4767058u);
ST(u32,4,(8u+r0),r2,4767062u);
r2=LD(u32,4,(32u+r4),4767065u);
ST(u32,4,(12u+r0),r2,4767069u);
r0=LD(u32,4,(0u+r1),4767072u);
r2=LD(u32,4,(452u+r0),4767074u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4767082u,4767080u);r4=p;pc=t;goto out;}
L48bd6a:steps+=1;
{pc=LD(u32,4,r4,4767082u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4767088u:goto L48bd70;
default:goto out_flags;}
L48bd70:steps+=3;
r0=LD(u32,4,(4u+r4),4767088u);
{u32 x=LD(u32,4,(292u+r1),4767092u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(292u+r1),z,4767092u);}
{pc=LD(u32,4,r4,4767098u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4767104u:goto L48bd80;
default:goto out_flags;}
L48bd80:steps+=9;
r0=LD(u32,4,(4u+r4),4767104u);
r2=LD(u32,4,(8u+r4),4767108u);
ST(u32,4,(244u+r1),r0,4767112u);
r0=LD(u32,4,(12u+r4),4767118u);
ST(u32,4,(248u+r1),r2,4767122u);
r2=LD(u32,4,(16u+r4),4767128u);
ST(u32,4,(252u+r1),r0,4767132u);
ST(u32,4,(256u+r1),r2,4767138u);
{pc=LD(u32,4,r4,4767144u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4767152u:goto L48bdb0;
case 4767186u:goto L48bdd2;
case 4767225u:goto L48bdf9;
default:goto out_flags;}
L48bdb0:steps+=12;
r0=LD(u32,4,(16u+r4),4767152u);
r2=LD(u32,4,(8u+r4),4767156u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4767163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4767164u);r4=p;}
r6=r1;
r1=LD(u32,4,(36u+r4),4767167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767171u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4767172u);r4=p;}
r1=LD(u32,4,(36u+r4),4767173u);
r0=(16u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4767186u,4767181u);r4=p;pc=t;goto out;}
L48bdd2:steps+=14;
r7=LD(u32,4,(0u+r0),4767186u);
r2=LD(u32,4,(0u+r6),4767188u);
r2=LD(u32,4,(464u+r2),4767190u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r7,4767201u);
r7=LD(u32,4,(4u+r0),4767203u);
ST(u32,4,(4u+r1),r7,4767206u);
r7=LD(u32,4,(8u+r0),4767209u);
r0=LD(u32,4,(12u+r0),4767212u);
ST(u32,4,(8u+r1),r7,4767215u);
ST(u32,4,(12u+r1),r0,4767218u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4767225u,4767223u);r4=p;pc=t;goto out;}
L48bdf9:steps+=4;
{u32 x=LD(u32,4,r4,4767225u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4767226u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4767230u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48be10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4767248u:goto L48be10;
default:goto out_flags;}
L48be10:steps+=9;
r0=LD(u32,4,(4u+r4),4767248u);
r2=LD(u32,4,(8u+r4),4767252u);
ST(u32,4,(260u+r1),r0,4767256u);
r0=LD(u32,4,(12u+r4),4767262u);
ST(u32,4,(264u+r1),r2,4767266u);
r2=LD(u32,4,(16u+r4),4767272u);
ST(u32,4,(268u+r1),r0,4767276u);
ST(u32,4,(272u+r1),r2,4767282u);
{pc=LD(u32,4,r4,4767288u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48be40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4767296u:goto L48be40;
case 4767330u:goto L48be62;
case 4767369u:goto L48be89;
default:goto out_flags;}
L48be40:steps+=12;
r0=LD(u32,4,(16u+r4),4767296u);
r2=LD(u32,4,(8u+r4),4767300u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4767307u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4767308u);r4=p;}
r6=r1;
r1=LD(u32,4,(36u+r4),4767311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767315u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4767316u);r4=p;}
r1=LD(u32,4,(36u+r4),4767317u);
r0=(16u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4767330u,4767325u);r4=p;pc=t;goto out;}
L48be62:steps+=14;
r7=LD(u32,4,(0u+r0),4767330u);
r2=LD(u32,4,(0u+r6),4767332u);
r2=LD(u32,4,(472u+r2),4767334u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r7,4767345u);
r7=LD(u32,4,(4u+r0),4767347u);
ST(u32,4,(4u+r1),r7,4767350u);
r7=LD(u32,4,(8u+r0),4767353u);
r0=LD(u32,4,(12u+r0),4767356u);
ST(u32,4,(8u+r1),r7,4767359u);
ST(u32,4,(12u+r1),r0,4767362u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4767369u,4767367u);r4=p;pc=t;goto out;}
L48be89:steps+=4;
{u32 x=LD(u32,4,r4,4767369u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4767370u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4767374u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4767392u:goto L48bea0;
default:goto out_flags;}
L48bea0:steps+=9;
r0=LD(u32,4,(4u+r4),4767392u);
r2=LD(u32,4,(8u+r4),4767396u);
ST(u32,4,(276u+r1),r0,4767400u);
r0=LD(u32,4,(12u+r4),4767406u);
ST(u32,4,(280u+r1),r2,4767410u);
r2=LD(u32,4,(16u+r4),4767416u);
ST(u32,4,(284u+r1),r0,4767420u);
ST(u32,4,(288u+r1),r2,4767426u);
{pc=LD(u32,4,r4,4767432u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4767440u:goto L48bed0;
case 4767474u:goto L48bef2;
case 4767513u:goto L48bf19;
default:goto out_flags;}
L48bed0:steps+=12;
r0=LD(u32,4,(16u+r4),4767440u);
r2=LD(u32,4,(8u+r4),4767444u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4767451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4767452u);r4=p;}
r6=r1;
r1=LD(u32,4,(36u+r4),4767455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767459u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4767460u);r4=p;}
r1=LD(u32,4,(36u+r4),4767461u);
r0=(16u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4767474u,4767469u);r4=p;pc=t;goto out;}
L48bef2:steps+=14;
r7=LD(u32,4,(0u+r0),4767474u);
r2=LD(u32,4,(0u+r6),4767476u);
r2=LD(u32,4,(480u+r2),4767478u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r7,4767489u);
r7=LD(u32,4,(4u+r0),4767491u);
ST(u32,4,(4u+r1),r7,4767494u);
r7=LD(u32,4,(8u+r0),4767497u);
r0=LD(u32,4,(12u+r0),4767500u);
ST(u32,4,(8u+r1),r7,4767503u);
ST(u32,4,(12u+r1),r0,4767506u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4767513u,4767511u);r4=p;pc=t;goto out;}
L48bf19:steps+=4;
{u32 x=LD(u32,4,r4,4767513u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4767514u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4767518u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bf30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4767536u:goto L48bf30;
default:goto out_flags;}
L48bf30:steps+=3;
r0=LD(u32,4,(4u+r4),4767536u);
ST(u32,4,(204u+r1),r0,4767540u);
{pc=LD(u32,4,r4,4767546u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4767552u:goto L48bf40;
default:goto out_flags;}
L48bf40:steps+=2;
r0=(292u+r1);
{pc=LD(u32,4,r4,4767558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bf50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4767568u:goto L48bf50;
case 4767578u:goto L48bf5a;
case 4767579u:goto L48bf5b;
default:goto out_flags;}
L48bf50:steps+=3;
r0=LD(u32,4,(232u+r1),4767568u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48bf5b;
L48bf5a:steps+=1;
{pc=LD(u32,4,r4,4767578u);r4+=4;goto out;}
L48bf5b:steps+=10;
r1=LD(u32,4,(236u+r1),4767579u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4767592u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4767592u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4767606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bf80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4767616u:goto L48bf80;
default:goto out_flags;}
L48bf80:steps+=3;
r0=LD(u32,4,(4u+r4),4767616u);
ST(u32,4,(76u+r1),r0,4767620u);
{pc=LD(u32,4,r4,4767623u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48bf90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4767632u:goto L48bf90;
case 4767681u:goto L48bfc1;
case 4767789u:goto L48c02d;
case 4767802u:goto L48c03a;
case 4767813u:goto L48c045;
case 4767972u:goto L48c0e4;
case 4768037u:goto L48c125;
case 4768043u:goto L48c12b;
case 4768054u:goto L48c136;
case 4768065u:goto L48c141;
case 4768076u:goto L48c14c;
case 4768087u:goto L48c157;
case 4768098u:goto L48c162;
case 4768109u:goto L48c16d;
case 4768115u:goto L48c173;
case 4768126u:goto L48c17e;
case 4768137u:goto L48c189;
case 4768148u:goto L48c194;
case 4768159u:goto L48c19f;
case 4768170u:goto L48c1aa;
case 4768181u:goto L48c1b5;
case 4768192u:goto L48c1c0;
case 4768203u:goto L48c1cb;
case 4768214u:goto L48c1d6;
case 4768225u:goto L48c1e1;
case 4768236u:goto L48c1ec;
case 4768242u:goto L48c1f2;
case 4768248u:goto L48c1f8;
case 4768293u:goto L48c225;
case 4768345u:goto L48c259;
case 4768382u:goto L48c27e;
default:goto out_flags;}
L48bf90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4767632u);r4=p;}
{u32 x=7207446u,p=r4-4;ST(u32,4,p,x,4767634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4767639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767645u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4767649u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4767650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4767651u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4767652u);r4=p;}
r0=LD(u32,4,(7721152u),4767653u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767660u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4767665u);
r6=LD(u32,4,(60u+r4),4767671u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4767675u);r4=p;}
{u32 t=4225888u,p=r4-4;ST(u32,4,p,4767681u,4767676u);r4=p;pc=t;goto out;}
L48bfc1:steps+=16;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,4767683u);
ST(u32,4,(0u+r6),7338908u,4767687u);
ST(u32,4,(136u+r6),7339416u,4767693u);
ST(u32,4,(176u+r6),7339456u,4767703u);
ST(u32,4,(180u+r6),7339496u,4767713u);
ST(u32,4,(184u+r6),7339516u,4767723u);
ST(u32,4,(188u+r6),7339524u,4767733u);
ST(u32,4,(192u+r6),7339532u,4767743u);
ST(u32,4,(232u+r6),r3,4767753u);
ST(u32,4,(236u+r6),r3,4767759u);
ST(u32,4,(240u+r6),r3,4767765u);
r7=(244u+r6);
r0=r7;
ST(u8,1,(52u+r4),1u,4767779u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4767789u,4767784u);r4=p;pc=t;goto out;}
L48c02d:steps+=3;
r5=(260u+r6);
r0=r5;
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4767802u,4767797u);r4=p;pc=t;goto out;}
L48c03a:steps+=2;
r0=(276u+r6);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4767813u,4767808u);r4=p;pc=t;goto out;}
L48c045:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4767815u);r4=p;}
r0=4770032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767821u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767824u);r4=p;}
r0=6531296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767830u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767833u);r4=p;}
r0=4774160u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767839u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767842u);r4=p;}
r0=4774208u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767848u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767851u);r4=p;}
r0=6530992u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767857u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767860u);r4=p;}
r0=4774240u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767866u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767869u);r4=p;}
r0=6530976u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767875u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767878u);r4=p;}
r0=6531392u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767884u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767887u);r4=p;}
r0=4774176u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767893u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767896u);r4=p;}
r0=6530768u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767902u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767905u);r4=p;}
r0=4767616u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767911u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767914u);r4=p;}
r0=6531440u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767920u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767923u);r4=p;}
r0=6531280u;
ST(u32,4,(292u+r6),r3,4767929u);
ST(u32,4,(296u+r6),r3,4767935u);
ST(u32,4,(300u+r6),r3,4767941u);
ST(u32,4,(304u+r6),r3,4767947u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767953u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767956u);r4=p;}
r0=6531328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767962u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767965u);r4=p;}
r0=4774144u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767971u);r4=p;}
L48c0e4:steps+=26;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767974u);r4=p;}
r0=4774224u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767980u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767983u);r4=p;}
r0=6531168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767989u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767992u);r4=p;}
r0=4774128u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767998u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768001u);r4=p;}
r0=6530752u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768007u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768010u);r4=p;}
r0=4774112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768016u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4768017u);r4=p;}
r0=6531456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768023u);r4=p;}
r0=(192u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768031u);r4=p;}
{u32 t=4770240u,p=r4-4;ST(u32,4,p,4768037u,4768032u);r4=p;pc=t;goto out;}
L48c125:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768037u);r4=p;}
{u32 t=4771200u,p=r4-4;ST(u32,4,p,4768043u,4768038u);r4=p;pc=t;goto out;}
L48c12b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768043u);r4=p;}
r1=7302564u;
{u32 t=4771568u,p=r4-4;ST(u32,4,p,4768054u,4768049u);r4=p;pc=t;goto out;}
L48c136:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768054u);r4=p;}
r1=7338672u;
{u32 t=4771936u,p=r4-4;ST(u32,4,p,4768065u,4768060u);r4=p;pc=t;goto out;}
L48c141:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768065u);r4=p;}
r1=7338680u;
{u32 t=4771936u,p=r4-4;ST(u32,4,p,4768076u,4768071u);r4=p;pc=t;goto out;}
L48c14c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768076u);r4=p;}
r1=7337376u;
{u32 t=4772304u,p=r4-4;ST(u32,4,p,4768087u,4768082u);r4=p;pc=t;goto out;}
L48c157:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768087u);r4=p;}
r1=7337384u;
{u32 t=4772304u,p=r4-4;ST(u32,4,p,4768098u,4768093u);r4=p;pc=t;goto out;}
L48c162:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768098u);r4=p;}
r1=7337496u;
{u32 t=4771568u,p=r4-4;ST(u32,4,p,4768109u,4768104u);r4=p;pc=t;goto out;}
L48c16d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768109u);r4=p;}
{u32 t=4772672u,p=r4-4;ST(u32,4,p,4768115u,4768110u);r4=p;pc=t;goto out;}
L48c173:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768115u);r4=p;}
r1=7338688u;
{u32 t=4771568u,p=r4-4;ST(u32,4,p,4768126u,4768121u);r4=p;pc=t;goto out;}
L48c17e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768126u);r4=p;}
r1=7338696u;
{u32 t=4771568u,p=r4-4;ST(u32,4,p,4768137u,4768132u);r4=p;pc=t;goto out;}
L48c189:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768137u);r4=p;}
r1=7338704u;
{u32 t=4771936u,p=r4-4;ST(u32,4,p,4768148u,4768143u);r4=p;pc=t;goto out;}
L48c194:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768148u);r4=p;}
r1=7338716u;
{u32 t=4773040u,p=r4-4;ST(u32,4,p,4768159u,4768154u);r4=p;pc=t;goto out;}
L48c19f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768159u);r4=p;}
r1=7338736u;
{u32 t=4771936u,p=r4-4;ST(u32,4,p,4768170u,4768165u);r4=p;pc=t;goto out;}
L48c1aa:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768170u);r4=p;}
r1=7338760u;
{u32 t=4773040u,p=r4-4;ST(u32,4,p,4768181u,4768176u);r4=p;pc=t;goto out;}
L48c1b5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768181u);r4=p;}
r1=7338776u;
{u32 t=4773040u,p=r4-4;ST(u32,4,p,4768192u,4768187u);r4=p;pc=t;goto out;}
L48c1c0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768192u);r4=p;}
r1=7338792u;
{u32 t=4773040u,p=r4-4;ST(u32,4,p,4768203u,4768198u);r4=p;pc=t;goto out;}
L48c1cb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768203u);r4=p;}
r1=7338808u;
{u32 t=4771936u,p=r4-4;ST(u32,4,p,4768214u,4768209u);r4=p;pc=t;goto out;}
L48c1d6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768214u);r4=p;}
r1=7338824u;
{u32 t=4771936u,p=r4-4;ST(u32,4,p,4768225u,4768220u);r4=p;pc=t;goto out;}
L48c1e1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768225u);r4=p;}
r1=7338840u;
{u32 t=4772304u,p=r4-4;ST(u32,4,p,4768236u,4768231u);r4=p;pc=t;goto out;}
L48c1ec:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768236u);r4=p;}
{u32 t=4773408u,p=r4-4;ST(u32,4,p,4768242u,4768237u);r4=p;pc=t;goto out;}
L48c1f2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768242u);r4=p;}
{u32 t=4770496u,p=r4-4;ST(u32,4,p,4768248u,4768243u);r4=p;pc=t;goto out;}
L48c1f8:steps+=8;
r2=255u;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4768253u);r4=p;}
r1=(4294967256u+r2);
r0=(28u+r4);
ST(u8,1,(222u+r6),((r3>>0)&255u),4768262u);
ST(u32,4,(204u+r6),100u,4768268u);
ST(u32,4,(208u+r6),200u,4768278u);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4768293u,4768288u);r4=p;pc=t;goto out;}
L48c225:steps+=13;
r1=LD(u32,4,(0u+r0),4768293u);
ST(u32,4,(276u+r6),r1,4768295u);
r2=LD(u32,4,(4u+r0),4768301u);
ST(u32,4,(280u+r6),r2,4768304u);
r1=LD(u32,4,(8u+r0),4768310u);
ST(u32,4,(284u+r6),r1,4768313u);
r2=LD(u32,4,(12u+r0),4768319u);
ST(u32,4,(288u+r6),r2,4768322u);
{u32 x=45u,p=r4-4;ST(u32,4,p,x,4768328u);r4=p;}
r2=(65u+r3);
r1=(40u+r3);
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4768345u,4768340u);r4=p;pc=t;goto out;}
L48c259:steps+=13;
r1=LD(u32,4,(0u+r0),4768345u);
ST(u32,4,(0u+r5),r1,4768347u);
r2=LD(u32,4,(4u+r0),4768350u);
ST(u32,4,(4u+r5),r2,4768353u);
r1=LD(u32,4,(8u+r0),4768356u);
ST(u32,4,(8u+r5),r1,4768359u);
r2=LD(u32,4,(12u+r0),4768362u);
ST(u32,4,(12u+r5),r2,4768365u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4768368u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4768382u,4768377u);r4=p;pc=t;goto out;}
L48c27e:steps+=28;
r1=LD(u32,4,(0u+r0),4768382u);
ST(u32,4,(0u+r7),r1,4768384u);
r2=LD(u32,4,(4u+r0),4768386u);
ST(u32,4,(4u+r7),r2,4768389u);
r1=LD(u32,4,(8u+r0),4768392u);
ST(u32,4,(8u+r7),r1,4768395u);
r2=LD(u32,4,(12u+r0),4768398u);
ST(u32,4,(12u+r7),r2,4768401u);
ST(u8,1,(221u+r6),((r3>>0)&255u),4768404u);
ST(u32,4,(224u+r6),r3,4768410u);
ST(u32,4,(212u+r6),r3,4768416u);
ST(u32,4,(52u+r6),r3,4768422u);
ST(u32,4,(48u+r6),r3,4768425u);
ST(u8,1,(220u+r6),((r3>>0)&255u),4768428u);
ST(u32,4,(216u+r6),r3,4768434u);
ST(u32,4,(60u+r6),r3,4768440u);
ST(u32,4,(56u+r6),r3,4768443u);
ST(u8,1,(85u+r6),((r3>>0)&255u),4768446u);
r0=r6;
r1=LD(u32,4,(44u+r4),4768451u);
ST(u32,4,(0u+X->fs),r1,4768455u);
{u32 x=LD(u32,4,r4,4768462u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4768463u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4768464u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4768465u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4768466u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4768470u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4768480u:goto L48c2e0;
case 4768488u:goto L48c2e8;
case 4768495u:goto L48c2ef;
case 4768501u:goto L48c2f5;
case 4768504u:goto L48c2f8;
default:goto out_flags;}
L48c2e0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4768480u);r4=p;}
r6=r1;
{u32 t=4768512u,p=r4-4;ST(u32,4,p,4768488u,4768483u);r4=p;pc=t;goto out;}
L48c2e8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4768488u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c2f8;
L48c2ef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4768495u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4768501u,4768496u);r4=p;pc=t;goto out;}
L48c2f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48c2f8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4768506u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4768507u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4768512u:goto L48c300;
case 4768592u:goto L48c350;
case 4768609u:goto L48c361;
case 4768621u:goto L48c36d;
case 4768625u:goto L48c371;
default:goto out_flags;}
L48c300:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4768512u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4768513u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7338908u,4768516u);
ST(u32,4,(136u+r6),7339416u,4768522u);
ST(u32,4,(176u+r6),7339456u,4768532u);
ST(u32,4,(180u+r6),7339496u,4768542u);
ST(u32,4,(184u+r6),7339516u,4768552u);
ST(u32,4,(188u+r6),7339524u,4768562u);
ST(u32,4,(192u+r6),7339532u,4768572u);
r0=LD(u32,4,(232u+r6),4768582u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c371;
L48c350:steps+=5;
r1=LD(u32,4,(4u+r4),4768592u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4768596u);r4=p;}
r7=LD(u32,4,(236u+r6),4768597u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4768603u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4768609u,4768604u);r4=p;pc=t;goto out;}
L48c361:steps+=3;
r2=LD(u32,4,(232u+r6),4768609u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4768615u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4768621u,4768616u);r4=p;pc=t;goto out;}
L48c36d:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4768624u);r4+=4;r7=x;}
L48c371:steps+=7;
ST(u32,4,(232u+r6),0u,4768625u);
ST(u32,4,(236u+r6),0u,4768635u);
ST(u32,4,(240u+r6),0u,4768645u);
r1=r6;
{u32 x=LD(u32,4,r4,4768657u);r4+=4;r6=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=4230848u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4768672u:goto L48c3a0;
case 4768680u:goto L48c3a8;
case 4768701u:goto L48c3bd;
case 4768707u:goto L48c3c3;
case 4768717u:goto L48c3cd;
case 4768721u:goto L48c3d1;
case 4768735u:goto L48c3df;
case 4768750u:goto L48c3ee;
case 4768754u:goto L48c3f2;
case 4768764u:goto L48c3fc;
case 4768772u:goto L48c404;
case 4768790u:goto L48c416;
default:goto out_flags;}
L48c3a0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4768672u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(86u+r1),4768675u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c416;
L48c3a8:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(220u+r1),4768680u)))<<0)&255u);
r2=1u;
{u32 x=LD(u32,4,(212u+r1),4768691u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(212u+r1),z,4768691u);}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c3c3;
L48c3bd:steps+=1;
{u32 x=LD(u32,4,(216u+r1),4768701u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(216u+r1),z,4768701u);}
L48c3c3:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(221u+r1),4768707u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c3f2;
L48c3cd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c3ee;
L48c3d1:steps+=3;
r0=LD(u32,4,(216u+r1),4768721u);
{u32 x=r0,y=(LD(u32,4,(204u+r1),4768727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48c3ee;
L48c3df:steps+=4;
ST(u32,4,(216u+r1),r3,4768735u);
ST(u8,1,(221u+r1),1u,4768741u);
{u32 x=LD(u32,4,r4,4768748u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4768749u);r4+=4;goto out;}
L48c3ee:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c416;
L48c3f2:steps+=3;
r0=LD(u32,4,(208u+r1),4768754u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L48c416;
L48c3fc:steps+=2;
{u32 x=LD(u32,4,(216u+r1),4768764u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48c416;
L48c404:steps+=3;
ST(u8,1,(221u+r1),((r3>>0)&255u),4768772u);
ST(u8,1,(220u+r1),((r3>>0)&255u),4768778u);
ST(u32,4,(216u+r1),r3,4768784u);
L48c416:steps+=2;
{u32 x=LD(u32,4,r4,4768790u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4768791u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4768800u:goto L48c420;
case 4768822u:goto L48c436;
case 4768826u:goto L48c43a;
case 4768839u:goto L48c447;
case 4768852u:goto L48c454;
case 4768862u:goto L48c45e;
case 4768872u:goto L48c468;
case 4768889u:goto L48c479;
case 4768901u:goto L48c485;
case 4768911u:goto L48c48f;
case 4768929u:goto L48c4a1;
case 4768939u:goto L48c4ab;
case 4768943u:goto L48c4af;
case 4768953u:goto L48c4b9;
case 4768960u:goto L48c4c0;
case 4768970u:goto L48c4ca;
case 4768981u:goto L48c4d5;
case 4768997u:goto L48c4e5;
case 4769010u:goto L48c4f2;
case 4769042u:goto L48c512;
case 4769055u:goto L48c51f;
case 4769098u:goto L48c54a;
case 4769111u:goto L48c557;
case 4769120u:goto L48c560;
case 4769127u:goto L48c567;
case 4769155u:goto L48c583;
case 4769175u:goto L48c597;
case 4769192u:goto L48c5a8;
case 4769201u:goto L48c5b1;
case 4769207u:goto L48c5b7;
default:goto out_flags;}
L48c420:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4768800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(156u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4768812u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4768813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4768814u);r4=p;}
r3=r1;
{u32 t=4479264u,p=r4-4;ST(u32,4,p,4768822u,4768817u);r4=p;pc=t;goto out;}
L48c436:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c447;
L48c43a:steps+=2;
{u32 x=LD(u8,1,(222u+r3),4768826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c5b7;
L48c447:steps+=2;
{u32 x=LD(u8,1,(221u+r3),4768839u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c5b7;
L48c454:steps+=2;
{u32 x=LD(u8,1,(84u+r3),4768852u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c5b7;
L48c45e:steps+=2;
{u32 x=LD(u8,1,(86u+r3),4768862u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c5b7;
L48c468:steps+=5;
r0=LD(u32,4,(7893224u),4768872u);
r0=LD(u32,4,(2436u+r0),4768877u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c485;
L48c479:steps+=2;
{u32 x=LD(u32,4,(248u+r0),4768889u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L48c5b7;
L48c485:steps+=3;
r1=LD(u32,4,(7893156u),4768901u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c4d5;
L48c48f:steps+=7;
r2=LD(u32,4,(0u+r1),4768911u);
r2=LD(u32,4,(32u+r2),4768913u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4768916u);r4=p;}
{u32 x=7307852u,p=r4-4;ST(u32,4,p,x,4768917u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768926u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4768929u,4768927u);r4=p;pc=t;goto out;}
L48c4a1:steps+=3;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768933u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4768939u,4768934u);r4=p;pc=t;goto out;}
L48c4ab:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c4d5;
L48c4af:steps+=3;
r0=LD(u32,4,(48u+r3),4768943u);
{u32 x=r0,y=(301u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48c4d5;
L48c4b9:steps+=2;
{u32 x=r0,y=(501u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L48c4d5;
L48c4c0:steps+=3;
r0=LD(u32,4,(52u+r3),4768960u);
{u32 x=r0,y=(309u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48c4d5;
L48c4ca:steps+=2;
{u32 x=r0,y=(509u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L48c5b7;
L48c4d5:steps+=4;
r6=LD(u32,4,(8u+r5),4768981u);
r1=LD(u32,4,(224u+r3),4768984u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4768997u,4768992u);r4=p;pc=t;goto out;}
L48c4e5:steps+=3;
r0=(244u+r3);
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4769010u,4769005u);r4=p;pc=t;goto out;}
L48c4f2:steps+=9;
r1=LD(u32,4,(56u+r3),4769010u);
r2=LD(u32,4,(60u+r3),4769013u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4769016u);r4=p;}
r0=(20u+r4);
ST(u32,4,(20u+r4),r7,4769021u);
ST(u32,4,(24u+r4),r7,4769025u);
ST(u32,4,(28u+r4),r1,4769029u);
ST(u32,4,(32u+r4),r2,4769033u);
{u32 t=5138256u,p=r4-4;ST(u32,4,p,4769042u,4769037u);r4=p;pc=t;goto out;}
L48c512:steps+=3;
r0=(260u+r3);
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4769055u,4769050u);r4=p;pc=t;goto out;}
L48c51f:steps+=12;
r1=LD(u32,4,(60u+r3),4769055u);
r0=1u;
ST(u32,4,(16u+r4),r0,4769063u);
ST(u32,4,(20u+r4),r0,4769067u);
r0=LD(u32,4,(56u+r3),4769071u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4769077u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4769084u);r4=p;}
r0=(20u+r4);
ST(u32,4,(32u+r4),r1,4769089u);
{u32 t=5138256u,p=r4-4;ST(u32,4,p,4769098u,4769093u);r4=p;pc=t;goto out;}
L48c54a:steps+=3;
r0=(276u+r3);
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4769111u,4769106u);r4=p;pc=t;goto out;}
L48c557:steps+=2;
r6=(228u+r3);
r1=(0u+r1);
L48c560:steps+=3;
r0=LD(u32,4,(4u+r6),4769120u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c5b7;
L48c567:steps+=11;
r1=LD(u32,4,(8u+r6),4769127u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4769137u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4769137u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48c5b7;
L48c583:steps+=6;
r1=LD(u32,4,(224u+r3),4769155u);
r0=LD(u32,4,(0u+r1),4769161u);
r2=(1u+r7);
ST(u32,4,(12u+r4),r2,4769166u);
r2=LD(u32,4,(4u+r0),4769170u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4769175u,4769173u);r4=p;pc=t;goto out;}
L48c597:steps+=5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r4),4769175u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(2u+r0+(r7<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769184u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4769185u);r4=p;}
{u32 t=4212336u,p=r4-4;ST(u32,4,p,4769192u,4769187u);r4=p;pc=t;goto out;}
L48c5a8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769192u);r4=p;}
r0=LD(u32,4,(8u+r5),4769193u);
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4769201u,4769196u);r4=p;pc=t;goto out;}
L48c5b1:steps+=2;
r7=LD(u32,4,(12u+r4),4769201u);
{if(steps>=X->end){pc=4769120u;goto out_flags;}goto L48c560;}
L48c5b7:steps+=6;
{u32 x=LD(u32,4,r4,4769207u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4769208u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4769209u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4769212u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4769213u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4769216u:goto L48c5c0;
default:goto out_flags;}
L48c5c0:steps+=10;
r0=LD(u32,4,(4u+r4),4769216u);
r2=LD(u32,4,(48u+r1),4769220u);
ST(u32,4,(0u+r0),r2,4769223u);
r2=LD(u32,4,(52u+r1),4769225u);
ST(u32,4,(4u+r0),r2,4769228u);
r2=LD(u32,4,(56u+r1),4769231u);
r1=LD(u32,4,(60u+r1),4769234u);
ST(u32,4,(8u+r0),r2,4769237u);
ST(u32,4,(12u+r0),r1,4769240u);
{pc=LD(u32,4,r4,4769243u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4769248u:goto L48c5e0;
case 4769271u:goto L48c5f7;
case 4769306u:goto L48c61a;
case 4769313u:goto L48c621;
case 4769317u:goto L48c625;
case 4769336u:goto L48c638;
case 4769344u:goto L48c640;
case 4769348u:goto L48c644;
case 4769356u:goto L48c64c;
case 4769369u:goto L48c659;
default:goto out_flags;}
L48c5e0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4769248u);r4=p;}
r0=LD(u32,4,(7893224u),4769249u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4769254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4769255u);r4=p;}
r6=LD(u32,4,(2444u+r0),4769256u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4769266u);r4=p;}
r7=r1;
if(zf)goto L48c644;
L48c5f7:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4769271u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4769277u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4769281u);r4=p;}
ST(u32,4,(24u+r1),15u,4769283u);
ST(u32,4,(20u+r1),r3,4769290u);
{u32 x=7316888u,p=r4-4;ST(u32,4,p,x,4769293u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4769298u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4769306u,4769301u);r4=p;pc=t;goto out;}
L48c61a:steps+=2;
r1=r6;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4769313u,4769308u);r4=p;pc=t;goto out;}
L48c621:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c644;
L48c625:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,4769322u);
{u32 x=7316888u,p=r4-4;ST(u32,4,p,x,4769326u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4769336u,4769331u);r4=p;pc=t;goto out;}
L48c638:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4769336u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4769344u,4769339u);r4=p;pc=t;goto out;}
L48c640:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c659;
L48c644:steps+=2;
{u32 x=LD(u8,1,(220u+r7),4769348u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c659;
L48c64c:steps+=2;
ST(u8,1,(220u+r7),1u,4769356u);
ST(u8,1,(221u+r7),((r3>>0)&255u),4769363u);
L48c659:steps+=5;
{u32 x=LD(u32,4,r4,4769369u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4769370u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4769371u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4769372u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4769373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4769376u:goto L48c660;
case 4769386u:goto L48c66a;
case 4769404u:goto L48c67c;
default:goto out_flags;}
L48c660:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(220u+r1),4769378u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c67c;
L48c66a:steps+=3;
ST(u32,4,(216u+r1),r0,4769386u);
ST(u8,1,(220u+r1),((r0>>0)&255u),4769392u);
ST(u8,1,(221u+r1),((r0>>0)&255u),4769398u);
L48c67c:steps+=1;
{pc=LD(u32,4,r4,4769404u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4769408u:goto L48c680;
case 4769431u:goto L48c697;
case 4769446u:goto L48c6a6;
default:goto out_flags;}
L48c680:steps+=7;
r0=LD(u32,4,(4u+r4),4769408u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4769412u);r4=p;}
r6=r1;
r2=LD(u32,4,(0u+r6),4769415u);
ST(u32,4,(224u+r6),r0,4769417u);
r0=LD(u32,4,(404u+r2),4769423u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4769431u,4769429u);r4=p;pc=t;goto out;}
L48c697:steps+=5;
r2=LD(u32,4,(0u+r6),4769431u);
ST(u32,4,(56u+r6),r0,4769433u);
r0=LD(u32,4,(408u+r2),4769436u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4769446u,4769444u);r4=p;pc=t;goto out;}
L48c6a6:steps+=3;
ST(u32,4,(60u+r6),r0,4769446u);
{u32 x=LD(u32,4,r4,4769449u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4769450u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4769456u:goto L48c6b0;
case 4769516u:goto L48c6ec;
case 4769528u:goto L48c6f8;
case 4769543u:goto L48c707;
case 4769566u:goto L48c71e;
case 4769573u:goto L48c725;
case 4769583u:goto L48c72f;
case 4769586u:goto L48c732;
default:goto out_flags;}
L48c6b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4769456u);r4=p;}
{u32 x=7117416u,p=r4-4;ST(u32,4,p,x,4769458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4769463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769469u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4769470u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4769471u);r4=p;}
r0=LD(u32,4,(7721152u),4769472u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769479u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4769484u);
r7=r1;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769496u);r4=p;}
r6=(228u+r7);
ST(u32,4,(24u+r4),0u,4769503u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4769516u,4769511u);r4=p;pc=t;goto out;}
L48c6ec:steps+=4;
r2=LD(u32,4,(0u+r7),4769516u);
r0=LD(u32,4,(404u+r2),4769518u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4769528u,4769526u);r4=p;pc=t;goto out;}
L48c6f8:steps+=5;
r2=LD(u32,4,(0u+r7),4769528u);
ST(u32,4,(56u+r7),r0,4769530u);
r0=LD(u32,4,(408u+r2),4769533u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4769543u,4769541u);r4=p;pc=t;goto out;}
L48c707:steps+=9;
r1=LD(u32,4,(48u+r7),4769543u);
r2=LD(u32,4,(0u+r7),4769546u);
r2=LD(u32,4,(428u+r2),4769548u);
ST(u32,4,(60u+r7),r0,4769554u);
r0=LD(u32,4,(52u+r7),4769557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769560u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4769561u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4769566u,4769564u);r4=p;pc=t;goto out;}
L48c71e:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4769566u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48c732;
L48c725:steps+=3;
r0=LD(u32,4,(32u+r4),4769573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769577u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4769583u,4769578u);r4=p;pc=t;goto out;}
L48c72f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48c732:steps+=7;
r1=LD(u32,4,(12u+r4),4769586u);
ST(u32,4,(0u+X->fs),r1,4769590u);
{u32 x=LD(u32,4,r4,4769597u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4769598u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4769599u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4769603u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4769616u:goto L48c750;
case 4769628u:goto L48c75c;
case 4769632u:goto L48c760;
case 4769648u:goto L48c770;
case 4769658u:goto L48c77a;
case 4769689u:goto L48c799;
case 4769699u:goto L48c7a3;
case 4769730u:goto L48c7c2;
case 4769735u:goto L48c7c7;
case 4769757u:goto L48c7dd;
case 4769761u:goto L48c7e1;
case 4769763u:goto L48c7e3;
case 4769771u:goto L48c7eb;
default:goto out_flags;}
L48c750:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4769616u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(224u+r6),4769619u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c760;
L48c75c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4769630u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4769631u);r4+=4;goto out;}
L48c760:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4769632u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4769633u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4769634u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L48c770:steps+=3;
r0=LD(u32,4,(232u+r6),4769648u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c7eb;
L48c77a:steps+=11;
r1=LD(u32,4,(236u+r6),4769658u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4769671u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4769671u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48c7eb;
L48c799:steps+=3;
r0=LD(u32,4,(232u+r6),4769689u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c7c2;
L48c7a3:steps+=11;
r1=LD(u32,4,(236u+r6),4769699u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4769712u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4769712u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48c7c7;
L48c7c2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4769735u,4769730u);r4=p;pc=t;goto out;}
L48c7c7:steps+=7;
r0=LD(u32,4,(232u+r6),4769735u);
r1=LD(u32,4,(224u+r6),4769741u);
r2=LD(u32,4,(0u+r1),4769747u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769751u);r4=p;}
r0=LD(u32,4,(28u+r2),4769752u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4769757u,4769755u);r4=p;pc=t;goto out;}
L48c7dd:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L48c7e3;
L48c7e1:steps+=1;
r5=r0;
L48c7e3:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4769648u;goto out_flags;}goto L48c770;}
L48c7eb:steps+=6;
{u32 x=LD(u32,4,r4,4769771u);r4+=4;r7=x;}
r0=(8u+r5);
{u32 x=LD(u32,4,r4,4769775u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4769776u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4769777u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4769778u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4769792u:goto L48c800;
case 4769801u:goto L48c809;
case 4769804u:goto L48c80c;
case 4769816u:goto L48c818;
case 4769820u:goto L48c81c;
case 4769847u:goto L48c837;
case 4769857u:goto L48c841;
case 4769861u:goto L48c845;
case 4769888u:goto L48c860;
case 4769901u:goto L48c86d;
default:goto out_flags;}
L48c800:steps+=2;
{u32 x=LD(u32,4,(224u+r1),4769792u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c80c;
L48c809:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4769803u);r4+=4;goto out;}
L48c80c:steps+=5;
r0=LD(u32,4,(232u+r1),4769804u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4769812u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4769813u);r4=p;}
if(!zf)goto L48c81c;
L48c818:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L48c837;
L48c81c:steps+=9;
r6=LD(u32,4,(236u+r1),4769820u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4769833u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4769833u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L48c837:steps+=3;
r0=LD(u32,4,(232u+r1),4769847u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c845;
L48c841:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48c860;
L48c845:steps+=9;
r6=LD(u32,4,(236u+r1),4769861u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4769874u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4769874u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48c860:steps+=4;
r1=LD(u32,4,(224u+r1),4769888u);
r0=LD(u32,4,(0u+r1),4769894u);
r2=LD(u32,4,(4u+r0),4769896u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4769901u,4769899u);r4=p;pc=t;goto out;}
L48c86d:steps+=5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,4769904u);r4+=4;r7=x;}
r0=(8u+r0+(r6<<1));
{u32 x=LD(u32,4,r4,4769909u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4769910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4769920u:goto L48c880;
case 4769950u:goto L48c89e;
case 4769956u:goto L48c8a4;
case 4769960u:goto L48c8a8;
case 4769962u:goto L48c8aa;
case 4769970u:goto L48c8b2;
case 4769974u:goto L48c8b6;
case 4769990u:goto L48c8c6;
case 4769994u:goto L48c8ca;
case 4770011u:goto L48c8db;
default:goto out_flags;}
L48c880:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4769920u);r4=p;}
r3=LD(u32,4,(56u+r1),4769921u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4769924u);r4=p;}
r5=LD(u32,4,(7893224u),4769925u);
r0=LD(u32,4,(192u+r5),4769931u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4769937u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4769938u);r4=p;}
r7=LD(u32,4,(20u+r4),4769939u);
r2=(0u+r3+(r7<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L48c8a4;
L48c89e:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
goto L48c8aa;
L48c8a4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L48c8aa;
L48c8a8:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L48c8aa:steps+=3;
r2=LD(u32,4,(24u+r4),4769962u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L48c8b6;
L48c8b2:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L48c8ca;
L48c8b6:steps+=5;
r6=LD(u32,4,(60u+r1),4769974u);
r0=LD(u32,4,(196u+r5),4769977u);
r5=(0u+r6+(r2<<0));
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L48c8ca;
L48c8c6:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
L48c8ca:steps+=8;
r6=LD(u32,4,(60u+r1),4769994u);
r0=LD(u32,4,(0u+r1),4769997u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4769999u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4770000u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4770001u);r4=p;}
r2=LD(u32,4,(160u+r0),4770002u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4770008u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4770011u,4770009u);r4=p;pc=t;goto out;}
L48c8db:steps+=5;
{u32 x=LD(u32,4,r4,4770011u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4770012u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4770013u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4770014u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4770015u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4770032u:goto L48c8f0;
case 4770046u:goto L48c8fe;
default:goto out_flags;}
L48c8f0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4770032u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4770033u);r4=p;}
r6=LD(u32,4,(12u+r4),4770034u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4770038u);r4=p;}
r7=r1;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4770046u,4770041u);r4=p;pc=t;goto out;}
L48c8fe:steps+=30;
r1=LD(u32,4,(120u+r0),4770046u);
r2=LD(u32,4,(8u+r1),4770049u);
r6=LD(u32,4,(292u+r7),4770052u);
ST(u32,4,(8u+r2),r6,4770058u);
ST(u32,4,(0u+r2),4u,4770061u);
r3=16u;
{u32 x=LD(u32,4,(8u+r1),4770072u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4770072u);}
r1=LD(u32,4,(120u+r0),4770075u);
r6=LD(u32,4,(296u+r7),4770078u);
r2=LD(u32,4,(8u+r1),4770084u);
ST(u32,4,(8u+r2),r6,4770087u);
ST(u32,4,(0u+r2),4u,4770090u);
{u32 x=LD(u32,4,(8u+r1),4770096u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4770096u);}
r1=LD(u32,4,(120u+r0),4770099u);
r6=LD(u32,4,(300u+r7),4770102u);
r2=LD(u32,4,(8u+r1),4770108u);
ST(u32,4,(8u+r2),r6,4770111u);
ST(u32,4,(0u+r2),4u,4770114u);
{u32 x=LD(u32,4,(8u+r1),4770120u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4770120u);}
r0=LD(u32,4,(120u+r0),4770123u);
r7=LD(u32,4,(304u+r7),4770126u);
r1=LD(u32,4,(8u+r0),4770132u);
ST(u32,4,(8u+r1),r7,4770135u);
{u32 x=LD(u32,4,r4,4770138u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),4u,4770139u);
{u32 x=LD(u32,4,(8u+r0),4770145u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4770145u);}
{u32 x=LD(u32,4,r4,4770148u);r4+=4;r6=x;}
r0=(4294967284u+r3);
{u32 x=LD(u32,4,r4,4770152u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4770153u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4770160u:goto L48c970;
case 4770170u:goto L48c97a;
case 4770179u:goto L48c983;
default:goto out_flags;}
L48c970:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4770160u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4770161u);r4=p;}
r6=r1;
{u32 t=5262896u,p=r4-4;ST(u32,4,p,4770170u,4770165u);r4=p;pc=t;goto out;}
L48c97a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4770170u);r4=p;}
r1=r6;
{u32 t=5263872u,p=r4-4;ST(u32,4,p,4770179u,4770174u);r4=p;pc=t;goto out;}
L48c983:steps+=5;
r0=LD(u32,4,(0u+r6),4770179u);
r2=LD(u32,4,(204u+r0),4770181u);
r1=r6;
{u32 x=LD(u32,4,r4,4770189u);r4+=4;r6=x;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4770192u:goto L48c990;
case 4770205u:goto L48c99d;
case 4770209u:goto L48c9a1;
case 4770218u:goto L48c9aa;
case 4770227u:goto L48c9b3;
default:goto out_flags;}
L48c990:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4770192u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4770195u);
r2=LD(u32,4,(500u+r0),4770197u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4770205u,4770203u);r4=p;pc=t;goto out;}
L48c99d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L48c9b3;
L48c9a1:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4770209u);r4=p;}
r1=r6;
{u32 t=5262896u,p=r4-4;ST(u32,4,p,4770218u,4770213u);r4=p;pc=t;goto out;}
L48c9aa:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4770218u);r4=p;}
r1=r6;
{u32 t=5263872u,p=r4-4;ST(u32,4,p,4770227u,4770222u);r4=p;pc=t;goto out;}
L48c9b3:steps+=2;
{u32 x=LD(u32,4,r4,4770227u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4770228u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48c9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4770240u:goto L48c9c0;
case 4770287u:goto L48c9ef;
case 4770298u:goto L48c9fa;
case 4770322u:goto L48ca12;
case 4770331u:goto L48ca1b;
case 4770348u:goto L48ca2c;
case 4770384u:goto L48ca50;
case 4770412u:goto L48ca6c;
case 4770419u:goto L48ca73;
case 4770429u:goto L48ca7d;
case 4770432u:goto L48ca80;
case 4770455u:goto L48ca97;
case 4770465u:goto L48caa1;
case 4770468u:goto L48caa4;
default:goto out_flags;}
L48c9c0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4770240u);r4=p;}
{u32 x=7163648u,p=r4-4;ST(u32,4,p,x,4770242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4770247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770253u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4770257u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4770258u);r4=p;}
r0=LD(u32,4,(7721152u),4770259u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770266u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4770271u);
r5=LD(u32,4,(84u+r4),4770277u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4770281u);r4=p;}
{u32 t=4770864u,p=r4-4;ST(u32,4,p,4770287u,4770282u);r4=p;pc=t;goto out;}
L48c9ef:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4770289u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48caa4;
L48c9fa:steps+=5;
r0=7302980u;
ST(u32,4,(64u+r4),15u,4770303u);
ST(u32,4,(60u+r4),r3,4770311u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4770315u);
r2=(1u+r0);
L48ca12:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4770322u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4770322u;goto out_flags;}goto L48ca12;}
L48ca1b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770333u);r4=p;}
{u32 x=7302980u,p=r4-4;ST(u32,4,p,x,4770334u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4770348u,4770343u);r4=p;pc=t;goto out;}
L48ca2c:steps+=8;
ST(u32,4,(76u+r4),r3,4770348u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4770352u);r4=p;}
{u32 x=7316680u,p=r4-4;ST(u32,4,p,x,4770354u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4770363u);
ST(u32,4,(40u+r4),r3,4770371u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4770375u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4770384u,4770379u);r4=p;pc=t;goto out;}
L48ca50:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4770384u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770389u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,4770394u);
r2=LD(u32,4,(7893980u),4770399u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4770405u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4770406u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,4770412u,4770407u);r4=p;pc=t;goto out;}
L48ca6c:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4770412u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48ca80;
L48ca73:steps+=3;
r0=LD(u32,4,(16u+r4),4770419u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770423u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4770429u,4770424u);r4=p;pc=t;goto out;}
L48ca7d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ca80:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4770432u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4770437u);
ST(u32,4,(32u+r4),r3,4770445u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4770449u);
if(cf)goto L48caa4;
L48ca97:steps+=3;
r1=LD(u32,4,(44u+r4),4770455u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4770459u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4770465u,4770460u);r4=p;pc=t;goto out;}
L48caa1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48caa4:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4770470u);
ST(u32,4,(0u+X->fs),r1,4770474u);
{u32 x=LD(u32,4,r4,4770481u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4770482u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4770483u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4770487u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48cac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4770496u:goto L48cac0;
case 4770553u:goto L48caf9;
case 4770560u:goto L48cb00;
case 4770577u:goto L48cb11;
case 4770596u:goto L48cb24;
case 4770620u:goto L48cb3c;
case 4770624u:goto L48cb40;
case 4770656u:goto L48cb60;
case 4770665u:goto L48cb69;
case 4770682u:goto L48cb7a;
case 4770720u:goto L48cba0;
case 4770729u:goto L48cba9;
case 4770742u:goto L48cbb6;
case 4770778u:goto L48cbda;
case 4770789u:goto L48cbe5;
case 4770799u:goto L48cbef;
case 4770802u:goto L48cbf2;
case 4770824u:goto L48cc08;
case 4770834u:goto L48cc12;
case 4770837u:goto L48cc15;
case 4770840u:goto L48cc18;
default:goto out_flags;}
L48cac0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4770496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4770502u);r4=p;}
{u32 x=7197499u,p=r4-4;ST(u32,4,p,x,4770504u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4770509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770515u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4770519u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4770520u);r4=p;}
r0=LD(u32,4,(7721152u),4770521u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770528u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4770533u);
r0=LD(u32,4,(8u+r5),4770539u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4770544u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48cc18;
L48caf9:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4770553u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4770560u,4770555u);r4=p;pc=t;goto out;}
L48cb00:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4770565u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4770571u);
if(zf)goto L48cb3c;
L48cb11:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4770581u);
ST(u32,4,(12u+r4),r6,4770587u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4770596u,4770591u);r4=p;pc=t;goto out;}
L48cb24:steps+=7;
r0=LD(u32,4,(12u+r5),4770596u);
r1=LD(u32,4,(16u+r5),4770599u);
ST(u32,4,(0u+r6),7339548u,4770602u);
ST(u32,4,(8u+r6),r0,4770608u);
ST(u32,4,(12u+r6),r1,4770611u);
ST(u32,4,(12u+r4),r6,4770614u);
goto L48cb40;
L48cb3c:steps+=1;
ST(u32,4,(12u+r4),r3,4770620u);
L48cb40:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4770624u);
r0=7338880u;
ST(u32,4,(72u+r4),15u,4770637u);
ST(u32,4,(68u+r4),r3,4770645u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4770649u);
r2=(1u+r0);
L48cb60:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4770656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4770656u;goto out_flags;}goto L48cb60;}
L48cb69:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770667u);r4=p;}
{u32 x=7338880u,p=r4-4;ST(u32,4,p,x,4770668u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4770682u,4770677u);r4=p;pc=t;goto out;}
L48cb7a:steps+=9;
r2=LD(u32,4,(8u+r5),4770682u);
ST(u32,4,(88u+r4),1u,4770685u);
r1=LD(u32,4,(0u+r2),4770693u);
r0=r1;
ST(u32,4,(44u+r4),15u,4770697u);
ST(u32,4,(40u+r4),r3,4770705u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4770709u);
r6=(1u+r0);
r4=(0u+r4);
L48cba0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4770720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4770720u;goto out_flags;}goto L48cba0;}
L48cba9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4770732u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4770742u,4770737u);r4=p;pc=t;goto out;}
L48cbb6:steps+=11;
ST(u8,1,(88u+r4),2u,4770742u);
r0=LD(u32,4,(12u+r4),4770747u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770751u);r4=p;}
r0=LD(u32,4,(7893980u),4770752u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4770757u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4770766u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4770771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770772u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4770778u,4770773u);r4=p;pc=t;goto out;}
L48cbda:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4770783u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48cbf2;
L48cbe5:steps+=3;
r1=LD(u32,4,(24u+r4),4770789u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4770793u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4770799u,4770794u);r4=p;pc=t;goto out;}
L48cbef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48cbf2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4770802u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4770806u);
ST(u32,4,(40u+r4),r3,4770814u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4770818u);
if(cf)goto L48cc15;
L48cc08:steps+=3;
r2=LD(u32,4,(52u+r4),4770824u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4770828u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4770834u,4770829u);r4=p;pc=t;goto out;}
L48cc12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48cc15:steps+=1;
r0=LD(u32,4,(8u+r5),4770837u);
L48cc18:steps+=8;
r1=LD(u32,4,(80u+r4),4770840u);
ST(u32,4,(0u+X->fs),r1,4770844u);
{u32 x=LD(u32,4,r4,4770851u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4770852u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4770853u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4770856u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4770857u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48cc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4770864u:goto L48cc30;
case 4770944u:goto L48cc80;
case 4770953u:goto L48cc89;
case 4770970u:goto L48cc9a;
case 4771006u:goto L48ccbe;
case 4771014u:goto L48ccc6;
case 4771018u:goto L48ccca;
case 4771023u:goto L48cccf;
case 4771054u:goto L48ccee;
case 4771064u:goto L48ccf8;
case 4771067u:goto L48ccfb;
case 4771073u:goto L48cd01;
case 4771104u:goto L48cd20;
case 4771113u:goto L48cd29;
case 4771126u:goto L48cd36;
case 4771148u:goto L48cd4c;
case 4771154u:goto L48cd52;
case 4771164u:goto L48cd5c;
case 4771167u:goto L48cd5f;
default:goto out_flags;}
L48cc30:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4770864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4770870u);r4=p;}
{u32 x=7157344u,p=r4-4;ST(u32,4,p,x,4770872u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4770877u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770883u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4770887u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4770888u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4770889u);r4=p;}
r0=LD(u32,4,(7721152u),4770890u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770897u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4770902u);
r0=LD(u32,4,(8u+r5),4770908u);
ST(u32,4,(0u+r0),7316680u,4770911u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7316680u;
ST(u32,4,(52u+r4),15u,4770924u);
ST(u32,4,(48u+r4),r3,4770932u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4770936u);
r1=(1u+r0);

L48cc80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4770944u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4770944u;goto out_flags;}goto L48cc80;}
L48cc89:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770955u);r4=p;}
{u32 x=7316680u,p=r4-4;ST(u32,4,p,x,4770956u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4770970u,4770965u);r4=p;pc=t;goto out;}
L48cc9a:steps+=8;
ST(u32,4,(96u+r4),r3,4770970u);
r7=LD(u32,4,(7893980u),4770974u);
r6=LD(u32,4,(472u+r7),4770980u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4770996u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,4771006u,4771001u);r4=p;pc=t;goto out;}
L48ccbe:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4771008u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ccca;
L48ccc6:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48cccf;
L48ccca:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4771023u,4771018u);r4=p;pc=t;goto out;}
L48cccf:steps+=8;
{u32 x=LD(u32,4,(4u+r3),4771023u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4771026u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,4771037u);
{u32 x=LD(u32,4,(52u+r4),4771045u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),4771049u);
if(cf)goto L48ccfb;
L48ccee:steps+=3;
r0=LD(u32,4,(32u+r4),4771054u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771058u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4771064u,4771059u);r4=p;pc=t;goto out;}
L48ccf8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ccfb:steps+=2;
{u32 x=LD(u8,1,(4u+r7),4771067u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48cd5f;
L48cd01:steps+=7;
r1=LD(u32,4,(0u+r7),4771073u);
r0=r1;
ST(u32,4,(80u+r4),15u,4771077u);
ST(u32,4,(76u+r4),0u,4771085u);
ST(u8,1,(60u+r4),0u,4771093u);
r6=(1u+r0);
r1=(0u+r1);
L48cd20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4771104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4771104u;goto out_flags;}goto L48cd20;}
L48cd29:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771115u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4771116u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4771126u,4771121u);r4=p;pc=t;goto out;}
L48cd36:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,4771126u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,4771135u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,4771148u,4771143u);r4=p;pc=t;goto out;}
L48cd4c:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4771148u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48cd5f;
L48cd52:steps+=3;
r1=LD(u32,4,(60u+r4),4771154u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4771158u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4771164u,4771159u);r4=p;pc=t;goto out;}
L48cd5c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48cd5f:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),4771169u);
ST(u32,4,(0u+X->fs),r1,4771173u);
{u32 x=LD(u32,4,r4,4771180u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4771181u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4771182u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4771183u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4771186u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4771187u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48cd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4771200u:goto L48cd80;
case 4771257u:goto L48cdb9;
case 4771264u:goto L48cdc0;
case 4771281u:goto L48cdd1;
case 4771300u:goto L48cde4;
case 4771327u:goto L48cdff;
case 4771331u:goto L48ce03;
case 4771363u:goto L48ce23;
case 4771372u:goto L48ce2c;
case 4771389u:goto L48ce3d;
case 4771424u:goto L48ce60;
case 4771433u:goto L48ce69;
case 4771446u:goto L48ce76;
case 4771482u:goto L48ce9a;
case 4771493u:goto L48cea5;
case 4771503u:goto L48ceaf;
case 4771506u:goto L48ceb2;
case 4771528u:goto L48cec8;
case 4771538u:goto L48ced2;
case 4771541u:goto L48ced5;
case 4771544u:goto L48ced8;
default:goto out_flags;}
L48cd80:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4771200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4771206u);r4=p;}
{u32 x=7197435u,p=r4-4;ST(u32,4,p,x,4771208u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4771213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771219u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4771223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4771224u);r4=p;}
r0=LD(u32,4,(7721152u),4771225u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771232u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4771237u);
r0=LD(u32,4,(8u+r5),4771243u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4771248u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ced8;
L48cdb9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4771257u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4771264u,4771259u);r4=p;pc=t;goto out;}
L48cdc0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4771269u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4771275u);
if(zf)goto L48cdff;
L48cdd1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4771285u);
ST(u32,4,(12u+r4),r6,4771291u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4771300u,4771295u);r4=p;pc=t;goto out;}
L48cde4:steps+=8;
r0=LD(u32,4,(12u+r5),4771300u);
r1=LD(u32,4,(16u+r5),4771303u);
ST(u32,4,(0u+r6),7339560u,4771306u);
ST(u32,4,(8u+r6),r0,4771312u);
ST(u32,4,(12u+r6),r1,4771315u);
ST(u32,4,(16u+r6),r3,4771318u);
ST(u32,4,(12u+r4),r6,4771321u);
goto L48ce03;
L48cdff:steps+=1;
ST(u32,4,(12u+r4),r3,4771327u);
L48ce03:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4771331u);
r0=7302444u;
ST(u32,4,(72u+r4),15u,4771344u);
ST(u32,4,(68u+r4),r3,4771352u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4771356u);
r2=(1u+r0);
L48ce23:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4771363u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4771363u;goto out_flags;}goto L48ce23;}
L48ce2c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771374u);r4=p;}
{u32 x=7302444u,p=r4-4;ST(u32,4,p,x,4771375u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4771389u,4771384u);r4=p;pc=t;goto out;}
L48ce3d:steps+=9;
r2=LD(u32,4,(8u+r5),4771389u);
ST(u32,4,(88u+r4),1u,4771392u);
r1=LD(u32,4,(0u+r2),4771400u);
r0=r1;
ST(u32,4,(44u+r4),15u,4771404u);
ST(u32,4,(40u+r4),r3,4771412u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4771416u);
r6=(1u+r0);

L48ce60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4771424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4771424u;goto out_flags;}goto L48ce60;}
L48ce69:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771435u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4771436u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4771446u,4771441u);r4=p;pc=t;goto out;}
L48ce76:steps+=11;
ST(u8,1,(88u+r4),2u,4771446u);
r0=LD(u32,4,(12u+r4),4771451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771455u);r4=p;}
r0=LD(u32,4,(7893980u),4771456u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4771461u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4771470u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4771475u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771476u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4771482u,4771477u);r4=p;pc=t;goto out;}
L48ce9a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4771487u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48ceb2;
L48cea5:steps+=3;
r1=LD(u32,4,(24u+r4),4771493u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4771497u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4771503u,4771498u);r4=p;pc=t;goto out;}
L48ceaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ceb2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4771506u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4771510u);
ST(u32,4,(40u+r4),r3,4771518u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4771522u);
if(cf)goto L48ced5;
L48cec8:steps+=3;
r2=LD(u32,4,(52u+r4),4771528u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4771532u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4771538u,4771533u);r4=p;pc=t;goto out;}
L48ced2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ced5:steps+=1;
r0=LD(u32,4,(8u+r5),4771541u);
L48ced8:steps+=8;
r1=LD(u32,4,(80u+r4),4771544u);
ST(u32,4,(0u+X->fs),r1,4771548u);
{u32 x=LD(u32,4,r4,4771555u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4771556u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4771557u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4771560u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4771561u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48cef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4771568u:goto L48cef0;
case 4771628u:goto L48cf2c;
case 4771635u:goto L48cf33;
case 4771652u:goto L48cf44;
case 4771671u:goto L48cf57;
case 4771698u:goto L48cf72;
case 4771702u:goto L48cf76;
case 4771732u:goto L48cf94;
case 4771741u:goto L48cf9d;
case 4771754u:goto L48cfaa;
case 4771784u:goto L48cfc8;
case 4771793u:goto L48cfd1;
case 4771806u:goto L48cfde;
case 4771843u:goto L48d003;
case 4771854u:goto L48d00e;
case 4771864u:goto L48d018;
case 4771867u:goto L48d01b;
case 4771889u:goto L48d031;
case 4771899u:goto L48d03b;
case 4771902u:goto L48d03e;
case 4771904u:goto L48d040;
default:goto out_flags;}
L48cef0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4771568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4771574u);r4=p;}
{u32 x=7197371u,p=r4-4;ST(u32,4,p,x,4771576u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4771581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771587u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4771591u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4771592u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4771593u);r4=p;}
r0=LD(u32,4,(7721152u),4771594u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771601u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4771606u);
r7=r1;
r0=LD(u32,4,(8u+r5),4771614u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4771619u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48d040;
L48cf2c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4771628u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4771635u,4771630u);r4=p;pc=t;goto out;}
L48cf33:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4771640u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4771646u);
if(zf)goto L48cf72;
L48cf44:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4771656u);
ST(u32,4,(20u+r4),r6,4771662u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4771671u,4771666u);r4=p;pc=t;goto out;}
L48cf57:steps+=8;
r0=LD(u32,4,(12u+r5),4771671u);
r1=LD(u32,4,(16u+r5),4771674u);
ST(u32,4,(0u+r6),7339572u,4771677u);
ST(u32,4,(8u+r6),r0,4771683u);
ST(u32,4,(12u+r6),r1,4771686u);
ST(u32,4,(16u+r6),r3,4771689u);
ST(u32,4,(20u+r4),r6,4771692u);
goto L48cf76;
L48cf72:steps+=1;
ST(u32,4,(20u+r4),r3,4771698u);
L48cf76:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4771702u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4771717u);
ST(u32,4,(76u+r4),r3,4771721u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4771725u);
r2=(1u+r0);
L48cf94:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4771732u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4771732u;goto out_flags;}goto L48cf94;}
L48cf9d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771743u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4771744u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4771754u,4771749u);r4=p;pc=t;goto out;}
L48cfaa:steps+=8;
r7=LD(u32,4,(8u+r5),4771754u);
ST(u32,4,(96u+r4),1u,4771757u);
r1=LD(u32,4,(0u+r7),4771765u);
r0=r1;
ST(u32,4,(52u+r4),r6,4771769u);
ST(u32,4,(48u+r4),r3,4771773u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4771777u);
r6=(1u+r0);
L48cfc8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4771784u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4771784u;goto out_flags;}goto L48cfc8;}
L48cfd1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4771796u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4771806u,4771801u);r4=p;pc=t;goto out;}
L48cfde:steps+=11;
ST(u8,1,(96u+r4),2u,4771806u);
r2=LD(u32,4,(20u+r4),4771811u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4771815u);r4=p;}
r2=LD(u32,4,(7893980u),4771816u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4771822u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771831u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4771836u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4771837u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4771843u,4771838u);r4=p;pc=t;goto out;}
L48d003:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4771848u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48d01b;
L48d00e:steps+=3;
r0=LD(u32,4,(32u+r4),4771854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771858u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4771864u,4771859u);r4=p;pc=t;goto out;}
L48d018:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d01b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4771867u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4771871u);
ST(u32,4,(48u+r4),r3,4771879u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4771883u);
if(cf)goto L48d03e;
L48d031:steps+=3;
r1=LD(u32,4,(60u+r4),4771889u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4771893u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4771899u,4771894u);r4=p;pc=t;goto out;}
L48d03b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d03e:steps+=1;
r0=r7;
L48d040:steps+=9;
r1=LD(u32,4,(88u+r4),4771904u);
ST(u32,4,(0u+X->fs),r1,4771908u);
{u32 x=LD(u32,4,r4,4771915u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4771916u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4771917u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4771918u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4771921u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4771922u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
