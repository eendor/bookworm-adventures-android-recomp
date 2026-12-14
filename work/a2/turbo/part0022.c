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
u32 a2_f45ea00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4581888u:goto L45ea00;
case 4581960u:goto L45ea48;
case 4581982u:goto L45ea5e;
case 4582005u:goto L45ea75;
default:goto out_flags;}
L45ea00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4581888u);r4=p;}
{u32 x=7103112u,p=r4-4;ST(u32,4,p,x,4581890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4581895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581901u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4581905u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581912u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4581917u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4581923u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4581925u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4581934u);
ST(u32,4,(32u+r4),0u,4581942u);
ST(u8,1,(16u+r4),0u,4581950u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4581960u,4581955u);r4=p;pc=t;goto out;}
L45ea48:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581964u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4581969u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4581982u,4581977u);r4=p;pc=t;goto out;}
L45ea5e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4581982u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4581991u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4581992u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4582005u,4582000u);r4=p;pc=t;goto out;}
L45ea75:steps+=1;
X->fpc=4582005u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ea80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4582016u:goto L45ea80;
case 4582080u:goto L45eac0;
case 4582112u:goto L45eae0;
default:goto out_flags;}
L45ea80:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582016u);r4=p;}
{u32 x=7069624u,p=r4-4;ST(u32,4,p,x,4582018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4582023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582029u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582030u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4582031u);r4=p;}
r0=LD(u32,4,(7721152u),4582032u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582039u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4582044u);
r6=LD(u32,4,(28u+r4),4582050u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582056u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582058u);r4=p;}
ST(u32,4,(24u+r6),15u,4582059u);
ST(u32,4,(20u+r6),r3,4582066u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4582069u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4582072u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4582080u,4582075u);r4=p;pc=t;goto out;}
L45eac0:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582080u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4582085u);
r0=(28u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582092u);r4=p;}
ST(u32,4,(24u+r1),15u,4582093u);
ST(u32,4,(20u+r1),r3,4582100u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582103u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4582104u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4582112u,4582107u);r4=p;pc=t;goto out;}
L45eae0:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r7),4582112u)))<<0)&255u);
ST(u8,1,(56u+r6),((r0>>0)&255u),4582115u);
r0=r6;
r1=LD(u32,4,(12u+r4),4582120u);
ST(u32,4,(0u+X->fs),r1,4582124u);
{u32 x=LD(u32,4,r4,4582131u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4582132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4582133u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4582137u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45eb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4582144u:goto L45eb00;
case 4582208u:goto L45eb40;
case 4582240u:goto L45eb60;
case 4582273u:goto L45eb81;
default:goto out_flags;}
L45eb00:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582144u);r4=p;}
{u32 x=7069587u,p=r4-4;ST(u32,4,p,x,4582146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4582151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582157u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582158u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4582159u);r4=p;}
r0=LD(u32,4,(7721152u),4582160u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582167u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4582172u);
r6=LD(u32,4,(28u+r4),4582178u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582184u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582186u);r4=p;}
ST(u32,4,(24u+r6),15u,4582187u);
ST(u32,4,(20u+r6),r3,4582194u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4582197u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4582200u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4582208u,4582203u);r4=p;pc=t;goto out;}
L45eb40:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582208u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4582213u);
r0=(28u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582220u);r4=p;}
ST(u32,4,(24u+r1),15u,4582221u);
ST(u32,4,(20u+r1),r3,4582228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582231u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4582232u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4582240u,4582235u);r4=p;pc=t;goto out;}
L45eb60:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582240u);r4=p;}
r1=(56u+r6);
ST(u8,1,(24u+r4),1u,4582245u);
r0=(56u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582253u);r4=p;}
ST(u32,4,(24u+r1),15u,4582254u);
ST(u32,4,(20u+r1),r3,4582261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582264u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4582265u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4582273u,4582268u);r4=p;pc=t;goto out;}
L45eb81:steps+=14;
r0=LD(u32,4,(84u+r7),4582273u);
ST(u32,4,(84u+r6),r0,4582276u);
r1=LD(u32,4,(88u+r7),4582279u);
ST(u32,4,(88u+r6),r1,4582282u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(92u+r7),4582285u)))<<0)&255u);
ST(u8,1,(92u+r6),((r2>>0)&255u),4582288u);
r0=r6;
r1=LD(u32,4,(12u+r4),4582293u);
ST(u32,4,(0u+X->fs),r1,4582297u);
{u32 x=LD(u32,4,r4,4582304u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4582305u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4582306u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4582310u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ebb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4582320u:goto L45ebb0;
case 4582384u:goto L45ebf0;
case 4582416u:goto L45ec10;
case 4582449u:goto L45ec31;
default:goto out_flags;}
L45ebb0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582320u);r4=p;}
{u32 x=7069539u,p=r4-4;ST(u32,4,p,x,4582322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4582327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582333u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582334u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4582335u);r4=p;}
r0=LD(u32,4,(7721152u),4582336u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582343u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4582348u);
r6=LD(u32,4,(28u+r4),4582354u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582360u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582362u);r4=p;}
ST(u32,4,(24u+r6),15u,4582363u);
ST(u32,4,(20u+r6),r3,4582370u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4582373u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4582376u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4582384u,4582379u);r4=p;pc=t;goto out;}
L45ebf0:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582384u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4582389u);
r0=(28u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582396u);r4=p;}
ST(u32,4,(24u+r1),15u,4582397u);
ST(u32,4,(20u+r1),r3,4582404u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582407u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4582408u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4582416u,4582411u);r4=p;pc=t;goto out;}
L45ec10:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582416u);r4=p;}
r1=(56u+r6);
ST(u8,1,(24u+r4),1u,4582421u);
r0=(56u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582429u);r4=p;}
ST(u32,4,(24u+r1),15u,4582430u);
ST(u32,4,(20u+r1),r3,4582437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582440u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4582441u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4582449u,4582444u);r4=p;pc=t;goto out;}
L45ec31:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(84u+r7),4582449u)))<<0)&255u);
ST(u8,1,(84u+r6),((r0>>0)&255u),4582452u);
r0=r6;
r1=LD(u32,4,(12u+r4),4582457u);
ST(u32,4,(0u+X->fs),r1,4582461u);
{u32 x=LD(u32,4,r4,4582468u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4582469u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4582470u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4582474u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ec50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4582480u:goto L45ec50;
case 4582544u:goto L45ec90;
case 4582576u:goto L45ecb0;
default:goto out_flags;}
L45ec50:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582480u);r4=p;}
{u32 x=7069480u,p=r4-4;ST(u32,4,p,x,4582482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4582487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582493u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582494u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4582495u);r4=p;}
r0=LD(u32,4,(7721152u),4582496u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582503u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4582508u);
r6=LD(u32,4,(28u+r4),4582514u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582520u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582522u);r4=p;}
ST(u32,4,(24u+r6),15u,4582523u);
ST(u32,4,(20u+r6),r3,4582530u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4582533u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4582536u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4582544u,4582539u);r4=p;pc=t;goto out;}
L45ec90:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582544u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4582549u);
r0=(28u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582556u);r4=p;}
ST(u32,4,(24u+r1),15u,4582557u);
ST(u32,4,(20u+r1),r3,4582564u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582567u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4582568u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4582576u,4582571u);r4=p;pc=t;goto out;}
L45ecb0:steps+=12;
r0=LD(u32,4,(56u+r7),4582576u);
ST(u32,4,(56u+r6),r0,4582579u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(60u+r7),4582582u)))<<0)&255u);
ST(u8,1,(60u+r6),((r1>>0)&255u),4582585u);
r0=r6;
r1=LD(u32,4,(12u+r4),4582590u);
ST(u32,4,(0u+X->fs),r1,4582594u);
{u32 x=LD(u32,4,r4,4582601u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4582602u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4582603u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4582607u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ece0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4582624u:goto L45ece0;
case 4582688u:goto L45ed20;
case 4582720u:goto L45ed40;
case 4582753u:goto L45ed61;
default:goto out_flags;}
L45ece0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582624u);r4=p;}
{u32 x=7069443u,p=r4-4;ST(u32,4,p,x,4582626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4582631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582637u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582638u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4582639u);r4=p;}
r0=LD(u32,4,(7721152u),4582640u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582647u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4582652u);
r6=LD(u32,4,(28u+r4),4582658u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582664u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582666u);r4=p;}
ST(u32,4,(24u+r6),15u,4582667u);
ST(u32,4,(20u+r6),r3,4582674u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4582677u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4582680u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4582688u,4582683u);r4=p;pc=t;goto out;}
L45ed20:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582688u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4582693u);
r0=(28u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582700u);r4=p;}
ST(u32,4,(24u+r1),15u,4582701u);
ST(u32,4,(20u+r1),r3,4582708u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582711u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4582712u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4582720u,4582715u);r4=p;pc=t;goto out;}
L45ed40:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582720u);r4=p;}
r1=(56u+r6);
ST(u8,1,(24u+r4),1u,4582725u);
r0=(56u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582733u);r4=p;}
ST(u32,4,(24u+r1),15u,4582734u);
ST(u32,4,(20u+r1),r3,4582741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582744u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4582745u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4582753u,4582748u);r4=p;pc=t;goto out;}
L45ed61:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(84u+r7),4582753u)))<<0)&255u);
ST(u8,1,(84u+r6),((r0>>0)&255u),4582756u);
r0=r6;
r1=LD(u32,4,(12u+r4),4582761u);
ST(u32,4,(0u+X->fs),r1,4582765u);
{u32 x=LD(u32,4,r4,4582772u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4582773u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4582774u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4582778u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ed80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4582784u:goto L45ed80;
case 4582848u:goto L45edc0;
case 4582880u:goto L45ede0;
default:goto out_flags;}
L45ed80:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582784u);r4=p;}
{u32 x=7069384u,p=r4-4;ST(u32,4,p,x,4582786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4582791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582797u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582798u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4582799u);r4=p;}
r0=LD(u32,4,(7721152u),4582800u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582807u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4582812u);
r6=LD(u32,4,(28u+r4),4582818u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582824u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582826u);r4=p;}
ST(u32,4,(24u+r6),15u,4582827u);
ST(u32,4,(20u+r6),r3,4582834u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4582837u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4582840u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4582848u,4582843u);r4=p;pc=t;goto out;}
L45edc0:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582848u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4582853u);
r0=(28u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582860u);r4=p;}
ST(u32,4,(24u+r1),15u,4582861u);
ST(u32,4,(20u+r1),r3,4582868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582871u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4582872u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4582880u,4582875u);r4=p;pc=t;goto out;}
L45ede0:steps+=12;
r0=LD(u32,4,(56u+r7),4582880u);
ST(u32,4,(56u+r6),r0,4582883u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(60u+r7),4582886u)))<<0)&255u);
ST(u8,1,(60u+r6),((r1>>0)&255u),4582889u);
r0=r6;
r1=LD(u32,4,(12u+r4),4582894u);
ST(u32,4,(0u+X->fs),r1,4582898u);
{u32 x=LD(u32,4,r4,4582905u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4582906u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4582907u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4582911u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ee10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4582928u:goto L45ee10;
case 4582985u:goto L45ee49;
case 4582989u:goto L45ee4d;
case 4583013u:goto L45ee65;
case 4583026u:goto L45ee72;
case 4583034u:goto L45ee7a;
case 4583039u:goto L45ee7f;
case 4583043u:goto L45ee83;
case 4583049u:goto L45ee89;
case 4583054u:goto L45ee8e;
case 4583061u:goto L45ee95;
case 4583090u:goto L45eeb2;
case 4583095u:goto L45eeb7;
case 4583106u:goto L45eec2;
case 4583111u:goto L45eec7;
case 4583114u:goto L45eeca;
case 4583136u:goto L45eee0;
case 4583142u:goto L45eee6;
case 4583164u:goto L45eefc;
case 4583172u:goto L45ef04;
case 4583181u:goto L45ef0d;
default:goto out_flags;}
L45ee10:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4582928u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582931u);r4=p;}
{u32 x=7118544u,p=r4-4;ST(u32,4,p,x,4582933u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4582938u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582944u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582948u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4582949u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4582950u);r4=p;}
r0=LD(u32,4,(7721152u),4582951u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582958u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4582962u);
ST(u32,4,(4294967280u+r5),r4,4582968u);
r3=r1;
r7=LD(u32,4,(8u+r5),4582973u);
r0=LD(u32,4,(4u+r3),4582976u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45ee4d;
L45ee49:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45ee65;
L45ee4d:steps+=9;
r1=LD(u32,4,(8u+r3),4582989u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4582999u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4582999u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L45ee65:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,4583015u);
ST(u32,4,(8u+r7),r1,4583018u);
ST(u32,4,(12u+r7),r1,4583021u);
if(zf)goto L45eee6;
L45ee72:steps+=2;
{u32 x=r6,y=(48806446u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45ee7f;
L45ee7a:steps+=1;
{u32 t=4576608u,p=r4-4;ST(u32,4,p,4583039u,4583034u);r4=p;pc=t;goto out;}
L45ee7f:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45ee8e;
L45ee83:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4583043u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4583049u,4583044u);r4=p;pc=t;goto out;}
L45ee89:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L45ee95;
L45ee8e:steps+=2;
r1=r6;
{u32 t=4585824u,p=r4-4;ST(u32,4,p,4583061u,4583056u);r4=p;pc=t;goto out;}
L45ee95:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4583066u);
ST(u32,4,(8u+r7),r0,4583069u);
ST(u32,4,(12u+r7),r6,4583072u);
ST(u32,4,(4294967292u+r5),0u,4583075u);
r6=LD(u32,4,(8u+r3),4583082u);
{u32 x=LD(u32,4,(4u+r3),4583085u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45eeb7;
L45eeb2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4583095u,4583090u);r4=p;pc=t;goto out;}
L45eeb7:steps+=4;
r1=LD(u32,4,(4u+r3),4583095u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4583098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,4583101u);
if((cf|zf))goto L45eeca;
L45eec2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4583111u,4583106u);r4=p;pc=t;goto out;}
L45eec7:steps+=1;
r1=LD(u32,4,(4294967276u+r5),4583111u);
L45eeca:steps+=9;
r0=LD(u32,4,(4u+r7),4583114u);
ST(u8,1,(4294967276u+r5),0u,4583117u);
r2=LD(u32,4,(4294967276u+r5),4583121u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4583124u);r4=p;}
r2=LD(u32,4,(8u+r5),4583125u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4583128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583129u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4583130u);r4=p;}
{u32 t=4596608u,p=r4-4;ST(u32,4,p,4583136u,4583131u);r4=p;pc=t;goto out;}
L45eee0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,4583139u);
L45eee6:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4583144u);
ST(u32,4,(0u+X->fs),r1,4583147u);
{u32 x=LD(u32,4,r4,4583154u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4583155u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4583156u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4583157u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4583160u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4583161u);r4+=8;goto out;}
L45eefc:steps+=2;
r3=LD(u32,4,(8u+r5),4583164u);
{u32 t=4567040u,p=r4-4;ST(u32,4,p,4583172u,4583167u);r4=p;pc=t;goto out;}
L45ef04:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4583172u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4583174u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4583181u,4583176u);r4=p;pc=t;goto out;}
L45ef0d:steps+=1;
X->fpc=4583181u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ef10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4583184u:goto L45ef10;
case 4583233u:goto L45ef41;
case 4583268u:goto L45ef64;
case 4583286u:goto L45ef76;
case 4583309u:goto L45ef8d;
case 4583320u:goto L45ef98;
case 4583329u:goto L45efa1;
case 4583334u:goto L45efa6;
case 4583343u:goto L45efaf;
case 4583347u:goto L45efb3;
case 4583358u:goto L45efbe;
case 4583367u:goto L45efc7;
case 4583370u:goto L45efca;
case 4583382u:goto L45efd6;
case 4583387u:goto L45efdb;
case 4583391u:goto L45efdf;
case 4583395u:goto L45efe3;
case 4583398u:goto L45efe6;
case 4583405u:goto L45efed;
case 4583411u:goto L45eff3;
case 4583415u:goto L45eff7;
case 4583425u:goto L45f001;
case 4583435u:goto L45f00b;
case 4583437u:goto L45f00d;
case 4583449u:goto L45f019;
case 4583455u:goto L45f01f;
case 4583462u:goto L45f026;
case 4583469u:goto L45f02d;
case 4583474u:goto L45f032;
case 4583487u:goto L45f03f;
case 4583491u:goto L45f043;
case 4583500u:goto L45f04c;
case 4583503u:goto L45f04f;
case 4583517u:goto L45f05d;
case 4583529u:goto L45f069;
case 4583534u:goto L45f06e;
case 4583541u:goto L45f075;
case 4583545u:goto L45f079;
case 4583548u:goto L45f07c;
case 4583566u:goto L45f08e;
case 4583577u:goto L45f099;
case 4583593u:goto L45f0a9;
case 4583600u:goto L45f0b0;
case 4583609u:goto L45f0b9;
case 4583615u:goto L45f0bf;
case 4583624u:goto L45f0c8;
case 4583643u:goto L45f0db;
case 4583646u:goto L45f0de;
case 4583656u:goto L45f0e8;
case 4583663u:goto L45f0ef;
case 4583671u:goto L45f0f7;
case 4583679u:goto L45f0ff;
case 4583698u:goto L45f112;
case 4583701u:goto L45f115;
case 4583728u:goto L45f130;
case 4583733u:goto L45f135;
case 4583739u:goto L45f13b;
case 4583758u:goto L45f14e;
case 4583760u:goto L45f150;
case 4583766u:goto L45f156;
case 4583774u:goto L45f15e;
case 4583781u:goto L45f165;
case 4583785u:goto L45f169;
case 4583806u:goto L45f17e;
case 4583808u:goto L45f180;
case 4583815u:goto L45f187;
case 4583835u:goto L45f19b;
case 4583837u:goto L45f19d;
case 4583863u:goto L45f1b7;
case 4583866u:goto L45f1ba;
case 4583872u:goto L45f1c0;
case 4583881u:goto L45f1c9;
case 4583884u:goto L45f1cc;
case 4583908u:goto L45f1e4;
case 4583922u:goto L45f1f2;
case 4583928u:goto L45f1f8;
default:goto out_flags;}
L45ef10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4583184u);r4=p;}
{u32 x=7103064u,p=r4-4;ST(u32,4,p,x,4583186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4583191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583197u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4583201u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4583202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4583203u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4583204u);r4=p;}
r0=LD(u32,4,(7721152u),4583205u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583212u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4583217u);
r0=LD(u32,4,(116u+r4),4583223u);
{u32 x=LD(u8,1,(41u+r0),4583227u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ef8d;
L45ef41:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4583233u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4583237u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4583246u);
ST(u32,4,(48u+r4),r6,4583254u);
ST(u8,1,(32u+r4),0u,4583258u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4583268u,4583263u);r4=p;pc=t;goto out;}
L45ef64:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583272u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4583277u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4583286u,4583281u);r4=p;pc=t;goto out;}
L45ef76:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4583286u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4583295u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4583296u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4583309u,4583304u);r4=p;pc=t;goto out;}
L45ef8d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5530128u,p=r4-4;ST(u32,4,p,4583320u,4583315u);r4=p;pc=t;goto out;}
L45ef98:steps+=3;
r0=LD(u32,4,(0u+r5),4583320u);
{u32 x=LD(u8,1,(41u+r0),4583323u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45efa6;
L45efa1:steps+=2;
r7=LD(u32,4,(8u+r5),4583329u);
goto L45efbe;
L45efa6:steps+=3;
r2=LD(u32,4,(8u+r5),4583334u);
{u32 x=LD(u8,1,(41u+r2),4583337u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45efb3;
L45efaf:steps+=2;
r7=r0;
goto L45efbe;
L45efb3:steps+=4;
r1=LD(u32,4,(116u+r4),4583347u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4583353u);
if(!zf)goto L45f032;
L45efbe:steps+=3;
{u32 x=LD(u8,1,(41u+r7),4583358u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4583362u);
if(!zf)goto L45efca;
L45efc7:steps+=1;
ST(u32,4,(4u+r7),r6,4583367u);
L45efca:steps+=4;
r1=LD(u32,4,(104u+r4),4583370u);
r0=LD(u32,4,(4u+r1),4583374u);
{u32 x=LD(u32,4,(4u+r0),4583377u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45efdb;
L45efd6:steps+=2;
ST(u32,4,(4u+r0),r7,4583382u);
goto L45efe6;
L45efdb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4583387u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45efe3;
L45efdf:steps+=2;
ST(u32,4,(0u+r6),r7,4583391u);
goto L45efe6;
L45efe3:steps+=1;
ST(u32,4,(8u+r6),r7,4583395u);
L45efe6:steps+=3;
r2=LD(u32,4,(4u+r1),4583398u);
{u32 x=LD(u32,4,(0u+r2),4583401u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f00d;
L45efed:steps+=2;
{u32 x=LD(u8,1,(41u+r7),4583405u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45eff7;
L45eff3:steps+=2;
r1=r6;
goto L45f00b;
L45eff7:steps+=4;
r0=LD(u32,4,(0u+r7),4583415u);
{u32 x=LD(u8,1,(41u+r0),4583417u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L45f00b;
L45f001:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4583427u);
{u32 x=LD(u8,1,(41u+r0),4583429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4583425u;goto out_flags;}goto L45f001;}
L45f00b:steps+=1;
ST(u32,4,(0u+r2),r1,4583435u);
L45f00d:steps+=4;
r0=LD(u32,4,(104u+r4),4583437u);
r3=LD(u32,4,(4u+r0),4583441u);
{u32 x=LD(u32,4,(8u+r3),4583444u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f08e;
L45f019:steps+=2;
{u32 x=LD(u8,1,(41u+r7),4583449u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f026;
L45f01f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4583457u);
goto L45f08e;
L45f026:steps+=2;
r0=r7;
{u32 t=4584032u,p=r4-4;ST(u32,4,p,4583469u,4583464u);r4=p;pc=t;goto out;}
L45f02d:steps+=2;
ST(u32,4,(8u+r3),r0,4583469u);
goto L45f08e;
L45f032:steps+=5;
ST(u32,4,(4u+r0),r1,4583474u);
r2=LD(u32,4,(0u+r5),4583477u);
ST(u32,4,(0u+r1),r2,4583480u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4583482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f043;
L45f03f:steps+=2;
r6=r1;
goto L45f05d;
L45f043:steps+=3;
{u32 x=LD(u8,1,(41u+r7),4583491u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4583495u);
if(!zf)goto L45f04f;
L45f04c:steps+=1;
ST(u32,4,(4u+r7),r6,4583500u);
L45f04f:steps+=5;
ST(u32,4,(0u+r6),r7,4583503u);
r0=LD(u32,4,(8u+r5),4583505u);
ST(u32,4,(8u+r1),r0,4583508u);
r2=LD(u32,4,(8u+r5),4583511u);
ST(u32,4,(4u+r2),r1,4583514u);
L45f05d:steps+=4;
r0=LD(u32,4,(104u+r4),4583517u);
r0=LD(u32,4,(4u+r0),4583521u);
{u32 x=LD(u32,4,(4u+r0),4583524u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f06e;
L45f069:steps+=2;
ST(u32,4,(4u+r0),r1,4583529u);
goto L45f07c;
L45f06e:steps+=3;
r0=LD(u32,4,(4u+r5),4583534u);
{u32 x=LD(u32,4,(0u+r0),4583537u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f079;
L45f075:steps+=2;
ST(u32,4,(0u+r0),r1,4583541u);
goto L45f07c;
L45f079:steps+=1;
ST(u32,4,(8u+r0),r1,4583545u);
L45f07c:steps+=6;
r2=LD(u32,4,(4u+r5),4583548u);
ST(u32,4,(4u+r1),r2,4583551u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(40u+r5),4583554u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r1),4583557u)))<<0)&255u);
ST(u8,1,(40u+r1),((r2>>0)&255u),4583560u);
ST(u8,1,(40u+r5),((r0>>0)&255u),4583563u);
L45f08e:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(40u+r5),4583568u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f1ba;
L45f099:steps+=4;
r0=LD(u32,4,(104u+r4),4583577u);
r1=LD(u32,4,(4u+r0),4583581u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4583584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f1b7;
L45f0a9:steps+=1;
r4=(0u+r4);
L45f0b0:steps+=2;
{u32 x=LD(u8,1,(40u+r7),4583600u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f1b7;
L45f0b9:steps+=3;
r1=LD(u32,4,(0u+r6),4583609u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f135;
L45f0bf:steps+=3;
r1=LD(u32,4,(8u+r6),4583615u);
{u32 x=LD(u8,1,(40u+r1),4583618u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f0de;
L45f0c8:steps+=6;
r2=LD(u32,4,(104u+r4),4583624u);
ST(u8,1,(40u+r1),((r3>>0)&255u),4583628u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4583631u);r4=p;}
r1=r6;
ST(u8,1,(40u+r6),0u,4583634u);
{u32 t=4577088u,p=r4-4;ST(u32,4,p,4583643u,4583638u);r4=p;pc=t;goto out;}
L45f0db:steps+=1;
r1=LD(u32,4,(8u+r6),4583643u);
L45f0de:steps+=2;
{u32 x=LD(u8,1,(41u+r1),4583646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f169;
L45f0e8:steps+=3;
r0=LD(u32,4,(0u+r1),4583656u);
{u32 x=LD(u8,1,(40u+r0),4583658u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f0f7;
L45f0ef:steps+=3;
r2=LD(u32,4,(8u+r1),4583663u);
{u32 x=LD(u8,1,(40u+r2),4583666u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f165;
L45f0f7:steps+=3;
r0=LD(u32,4,(8u+r1),4583671u);
{u32 x=LD(u8,1,(40u+r0),4583674u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f115;
L45f0ff:steps+=6;
r2=LD(u32,4,(0u+r1),4583679u);
r0=LD(u32,4,(104u+r4),4583681u);
ST(u8,1,(40u+r2),((r3>>0)&255u),4583685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583688u);r4=p;}
ST(u8,1,(40u+r1),0u,4583689u);
{u32 t=5519424u,p=r4-4;ST(u32,4,p,4583698u,4583693u);r4=p;pc=t;goto out;}
L45f112:steps+=1;
r1=LD(u32,4,(8u+r6),4583698u);
L45f115:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(40u+r6),4583701u)))<<0)&255u);
ST(u8,1,(40u+r1),((r2>>0)&255u),4583704u);
ST(u8,1,(40u+r6),((r3>>0)&255u),4583707u);
r0=LD(u32,4,(8u+r1),4583710u);
r1=LD(u32,4,(104u+r4),4583713u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4583717u);r4=p;}
r1=r6;
ST(u8,1,(40u+r0),((r3>>0)&255u),4583720u);
{u32 t=4577088u,p=r4-4;ST(u32,4,p,4583728u,4583723u);r4=p;pc=t;goto out;}
L45f130:steps+=1;
goto L45f1b7;
L45f135:steps+=2;
{u32 x=LD(u8,1,(40u+r1),4583733u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f150;
L45f13b:steps+=6;
r0=LD(u32,4,(104u+r4),4583739u);
ST(u8,1,(40u+r1),((r3>>0)&255u),4583743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583746u);r4=p;}
r1=r6;
ST(u8,1,(40u+r6),0u,4583749u);
{u32 t=5519424u,p=r4-4;ST(u32,4,p,4583758u,4583753u);r4=p;pc=t;goto out;}
L45f14e:steps+=1;
r1=LD(u32,4,(0u+r6),4583758u);
L45f150:steps+=2;
{u32 x=LD(u8,1,(41u+r1),4583760u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f169;
L45f156:steps+=3;
r2=LD(u32,4,(8u+r1),4583766u);
{u32 x=LD(u8,1,(40u+r2),4583769u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f180;
L45f15e:steps+=3;
r0=LD(u32,4,(0u+r1),4583774u);
{u32 x=LD(u8,1,(40u+r0),4583776u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f180;
L45f165:steps+=1;
ST(u8,1,(40u+r1),0u,4583781u);
L45f169:steps+=6;
r1=LD(u32,4,(104u+r4),4583785u);
r2=LD(u32,4,(4u+r1),4583789u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),4583794u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4583797u);
if(!zf){if(steps>=X->end){pc=4583600u;goto out_flags;}goto L45f0b0;}
L45f17e:steps+=1;
goto L45f1b7;
L45f180:steps+=3;
r2=LD(u32,4,(0u+r1),4583808u);
{u32 x=LD(u8,1,(40u+r2),4583810u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f19d;
L45f187:steps+=6;
r0=LD(u32,4,(8u+r1),4583815u);
r2=LD(u32,4,(104u+r4),4583818u);
ST(u8,1,(40u+r0),((r3>>0)&255u),4583822u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4583825u);r4=p;}
ST(u8,1,(40u+r1),0u,4583826u);
{u32 t=4577088u,p=r4-4;ST(u32,4,p,4583835u,4583830u);r4=p;pc=t;goto out;}
L45f19b:steps+=1;
r1=LD(u32,4,(0u+r6),4583835u);
L45f19d:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r6),4583837u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),4583840u);
ST(u8,1,(40u+r1),((r0>>0)&255u),4583844u);
ST(u8,1,(40u+r6),((r3>>0)&255u),4583847u);
r1=LD(u32,4,(0u+r1),4583850u);
ST(u8,1,(40u+r1),((r3>>0)&255u),4583852u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4583855u);r4=p;}
r1=r6;
{u32 t=5519424u,p=r4-4;ST(u32,4,p,4583863u,4583858u);r4=p;pc=t;goto out;}
L45f1b7:steps+=1;
ST(u8,1,(40u+r7),((r3>>0)&255u),4583863u);
L45f1ba:steps+=2;
{u32 x=LD(u32,4,(36u+r5),4583866u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45f1cc;
L45f1c0:steps+=3;
r0=LD(u32,4,(16u+r5),4583872u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583875u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4583881u,4583876u);r4=p;pc=t;goto out;}
L45f1c9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45f1cc:steps+=5;
ST(u32,4,(36u+r5),15u,4583884u);
ST(u32,4,(32u+r5),0u,4583891u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4583898u);r4=p;}
ST(u8,1,(16u+r5),0u,4583899u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4583908u,4583903u);r4=p;pc=t;goto out;}
L45f1e4:steps+=5;
r1=LD(u32,4,(108u+r4),4583908u);
r0=LD(u32,4,(8u+r1),4583912u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45f1f8;
L45f1f2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4583925u);
L45f1f8:steps+=14;
r0=LD(u32,4,(108u+r4),4583928u);
r1=LD(u32,4,(112u+r4),4583932u);
r2=LD(u32,4,(116u+r4),4583936u);
ST(u32,4,(0u+r0),r1,4583940u);
ST(u32,4,(4u+r0),r2,4583942u);
r1=LD(u32,4,(88u+r4),4583945u);
ST(u32,4,(0u+X->fs),r1,4583949u);
{u32 x=LD(u32,4,r4,4583956u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4583957u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4583958u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4583959u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4583960u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4583964u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4583968u:goto L45f220;
case 4583978u:goto L45f22a;
case 4583982u:goto L45f22e;
case 4583988u:goto L45f234;
case 4583995u:goto L45f23b;
case 4584001u:goto L45f241;
case 4584008u:goto L45f248;
case 4584014u:goto L45f24e;
default:goto out_flags;}
L45f220:steps+=2;
r1=1u;
{u32 t=4585280u,p=r4-4;ST(u32,4,p,4583978u,4583973u);r4=p;pc=t;goto out;}
L45f22a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f234;
L45f22e:steps+=1;
ST(u32,4,(0u+r0),0u,4583982u);
L45f234:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f241;
L45f23b:steps+=1;
ST(u32,4,(0u+r1),0u,4583995u);
L45f241:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f24e;
L45f248:steps+=1;
ST(u32,4,(0u+r1),0u,4584008u);
L45f24e:steps+=3;
ST(u8,1,(40u+r0),1u,4584014u);
ST(u8,1,(41u+r0),0u,4584018u);
{pc=LD(u32,4,r4,4584022u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4584032u:goto L45f260;
case 4584041u:goto L45f269;
case 4584048u:goto L45f270;
case 4584059u:goto L45f27b;
default:goto out_flags;}
L45f260:steps+=3;
r1=LD(u32,4,(8u+r0),4584032u);
{u32 x=LD(u8,1,(41u+r1),4584035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f27b;
L45f269:steps+=1;
r4=(0u+r4);
L45f270:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4584050u);
{u32 x=LD(u8,1,(41u+r1),4584053u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4584048u;goto out_flags;}goto L45f270;}
L45f27b:steps+=1;
{pc=LD(u32,4,r4,4584059u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4584064u:goto L45f280;
case 4584075u:goto L45f28b;
case 4584081u:goto L45f291;
case 4584086u:goto L45f296;
case 4584128u:goto L45f2c0;
default:goto out_flags;}
L45f280:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584064u);r4=p;}
r0=LD(u32,4,(16u+r4),4584065u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4584071u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4584072u);r4=p;}
if(zf)goto L45f291;
L45f28b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),4584075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f296;
L45f291:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4584086u,4584081u);r4=p;pc=t;goto out;}
L45f296:steps+=15;
r6=LD(u32,4,(28u+r4),4584086u);
r7=LD(u32,4,(20u+r4),4584090u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4584103u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4584103u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=4525920u,p=r4-4;ST(u32,4,p,x,4584113u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584120u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4584121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4584122u);r4=p;}
{u32 t=4586448u,p=r4-4;ST(u32,4,p,4584128u,4584123u);r4=p;pc=t;goto out;}
L45f2c0:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4584131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4584132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4584133u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4584134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4584144u:goto L45f2d0;
case 4584155u:goto L45f2db;
case 4584161u:goto L45f2e1;
case 4584166u:goto L45f2e6;
case 4584208u:goto L45f310;
default:goto out_flags;}
L45f2d0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584144u);r4=p;}
r0=LD(u32,4,(16u+r4),4584145u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4584151u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4584152u);r4=p;}
if(zf)goto L45f2e1;
L45f2db:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),4584155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f2e6;
L45f2e1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4584166u,4584161u);r4=p;pc=t;goto out;}
L45f2e6:steps+=15;
r6=LD(u32,4,(28u+r4),4584166u);
r7=LD(u32,4,(20u+r4),4584170u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4584183u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4584183u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=4525920u,p=r4-4;ST(u32,4,p,x,4584193u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584200u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4584201u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4584202u);r4=p;}
{u32 t=4587024u,p=r4-4;ST(u32,4,p,4584208u,4584203u);r4=p;pc=t;goto out;}
L45f310:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4584211u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4584212u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4584213u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4584214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4584224u:goto L45f320;
case 4584235u:goto L45f32b;
case 4584241u:goto L45f331;
case 4584246u:goto L45f336;
case 4584288u:goto L45f360;
default:goto out_flags;}
L45f320:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584224u);r4=p;}
r0=LD(u32,4,(16u+r4),4584225u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4584231u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4584232u);r4=p;}
if(zf)goto L45f331;
L45f32b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),4584235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f336;
L45f331:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4584246u,4584241u);r4=p;pc=t;goto out;}
L45f336:steps+=15;
r6=LD(u32,4,(28u+r4),4584246u);
r7=LD(u32,4,(20u+r4),4584250u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4584263u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4584263u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=4526000u,p=r4-4;ST(u32,4,p,x,4584273u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584280u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4584281u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4584282u);r4=p;}
{u32 t=4587360u,p=r4-4;ST(u32,4,p,4584288u,4584283u);r4=p;pc=t;goto out;}
L45f360:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4584291u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4584292u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4584293u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4584294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4584304u:goto L45f370;
case 4584345u:goto L45f399;
case 4584352u:goto L45f3a0;
default:goto out_flags;}
L45f370:steps+=13;
r1=LD(u32,4,(7893980u),4584304u);
r0=LD(u32,4,(120u+r1),4584310u);
r2=LD(u32,4,(8u+r0),4584313u);
ST(u32,4,(0u+r2),4u,4584316u);
ST(u32,4,(8u+r2),r7,4584322u);
{u32 x=LD(u32,4,(8u+r0),4584325u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4584325u);}
r0=LD(u32,4,(0u+r1),4584329u);
r2=LD(u32,4,(4u+r4),4584331u);
r0=LD(u32,4,(32u+r0),4584335u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4584338u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4584340u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4584342u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4584345u,4584343u);r4=p;pc=t;goto out;}
L45f399:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4584346u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4584352u,4584347u);r4=p;pc=t;goto out;}
L45f3a0:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4584354u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4584368u:goto L45f3b0;
case 4584379u:goto L45f3bb;
case 4584385u:goto L45f3c1;
case 4584390u:goto L45f3c6;
case 4584432u:goto L45f3f0;
default:goto out_flags;}
L45f3b0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584368u);r4=p;}
r0=LD(u32,4,(16u+r4),4584369u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4584375u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4584376u);r4=p;}
if(zf)goto L45f3c1;
L45f3bb:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),4584379u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f3c6;
L45f3c1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4584390u,4584385u);r4=p;pc=t;goto out;}
L45f3c6:steps+=15;
r6=LD(u32,4,(28u+r4),4584390u);
r7=LD(u32,4,(20u+r4),4584394u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4584407u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4584407u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=4525952u,p=r4-4;ST(u32,4,p,x,4584417u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584424u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4584425u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4584426u);r4=p;}
{u32 t=4587696u,p=r4-4;ST(u32,4,p,4584432u,4584427u);r4=p;pc=t;goto out;}
L45f3f0:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4584435u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4584436u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4584437u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4584438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4584448u:goto L45f400;
case 4584488u:goto L45f428;
default:goto out_flags;}
L45f400:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4584451u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4584456u);
r1=LD(u32,4,(8u+r4),4584460u);
r2=LD(u32,4,(8u+r4),4584464u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4584468u);
r0=LD(u32,4,(4u+r4),4584472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584476u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584477u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4584478u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4595344u,p=r4-4;ST(u32,4,p,4584488u,4584483u);r4=p;pc=t;goto out;}
L45f428:steps+=16;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4584495u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4584495u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r6+(r1<<2));
{u32 x=LD(u32,4,r4,4584522u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4584526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4584528u:goto L45f450;
case 4584568u:goto L45f478;
default:goto out_flags;}
L45f450:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4584531u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4584536u);
r1=LD(u32,4,(8u+r4),4584540u);
r2=LD(u32,4,(8u+r4),4584544u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4584548u);
r0=LD(u32,4,(4u+r4),4584552u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584556u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584557u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4584558u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4595424u,p=r4-4;ST(u32,4,p,4584568u,4584563u);r4=p;pc=t;goto out;}
L45f478:steps+=13;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4584575u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4584575u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<3));
r0=(0u+r6+(r0<<2));
{u32 x=LD(u32,4,r4,4584596u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4584600u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4584608u:goto L45f4a0;
case 4584648u:goto L45f4c8;
default:goto out_flags;}
L45f4a0:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4584611u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4584616u);
r1=LD(u32,4,(8u+r4),4584620u);
r2=LD(u32,4,(8u+r4),4584624u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4584628u);
r0=LD(u32,4,(4u+r4),4584632u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584636u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584637u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4584638u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4595488u,p=r4-4;ST(u32,4,p,4584648u,4584643u);r4=p;pc=t;goto out;}
L45f4c8:steps+=13;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4584655u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4584655u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4584675u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4584679u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4584688u:goto L45f4f0;
case 4584728u:goto L45f518;
default:goto out_flags;}
L45f4f0:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4584691u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4584696u);
r1=LD(u32,4,(8u+r4),4584700u);
r2=LD(u32,4,(8u+r4),4584704u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4584708u);
r0=LD(u32,4,(4u+r4),4584712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584716u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584717u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4584718u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4595568u,p=r4-4;ST(u32,4,p,4584728u,4584723u);r4=p;pc=t;goto out;}
L45f518:steps+=14;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4584735u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4584735u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4584758u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4584762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4584768u:goto L45f540;
case 4584808u:goto L45f568;
default:goto out_flags;}
L45f540:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4584771u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4584776u);
r1=LD(u32,4,(8u+r4),4584780u);
r2=LD(u32,4,(8u+r4),4584784u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4584788u);
r0=LD(u32,4,(4u+r4),4584792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584796u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584797u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4584798u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4595664u,p=r4-4;ST(u32,4,p,4584808u,4584803u);r4=p;pc=t;goto out;}
L45f568:steps+=13;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4584815u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4584815u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4584835u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4584839u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4584848u:goto L45f590;
case 4584874u:goto L45f5aa;
case 4584880u:goto L45f5b0;
case 4584890u:goto L45f5ba;
case 4584897u:goto L45f5c1;
default:goto out_flags;}
L45f590:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584848u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4584849u);r4=p;}
r5=LD(u32,4,(12u+r4),4584850u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4584854u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4584855u);r4=p;}
r6=r0;
r7=r3;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f5c1;
L45f5aa:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L45f5b0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4584880u);r4=p;}
r0=(0u+r6+(r5<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584884u);r4=p;}
{u32 t=4591200u,p=r4-4;ST(u32,4,p,4584890u,4584885u);r4=p;pc=t;goto out;}
L45f5ba:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4584880u;goto out_flags;}goto L45f5b0;}
L45f5c1:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,4584899u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4584900u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4584901u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4584902u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4584903u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4584912u:goto L45f5d0;
case 4584941u:goto L45f5ed;
default:goto out_flags;}
L45f5d0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584912u);r4=p;}
r1=LD(u32,4,(12u+r4),4584913u);
ST(u8,1,(0u+r4),0u,4584917u);
r0=LD(u32,4,(0u+r4),4584921u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584924u);r4=p;}
r0=LD(u32,4,(16u+r4),4584925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584929u);r4=p;}
r1=LD(u32,4,(16u+r4),4584930u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4584934u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584935u);r4=p;}
{u32 t=4605216u,p=r4-4;ST(u32,4,p,4584941u,4584936u);r4=p;pc=t;goto out;}
L45f5ed:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4584944u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4584960u:goto L45f600;
case 4584975u:goto L45f60f;
case 4584996u:goto L45f624;
case 4585019u:goto L45f63b;
case 4585036u:goto L45f64c;
default:goto out_flags;}
L45f600:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4584965u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4584965u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45f63b;
L45f60f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584978u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4584983u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4584996u,4584991u);r4=p;pc=t;goto out;}
L45f624:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4584996u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585005u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4585006u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4585019u,4585014u);r4=p;pc=t;goto out;}
L45f63b:steps+=7;
r2=r1;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585030u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4585036u,4585031u);r4=p;pc=t;goto out;}
L45f64c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4585042u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585056u:goto L45f660;
case 4585084u:goto L45f67c;
default:goto out_flags;}
L45f660:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585056u);r4=p;}
r1=LD(u32,4,(12u+r4),4585057u);
ST(u8,1,(0u+r4),0u,4585061u);
r0=LD(u32,4,(0u+r4),4585065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585068u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585069u);r4=p;}
r1=LD(u32,4,(20u+r4),4585070u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585074u);r4=p;}
r2=LD(u32,4,(20u+r4),4585075u);
{u32 t=4605376u,p=r4-4;ST(u32,4,p,4585084u,4585079u);r4=p;pc=t;goto out;}
L45f67c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4585087u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585104u:goto L45f690;
case 4585111u:goto L45f697;
case 4585123u:goto L45f6a3;
case 4585142u:goto L45f6b6;
default:goto out_flags;}
L45f690:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4585104u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f6b6;
L45f697:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4585111u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4585113u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4585115u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4585123u,4585118u);r4=p;pc=t;goto out;}
L45f6a3:steps+=7;
r0=LD(u32,4,(28u+r7),4585123u);
ST(u32,4,(28u+r6),r0,4585126u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r7),4585129u)))<<0)&255u);
ST(u8,1,(32u+r6),((r1>>0)&255u),4585132u);
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4585111u;goto out_flags;}goto L45f697;}
L45f6b6:steps+=2;
{u32 x=LD(u32,4,r4,4585142u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4585143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585152u:goto L45f6c0;
case 4585180u:goto L45f6dc;
default:goto out_flags;}
L45f6c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585152u);r4=p;}
r1=LD(u32,4,(12u+r4),4585153u);
ST(u8,1,(0u+r4),0u,4585157u);
r0=LD(u32,4,(0u+r4),4585161u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585164u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585165u);r4=p;}
r1=LD(u32,4,(20u+r4),4585166u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585170u);r4=p;}
r2=LD(u32,4,(20u+r4),4585171u);
{u32 t=4605520u,p=r4-4;ST(u32,4,p,4585180u,4585175u);r4=p;pc=t;goto out;}
L45f6dc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4585183u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585200u:goto L45f6f0;
case 4585243u:goto L45f71b;
default:goto out_flags;}
L45f6f0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4585203u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4585204u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4585209u);
r2=LD(u32,4,(12u+r4),4585213u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4585217u);
r0=LD(u32,4,(8u+r4),4585221u);
r3=r1;
r1=LD(u32,4,(12u+r4),4585227u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585231u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585232u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585233u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4600832u,p=r4-4;ST(u32,4,p,4585243u,4585238u);r4=p;pc=t;goto out;}
L45f71b:steps+=16;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4585250u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4585250u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,4585272u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4585275u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4585279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585280u:goto L45f740;
case 4585295u:goto L45f74f;
case 4585316u:goto L45f764;
case 4585339u:goto L45f77b;
case 4585348u:goto L45f784;
default:goto out_flags;}
L45f740:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4585285u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4585285u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45f77b;
L45f74f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585298u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4585303u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4585316u,4585311u);r4=p;pc=t;goto out;}
L45f764:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4585316u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585325u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4585326u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4585339u,4585334u);r4=p;pc=t;goto out;}
L45f77b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585342u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4585348u,4585343u);r4=p;pc=t;goto out;}
L45f784:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4585354u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585360u:goto L45f790;
case 4585389u:goto L45f7ad;
default:goto out_flags;}
L45f790:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585360u);r4=p;}
r1=LD(u32,4,(12u+r4),4585361u);
ST(u8,1,(0u+r4),0u,4585365u);
r0=LD(u32,4,(0u+r4),4585369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585372u);r4=p;}
r0=LD(u32,4,(16u+r4),4585373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585377u);r4=p;}
r1=LD(u32,4,(16u+r4),4585378u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585383u);r4=p;}
{u32 t=4605664u,p=r4-4;ST(u32,4,p,4585389u,4585384u);r4=p;pc=t;goto out;}
L45f7ad:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4585392u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585408u:goto L45f7c0;
case 4585423u:goto L45f7cf;
case 4585444u:goto L45f7e4;
case 4585467u:goto L45f7fb;
case 4585479u:goto L45f807;
default:goto out_flags;}
L45f7c0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4585413u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4585413u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45f7fb;
L45f7cf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585426u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4585431u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4585444u,4585439u);r4=p;pc=t;goto out;}
L45f7e4:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4585444u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585453u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4585454u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4585467u,4585462u);r4=p;pc=t;goto out;}
L45f7fb:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585473u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4585479u,4585474u);r4=p;pc=t;goto out;}
L45f807:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4585485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585488u:goto L45f810;
case 4585517u:goto L45f82d;
default:goto out_flags;}
L45f810:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585488u);r4=p;}
r1=LD(u32,4,(12u+r4),4585489u);
ST(u8,1,(0u+r4),0u,4585493u);
r0=LD(u32,4,(0u+r4),4585497u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585500u);r4=p;}
r0=LD(u32,4,(16u+r4),4585501u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585505u);r4=p;}
r1=LD(u32,4,(16u+r4),4585506u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585510u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585511u);r4=p;}
{u32 t=4605824u,p=r4-4;ST(u32,4,p,4585517u,4585512u);r4=p;pc=t;goto out;}
L45f82d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4585520u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585536u:goto L45f840;
case 4585565u:goto L45f85d;
default:goto out_flags;}
L45f840:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585536u);r4=p;}
r1=LD(u32,4,(12u+r4),4585537u);
ST(u8,1,(0u+r4),0u,4585541u);
r0=LD(u32,4,(0u+r4),4585545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585548u);r4=p;}
r0=LD(u32,4,(16u+r4),4585549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585553u);r4=p;}
r1=LD(u32,4,(16u+r4),4585554u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585558u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585559u);r4=p;}
{u32 t=4595952u,p=r4-4;ST(u32,4,p,4585565u,4585560u);r4=p;pc=t;goto out;}
L45f85d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4585568u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585584u:goto L45f870;
case 4585619u:goto L45f893;
default:goto out_flags;}
L45f870:steps+=15;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585584u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4585585u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4585586u);r4=p;}
r7=r0;
ST(u8,1,(8u+r4),0u,4585589u);
r0=LD(u32,4,(8u+r4),4585594u);
r2=LD(u32,4,(8u+r4),4585598u);
r6=r1;
r1=LD(u32,4,(8u+r4),4585604u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585608u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585609u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585610u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4585611u);r4=p;}
r1=r7;
{u32 t=4596304u,p=r4-4;ST(u32,4,p,4585619u,4585614u);r4=p;pc=t;goto out;}
L45f893:steps+=10;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4585634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4585635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4585636u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4585637u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585648u:goto L45f8b0;
case 4585677u:goto L45f8cd;
default:goto out_flags;}
L45f8b0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585648u);r4=p;}
r1=LD(u32,4,(12u+r4),4585649u);
ST(u8,1,(0u+r4),0u,4585653u);
r0=LD(u32,4,(0u+r4),4585657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585660u);r4=p;}
r0=LD(u32,4,(16u+r4),4585661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585665u);r4=p;}
r1=LD(u32,4,(16u+r4),4585666u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585671u);r4=p;}
{u32 t=4605984u,p=r4-4;ST(u32,4,p,4585677u,4585672u);r4=p;pc=t;goto out;}
L45f8cd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4585680u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585696u:goto L45f8e0;
case 4585725u:goto L45f8fd;
default:goto out_flags;}
L45f8e0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585696u);r4=p;}
r1=LD(u32,4,(12u+r4),4585697u);
ST(u8,1,(0u+r4),0u,4585701u);
r0=LD(u32,4,(0u+r4),4585705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585708u);r4=p;}
r0=LD(u32,4,(16u+r4),4585709u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585713u);r4=p;}
r1=LD(u32,4,(16u+r4),4585714u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585718u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585719u);r4=p;}
{u32 t=4606144u,p=r4-4;ST(u32,4,p,4585725u,4585720u);r4=p;pc=t;goto out;}
L45f8fd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4585728u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585744u:goto L45f910;
case 4585787u:goto L45f93b;
default:goto out_flags;}
L45f910:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4585747u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4585748u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4585753u);
r2=LD(u32,4,(12u+r4),4585757u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4585761u);
r0=LD(u32,4,(8u+r4),4585765u);
r3=r1;
r1=LD(u32,4,(12u+r4),4585771u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585775u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585776u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585777u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4601008u,p=r4-4;ST(u32,4,p,4585787u,4585782u);r4=p;pc=t;goto out;}
L45f93b:steps+=16;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4585794u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4585794u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,4585816u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4585819u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4585823u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585824u:goto L45f960;
case 4585839u:goto L45f96f;
case 4585860u:goto L45f984;
case 4585883u:goto L45f99b;
case 4585892u:goto L45f9a4;
default:goto out_flags;}
L45f960:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4585829u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4585829u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45f99b;
L45f96f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585842u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4585847u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4585860u,4585855u);r4=p;pc=t;goto out;}
L45f984:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4585860u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585869u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4585870u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4585883u,4585878u);r4=p;pc=t;goto out;}
L45f99b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585886u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4585892u,4585887u);r4=p;pc=t;goto out;}
L45f9a4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4585898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585904u:goto L45f9b0;
case 4585933u:goto L45f9cd;
default:goto out_flags;}
L45f9b0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585904u);r4=p;}
r1=LD(u32,4,(12u+r4),4585905u);
ST(u8,1,(0u+r4),0u,4585909u);
r0=LD(u32,4,(0u+r4),4585913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585916u);r4=p;}
r0=LD(u32,4,(16u+r4),4585917u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585921u);r4=p;}
r1=LD(u32,4,(16u+r4),4585922u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585926u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585927u);r4=p;}
{u32 t=4606304u,p=r4-4;ST(u32,4,p,4585933u,4585928u);r4=p;pc=t;goto out;}
L45f9cd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4585936u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45f9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585952u:goto L45f9e0;
case 4585995u:goto L45fa0b;
default:goto out_flags;}
L45f9e0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4585955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4585956u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4585961u);
r2=LD(u32,4,(12u+r4),4585965u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4585969u);
r0=LD(u32,4,(8u+r4),4585973u);
r3=r1;
r1=LD(u32,4,(12u+r4),4585979u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585983u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585984u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585985u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4601104u,p=r4-4;ST(u32,4,p,4585995u,4585990u);r4=p;pc=t;goto out;}
L45fa0b:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4586010u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4586011u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4586015u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45fa20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4586016u:goto L45fa20;
case 4586031u:goto L45fa2f;
case 4586052u:goto L45fa44;
case 4586075u:goto L45fa5b;
case 4586084u:goto L45fa64;
default:goto out_flags;}
L45fa20:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4586021u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4586021u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45fa5b;
L45fa2f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586034u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4586039u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4586052u,4586047u);r4=p;pc=t;goto out;}
L45fa44:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4586052u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586061u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4586062u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4586075u,4586070u);r4=p;pc=t;goto out;}
L45fa5b:steps+=3;
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586078u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4586084u,4586079u);r4=p;pc=t;goto out;}
L45fa64:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4586090u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45fa70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4586096u:goto L45fa70;
case 4586124u:goto L45fa8c;
default:goto out_flags;}
L45fa70:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586096u);r4=p;}
r1=LD(u32,4,(12u+r4),4586097u);
ST(u8,1,(0u+r4),0u,4586101u);
r0=LD(u32,4,(0u+r4),4586105u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586108u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586109u);r4=p;}
r1=LD(u32,4,(20u+r4),4586110u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4586114u);r4=p;}
r2=LD(u32,4,(20u+r4),4586115u);
{u32 t=4606464u,p=r4-4;ST(u32,4,p,4586124u,4586119u);r4=p;pc=t;goto out;}
L45fa8c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4586127u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45faa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4586144u:goto L45faa0;
case 4586172u:goto L45fabc;
default:goto out_flags;}
L45faa0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586144u);r4=p;}
r1=LD(u32,4,(12u+r4),4586145u);
ST(u8,1,(0u+r4),0u,4586149u);
r0=LD(u32,4,(0u+r4),4586153u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586156u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586157u);r4=p;}
r1=LD(u32,4,(20u+r4),4586158u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4586162u);r4=p;}
r2=LD(u32,4,(20u+r4),4586163u);
{u32 t=4606608u,p=r4-4;ST(u32,4,p,4586172u,4586167u);r4=p;pc=t;goto out;}
L45fabc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4586175u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45fad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4586192u:goto L45fad0;
case 4586220u:goto L45faec;
default:goto out_flags;}
L45fad0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586192u);r4=p;}
r1=LD(u32,4,(12u+r4),4586193u);
ST(u8,1,(0u+r4),0u,4586197u);
r0=LD(u32,4,(0u+r4),4586201u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586204u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586205u);r4=p;}
r1=LD(u32,4,(20u+r4),4586206u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4586210u);r4=p;}
r2=LD(u32,4,(20u+r4),4586211u);
{u32 t=4606752u,p=r4-4;ST(u32,4,p,4586220u,4586215u);r4=p;pc=t;goto out;}
L45faec:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4586223u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45fb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4586240u:goto L45fb00;
case 4586268u:goto L45fb1c;
default:goto out_flags;}
L45fb00:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586240u);r4=p;}
r1=LD(u32,4,(12u+r4),4586241u);
ST(u8,1,(0u+r4),0u,4586245u);
r0=LD(u32,4,(0u+r4),4586249u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586252u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586253u);r4=p;}
r1=LD(u32,4,(20u+r4),4586254u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4586258u);r4=p;}
r2=LD(u32,4,(20u+r4),4586259u);
{u32 t=4606896u,p=r4-4;ST(u32,4,p,4586268u,4586263u);r4=p;pc=t;goto out;}
L45fb1c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4586271u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45fb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4586288u:goto L45fb30;
case 4586292u:goto L45fb34;
case 4586296u:goto L45fb38;
case 4586309u:goto L45fb45;
case 4586336u:goto L45fb60;
case 4586337u:goto L45fb61;
default:goto out_flags;}
L45fb30:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45fb61;
L45fb34:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4586292u);r4=p;}
r6=(32u+r0);
L45fb38:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4586296u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4586298u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4586300u);r4=p;}
r1=(4294967264u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4586309u,4586304u);r4=p;pc=t;goto out;}
L45fb45:steps+=10;
r0=LD(u32,4,(28u+r7),4586309u);
ST(u32,4,(4294967292u+r6),r0,4586312u);
r1=LD(u32,4,(32u+r7),4586315u);
ST(u32,4,(0u+r6),r1,4586318u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4586320u)))<<0)&255u);
ST(u8,1,(4u+r6),((r2>>0)&255u),4586323u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967264u+r6);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4586296u;goto out_flags;}goto L45fb38;}
L45fb60:steps+=1;
{u32 x=LD(u32,4,r4,4586336u);r4+=4;r6=x;}
L45fb61:steps+=1;
{pc=LD(u32,4,r4,4586337u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45fb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4586352u:goto L45fb70;
case 4586367u:goto L45fb7f;
case 4586388u:goto L45fb94;
case 4586411u:goto L45fbab;
case 4586426u:goto L45fbba;
default:goto out_flags;}
L45fb70:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4586357u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4586357u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45fbab;
L45fb7f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586370u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4586375u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4586388u,4586383u);r4=p;pc=t;goto out;}
L45fb94:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4586388u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586397u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4586398u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4586411u,4586406u);r4=p;pc=t;goto out;}
L45fbab:steps+=6;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4586420u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4586426u,4586421u);r4=p;pc=t;goto out;}
L45fbba:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4586432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45fbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4586448u:goto L45fbd0;
case 4586493u:goto L45fbfd;
case 4586497u:goto L45fc01;
case 4586505u:goto L45fc09;
case 4586522u:goto L45fc1a;
case 4586601u:goto L45fc69;
case 4586618u:goto L45fc7a;
case 4586622u:goto L45fc7e;
case 4586635u:goto L45fc8b;
case 4586639u:goto L45fc8f;
case 4586672u:goto L45fcb0;
case 4586677u:goto L45fcb5;
case 4586689u:goto L45fcc1;
case 4586692u:goto L45fcc4;
case 4586700u:goto L45fccc;
case 4586705u:goto L45fcd1;
case 4586731u:goto L45fceb;
case 4586744u:goto L45fcf8;
case 4586747u:goto L45fcfb;
case 4586758u:goto L45fd06;
default:goto out_flags;}
L45fbd0:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4586451u);r4=p;}
r3=LD(u32,4,(20u+r4),4586452u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4586456u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4586457u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4586458u);r4=p;}
r7=LD(u32,4,(36u+r4),4586459u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4586472u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4586472u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45fcb0;
L45fbfd:steps+=1;
r6=LD(u32,4,(40u+r4),4586493u);
L45fc01:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45fccc;
L45fc09:steps+=7;
r0=LD(u32,4,(44u+r4),4586505u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586509u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4586510u);r4=p;}
r1=(24u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4586515u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586516u);r4=p;}
{u32 t=4591664u,p=r4-4;ST(u32,4,p,4586522u,4586517u);r4=p;pc=t;goto out;}
L45fc1a:steps+=31;
r5=LD(u32,4,(36u+r4),4586522u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4586551u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4586551u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r4),4586553u);
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4586567u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4586578u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4586578u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(52u+r4),4586580u);
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L45fc7e;
L45fc69:steps+=7;
r1=LD(u32,4,(44u+r4),4586601u);
r2=LD(u32,4,(16u+r4),4586605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586609u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4586610u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4586611u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4586612u);r4=p;}
{u32 t=4586448u,p=r4-4;ST(u32,4,p,4586618u,4586613u);r4=p;pc=t;goto out;}
L45fc7a:steps+=2;
r3=r5;
goto L45fc8f;
L45fc7e:steps+=6;
r0=LD(u32,4,(44u+r4),4586622u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586626u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4586627u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4586628u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4586629u);r4=p;}
{u32 t=4586448u,p=r4-4;ST(u32,4,p,4586635u,4586630u);r4=p;pc=t;goto out;}
L45fc8b:steps+=1;
r7=LD(u32,4,(32u+r4),4586635u);
L45fc8f:steps+=11;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4586648u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4586648u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4586497u;goto out_flags;}goto L45fc01;}
L45fcb0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45fcc4;
L45fcb5:steps+=5;
r1=LD(u32,4,(44u+r4),4586677u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586681u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4586682u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4586683u);r4=p;}
{u32 t=4592144u,p=r4-4;ST(u32,4,p,4586689u,4586684u);r4=p;pc=t;goto out;}
L45fcc1:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45fcc4:steps+=6;
{u32 x=LD(u32,4,r4,4586692u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4586693u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4586694u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4586695u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4586699u);r4+=4;goto out;}
L45fccc:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4586672u;goto out_flags;}goto L45fcb0;}
L45fcd1:steps+=10;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4586714u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4586714u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45fcfb;
L45fceb:steps+=5;
r2=LD(u32,4,(44u+r4),4586731u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4586735u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4586736u);r4=p;}
r0=r7;
{u32 t=4597632u,p=r4-4;ST(u32,4,p,4586744u,4586739u);r4=p;pc=t;goto out;}
L45fcf8:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45fcfb:steps+=4;
r0=LD(u32,4,(44u+r4),4586747u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586751u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4586752u);r4=p;}
{u32 t=4597808u,p=r4-4;ST(u32,4,p,4586758u,4586753u);r4=p;pc=t;goto out;}
L45fd06:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4586761u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4586762u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4586763u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4586764u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4586768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45fd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4586784u:goto L45fd20;
case 4586811u:goto L45fd3b;
case 4586815u:goto L45fd3f;
case 4586823u:goto L45fd47;
case 4586840u:goto L45fd58;
case 4586885u:goto L45fd85;
case 4586898u:goto L45fd92;
case 4586902u:goto L45fd96;
case 4586915u:goto L45fda3;
case 4586919u:goto L45fda7;
case 4586934u:goto L45fdb6;
case 4586939u:goto L45fdbb;
case 4586951u:goto L45fdc7;
case 4586954u:goto L45fdca;
case 4586962u:goto L45fdd2;
case 4586967u:goto L45fdd7;
case 4586979u:goto L45fde3;
case 4586992u:goto L45fdf0;
case 4586995u:goto L45fdf3;
case 4587007u:goto L45fdff;
default:goto out_flags;}
L45fd20:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4586787u);r4=p;}
r3=LD(u32,4,(20u+r4),4586788u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4586792u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4586793u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4586794u);r4=p;}
r7=LD(u32,4,(36u+r4),4586795u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45fdb6;
L45fd3b:steps+=1;
r6=LD(u32,4,(40u+r4),4586811u);
L45fd3f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45fdd2;
L45fd47:steps+=7;
r0=LD(u32,4,(44u+r4),4586823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4586828u);r4=p;}
r1=(24u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4586833u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586834u);r4=p;}
{u32 t=4592288u,p=r4-4;ST(u32,4,p,4586840u,4586835u);r4=p;pc=t;goto out;}
L45fd58:steps+=20;
r5=LD(u32,4,(36u+r4),4586840u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(32u+r4),4586860u);
r2=r7;
r1=r0;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L45fd96;
L45fd85:steps+=6;
r2=LD(u32,4,(44u+r4),4586885u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4586889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4586890u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586891u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4586892u);r4=p;}
{u32 t=4586784u,p=r4-4;ST(u32,4,p,4586898u,4586893u);r4=p;pc=t;goto out;}
L45fd92:steps+=2;
r3=r5;
goto L45fda7;
L45fd96:steps+=6;
r0=LD(u32,4,(44u+r4),4586902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4586907u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4586908u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4586909u);r4=p;}
{u32 t=4586784u,p=r4-4;ST(u32,4,p,4586915u,4586910u);r4=p;pc=t;goto out;}
L45fda3:steps+=1;
r7=LD(u32,4,(32u+r4),4586915u);
L45fda7:steps+=6;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4586815u;goto out_flags;}goto L45fd3f;}
L45fdb6:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45fdca;
L45fdbb:steps+=5;
r0=LD(u32,4,(44u+r4),4586939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586943u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4586944u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4586945u);r4=p;}
{u32 t=4592704u,p=r4-4;ST(u32,4,p,4586951u,4586946u);r4=p;pc=t;goto out;}
L45fdc7:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45fdca:steps+=6;
{u32 x=LD(u32,4,r4,4586954u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4586955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4586956u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4586957u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4586961u);r4+=4;goto out;}
L45fdd2:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4586934u;goto out_flags;}goto L45fdb6;}
L45fdd7:steps+=5;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45fdf3;
L45fde3:steps+=5;
r2=LD(u32,4,(44u+r4),4586979u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4586983u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4586984u);r4=p;}
r0=r7;
{u32 t=4598432u,p=r4-4;ST(u32,4,p,4586992u,4586987u);r4=p;pc=t;goto out;}
L45fdf0:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45fdf3:steps+=4;
r0=LD(u32,4,(44u+r4),4586995u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4586999u);r4=p;}
r1=r7;
{u32 t=4598528u,p=r4-4;ST(u32,4,p,4587007u,4587002u);r4=p;pc=t;goto out;}
L45fdff:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4587010u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4587011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4587012u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4587013u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4587017u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45fe10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4587024u:goto L45fe10;
case 4587069u:goto L45fe3d;
case 4587073u:goto L45fe41;
case 4587081u:goto L45fe49;
case 4587098u:goto L45fe5a;
case 4587177u:goto L45fea9;
case 4587194u:goto L45feba;
case 4587198u:goto L45febe;
case 4587211u:goto L45fecb;
case 4587215u:goto L45fecf;
case 4587248u:goto L45fef0;
case 4587253u:goto L45fef5;
case 4587265u:goto L45ff01;
case 4587268u:goto L45ff04;
case 4587276u:goto L45ff0c;
case 4587281u:goto L45ff11;
case 4587307u:goto L45ff2b;
case 4587320u:goto L45ff38;
case 4587323u:goto L45ff3b;
case 4587335u:goto L45ff47;
default:goto out_flags;}
L45fe10:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587027u);r4=p;}
r3=LD(u32,4,(20u+r4),4587028u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4587032u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4587033u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4587034u);r4=p;}
r7=LD(u32,4,(36u+r4),4587035u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587048u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587048u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45fef0;
L45fe3d:steps+=1;
r6=LD(u32,4,(40u+r4),4587069u);
L45fe41:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45ff0c;
L45fe49:steps+=7;
r0=LD(u32,4,(44u+r4),4587081u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4587085u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4587086u);r4=p;}
r1=(24u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587091u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4587092u);r4=p;}
{u32 t=4592848u,p=r4-4;ST(u32,4,p,4587098u,4587093u);r4=p;pc=t;goto out;}
L45fe5a:steps+=31;
r5=LD(u32,4,(36u+r4),4587098u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587127u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587127u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r4),4587129u);
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4587143u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587154u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587154u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(52u+r4),4587156u);
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L45febe;
L45fea9:steps+=7;
r1=LD(u32,4,(44u+r4),4587177u);
r2=LD(u32,4,(16u+r4),4587181u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4587185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4587186u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4587187u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587188u);r4=p;}
{u32 t=4587024u,p=r4-4;ST(u32,4,p,4587194u,4587189u);r4=p;pc=t;goto out;}
L45feba:steps+=2;
r3=r5;
goto L45fecf;
L45febe:steps+=6;
r0=LD(u32,4,(44u+r4),4587198u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4587202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4587203u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4587204u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4587205u);r4=p;}
{u32 t=4587024u,p=r4-4;ST(u32,4,p,4587211u,4587206u);r4=p;pc=t;goto out;}
L45fecb:steps+=1;
r7=LD(u32,4,(32u+r4),4587211u);
L45fecf:steps+=11;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587224u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587224u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4587073u;goto out_flags;}goto L45fe41;}
L45fef0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45ff04;
L45fef5:steps+=5;
r0=LD(u32,4,(44u+r4),4587253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4587257u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4587258u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587259u);r4=p;}
{u32 t=4593328u,p=r4-4;ST(u32,4,p,4587265u,4587260u);r4=p;pc=t;goto out;}
L45ff01:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ff04:steps+=6;
{u32 x=LD(u32,4,r4,4587268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4587269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4587270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4587271u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4587275u);r4+=4;goto out;}
L45ff0c:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4587248u;goto out_flags;}goto L45fef0;}
L45ff11:steps+=10;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587290u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587290u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45ff3b;
L45ff2b:steps+=5;
r2=LD(u32,4,(44u+r4),4587307u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4587311u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587312u);r4=p;}
r0=r7;
{u32 t=4598800u,p=r4-4;ST(u32,4,p,4587320u,4587315u);r4=p;pc=t;goto out;}
L45ff38:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ff3b:steps+=4;
r0=LD(u32,4,(44u+r4),4587323u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587327u);r4=p;}
r1=r7;
{u32 t=4598944u,p=r4-4;ST(u32,4,p,4587335u,4587330u);r4=p;pc=t;goto out;}
L45ff47:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4587338u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4587339u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4587340u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4587341u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4587345u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ff60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4587360u:goto L45ff60;
case 4587405u:goto L45ff8d;
case 4587409u:goto L45ff91;
case 4587417u:goto L45ff99;
case 4587434u:goto L45ffaa;
case 4587513u:goto L45fff9;
case 4587530u:goto L46000a;
case 4587534u:goto L46000e;
case 4587547u:goto L46001b;
case 4587551u:goto L46001f;
case 4587552u:goto L460020;
case 4587553u:goto L460021;
case 4587584u:goto L460040;
case 4587589u:goto L460045;
case 4587601u:goto L460051;
case 4587604u:goto L460054;
case 4587612u:goto L46005c;
case 4587617u:goto L460061;
case 4587643u:goto L46007b;
case 4587656u:goto L460088;
case 4587659u:goto L46008b;
case 4587673u:goto L460099;
default:goto out_flags;}
L45ff60:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587363u);r4=p;}
r3=LD(u32,4,(20u+r4),4587364u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4587368u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4587369u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4587370u);r4=p;}
r7=LD(u32,4,(36u+r4),4587371u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587384u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587384u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L460040;
L45ff8d:steps+=1;
r6=LD(u32,4,(40u+r4),4587405u);
L45ff91:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46005c;
L45ff99:steps+=7;
r0=LD(u32,4,(44u+r4),4587417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4587421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4587422u);r4=p;}
r1=(24u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4587428u);r4=p;}
{u32 t=4593472u,p=r4-4;ST(u32,4,p,4587434u,4587429u);r4=p;pc=t;goto out;}
L45ffaa:steps+=31;
r5=LD(u32,4,(36u+r4),4587434u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587463u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587463u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r4),4587465u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4587479u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587490u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587490u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(52u+r4),4587492u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46000e;
L45fff9:steps+=7;
r1=LD(u32,4,(44u+r4),4587513u);
r2=LD(u32,4,(16u+r4),4587517u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4587521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4587522u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4587523u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587524u);r4=p;}
{u32 t=4587360u,p=r4-4;ST(u32,4,p,4587530u,4587525u);r4=p;pc=t;goto out;}
L46000a:steps+=2;
r3=r5;
goto L46001f;
L46000e:steps+=6;
r0=LD(u32,4,(44u+r4),4587534u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4587538u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4587539u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4587540u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4587541u);r4=p;}
{u32 t=4587360u,p=r4-4;ST(u32,4,p,4587547u,4587542u);r4=p;pc=t;goto out;}
L46001b:steps+=1;
r7=LD(u32,4,(32u+r4),4587547u);
L46001f:steps+=1;
r1=r7;
goto L460021;
L460020:steps+=1;
X->fpc=4587552u;X->fault=2;goto fault;
L460021:steps+=10;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587560u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587560u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4587409u;goto out_flags;}goto L45ff91;}
L460040:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L460054;
L460045:steps+=5;
r1=LD(u32,4,(44u+r4),4587589u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4587593u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4587594u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587595u);r4=p;}
{u32 t=4593952u,p=r4-4;ST(u32,4,p,4587601u,4587596u);r4=p;pc=t;goto out;}
L460051:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460054:steps+=6;
{u32 x=LD(u32,4,r4,4587604u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4587605u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4587606u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4587607u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4587611u);r4+=4;goto out;}
L46005c:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4587584u;goto out_flags;}goto L460040;}
L460061:steps+=10;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587626u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587626u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46008b;
L46007b:steps+=5;
r2=LD(u32,4,(44u+r4),4587643u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4587647u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587648u);r4=p;}
r0=r7;
{u32 t=4599296u,p=r4-4;ST(u32,4,p,4587656u,4587651u);r4=p;pc=t;goto out;}
L460088:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46008b:steps+=5;
r0=LD(u32,4,(44u+r4),4587659u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4587663u);r4=p;}
r0=r7;
r1=r3;
{u32 t=4599472u,p=r4-4;ST(u32,4,p,4587673u,4587668u);r4=p;pc=t;goto out;}
L460099:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4587676u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4587677u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4587678u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4587679u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4587683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4600b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4587696u:goto L4600b0;
case 4587741u:goto L4600dd;
case 4587745u:goto L4600e1;
case 4587753u:goto L4600e9;
case 4587770u:goto L4600fa;
case 4587849u:goto L460149;
case 4587866u:goto L46015a;
case 4587870u:goto L46015e;
case 4587883u:goto L46016b;
case 4587887u:goto L46016f;
case 4587920u:goto L460190;
case 4587925u:goto L460195;
case 4587937u:goto L4601a1;
case 4587940u:goto L4601a4;
case 4587948u:goto L4601ac;
case 4587953u:goto L4601b1;
case 4587979u:goto L4601cb;
case 4587992u:goto L4601d8;
case 4587995u:goto L4601db;
case 4588009u:goto L4601e9;
default:goto out_flags;}
L4600b0:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587699u);r4=p;}
r3=LD(u32,4,(20u+r4),4587700u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4587704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4587705u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4587706u);r4=p;}
r7=LD(u32,4,(36u+r4),4587707u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587720u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587720u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L460190;
L4600dd:steps+=1;
r6=LD(u32,4,(40u+r4),4587741u);
L4600e1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4601ac;
L4600e9:steps+=7;
r0=LD(u32,4,(44u+r4),4587753u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4587757u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4587758u);r4=p;}
r1=(24u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4587764u);r4=p;}
{u32 t=4594096u,p=r4-4;ST(u32,4,p,4587770u,4587765u);r4=p;pc=t;goto out;}
L4600fa:steps+=31;
r5=LD(u32,4,(36u+r4),4587770u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587799u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587799u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r4),4587801u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4587815u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587826u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587826u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(52u+r4),4587828u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46015e;
L460149:steps+=7;
r1=LD(u32,4,(44u+r4),4587849u);
r2=LD(u32,4,(16u+r4),4587853u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4587857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4587858u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4587859u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587860u);r4=p;}
{u32 t=4587696u,p=r4-4;ST(u32,4,p,4587866u,4587861u);r4=p;pc=t;goto out;}
L46015a:steps+=2;
r3=r5;
goto L46016f;
L46015e:steps+=6;
r0=LD(u32,4,(44u+r4),4587870u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4587874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4587875u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4587876u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4587877u);r4=p;}
{u32 t=4587696u,p=r4-4;ST(u32,4,p,4587883u,4587878u);r4=p;pc=t;goto out;}
L46016b:steps+=1;
r7=LD(u32,4,(32u+r4),4587883u);
L46016f:steps+=11;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587896u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587896u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4587745u;goto out_flags;}goto L4600e1;}
L460190:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4601a4;
L460195:steps+=5;
r1=LD(u32,4,(44u+r4),4587925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4587929u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4587930u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587931u);r4=p;}
{u32 t=4594576u,p=r4-4;ST(u32,4,p,4587937u,4587932u);r4=p;pc=t;goto out;}
L4601a1:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4601a4:steps+=6;
{u32 x=LD(u32,4,r4,4587940u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4587941u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4587942u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4587943u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4587947u);r4+=4;goto out;}
L4601ac:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4587920u;goto out_flags;}goto L460190;}
L4601b1:steps+=10;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587962u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587962u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4601db;
L4601cb:steps+=5;
r2=LD(u32,4,(44u+r4),4587979u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4587983u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587984u);r4=p;}
r0=r7;
{u32 t=4599824u,p=r4-4;ST(u32,4,p,4587992u,4587987u);r4=p;pc=t;goto out;}
L4601d8:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4601db:steps+=5;
r0=LD(u32,4,(44u+r4),4587995u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4587999u);r4=p;}
r0=r7;
r1=r3;
{u32 t=4600000u,p=r4-4;ST(u32,4,p,4588009u,4588004u);r4=p;pc=t;goto out;}
L4601e9:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4588012u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4588013u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4588014u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4588015u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4588019u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4588032u:goto L460200;
case 4588077u:goto L46022d;
case 4588081u:goto L460231;
case 4588089u:goto L460239;
case 4588106u:goto L46024a;
case 4588185u:goto L460299;
case 4588202u:goto L4602aa;
case 4588206u:goto L4602ae;
case 4588219u:goto L4602bb;
case 4588223u:goto L4602bf;
case 4588256u:goto L4602e0;
case 4588261u:goto L4602e5;
case 4588273u:goto L4602f1;
case 4588276u:goto L4602f4;
case 4588284u:goto L4602fc;
case 4588289u:goto L460301;
case 4588315u:goto L46031b;
case 4588328u:goto L460328;
case 4588331u:goto L46032b;
case 4588345u:goto L460339;
default:goto out_flags;}
L460200:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4588035u);r4=p;}
r3=LD(u32,4,(20u+r4),4588036u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4588040u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4588041u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4588042u);r4=p;}
r7=LD(u32,4,(36u+r4),4588043u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4588056u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4588056u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4602e0;
L46022d:steps+=1;
r6=LD(u32,4,(40u+r4),4588077u);
L460231:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4602fc;
L460239:steps+=7;
r0=LD(u32,4,(44u+r4),4588089u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588093u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4588094u);r4=p;}
r1=(24u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4588099u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4588100u);r4=p;}
{u32 t=4594720u,p=r4-4;ST(u32,4,p,4588106u,4588101u);r4=p;pc=t;goto out;}
L46024a:steps+=31;
r5=LD(u32,4,(36u+r4),4588106u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4588135u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4588135u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r4),4588137u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4588151u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4588162u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4588162u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(52u+r4),4588164u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4602ae;
L460299:steps+=7;
r1=LD(u32,4,(44u+r4),4588185u);
r2=LD(u32,4,(16u+r4),4588189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4588193u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4588194u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4588195u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4588196u);r4=p;}
{u32 t=4588032u,p=r4-4;ST(u32,4,p,4588202u,4588197u);r4=p;pc=t;goto out;}
L4602aa:steps+=2;
r3=r5;
goto L4602bf;
L4602ae:steps+=6;
r0=LD(u32,4,(44u+r4),4588206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4588211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4588212u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4588213u);r4=p;}
{u32 t=4588032u,p=r4-4;ST(u32,4,p,4588219u,4588214u);r4=p;pc=t;goto out;}
L4602bb:steps+=1;
r7=LD(u32,4,(32u+r4),4588219u);
L4602bf:steps+=11;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4588232u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4588232u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4588081u;goto out_flags;}goto L460231;}
L4602e0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4602f4;
L4602e5:steps+=5;
r1=LD(u32,4,(44u+r4),4588261u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4588265u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4588266u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4588267u);r4=p;}
{u32 t=4595200u,p=r4-4;ST(u32,4,p,4588273u,4588268u);r4=p;pc=t;goto out;}
L4602f1:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4602f4:steps+=6;
{u32 x=LD(u32,4,r4,4588276u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4588277u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4588278u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4588279u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4588283u);r4+=4;goto out;}
L4602fc:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4588256u;goto out_flags;}goto L4602e0;}
L460301:steps+=10;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4588298u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4588298u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46032b;
L46031b:steps+=5;
r2=LD(u32,4,(44u+r4),4588315u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4588319u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4588320u);r4=p;}
r0=r7;
{u32 t=4600352u,p=r4-4;ST(u32,4,p,4588328u,4588323u);r4=p;pc=t;goto out;}
L460328:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46032b:steps+=5;
r0=LD(u32,4,(44u+r4),4588331u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588335u);r4=p;}
r0=r7;
r1=r3;
{u32 t=4600528u,p=r4-4;ST(u32,4,p,4588345u,4588340u);r4=p;pc=t;goto out;}
L460339:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4588348u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4588349u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4588350u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4588351u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4588355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4588368u:goto L460350;
case 4588432u:goto L460390;
case 4588436u:goto L460394;
case 4588450u:goto L4603a2;
case 4588456u:goto L4603a8;
case 4588471u:goto L4603b7;
case 4588481u:goto L4603c1;
case 4588486u:goto L4603c6;
case 4588493u:goto L4603cd;
case 4588502u:goto L4603d6;
default:goto out_flags;}
L460350:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4588368u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4588371u);r4=p;}
{u32 x=7084353u,p=r4-4;ST(u32,4,p,x,4588373u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4588378u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588384u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4588388u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4588389u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4588390u);r4=p;}
r0=LD(u32,4,(7721152u),4588391u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588398u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4588402u);
ST(u32,4,(4294967280u+r5),r4,4588408u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4588415u);
ST(u32,4,(4294967276u+r5),r6,4588418u);
ST(u32,4,(4294967292u+r5),0u,4588421u);
r4=(0u+r4);
L460390:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4603d6;
L460394:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4588436u);
ST(u32,4,(4294967268u+r5),r6,4588439u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4588444u);
if(zf)goto L4603a8;
L4603a2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4588450u);r4=p;}
{u32 t=4582016u,p=r4-4;ST(u32,4,p,4588456u,4588451u);r4=p;pc=t;goto out;}
L4603a8:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4588462u);
ST(u32,4,(8u+r5),r6,4588466u);
{if(steps>=X->end){pc=4588432u;goto out_flags;}goto L460390;}
L4603b7:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4588471u);
r7=LD(u32,4,(8u+r5),4588474u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4603cd;
L4603c1:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4588486u,4588481u);r4=p;pc=t;goto out;}
L4603c6:steps+=3;
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4588481u;goto out_flags;}goto L4603c1;}
L4603cd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588493u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588495u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4588502u,4588497u);r4=p;pc=t;goto out;}
L4603d6:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4588502u);
ST(u32,4,(0u+X->fs),r1,4588505u);
{u32 x=LD(u32,4,r4,4588512u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4588513u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4588514u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4588515u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4588518u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4588519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4603f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4588528u:goto L4603f0;
case 4588592u:goto L460430;
case 4588596u:goto L460434;
case 4588601u:goto L460439;
case 4588612u:goto L460444;
case 4588622u:goto L46044e;
case 4588624u:goto L460450;
case 4588629u:goto L460455;
case 4588636u:goto L46045c;
case 4588645u:goto L460465;
default:goto out_flags;}
L4603f0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4588528u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4588531u);r4=p;}
{u32 x=7084304u,p=r4-4;ST(u32,4,p,x,4588533u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4588538u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588544u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4588548u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4588549u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4588550u);r4=p;}
r0=LD(u32,4,(7721152u),4588551u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588558u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4588562u);
ST(u32,4,(4294967280u+r5),r4,4588568u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4588575u);
ST(u32,4,(4294967276u+r5),r6,4588578u);
ST(u32,4,(4294967292u+r5),0u,4588581u);
r4=(0u+r4);
L460430:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L460465;
L460434:steps+=1;
{u32 t=4596768u,p=r4-4;ST(u32,4,p,4588601u,4588596u);r4=p;pc=t;goto out;}
L460439:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4588607u);
{if(steps>=X->end){pc=4588592u;goto out_flags;}goto L460430;}
L460444:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4588612u);
r7=LD(u32,4,(8u+r5),4588615u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46045c;
L46044e:steps+=1;
r7=r7;
L460450:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4588629u,4588624u);r4=p;pc=t;goto out;}
L460455:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4588624u;goto out_flags;}goto L460450;}
L46045c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588636u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588638u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4588645u,4588640u);r4=p;pc=t;goto out;}
L460465:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4588645u);
ST(u32,4,(0u+X->fs),r1,4588648u);
{u32 x=LD(u32,4,r4,4588655u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4588656u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4588657u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4588658u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4588661u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4588662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4588672u:goto L460480;
case 4588736u:goto L4604c0;
case 4588740u:goto L4604c4;
case 4588745u:goto L4604c9;
case 4588756u:goto L4604d4;
case 4588766u:goto L4604de;
case 4588768u:goto L4604e0;
case 4588773u:goto L4604e5;
case 4588780u:goto L4604ec;
case 4588789u:goto L4604f5;
default:goto out_flags;}
L460480:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4588672u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4588675u);r4=p;}
{u32 x=7084272u,p=r4-4;ST(u32,4,p,x,4588677u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4588682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588688u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4588692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4588693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4588694u);r4=p;}
r0=LD(u32,4,(7721152u),4588695u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588702u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4588706u);
ST(u32,4,(4294967280u+r5),r4,4588712u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4588719u);
ST(u32,4,(4294967276u+r5),r6,4588722u);
ST(u32,4,(4294967292u+r5),0u,4588725u);
r4=(0u+r4);
L4604c0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4604f5;
L4604c4:steps+=1;
{u32 t=4596880u,p=r4-4;ST(u32,4,p,4588745u,4588740u);r4=p;pc=t;goto out;}
L4604c9:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4588751u);
{if(steps>=X->end){pc=4588736u;goto out_flags;}goto L4604c0;}
L4604d4:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4588756u);
r7=LD(u32,4,(8u+r5),4588759u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4604ec;
L4604de:steps+=1;
r7=r7;
L4604e0:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4588773u,4588768u);r4=p;pc=t;goto out;}
L4604e5:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4588768u;goto out_flags;}goto L4604e0;}
L4604ec:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588780u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588782u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4588789u,4588784u);r4=p;pc=t;goto out;}
L4604f5:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4588789u);
ST(u32,4,(0u+X->fs),r1,4588792u);
{u32 x=LD(u32,4,r4,4588799u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4588800u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4588801u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4588802u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4588805u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4588806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4588816u:goto L460510;
case 4588880u:goto L460550;
case 4588884u:goto L460554;
case 4588898u:goto L460562;
case 4588904u:goto L460568;
case 4588919u:goto L460577;
case 4588929u:goto L460581;
case 4588934u:goto L460586;
case 4588941u:goto L46058d;
case 4588950u:goto L460596;
default:goto out_flags;}
L460510:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4588816u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4588819u);r4=p;}
{u32 x=7084241u,p=r4-4;ST(u32,4,p,x,4588821u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4588826u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588832u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4588836u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4588837u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4588838u);r4=p;}
r0=LD(u32,4,(7721152u),4588839u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588846u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4588850u);
ST(u32,4,(4294967280u+r5),r4,4588856u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4588863u);
ST(u32,4,(4294967276u+r5),r6,4588866u);
ST(u32,4,(4294967292u+r5),0u,4588869u);
r4=(0u+r4);
L460550:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L460596;
L460554:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4588884u);
ST(u32,4,(4294967268u+r5),r6,4588887u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4588892u);
if(zf)goto L460568;
L460562:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4588898u);r4=p;}
{u32 t=4582144u,p=r4-4;ST(u32,4,p,4588904u,4588899u);r4=p;pc=t;goto out;}
L460568:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4588910u);
ST(u32,4,(8u+r5),r6,4588914u);
{if(steps>=X->end){pc=4588880u;goto out_flags;}goto L460550;}
L460577:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4588919u);
r7=LD(u32,4,(8u+r5),4588922u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46058d;
L460581:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4588934u,4588929u);r4=p;pc=t;goto out;}
L460586:steps+=3;
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4588929u;goto out_flags;}goto L460581;}
L46058d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588941u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588943u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4588950u,4588945u);r4=p;pc=t;goto out;}
L460596:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4588950u);
ST(u32,4,(0u+X->fs),r1,4588953u);
{u32 x=LD(u32,4,r4,4588960u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4588961u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4588962u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4588963u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4588966u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4588967u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4605b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4588976u:goto L4605b0;
case 4589040u:goto L4605f0;
case 4589044u:goto L4605f4;
case 4589058u:goto L460602;
case 4589064u:goto L460608;
case 4589079u:goto L460617;
case 4589089u:goto L460621;
case 4589094u:goto L460626;
case 4589101u:goto L46062d;
case 4589110u:goto L460636;
default:goto out_flags;}
L4605b0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4588976u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4588979u);r4=p;}
{u32 x=7084193u,p=r4-4;ST(u32,4,p,x,4588981u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4588986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588992u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4588996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4588997u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4588998u);r4=p;}
r0=LD(u32,4,(7721152u),4588999u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589006u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4589010u);
ST(u32,4,(4294967280u+r5),r4,4589016u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4589023u);
ST(u32,4,(4294967276u+r5),r6,4589026u);
ST(u32,4,(4294967292u+r5),0u,4589029u);
r4=(0u+r4);
L4605f0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L460636;
L4605f4:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4589044u);
ST(u32,4,(4294967268u+r5),r6,4589047u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4589052u);
if(zf)goto L460608;
L460602:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4589058u);r4=p;}
{u32 t=4582320u,p=r4-4;ST(u32,4,p,4589064u,4589059u);r4=p;pc=t;goto out;}
L460608:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4589070u);
ST(u32,4,(8u+r5),r6,4589074u);
{if(steps>=X->end){pc=4589040u;goto out_flags;}goto L4605f0;}
L460617:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4589079u);
r7=LD(u32,4,(8u+r5),4589082u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46062d;
L460621:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4589094u,4589089u);r4=p;pc=t;goto out;}
L460626:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4589089u;goto out_flags;}goto L460621;}
L46062d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4589101u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4589103u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4589110u,4589105u);r4=p;pc=t;goto out;}
L460636:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4589110u);
ST(u32,4,(0u+X->fs),r1,4589113u);
{u32 x=LD(u32,4,r4,4589120u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4589121u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4589122u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4589123u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4589126u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4589127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4589136u:goto L460650;
case 4589192u:goto L460688;
case 4589196u:goto L46068c;
case 4589210u:goto L46069a;
case 4589219u:goto L4606a3;
case 4589233u:goto L4606b1;
case 4589243u:goto L4606bb;
case 4589248u:goto L4606c0;
case 4589253u:goto L4606c5;
case 4589260u:goto L4606cc;
case 4589269u:goto L4606d5;
default:goto out_flags;}
L460650:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4589136u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4589139u);r4=p;}
{u32 x=7129585u,p=r4-4;ST(u32,4,p,x,4589141u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4589146u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589152u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4589156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4589157u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4589158u);r4=p;}
r0=LD(u32,4,(7721152u),4589159u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589166u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4589170u);
ST(u32,4,(4294967280u+r5),r4,4589176u);
r7=r1;
r6=LD(u32,4,(8u+r5),4589181u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4589186u);
ST(u32,4,(4294967292u+r5),r3,4589189u);
L460688:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4606d5;
L46068c:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4589196u);
ST(u32,4,(4294967268u+r5),r6,4589199u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4589204u);
if(zf)goto L4606a3;
L46069a:steps+=3;
r1=LD(u32,4,(12u+r5),4589210u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4589213u);r4=p;}
{u32 t=4582928u,p=r4-4;ST(u32,4,p,4589219u,4589214u);r4=p;pc=t;goto out;}
L4606a3:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4589225u);
ST(u32,4,(8u+r5),r6,4589228u);
{if(steps>=X->end){pc=4589192u;goto out_flags;}goto L460688;}
L4606b1:steps+=4;
r3=LD(u32,4,(4294967276u+r5),4589233u);
r6=LD(u32,4,(8u+r5),4589236u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4606cc;
L4606bb:steps+=1;
goto L4606c0;
L4606c0:steps+=1;
{u32 t=4567040u,p=r4-4;ST(u32,4,p,4589253u,4589248u);r4=p;pc=t;goto out;}
L4606c5:steps+=3;
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4589248u;goto out_flags;}goto L4606c0;}
L4606cc:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4589262u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4589263u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4589269u,4589264u);r4=p;pc=t;goto out;}
L4606d5:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4589269u);
ST(u32,4,(0u+X->fs),r1,4589272u);
{u32 x=LD(u32,4,r4,4589279u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4589280u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4589281u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4589282u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4589285u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4589286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4606f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4589296u:goto L4606f0;
case 4589360u:goto L460730;
case 4589364u:goto L460734;
case 4589378u:goto L460742;
case 4589384u:goto L460748;
case 4589399u:goto L460757;
case 4589409u:goto L460761;
case 4589414u:goto L460766;
case 4589421u:goto L46076d;
case 4589430u:goto L460776;
default:goto out_flags;}
L4606f0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4589296u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4589299u);r4=p;}
{u32 x=7084145u,p=r4-4;ST(u32,4,p,x,4589301u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4589306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589312u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4589316u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4589317u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4589318u);r4=p;}
r0=LD(u32,4,(7721152u),4589319u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589326u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4589330u);
ST(u32,4,(4294967280u+r5),r4,4589336u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4589343u);
ST(u32,4,(4294967276u+r5),r6,4589346u);
ST(u32,4,(4294967292u+r5),0u,4589349u);
r4=(0u+r4);
L460730:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L460776;
L460734:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4589364u);
ST(u32,4,(4294967268u+r5),r6,4589367u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4589372u);
if(zf)goto L460748;
L460742:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4589378u);r4=p;}
{u32 t=4582480u,p=r4-4;ST(u32,4,p,4589384u,4589379u);r4=p;pc=t;goto out;}
L460748:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4589390u);
ST(u32,4,(8u+r5),r6,4589394u);
{if(steps>=X->end){pc=4589360u;goto out_flags;}goto L460730;}
L460757:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4589399u);
r7=LD(u32,4,(8u+r5),4589402u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46076d;
L460761:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4589414u,4589409u);r4=p;pc=t;goto out;}
L460766:steps+=3;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4589409u;goto out_flags;}goto L460761;}
L46076d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4589421u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4589423u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4589430u,4589425u);r4=p;pc=t;goto out;}
L460776:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4589430u);
ST(u32,4,(0u+X->fs),r1,4589433u);
{u32 x=LD(u32,4,r4,4589440u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4589441u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4589442u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4589443u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4589446u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4589447u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4589456u:goto L460790;
case 4589520u:goto L4607d0;
case 4589524u:goto L4607d4;
case 4589538u:goto L4607e2;
case 4589544u:goto L4607e8;
case 4589559u:goto L4607f7;
case 4589569u:goto L460801;
case 4589574u:goto L460806;
case 4589581u:goto L46080d;
case 4589590u:goto L460816;
default:goto out_flags;}
L460790:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4589456u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4589459u);r4=p;}
{u32 x=7084097u,p=r4-4;ST(u32,4,p,x,4589461u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4589466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589472u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4589476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4589477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4589478u);r4=p;}
r0=LD(u32,4,(7721152u),4589479u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589486u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4589490u);
ST(u32,4,(4294967280u+r5),r4,4589496u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4589503u);
ST(u32,4,(4294967276u+r5),r6,4589506u);
ST(u32,4,(4294967292u+r5),0u,4589509u);
r4=(0u+r4);
L4607d0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L460816;
L4607d4:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4589524u);
ST(u32,4,(4294967268u+r5),r6,4589527u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4589532u);
if(zf)goto L4607e8;
L4607e2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4589538u);r4=p;}
{u32 t=4582624u,p=r4-4;ST(u32,4,p,4589544u,4589539u);r4=p;pc=t;goto out;}
L4607e8:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4589550u);
ST(u32,4,(8u+r5),r6,4589554u);
{if(steps>=X->end){pc=4589520u;goto out_flags;}goto L4607d0;}
L4607f7:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4589559u);
r7=LD(u32,4,(8u+r5),4589562u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46080d;
L460801:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4589574u,4589569u);r4=p;pc=t;goto out;}
L460806:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4589569u;goto out_flags;}goto L460801;}
L46080d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4589581u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4589583u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4589590u,4589585u);r4=p;pc=t;goto out;}
L460816:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4589590u);
ST(u32,4,(0u+X->fs),r1,4589593u);
{u32 x=LD(u32,4,r4,4589600u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4589601u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4589602u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4589603u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4589606u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4589607u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4589616u:goto L460830;
case 4589680u:goto L460870;
case 4589684u:goto L460874;
case 4589698u:goto L460882;
case 4589704u:goto L460888;
case 4589719u:goto L460897;
case 4589729u:goto L4608a1;
case 4589734u:goto L4608a6;
case 4589741u:goto L4608ad;
case 4589750u:goto L4608b6;
default:goto out_flags;}
L460830:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4589616u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4589619u);r4=p;}
{u32 x=7084049u,p=r4-4;ST(u32,4,p,x,4589621u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4589626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589632u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4589636u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4589637u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4589638u);r4=p;}
r0=LD(u32,4,(7721152u),4589639u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589646u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4589650u);
ST(u32,4,(4294967280u+r5),r4,4589656u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4589663u);
ST(u32,4,(4294967276u+r5),r6,4589666u);
ST(u32,4,(4294967292u+r5),0u,4589669u);
r4=(0u+r4);
L460870:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4608b6;
L460874:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4589684u);
ST(u32,4,(4294967268u+r5),r6,4589687u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4589692u);
if(zf)goto L460888;
L460882:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4589698u);r4=p;}
{u32 t=4582784u,p=r4-4;ST(u32,4,p,4589704u,4589699u);r4=p;pc=t;goto out;}
L460888:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4589710u);
ST(u32,4,(8u+r5),r6,4589714u);
{if(steps>=X->end){pc=4589680u;goto out_flags;}goto L460870;}
L460897:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4589719u);
r7=LD(u32,4,(8u+r5),4589722u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4608ad;
L4608a1:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4589734u,4589729u);r4=p;pc=t;goto out;}
L4608a6:steps+=3;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4589729u;goto out_flags;}goto L4608a1;}
L4608ad:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4589741u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4589743u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4589750u,4589745u);r4=p;pc=t;goto out;}
L4608b6:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4589750u);
ST(u32,4,(0u+X->fs),r1,4589753u);
{u32 x=LD(u32,4,r4,4589760u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4589761u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4589762u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4589763u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4589766u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4589767u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4608d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4589776u:goto L4608d0;
case 4589840u:goto L460910;
case 4589844u:goto L460914;
case 4589849u:goto L460919;
case 4589860u:goto L460924;
case 4589870u:goto L46092e;
case 4589872u:goto L460930;
case 4589877u:goto L460935;
case 4589884u:goto L46093c;
case 4589893u:goto L460945;
default:goto out_flags;}
L4608d0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4589776u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4589779u);r4=p;}
{u32 x=7084000u,p=r4-4;ST(u32,4,p,x,4589781u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4589786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589792u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4589796u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4589797u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4589798u);r4=p;}
r0=LD(u32,4,(7721152u),4589799u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589806u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4589810u);
ST(u32,4,(4294967280u+r5),r4,4589816u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4589823u);
ST(u32,4,(4294967276u+r5),r6,4589826u);
ST(u32,4,(4294967292u+r5),0u,4589829u);
r4=(0u+r4);
L460910:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L460945;
L460914:steps+=1;
{u32 t=4597008u,p=r4-4;ST(u32,4,p,4589849u,4589844u);r4=p;pc=t;goto out;}
L460919:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4589855u);
{if(steps>=X->end){pc=4589840u;goto out_flags;}goto L460910;}
L460924:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4589860u);
r7=LD(u32,4,(8u+r5),4589863u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46093c;
L46092e:steps+=1;
r7=r7;
L460930:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4589877u,4589872u);r4=p;pc=t;goto out;}
L460935:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4589872u;goto out_flags;}goto L460930;}
L46093c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4589884u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4589886u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4589893u,4589888u);r4=p;pc=t;goto out;}
L460945:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4589893u);
ST(u32,4,(0u+X->fs),r1,4589896u);
{u32 x=LD(u32,4,r4,4589903u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4589904u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4589905u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4589906u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4589909u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4589910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4589920u:goto L460960;
case 4589984u:goto L4609a0;
case 4589988u:goto L4609a4;
case 4589993u:goto L4609a9;
case 4590004u:goto L4609b4;
case 4590014u:goto L4609be;
case 4590016u:goto L4609c0;
case 4590021u:goto L4609c5;
case 4590028u:goto L4609cc;
case 4590037u:goto L4609d5;
default:goto out_flags;}
L460960:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4589920u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4589923u);r4=p;}
{u32 x=7083968u,p=r4-4;ST(u32,4,p,x,4589925u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4589930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589936u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4589940u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4589941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4589942u);r4=p;}
r0=LD(u32,4,(7721152u),4589943u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589950u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4589954u);
ST(u32,4,(4294967280u+r5),r4,4589960u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4589967u);
ST(u32,4,(4294967276u+r5),r6,4589970u);
ST(u32,4,(4294967292u+r5),0u,4589973u);
r4=(0u+r4);
L4609a0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4609d5;
L4609a4:steps+=1;
{u32 t=4597120u,p=r4-4;ST(u32,4,p,4589993u,4589988u);r4=p;pc=t;goto out;}
L4609a9:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4589999u);
{if(steps>=X->end){pc=4589984u;goto out_flags;}goto L4609a0;}
L4609b4:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4590004u);
r7=LD(u32,4,(8u+r5),4590007u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4609cc;
L4609be:steps+=1;
r7=r7;
L4609c0:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4590021u,4590016u);r4=p;pc=t;goto out;}
L4609c5:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4590016u;goto out_flags;}goto L4609c0;}
L4609cc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590028u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590030u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4590037u,4590032u);r4=p;pc=t;goto out;}
L4609d5:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4590037u);
ST(u32,4,(0u+X->fs),r1,4590040u);
{u32 x=LD(u32,4,r4,4590047u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4590048u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4590049u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4590050u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4590053u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4590054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4609f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4590064u:goto L4609f0;
case 4590128u:goto L460a30;
case 4590132u:goto L460a34;
case 4590137u:goto L460a39;
case 4590148u:goto L460a44;
case 4590158u:goto L460a4e;
case 4590160u:goto L460a50;
case 4590165u:goto L460a55;
case 4590172u:goto L460a5c;
case 4590181u:goto L460a65;
default:goto out_flags;}
L4609f0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4590064u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4590067u);r4=p;}
{u32 x=7083936u,p=r4-4;ST(u32,4,p,x,4590069u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4590074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4590080u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4590084u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4590085u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4590086u);r4=p;}
r0=LD(u32,4,(7721152u),4590087u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4590094u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4590098u);
ST(u32,4,(4294967280u+r5),r4,4590104u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4590111u);
ST(u32,4,(4294967276u+r5),r6,4590114u);
ST(u32,4,(4294967292u+r5),0u,4590117u);
r4=(0u+r4);
L460a30:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L460a65;
L460a34:steps+=1;
{u32 t=4597232u,p=r4-4;ST(u32,4,p,4590137u,4590132u);r4=p;pc=t;goto out;}
L460a39:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4590143u);
{if(steps>=X->end){pc=4590128u;goto out_flags;}goto L460a30;}
L460a44:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4590148u);
r7=LD(u32,4,(8u+r5),4590151u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460a5c;
L460a4e:steps+=1;
r7=r7;
L460a50:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4590165u,4590160u);r4=p;pc=t;goto out;}
L460a55:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4590160u;goto out_flags;}goto L460a50;}
L460a5c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590172u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590174u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4590181u,4590176u);r4=p;pc=t;goto out;}
L460a65:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4590181u);
ST(u32,4,(0u+X->fs),r1,4590184u);
{u32 x=LD(u32,4,r4,4590191u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4590192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4590193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4590194u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4590197u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4590198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4590208u:goto L460a80;
case 4590272u:goto L460ac0;
case 4590276u:goto L460ac4;
case 4590281u:goto L460ac9;
case 4590292u:goto L460ad4;
case 4590302u:goto L460ade;
case 4590304u:goto L460ae0;
case 4590309u:goto L460ae5;
case 4590316u:goto L460aec;
case 4590325u:goto L460af5;
default:goto out_flags;}
L460a80:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4590208u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4590211u);r4=p;}
{u32 x=7083904u,p=r4-4;ST(u32,4,p,x,4590213u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4590218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4590224u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4590228u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4590229u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4590230u);r4=p;}
r0=LD(u32,4,(7721152u),4590231u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4590238u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4590242u);
ST(u32,4,(4294967280u+r5),r4,4590248u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4590255u);
ST(u32,4,(4294967276u+r5),r6,4590258u);
ST(u32,4,(4294967292u+r5),0u,4590261u);
r4=(0u+r4);
L460ac0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L460af5;
L460ac4:steps+=1;
{u32 t=4597344u,p=r4-4;ST(u32,4,p,4590281u,4590276u);r4=p;pc=t;goto out;}
L460ac9:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4590287u);
{if(steps>=X->end){pc=4590272u;goto out_flags;}goto L460ac0;}
L460ad4:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4590292u);
r7=LD(u32,4,(8u+r5),4590295u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460aec;
L460ade:steps+=1;
r7=r7;
L460ae0:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4590309u,4590304u);r4=p;pc=t;goto out;}
L460ae5:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4590304u;goto out_flags;}goto L460ae0;}
L460aec:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590316u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590318u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4590325u,4590320u);r4=p;pc=t;goto out;}
L460af5:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4590325u);
ST(u32,4,(0u+X->fs),r1,4590328u);
{u32 x=LD(u32,4,r4,4590335u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4590336u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4590337u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4590338u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4590341u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4590342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4590352u:goto L460b10;
case 4590364u:goto L460b1c;
case 4590371u:goto L460b23;
case 4590376u:goto L460b28;
case 4590385u:goto L460b31;
case 4590388u:goto L460b34;
case 4590406u:goto L460b46;
case 4590415u:goto L460b4f;
case 4590418u:goto L460b52;
case 4590441u:goto L460b69;
case 4590443u:goto L460b6b;
default:goto out_flags;}
L460b10:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4590352u);r4=p;}
r5=LD(u32,4,(8u+r4),4590353u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4590357u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460b6b;
L460b1c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4590364u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4590365u);r4=p;}
r6=(52u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L460b23:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4590371u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460b34;
L460b28:steps+=3;
r0=LD(u32,4,(4294967276u+r6),4590376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4590379u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4590385u,4590380u);r4=p;pc=t;goto out;}
L460b31:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460b34:steps+=5;
ST(u32,4,(0u+r6),15u,4590388u);
ST(u32,4,(4294967292u+r6),r3,4590394u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),4590397u);
{u32 x=LD(u32,4,(4294967268u+r6),4590400u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460b52;
L460b46:steps+=3;
r1=LD(u32,4,(4294967248u+r6),4590406u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4590409u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4590415u,4590410u);r4=p;pc=t;goto out;}
L460b4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460b52:steps+=7;
ST(u32,4,(4294967268u+r6),15u,4590418u);
ST(u32,4,(4294967264u+r6),r3,4590425u);
ST(u8,1,(4294967248u+r6),((r3>>0)&255u),4590428u);
{u32 x=r7,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4590371u;goto out_flags;}goto L460b23;}
L460b69:steps+=2;
{u32 x=LD(u32,4,r4,4590441u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4590442u);r4+=4;r3=x;}
L460b6b:steps+=3;
{u32 x=LD(u32,4,r4,4590443u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4590444u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4590445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4590448u:goto L460b70;
case 4590460u:goto L460b7c;
case 4590464u:goto L460b80;
case 4590476u:goto L460b8c;
case 4590489u:goto L460b99;
case 4590502u:goto L460ba6;
case 4590503u:goto L460ba7;
default:goto out_flags;}
L460b70:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4590448u);r4=p;}
r5=LD(u32,4,(8u+r4),4590449u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4590453u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460ba7;
L460b7c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4590460u);r4=p;}
r3=(28u+r7);
L460b80:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4590464u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590466u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4590468u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4590476u,4590471u);r4=p;pc=t;goto out;}
L460b8c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4590476u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590478u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4590480u);r4=p;}
r1=(28u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4590489u,4590484u);r4=p;pc=t;goto out;}
L460b99:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r7),4590489u)))<<0)&255u);
ST(u8,1,(56u+r6),((r0>>0)&255u),4590492u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4590464u;goto out_flags;}goto L460b80;}
L460ba6:steps+=1;
{u32 x=LD(u32,4,r4,4590502u);r4+=4;r3=x;}
L460ba7:steps+=3;
{u32 x=LD(u32,4,r4,4590503u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4590504u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4590505u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4590512u:goto L460bb0;
case 4590519u:goto L460bb7;
case 4590528u:goto L460bc0;
case 4590534u:goto L460bc6;
case 4590543u:goto L460bcf;
case 4590546u:goto L460bd2;
case 4590566u:goto L460be6;
case 4590567u:goto L460be7;
default:goto out_flags;}
L460bb0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4590512u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460be7;
L460bb7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4590519u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L460bc0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4590528u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460bd2;
L460bc6:steps+=3;
r0=LD(u32,4,(4u+r6),4590534u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4590537u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4590543u,4590538u);r4=p;pc=t;goto out;}
L460bcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460bd2:steps+=6;
ST(u32,4,(24u+r6),15u,4590546u);
ST(u32,4,(20u+r6),r3,4590553u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4590556u);
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4590528u;goto out_flags;}goto L460bc0;}
L460be6:steps+=1;
{u32 x=LD(u32,4,r4,4590566u);r4+=4;r3=x;}
L460be7:steps+=2;
{u32 x=LD(u32,4,r4,4590567u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4590568u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4590576u:goto L460bf0;
case 4590583u:goto L460bf7;
case 4590592u:goto L460c00;
case 4590598u:goto L460c06;
case 4590607u:goto L460c0f;
case 4590610u:goto L460c12;
case 4590630u:goto L460c26;
case 4590631u:goto L460c27;
default:goto out_flags;}
L460bf0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4590576u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460c27;
L460bf7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4590583u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L460c00:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4590592u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460c12;
L460c06:steps+=3;
r0=LD(u32,4,(4u+r6),4590598u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4590601u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4590607u,4590602u);r4=p;pc=t;goto out;}
L460c0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460c12:steps+=6;
ST(u32,4,(24u+r6),15u,4590610u);
ST(u32,4,(20u+r6),r3,4590617u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4590620u);
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4590592u;goto out_flags;}goto L460c00;}
L460c26:steps+=1;
{u32 x=LD(u32,4,r4,4590630u);r4+=4;r3=x;}
L460c27:steps+=2;
{u32 x=LD(u32,4,r4,4590631u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4590632u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4590640u:goto L460c30;
case 4590647u:goto L460c37;
case 4590659u:goto L460c43;
case 4590690u:goto L460c62;
default:goto out_flags;}
L460c30:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4590640u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460c62;
L460c37:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4590647u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590649u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4590651u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4590659u,4590654u);r4=p;pc=t;goto out;}
L460c43:steps+=11;
r0=LD(u32,4,(28u+r7),4590659u);
ST(u32,4,(28u+r6),r0,4590662u);
r1=LD(u32,4,(32u+r7),4590665u);
ST(u32,4,(32u+r6),r1,4590668u);
r2=LD(u32,4,(36u+r7),4590671u);
ST(u32,4,(36u+r6),r2,4590674u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r7),4590677u)))<<0)&255u);
ST(u8,1,(40u+r6),((r0>>0)&255u),4590680u);
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4590647u;goto out_flags;}goto L460c37;}
L460c62:steps+=2;
{u32 x=LD(u32,4,r4,4590690u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4590691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4590704u:goto L460c70;
case 4590713u:goto L460c79;
case 4590721u:goto L460c81;
case 4590733u:goto L460c8d;
case 4590746u:goto L460c9a;
case 4590759u:goto L460ca7;
case 4590786u:goto L460cc2;
case 4590788u:goto L460cc4;
default:goto out_flags;}
L460c70:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4590704u);r4=p;}
r6=r0;
{u32 x=r6,y=(LD(u32,4,(8u+r4),4590707u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460cc4;
L460c79:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4590713u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4590714u);r4=p;}
r3=(28u+r7);
r5=(56u+r7);
L460c81:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4590721u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590723u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4590725u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4590733u,4590728u);r4=p;pc=t;goto out;}
L460c8d:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4590733u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590735u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4590737u);r4=p;}
r1=(28u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4590746u,4590741u);r4=p;pc=t;goto out;}
L460c9a:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4590746u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590748u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4590750u);r4=p;}
r1=(56u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4590759u,4590754u);r4=p;pc=t;goto out;}
L460ca7:steps+=9;
r0=LD(u32,4,(84u+r7),4590759u);
ST(u32,4,(84u+r6),r0,4590762u);
r1=LD(u32,4,(88u+r7),4590765u);
ST(u32,4,(88u+r6),r1,4590768u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(92u+r7),4590771u)))<<0)&255u);
ST(u8,1,(92u+r6),((r2>>0)&255u),4590774u);
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(16u+r4),4590780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4590721u;goto out_flags;}goto L460c81;}
L460cc2:steps+=2;
{u32 x=LD(u32,4,r4,4590786u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4590787u);r4+=4;r3=x;}
L460cc4:steps+=2;
{u32 x=LD(u32,4,r4,4590788u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4590789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4590800u:goto L460cd0;
case 4590809u:goto L460cd9;
case 4590817u:goto L460ce1;
case 4590829u:goto L460ced;
case 4590842u:goto L460cfa;
case 4590855u:goto L460d07;
case 4590870u:goto L460d16;
case 4590872u:goto L460d18;
default:goto out_flags;}
L460cd0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4590800u);r4=p;}
r6=r0;
{u32 x=r6,y=(LD(u32,4,(8u+r4),4590803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460d18;
L460cd9:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4590809u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4590810u);r4=p;}
r3=(28u+r7);
r5=(56u+r7);
L460ce1:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4590817u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590819u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4590821u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4590829u,4590824u);r4=p;pc=t;goto out;}
L460ced:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4590829u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590831u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4590833u);r4=p;}
r1=(28u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4590842u,4590837u);r4=p;pc=t;goto out;}
L460cfa:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4590842u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590844u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4590846u);r4=p;}
r1=(56u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4590855u,4590850u);r4=p;pc=t;goto out;}
L460d07:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(84u+r7),4590855u)))<<0)&255u);
ST(u8,1,(84u+r6),((r0>>0)&255u),4590858u);
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(16u+r4),4590864u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4590817u;goto out_flags;}goto L460ce1;}
L460d16:steps+=2;
{u32 x=LD(u32,4,r4,4590870u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4590871u);r4+=4;r3=x;}
L460d18:steps+=2;
{u32 x=LD(u32,4,r4,4590872u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4590873u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4590880u:goto L460d20;
case 4590895u:goto L460d2f;
case 4590900u:goto L460d34;
case 4590911u:goto L460d3f;
case 4590922u:goto L460d4a;
case 4590928u:goto L460d50;
case 4590933u:goto L460d55;
case 4590942u:goto L460d5e;
case 4590945u:goto L460d61;
case 4590963u:goto L460d73;
case 4590972u:goto L460d7c;
case 4590975u:goto L460d7f;
case 4590994u:goto L460d92;
case 4591003u:goto L460d9b;
case 4591006u:goto L460d9e;
case 4591031u:goto L460db7;
case 4591040u:goto L460dc0;
case 4591043u:goto L460dc3;
case 4591065u:goto L460dd9;
case 4591068u:goto L460ddc;
default:goto out_flags;}
L460d20:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4590880u);r4=p;}
r5=LD(u32,4,(8u+r4),4590881u);
{u32 x=r5,y=(LD(u32,4,(12u+r4),4590885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460ddc;
L460d2f:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4590895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4590896u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4590897u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L460d34:steps+=3;
r7=LD(u32,4,(4u+r5),4590900u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460dc3;
L460d3f:steps+=4;
r0=LD(u32,4,(8u+r5),4590911u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4590916u);
if(zf)goto L460db7;
L460d4a:steps+=2;
r6=(80u+r7);
r1=(0u+r1);
L460d50:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4590928u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460d61;
L460d55:steps+=3;
r0=LD(u32,4,(4294967276u+r6),4590933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4590936u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4590942u,4590937u);r4=p;pc=t;goto out;}
L460d5e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460d61:steps+=5;
ST(u32,4,(0u+r6),15u,4590945u);
ST(u32,4,(4294967292u+r6),r3,4590951u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),4590954u);
{u32 x=LD(u32,4,(4294967268u+r6),4590957u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460d7f;
L460d73:steps+=3;
r1=LD(u32,4,(4294967248u+r6),4590963u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4590966u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4590972u,4590967u);r4=p;pc=t;goto out;}
L460d7c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460d7f:steps+=5;
ST(u32,4,(4294967268u+r6),15u,4590975u);
ST(u32,4,(4294967264u+r6),r3,4590982u);
ST(u8,1,(4294967248u+r6),((r3>>0)&255u),4590985u);
{u32 x=LD(u32,4,(4294967240u+r6),4590988u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460d9e;
L460d92:steps+=3;
r2=LD(u32,4,(4294967220u+r6),4590994u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4590997u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4591003u,4590998u);r4=p;pc=t;goto out;}
L460d9b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460d9e:steps+=7;
ST(u32,4,(4294967240u+r6),15u,4591006u);
ST(u32,4,(4294967236u+r6),r3,4591013u);
ST(u8,1,(4294967220u+r6),((r3>>0)&255u),4591016u);
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),4591025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4590928u;goto out_flags;}goto L460d50;}
L460db7:steps+=3;
r0=LD(u32,4,(4u+r5),4591031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591034u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4591040u,4591035u);r4=p;pc=t;goto out;}
L460dc0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460dc3:steps+=6;
ST(u32,4,(4u+r5),r3,4591043u);
ST(u32,4,(8u+r5),r3,4591046u);
ST(u32,4,(12u+r5),r3,4591049u);
{u32 x=r5,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(24u+r4),4591055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4590900u;goto out_flags;}goto L460d34;}
L460dd9:steps+=3;
{u32 x=LD(u32,4,r4,4591065u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4591066u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4591067u);r4+=4;r3=x;}
L460ddc:steps+=2;
{u32 x=LD(u32,4,r4,4591068u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4591069u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4591072u:goto L460de0;
case 4591084u:goto L460dec;
case 4591088u:goto L460df0;
case 4591100u:goto L460dfc;
case 4591113u:goto L460e09;
case 4591132u:goto L460e1c;
case 4591133u:goto L460e1d;
default:goto out_flags;}
L460de0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4591072u);r4=p;}
r5=LD(u32,4,(8u+r4),4591073u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591077u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460e1d;
L460dec:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591084u);r4=p;}
r3=(28u+r7);
L460df0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4591088u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4591090u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4591092u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4591100u,4591095u);r4=p;pc=t;goto out;}
L460dfc:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4591100u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4591102u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591104u);r4=p;}
r1=(28u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4591113u,4591108u);r4=p;pc=t;goto out;}
L460e09:steps+=7;
r0=LD(u32,4,(56u+r7),4591113u);
ST(u32,4,(56u+r6),r0,4591116u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(60u+r7),4591119u)))<<0)&255u);
ST(u8,1,(60u+r6),((r1>>0)&255u),4591122u);
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4591088u;goto out_flags;}goto L460df0;}
L460e1c:steps+=1;
{u32 x=LD(u32,4,r4,4591132u);r4+=4;r3=x;}
L460e1d:steps+=3;
{u32 x=LD(u32,4,r4,4591133u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4591134u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4591135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4591136u:goto L460e20;
case 4591143u:goto L460e27;
case 4591152u:goto L460e30;
case 4591158u:goto L460e36;
case 4591167u:goto L460e3f;
case 4591170u:goto L460e42;
case 4591190u:goto L460e56;
case 4591191u:goto L460e57;
default:goto out_flags;}
L460e20:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591136u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460e57;
L460e27:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591143u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L460e30:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4591152u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460e42;
L460e36:steps+=3;
r0=LD(u32,4,(4u+r6),4591158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591161u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4591167u,4591162u);r4=p;pc=t;goto out;}
L460e3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460e42:steps+=6;
ST(u32,4,(24u+r6),15u,4591170u);
ST(u32,4,(20u+r6),r3,4591177u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4591180u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4591152u;goto out_flags;}goto L460e30;}
L460e56:steps+=1;
{u32 x=LD(u32,4,r4,4591190u);r4+=4;r3=x;}
L460e57:steps+=2;
{u32 x=LD(u32,4,r4,4591191u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4591192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4591200u:goto L460e60;
case 4591221u:goto L460e75;
case 4591228u:goto L460e7c;
case 4591254u:goto L460e96;
case 4591261u:goto L460e9d;
case 4591271u:goto L460ea7;
case 4591278u:goto L460eae;
case 4591282u:goto L460eb2;
case 4591304u:goto L460ec8;
case 4591308u:goto L460ecc;
case 4591315u:goto L460ed3;
case 4591324u:goto L460edc;
case 4591328u:goto L460ee0;
case 4591333u:goto L460ee5;
case 4591340u:goto L460eec;
case 4591351u:goto L460ef7;
case 4591370u:goto L460f0a;
case 4591411u:goto L460f33;
case 4591415u:goto L460f37;
case 4591419u:goto L460f3b;
case 4591441u:goto L460f51;
case 4591445u:goto L460f55;
case 4591452u:goto L460f5c;
case 4591466u:goto L460f6a;
case 4591483u:goto L460f7b;
case 4591496u:goto L460f88;
case 4591500u:goto L460f8c;
case 4591510u:goto L460f96;
case 4591519u:goto L460f9f;
case 4591522u:goto L460fa2;
case 4591533u:goto L460fad;
case 4591548u:goto L460fbc;
case 4591555u:goto L460fc3;
case 4591559u:goto L460fc7;
case 4591575u:goto L460fd7;
case 4591578u:goto L460fda;
default:goto out_flags;}
L460e60:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4591200u);r4=p;}
r0=LD(u32,4,(12u+r4),4591201u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591205u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4591206u);r4=p;}
r5=LD(u32,4,(16u+r4),4591207u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591213u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4591214u);r4=p;}
if(zf)goto L460fda;
L460e75:steps+=3;
r7=LD(u32,4,(4u+r0),4591221u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460e96;
L460e7c:steps+=10;
r3=LD(u32,4,(8u+r0),4591228u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4591240u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4591240u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L460ea7;
L460e96:steps+=2;
r6=r5;
{u32 t=4591600u,p=r4-4;ST(u32,4,p,4591261u,4591256u);r4=p;pc=t;goto out;}
L460e9d:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4591263u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4591264u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4591265u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4591266u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4591267u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4591268u);r4+=12;goto out;}
L460ea7:steps+=3;
r6=LD(u32,4,(4u+r5),4591271u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L460eb2;
L460eae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L460ec8;
L460eb2:steps+=8;
r2=LD(u32,4,(8u+r5),4591282u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4591292u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4591292u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L460ec8:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L460f33;
L460ecc:steps+=2;
r0=r3;
{u32 t=4584768u,p=r4-4;ST(u32,4,p,4591315u,4591310u);r4=p;pc=t;goto out;}
L460ed3:steps+=4;
r7=LD(u32,4,(8u+r5),4591315u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L460eec;
L460edc:steps+=1;
r4=(0u+r4);
L460ee0:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4591333u,4591328u);r4=p;pc=t;goto out;}
L460ee5:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4591328u;goto out_flags;}goto L460ee0;}
L460eec:steps+=4;
r1=LD(u32,4,(28u+r4),4591340u);
r0=LD(u32,4,(4u+r1),4591344u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L460f0a;
L460ef7:steps+=10;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r5),4591354u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4591357u);
r0=r5;
{u32 x=LD(u32,4,r4,4591362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4591363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4591364u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4591365u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4591366u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4591367u);r4+=12;goto out;}
L460f0a:steps+=18;
r1=LD(u32,4,(8u+r1),4591370u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4591380u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4591380u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r5),4591395u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4591398u);
r0=r5;
{u32 x=LD(u32,4,r4,4591403u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4591404u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4591405u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4591406u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4591407u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4591408u);r4+=12;goto out;}
L460f33:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L460f3b;
L460f37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L460f51;
L460f3b:steps+=8;
r2=LD(u32,4,(12u+r5),4591419u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4591429u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4591429u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L460f51:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L460f88;
L460f55:steps+=2;
r1=r5;
{u32 t=4562960u,p=r4-4;ST(u32,4,p,4591452u,4591447u);r4=p;pc=t;goto out;}
L460f5c:steps+=5;
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 t=4584768u,p=r4-4;ST(u32,4,p,4591466u,4591461u);r4=p;pc=t;goto out;}
L460f6a:steps+=6;
r0=LD(u32,4,(28u+r4),4591466u);
r1=LD(u32,4,(8u+r0),4591470u);
r2=LD(u32,4,(8u+r5),4591473u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4591476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591477u);r4=p;}
{u32 t=4585696u,p=r4-4;ST(u32,4,p,4591483u,4591478u);r4=p;pc=t;goto out;}
L460f7b:steps+=8;
ST(u32,4,(8u+r5),r0,4591483u);
r0=r5;
{u32 x=LD(u32,4,r4,4591488u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4591489u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4591490u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4591491u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4591492u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4591493u);r4+=12;goto out;}
L460f88:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460fa2;
L460f8c:steps+=3;
r7=LD(u32,4,(8u+r5),4591500u);
r0=r6;
{u32 t=4572624u,p=r4-4;ST(u32,4,p,4591510u,4591505u);r4=p;pc=t;goto out;}
L460f96:steps+=3;
r2=LD(u32,4,(4u+r5),4591510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4591513u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4591519u,4591514u);r4=p;pc=t;goto out;}
L460f9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460fa2:steps+=3;
r6=LD(u32,4,(28u+r4),4591522u);
r1=r6;
{u32 t=4562960u,p=r4-4;ST(u32,4,p,4591533u,4591528u);r4=p;pc=t;goto out;}
L460fad:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r1,4591537u);
ST(u32,4,(8u+r5),r1,4591540u);
ST(u32,4,(12u+r5),r1,4591543u);
if(zf)goto L460fda;
L460fbc:steps+=2;
r7=r5;
{u32 t=4566960u,p=r4-4;ST(u32,4,p,4591555u,4591550u);r4=p;pc=t;goto out;}
L460fc3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460fda;
L460fc7:steps+=6;
r0=LD(u32,4,(8u+r6),4591559u);
r1=LD(u32,4,(4u+r6),4591562u);
r2=LD(u32,4,(4u+r5),4591565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591568u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4591569u);r4=p;}
{u32 t=4585696u,p=r4-4;ST(u32,4,p,4591575u,4591570u);r4=p;pc=t;goto out;}
L460fd7:steps+=1;
ST(u32,4,(8u+r5),r0,4591575u);
L460fda:steps+=7;
{u32 x=LD(u32,4,r4,4591578u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4591579u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4591582u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4591583u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4591584u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4591585u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f460ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4591600u:goto L460ff0;
case 4591613u:goto L460ffd;
case 4591618u:goto L461002;
case 4591626u:goto L46100a;
case 4591631u:goto L46100f;
case 4591646u:goto L46101e;
default:goto out_flags;}
L460ff0:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591603u);r4=p;}
r3=LD(u32,4,(8u+r6),4591604u);
{u32 x=LD(u32,4,(4u+r6),4591607u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4591610u);r4=p;}
if((cf|zf))goto L461002;
L460ffd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4591618u,4591613u);r4=p;pc=t;goto out;}
L461002:steps+=3;
r7=LD(u32,4,(4u+r6),4591618u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4591621u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46100f;
L46100a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4591631u,4591626u);r4=p;pc=t;goto out;}
L46100f:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591631u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591632u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4591633u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591634u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591639u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591640u);r4=p;}
{u32 t=4566000u,p=r4-4;ST(u32,4,p,4591646u,4591641u);r4=p;pc=t;goto out;}
L46101e:steps+=4;
{u32 x=LD(u32,4,r4,4591646u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4591647u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4591651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f461030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4591664u:goto L461030;
case 4591728u:goto L461070;
case 4591742u:goto L46107e;
case 4591744u:goto L461080;
case 4591755u:goto L46108b;
case 4591762u:goto L461092;
case 4591770u:goto L46109a;
case 4591777u:goto L4610a1;
case 4591785u:goto L4610a9;
case 4591793u:goto L4610b1;
case 4591797u:goto L4610b5;
case 4591804u:goto L4610bc;
case 4591808u:goto L4610c0;
case 4591815u:goto L4610c7;
case 4591822u:goto L4610ce;
case 4591826u:goto L4610d2;
case 4591832u:goto L4610d8;
case 4591838u:goto L4610de;
case 4591840u:goto L4610e0;
case 4591844u:goto L4610e4;
case 4591851u:goto L4610eb;
case 4591855u:goto L4610ef;
case 4591862u:goto L4610f6;
case 4591880u:goto L461108;
case 4591888u:goto L461110;
case 4591897u:goto L461119;
case 4591907u:goto L461123;
case 4591910u:goto L461126;
case 4591916u:goto L46112c;
case 4591923u:goto L461133;
case 4591929u:goto L461139;
case 4591936u:goto L461140;
case 4591946u:goto L46114a;
case 4591950u:goto L46114e;
case 4591970u:goto L461162;
case 4591980u:goto L46116c;
case 4591990u:goto L461176;
case 4591994u:goto L46117a;
case 4592003u:goto L461183;
case 4592007u:goto L461187;
case 4592029u:goto L46119d;
case 4592042u:goto L4611aa;
case 4592055u:goto L4611b7;
case 4592062u:goto L4611be;
case 4592073u:goto L4611c9;
case 4592077u:goto L4611cd;
case 4592093u:goto L4611dd;
case 4592104u:goto L4611e8;
case 4592111u:goto L4611ef;
case 4592127u:goto L4611ff;
default:goto out_flags;}
L461030:steps+=27;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591667u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4591668u);r4=p;}
r5=LD(u32,4,(24u+r4),4591669u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591673u);r4=p;}
r6=LD(u32,4,(32u+r4),4591674u);
r1=r6;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4591687u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4591687u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4591709u);r4=p;}
r7=LD(u32,4,(40u+r4),4591710u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4591716u);r4=p;}
r0=(4294967252u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591720u);r4=p;}
r1=r5;
{u32 t=4597456u,p=r4-4;ST(u32,4,p,4591728u,4591723u);r4=p;pc=t;goto out;}
L461070:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(44u+r3);
ST(u32,4,(16u+r4),r6,4591736u);
if(!cf)goto L4610a9;
L46107e:steps+=1;
r7=r7;
L461080:steps+=5;
r0=(4294967252u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591747u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591748u);r4=p;}
ST(u32,4,(28u+r4),r0,4591749u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4591755u,4591753u);r4=p;pc=t;goto out;}
L46108b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4610a9;
L461092:steps+=4;
r0=LD(u32,4,(20u+r4),4591762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591766u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591767u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4591770u,4591768u);r4=p;pc=t;goto out;}
L46109a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4610a9;
L4610a1:steps+=3;
r3=LD(u32,4,(20u+r4),4591777u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4591744u;goto out_flags;}goto L461080;}
L4610a9:steps+=3;
r5=LD(u32,4,(36u+r4),4591785u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4610d2;
L4610b1:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591793u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591794u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4591797u,4591795u);r4=p;pc=t;goto out;}
L4610b5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4610ce;
L4610bc:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591804u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591805u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4591808u,4591806u);r4=p;pc=t;goto out;}
L4610c0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4610ce;
L4610c7:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4591793u;goto out_flags;}goto L4610b1;}
L4610ce:steps+=1;
ST(u32,4,(16u+r4),r6,4591822u);
L4610d2:steps+=2;
r5=r6;
ST(u32,4,(20u+r4),r3,4591828u);
L4610d8:steps+=2;
{u32 x=r5,y=(LD(u32,4,(36u+r4),4591832u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L461119;
L4610de:steps+=1;
r7=r7;
L4610e0:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4591840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591841u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4591844u,4591842u);r4=p;pc=t;goto out;}
L4610e4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461110;
L4610eb:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591851u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4591852u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4591855u,4591853u);r4=p;pc=t;goto out;}
L4610ef:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461119;
L4610f6:steps+=6;
r0=r6;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,4591867u);
r7=r5;
r6=r0;
{u32 t=4601328u,p=r4-4;ST(u32,4,p,4591880u,4591875u);r4=p;pc=t;goto out;}
L461108:steps+=2;
r6=LD(u32,4,(16u+r4),4591880u);
r7=LD(u32,4,(40u+r4),4591884u);
L461110:steps+=3;
{u32 x=r5,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r4),4591891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4591840u;goto out_flags;}goto L4610e0;}
L461119:steps+=3;
r7=LD(u32,4,(20u+r4),4591897u);
{u32 x=LD(u32,4,(32u+r4),4591901u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L461162;
L461123:steps+=1;
{u32 x=r7,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L461126:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591910u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4591911u);r4=p;}
{u32 t=LD(u32,4,(48u+r4),4591912u),p=r4-4;ST(u32,4,p,4591916u,4591912u);r4=p;pc=t;goto out;}
L46112c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46114e;
L461133:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4591923u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591924u);r4=p;}
{u32 t=LD(u32,4,(48u+r4),4591925u),p=r4-4;ST(u32,4,p,4591929u,4591925u);r4=p;pc=t;goto out;}
L461139:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461162;
L461140:steps+=3;
{u32 x=r3,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r3;
{u32 t=4601328u,p=r4-4;ST(u32,4,p,4591946u,4591941u);r4=p;pc=t;goto out;}
L46114a:steps+=1;
r6=LD(u32,4,(16u+r4),4591946u);
L46114e:steps+=6;
r0=LD(u32,4,(20u+r4),4591950u);
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(32u+r4),4591960u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4591964u);
if(cf){if(steps>=X->end){pc=4591910u;goto out_flags;}goto L461126;}
L461162:steps+=3;
r7=LD(u32,4,(20u+r4),4591970u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),4591974u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4611aa;
L46116c:steps+=2;
{u32 x=r5,y=(LD(u32,4,(36u+r4),4591980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4611ff;
L461176:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461187;
L46117a:steps+=3;
r7=r6;
r6=r3;
{u32 t=4601328u,p=r4-4;ST(u32,4,p,4592003u,4591998u);r4=p;pc=t;goto out;}
L461183:steps+=1;
r6=LD(u32,4,(16u+r4),4592003u);
L461187:steps+=7;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,4592010u);
r7=r5;
r6=r3;
{u32 x=r3,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4601328u,p=r4-4;ST(u32,4,p,4592029u,4592024u);r4=p;pc=t;goto out;}
L46119d:steps+=3;
r6=LD(u32,4,(16u+r4),4592029u);
r7=LD(u32,4,(40u+r4),4592033u);
{if(steps>=X->end){pc=4591832u;goto out_flags;}goto L4610d8;}
L4611aa:steps+=4;
{u32 x=r7,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r4),4592045u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,4592049u);
if(!zf)goto L4611e8;
L4611b7:steps+=3;
{u32 x=r3,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4611cd;
L4611be:steps+=3;
r6=LD(u32,4,(20u+r4),4592062u);
r7=r3;
{u32 t=4601328u,p=r4-4;ST(u32,4,p,4592073u,4592068u);r4=p;pc=t;goto out;}
L4611c9:steps+=1;
r6=LD(u32,4,(16u+r4),4592073u);
L4611cd:steps+=5;
{u32 x=r6,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r6;
ST(u32,4,(16u+r4),r6,4592082u);
r6=r3;
{u32 t=4601328u,p=r4-4;ST(u32,4,p,4592093u,4592088u);r4=p;pc=t;goto out;}
L4611dd:steps+=3;
r6=r7;
r7=LD(u32,4,(40u+r4),4592095u);
{if(steps>=X->end){pc=4591832u;goto out_flags;}goto L4610d8;}
L4611e8:steps+=2;
r6=r5;
{u32 t=4601328u,p=r4-4;ST(u32,4,p,4592111u,4592106u);r4=p;pc=t;goto out;}
L4611ef:steps+=4;
r6=LD(u32,4,(16u+r4),4592111u);
r7=LD(u32,4,(40u+r4),4592115u);
{u32 x=r5,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4591832u;goto out_flags;}goto L4610d8;}
L4611ff:steps+=9;
r0=LD(u32,4,(28u+r4),4592127u);
{u32 x=LD(u32,4,r4,4592131u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4592132u);
{u32 x=LD(u32,4,r4,4592135u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4592136u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4592137u);
{u32 x=LD(u32,4,r4,4592139u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4592143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f461210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4592144u:goto L461210;
case 4592161u:goto L461221;
case 4592169u:goto L461229;
case 4592176u:goto L461230;
case 4592184u:goto L461238;
case 4592191u:goto L46123f;
case 4592195u:goto L461243;
case 4592199u:goto L461247;
case 4592209u:goto L461251;
case 4592214u:goto L461256;
case 4592221u:goto L46125d;
case 4592228u:goto L461264;
case 4592239u:goto L46126f;
case 4592246u:goto L461276;
case 4592250u:goto L46127a;
case 4592254u:goto L46127e;
case 4592264u:goto L461288;
case 4592267u:goto L46128b;
case 4592271u:goto L46128f;
case 4592283u:goto L46129b;
case 4592285u:goto L46129d;
case 4592286u:goto L46129e;
default:goto out_flags;}
L461210:steps+=5;
r0=LD(u32,4,(8u+r4),4592144u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592148u);r4=p;}
r7=LD(u32,4,(8u+r4),4592149u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46129e;
L461221:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592161u);r4=p;}
r6=(44u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46129d;
L461229:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592169u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4592170u);r4=p;}
r5=(44u+r6);
r7=r7;
L461230:steps+=4;
r3=LD(u32,4,(28u+r4),4592176u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592180u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592181u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4592184u,4592182u);r4=p;pc=t;goto out;}
L461238:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461256;
L46123f:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46128f;
L461243:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46128f;
L461247:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592199u);r4=p;}
r1=r5;
r2=r7;
{u32 t=4607296u,p=r4-4;ST(u32,4,p,4592209u,4592204u);r4=p;pc=t;goto out;}
L461251:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L46128f;
L461256:steps+=4;
r7=(4294967208u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592217u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592218u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4592221u,4592219u);r4=p;pc=t;goto out;}
L46125d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46128b;
L461264:steps+=5;
r3=r7;
{u32 x=r7,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592233u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592234u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4592235u),p=r4-4;ST(u32,4,p,4592239u,4592235u);r4=p;pc=t;goto out;}
L46126f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4592228u;goto out_flags;}goto L461264;}
L461276:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46128b;
L46127a:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46128b;
L46127e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592254u);r4=p;}
r1=r5;
r2=r3;
{u32 t=4607296u,p=r4-4;ST(u32,4,p,4592264u,4592259u);r4=p;pc=t;goto out;}
L461288:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46128b:steps+=1;
r7=LD(u32,4,(20u+r4),4592267u);
L46128f:steps+=4;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4592277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4592176u;goto out_flags;}goto L461230;}
L46129b:steps+=2;
{u32 x=LD(u32,4,r4,4592283u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4592284u);r4+=4;r3=x;}
L46129d:steps+=1;
{u32 x=LD(u32,4,r4,4592285u);r4+=4;r6=x;}
L46129e:steps+=2;
{u32 x=LD(u32,4,r4,4592286u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4592287u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4612a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4592288u:goto L4612a0;
case 4592337u:goto L4612d1;
case 4592349u:goto L4612dd;
case 4592352u:goto L4612e0;
case 4592363u:goto L4612eb;
case 4592370u:goto L4612f2;
case 4592374u:goto L4612f6;
case 4592381u:goto L4612fd;
case 4592389u:goto L461305;
case 4592395u:goto L46130b;
case 4592400u:goto L461310;
case 4592404u:goto L461314;
case 4592411u:goto L46131b;
case 4592415u:goto L46131f;
case 4592422u:goto L461326;
case 4592431u:goto L46132f;
case 4592439u:goto L461337;
case 4592445u:goto L46133d;
case 4592448u:goto L461340;
case 4592454u:goto L461346;
case 4592461u:goto L46134d;
case 4592467u:goto L461353;
case 4592474u:goto L46135a;
case 4592486u:goto L461366;
case 4592495u:goto L46136f;
case 4592501u:goto L461375;
case 4592504u:goto L461378;
case 4592510u:goto L46137e;
case 4592517u:goto L461385;
case 4592523u:goto L46138b;
case 4592530u:goto L461392;
case 4592542u:goto L46139e;
case 4592562u:goto L4613b2;
case 4592570u:goto L4613ba;
case 4592572u:goto L4613bc;
case 4592578u:goto L4613c2;
case 4592582u:goto L4613c6;
case 4592591u:goto L4613cf;
case 4592609u:goto L4613e1;
case 4592614u:goto L4613e6;
case 4592627u:goto L4613f3;
case 4592634u:goto L4613fa;
case 4592643u:goto L461403;
case 4592655u:goto L46140f;
case 4592660u:goto L461414;
case 4592669u:goto L46141d;
case 4592677u:goto L461425;
default:goto out_flags;}
L4612a0:steps+=22;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4592288u);r4=p;}
r1=LD(u32,4,(12u+r4),4592289u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592293u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4592294u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592295u);r4=p;}
r6=LD(u32,4,(28u+r4),4592296u);
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592308u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592323u);r4=p;}
r6=LD(u32,4,(40u+r4),4592324u);
r3=r7;
r0=r1;
{u32 t=4598000u,p=r4-4;ST(u32,4,p,4592337u,4592332u);r4=p;pc=t;goto out;}
L4612d1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r4),4592340u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(64u+r7);
if(!cf)goto L461305;
L4612dd:steps+=1;
r1=(0u+r1);
L4612e0:steps+=5;
r6=LD(u32,4,(36u+r4),4592352u);
r3=(4294967232u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592359u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592360u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4592363u,4592361u);r4=p;pc=t;goto out;}
L4612eb:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461305;
L4612f2:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592370u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592371u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4592374u,4592372u);r4=p;pc=t;goto out;}
L4612f6:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461305;
L4612fd:steps+=3;
r7=r3;
{u32 x=LD(u32,4,(28u+r4),4592383u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4592352u;goto out_flags;}goto L4612e0;}
L461305:steps+=2;
{u32 x=r5,y=(LD(u32,4,(32u+r4),4592389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46132f;
L46130b:steps+=1;
goto L461310;
L461310:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592400u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4592401u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4592404u,4592402u);r4=p;pc=t;goto out;}
L461314:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46132f;
L46131b:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4592411u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592412u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4592415u,4592413u);r4=p;pc=t;goto out;}
L46131f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46132f;
L461326:steps+=3;
{u32 x=r5,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(32u+r4),4592425u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4592400u;goto out_flags;}goto L461310;}
L46132f:steps+=3;
r6=r7;
r3=r5;
ST(u32,4,(16u+r4),r6,4592435u);
L461337:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r4),4592439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46136f;
L46133d:steps+=1;
r1=(0u+r1);
L461340:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592449u);r4=p;}
{u32 t=LD(u32,4,(44u+r4),4592450u),p=r4-4;ST(u32,4,p,4592454u,4592450u);r4=p;pc=t;goto out;}
L461346:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461366;
L46134d:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592461u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592462u);r4=p;}
{u32 t=LD(u32,4,(44u+r4),4592463u),p=r4-4;ST(u32,4,p,4592467u,4592463u);r4=p;pc=t;goto out;}
L461353:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46136f;
L46135a:steps+=4;
r1=r5;
r2=r3;
{u32 x=r5,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4592486u,4592481u);r4=p;pc=t;goto out;}
L461366:steps+=3;
{u32 x=r3,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(32u+r4),4592489u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4592448u;goto out_flags;}goto L461340;}
L46136f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),4592495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4613ba;
L461375:steps+=1;
{u32 x=r6,y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L461378:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592504u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592505u);r4=p;}
{u32 t=LD(u32,4,(44u+r4),4592506u),p=r4-4;ST(u32,4,p,4592510u,4592506u);r4=p;pc=t;goto out;}
L46137e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46139e;
L461385:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592517u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592518u);r4=p;}
{u32 t=LD(u32,4,(44u+r4),4592519u),p=r4-4;ST(u32,4,p,4592523u,4592519u);r4=p;pc=t;goto out;}
L46138b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4613b2;
L461392:steps+=4;
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r6;
r1=r7;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4592542u,4592537u);r4=p;pc=t;goto out;}
L46139e:steps+=6;
r0=LD(u32,4,(16u+r4),4592542u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(28u+r4),4592552u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4592556u);
if(cf){if(steps>=X->end){pc=4592504u;goto out_flags;}goto L461378;}
L4613b2:steps+=2;
r6=LD(u32,4,(16u+r4),4592562u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),4592566u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4613ba:steps+=1;
if(!zf)goto L4613e6;
L4613bc:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r4),4592572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461425;
L4613c2:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4613cf;
L4613c6:steps+=3;
r2=r5;
r1=r7;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4592591u,4592586u);r4=p;pc=t;goto out;}
L4613cf:steps+=6;
r2=r3;
r1=r7;
{u32 x=r5,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4592609u,4592604u);r4=p;pc=t;goto out;}
L4613e1:steps+=1;
{if(steps>=X->end){pc=4592439u;goto out_flags;}goto L461337;}
L4613e6:steps+=4;
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(32u+r4),4592617u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,4592621u);
if(!zf)goto L461414;
L4613f3:steps+=3;
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461403;
L4613fa:steps+=3;
r2=r7;
r1=r6;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4592643u,4592638u);r4=p;pc=t;goto out;}
L461403:steps+=4;
{u32 x=r5,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=r5;
r1=r7;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4592655u,4592650u);r4=p;pc=t;goto out;}
L46140f:steps+=1;
{if(steps>=X->end){pc=4592439u;goto out_flags;}goto L461337;}
L461414:steps+=3;
r2=r6;
r1=r3;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4592669u,4592664u);r4=p;pc=t;goto out;}
L46141d:steps+=2;
{u32 x=r3,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4592439u;goto out_flags;}goto L461337;}
L461425:steps+=9;
r0=LD(u32,4,(24u+r4),4592677u);
ST(u32,4,(0u+r0),r7,4592681u);
{u32 x=LD(u32,4,r4,4592683u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4592684u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4592685u);
{u32 x=LD(u32,4,r4,4592688u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4592689u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4592690u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4592691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f461440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4592704u:goto L461440;
case 4592720u:goto L461450;
case 4592727u:goto L461457;
case 4592736u:goto L461460;
case 4592744u:goto L461468;
case 4592751u:goto L46146f;
case 4592755u:goto L461473;
case 4592759u:goto L461477;
case 4592769u:goto L461481;
case 4592774u:goto L461486;
case 4592781u:goto L46148d;
case 4592788u:goto L461494;
case 4592799u:goto L46149f;
case 4592806u:goto L4614a6;
case 4592810u:goto L4614aa;
case 4592814u:goto L4614ae;
case 4592824u:goto L4614b8;
case 4592827u:goto L4614bb;
case 4592831u:goto L4614bf;
case 4592843u:goto L4614cb;
default:goto out_flags;}
L461440:steps+=8;
r0=LD(u32,4,(8u+r4),4592704u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592708u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4592709u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592710u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592711u);r4=p;}
r7=LD(u32,4,(20u+r4),4592712u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4614cb;
L461450:steps+=3;
r6=(64u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4614cb;
L461457:steps+=2;
r5=(64u+r6);
r3=(0u+r3);
L461460:steps+=4;
r3=LD(u32,4,(28u+r4),4592736u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592740u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592741u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4592744u,4592742u);r4=p;pc=t;goto out;}
L461468:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461486;
L46146f:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4614bf;
L461473:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4614bf;
L461477:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592759u);r4=p;}
r1=r5;
r2=r7;
{u32 t=4608096u,p=r4-4;ST(u32,4,p,4592769u,4592764u);r4=p;pc=t;goto out;}
L461481:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4614bf;
L461486:steps+=4;
r7=(4294967168u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592778u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4592781u,4592779u);r4=p;pc=t;goto out;}
L46148d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4614bb;
L461494:steps+=5;
r3=r7;
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592793u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592794u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4592795u),p=r4-4;ST(u32,4,p,4592799u,4592795u);r4=p;pc=t;goto out;}
L46149f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4592788u;goto out_flags;}goto L461494;}
L4614a6:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4614bb;
L4614aa:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4614bb;
L4614ae:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592814u);r4=p;}
r1=r5;
r2=r3;
{u32 t=4608096u,p=r4-4;ST(u32,4,p,4592824u,4592819u);r4=p;pc=t;goto out;}
L4614b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4614bb:steps+=1;
r7=LD(u32,4,(20u+r4),4592827u);
L4614bf:steps+=4;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4592837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4592736u;goto out_flags;}goto L461460;}
L4614cb:steps+=5;
{u32 x=LD(u32,4,r4,4592843u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4592844u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4592845u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4592846u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4592847u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4614d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4592848u:goto L4614d0;
case 4592912u:goto L461510;
case 4592926u:goto L46151e;
case 4592928u:goto L461520;
case 4592939u:goto L46152b;
case 4592946u:goto L461532;
case 4592954u:goto L46153a;
case 4592961u:goto L461541;
case 4592969u:goto L461549;
case 4592977u:goto L461551;
case 4592981u:goto L461555;
case 4592988u:goto L46155c;
case 4592992u:goto L461560;
case 4592999u:goto L461567;
case 4593006u:goto L46156e;
case 4593010u:goto L461572;
case 4593016u:goto L461578;
case 4593022u:goto L46157e;
case 4593024u:goto L461580;
case 4593028u:goto L461584;
case 4593035u:goto L46158b;
case 4593039u:goto L46158f;
case 4593046u:goto L461596;
case 4593064u:goto L4615a8;
case 4593072u:goto L4615b0;
case 4593081u:goto L4615b9;
case 4593091u:goto L4615c3;
case 4593094u:goto L4615c6;
case 4593100u:goto L4615cc;
case 4593107u:goto L4615d3;
case 4593113u:goto L4615d9;
case 4593120u:goto L4615e0;
case 4593130u:goto L4615ea;
case 4593134u:goto L4615ee;
case 4593154u:goto L461602;
case 4593164u:goto L46160c;
case 4593174u:goto L461616;
case 4593178u:goto L46161a;
case 4593187u:goto L461623;
case 4593191u:goto L461627;
case 4593213u:goto L46163d;
case 4593226u:goto L46164a;
case 4593239u:goto L461657;
case 4593246u:goto L46165e;
case 4593257u:goto L461669;
case 4593261u:goto L46166d;
case 4593277u:goto L46167d;
case 4593288u:goto L461688;
case 4593295u:goto L46168f;
case 4593311u:goto L46169f;
default:goto out_flags;}
L4614d0:steps+=26;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592851u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4592852u);r4=p;}
r5=LD(u32,4,(24u+r4),4592853u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592857u);r4=p;}
r6=LD(u32,4,(32u+r4),4592858u);
r1=r6;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4592871u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4592871u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592888u);r4=p;}
r7=LD(u32,4,(40u+r4),4592889u);
r0=(0u+r0+(r0<<3));
r3=(0u+r5+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4592900u);r4=p;}
r0=(4294967260u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592904u);r4=p;}
r1=r5;
{u32 t=4598624u,p=r4-4;ST(u32,4,p,4592912u,4592907u);r4=p;pc=t;goto out;}
L461510:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(36u+r3);
ST(u32,4,(16u+r4),r6,4592920u);
if(!cf)goto L461549;
L46151e:steps+=1;
r7=r7;
L461520:steps+=5;
r0=(4294967260u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4592932u);r4=p;}
ST(u32,4,(28u+r4),r0,4592933u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4592939u,4592937u);r4=p;pc=t;goto out;}
L46152b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461549;
L461532:steps+=4;
r1=LD(u32,4,(20u+r4),4592946u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4592950u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592951u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4592954u,4592952u);r4=p;pc=t;goto out;}
L46153a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461549;
L461541:steps+=3;
r3=LD(u32,4,(20u+r4),4592961u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4592928u;goto out_flags;}goto L461520;}
L461549:steps+=3;
r5=LD(u32,4,(36u+r4),4592969u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L461572;
L461551:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592977u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592978u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4592981u,4592979u);r4=p;pc=t;goto out;}
L461555:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46156e;
L46155c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4592988u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592989u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4592992u,4592990u);r4=p;pc=t;goto out;}
L461560:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46156e;
L461567:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4592977u;goto out_flags;}goto L461551;}
L46156e:steps+=1;
ST(u32,4,(16u+r4),r6,4593006u);
L461572:steps+=2;
r5=r6;
ST(u32,4,(20u+r4),r3,4593012u);
L461578:steps+=2;
{u32 x=r5,y=(LD(u32,4,(36u+r4),4593016u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4615b9;
L46157e:steps+=1;
r7=r7;
L461580:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4593024u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593025u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4593028u,4593026u);r4=p;pc=t;goto out;}
L461584:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4615b0;
L46158b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593035u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4593036u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4593039u,4593037u);r4=p;pc=t;goto out;}
L46158f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4615b9;
L461596:steps+=6;
r0=r6;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,4593051u);
r7=r5;
r6=r0;
{u32 t=4602672u,p=r4-4;ST(u32,4,p,4593064u,4593059u);r4=p;pc=t;goto out;}
L4615a8:steps+=2;
r6=LD(u32,4,(16u+r4),4593064u);
r7=LD(u32,4,(40u+r4),4593068u);
L4615b0:steps+=3;
{u32 x=r5,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r4),4593075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4593024u;goto out_flags;}goto L461580;}
L4615b9:steps+=3;
r7=LD(u32,4,(20u+r4),4593081u);
{u32 x=LD(u32,4,(32u+r4),4593085u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L461602;
L4615c3:steps+=1;
{u32 x=r7,y=(4294967260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4615c6:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593094u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4593095u);r4=p;}
{u32 t=LD(u32,4,(48u+r4),4593096u),p=r4-4;ST(u32,4,p,4593100u,4593096u);r4=p;pc=t;goto out;}
L4615cc:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4615ee;
L4615d3:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4593107u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593108u);r4=p;}
{u32 t=LD(u32,4,(48u+r4),4593109u),p=r4-4;ST(u32,4,p,4593113u,4593109u);r4=p;pc=t;goto out;}
L4615d9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461602;
L4615e0:steps+=3;
{u32 x=r3,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r3;
{u32 t=4602672u,p=r4-4;ST(u32,4,p,4593130u,4593125u);r4=p;pc=t;goto out;}
L4615ea:steps+=1;
r6=LD(u32,4,(16u+r4),4593130u);
L4615ee:steps+=6;
r0=LD(u32,4,(20u+r4),4593134u);
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(32u+r4),4593144u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4593148u);
if(cf){if(steps>=X->end){pc=4593094u;goto out_flags;}goto L4615c6;}
L461602:steps+=3;
r7=LD(u32,4,(20u+r4),4593154u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),4593158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46164a;
L46160c:steps+=2;
{u32 x=r5,y=(LD(u32,4,(36u+r4),4593164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46169f;
L461616:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461627;
L46161a:steps+=3;
r7=r6;
r6=r3;
{u32 t=4602672u,p=r4-4;ST(u32,4,p,4593187u,4593182u);r4=p;pc=t;goto out;}
L461623:steps+=1;
r6=LD(u32,4,(16u+r4),4593187u);
L461627:steps+=7;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,4593194u);
r7=r5;
r6=r3;
{u32 x=r3,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4602672u,p=r4-4;ST(u32,4,p,4593213u,4593208u);r4=p;pc=t;goto out;}
L46163d:steps+=3;
r6=LD(u32,4,(16u+r4),4593213u);
r7=LD(u32,4,(40u+r4),4593217u);
{if(steps>=X->end){pc=4593016u;goto out_flags;}goto L461578;}
L46164a:steps+=4;
{u32 x=r7,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r4),4593229u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,4593233u);
if(!zf)goto L461688;
L461657:steps+=3;
{u32 x=r3,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46166d;
L46165e:steps+=3;
r6=LD(u32,4,(20u+r4),4593246u);
r7=r3;
{u32 t=4602672u,p=r4-4;ST(u32,4,p,4593257u,4593252u);r4=p;pc=t;goto out;}
L461669:steps+=1;
r6=LD(u32,4,(16u+r4),4593257u);
L46166d:steps+=5;
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r6;
ST(u32,4,(16u+r4),r6,4593266u);
r6=r3;
{u32 t=4602672u,p=r4-4;ST(u32,4,p,4593277u,4593272u);r4=p;pc=t;goto out;}
L46167d:steps+=3;
r6=r7;
r7=LD(u32,4,(40u+r4),4593279u);
{if(steps>=X->end){pc=4593016u;goto out_flags;}goto L461578;}
L461688:steps+=2;
r6=r5;
{u32 t=4602672u,p=r4-4;ST(u32,4,p,4593295u,4593290u);r4=p;pc=t;goto out;}
L46168f:steps+=4;
r6=LD(u32,4,(16u+r4),4593295u);
r7=LD(u32,4,(40u+r4),4593299u);
{u32 x=r5,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4593016u;goto out_flags;}goto L461578;}
L46169f:steps+=9;
r0=LD(u32,4,(28u+r4),4593311u);
{u32 x=LD(u32,4,r4,4593315u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4593316u);
{u32 x=LD(u32,4,r4,4593319u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4593320u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4593321u);
{u32 x=LD(u32,4,r4,4593323u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4593327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4616b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4593328u:goto L4616b0;
case 4593341u:goto L4616bd;
case 4593349u:goto L4616c5;
case 4593360u:goto L4616d0;
case 4593368u:goto L4616d8;
case 4593375u:goto L4616df;
case 4593379u:goto L4616e3;
case 4593383u:goto L4616e7;
case 4593391u:goto L4616ef;
case 4593396u:goto L4616f4;
case 4593403u:goto L4616fb;
case 4593410u:goto L461702;
case 4593421u:goto L46170d;
case 4593428u:goto L461714;
case 4593432u:goto L461718;
case 4593436u:goto L46171c;
case 4593444u:goto L461724;
case 4593447u:goto L461727;
case 4593451u:goto L46172b;
case 4593463u:goto L461737;
case 4593465u:goto L461739;
case 4593466u:goto L46173a;
default:goto out_flags;}
L4616b0:steps+=5;
r0=LD(u32,4,(8u+r4),4593328u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4593332u);r4=p;}
r7=LD(u32,4,(8u+r4),4593333u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46173a;
L4616bd:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4593341u);r4=p;}
r6=(36u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461739;
L4616c5:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593349u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4593350u);r4=p;}
r3=(36u+r6);
r3=(0u+r3);
L4616d0:steps+=4;
r5=LD(u32,4,(28u+r4),4593360u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4593364u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4593365u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4593368u,4593366u);r4=p;pc=t;goto out;}
L4616d8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4616f4;
L4616df:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46172b;
L4616e3:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46172b;
L4616e7:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4593383u);r4=p;}
r1=r7;
{u32 t=4608784u,p=r4-4;ST(u32,4,p,4593391u,4593386u);r4=p;pc=t;goto out;}
L4616ef:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L46172b;
L4616f4:steps+=4;
r7=(4294967224u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4593399u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4593400u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4593403u,4593401u);r4=p;pc=t;goto out;}
L4616fb:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461727;
L461702:steps+=5;
r5=r7;
{u32 x=r7,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4593415u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4593416u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4593417u),p=r4-4;ST(u32,4,p,4593421u,4593417u);r4=p;pc=t;goto out;}
L46170d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4593410u;goto out_flags;}goto L461702;}
L461714:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461727;
L461718:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461727;
L46171c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4593436u);r4=p;}
r1=r5;
{u32 t=4608784u,p=r4-4;ST(u32,4,p,4593444u,4593439u);r4=p;pc=t;goto out;}
L461724:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461727:steps+=1;
r7=LD(u32,4,(20u+r4),4593447u);
L46172b:steps+=4;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4593457u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4593360u;goto out_flags;}goto L4616d0;}
L461737:steps+=2;
{u32 x=LD(u32,4,r4,4593463u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4593464u);r4+=4;r3=x;}
L461739:steps+=1;
{u32 x=LD(u32,4,r4,4593465u);r4+=4;r6=x;}
L46173a:steps+=2;
{u32 x=LD(u32,4,r4,4593466u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4593467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f461740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4593472u:goto L461740;
case 4593536u:goto L461780;
case 4593550u:goto L46178e;
case 4593552u:goto L461790;
case 4593563u:goto L46179b;
case 4593570u:goto L4617a2;
case 4593578u:goto L4617aa;
case 4593585u:goto L4617b1;
case 4593593u:goto L4617b9;
case 4593601u:goto L4617c1;
case 4593605u:goto L4617c5;
case 4593612u:goto L4617cc;
case 4593616u:goto L4617d0;
case 4593623u:goto L4617d7;
case 4593630u:goto L4617de;
case 4593634u:goto L4617e2;
case 4593640u:goto L4617e8;
case 4593646u:goto L4617ee;
case 4593648u:goto L4617f0;
case 4593652u:goto L4617f4;
case 4593659u:goto L4617fb;
case 4593663u:goto L4617ff;
case 4593670u:goto L461806;
case 4593688u:goto L461818;
case 4593696u:goto L461820;
case 4593705u:goto L461829;
case 4593715u:goto L461833;
case 4593718u:goto L461836;
case 4593724u:goto L46183c;
case 4593731u:goto L461843;
case 4593737u:goto L461849;
case 4593744u:goto L461850;
case 4593754u:goto L46185a;
case 4593758u:goto L46185e;
case 4593778u:goto L461872;
case 4593788u:goto L46187c;
case 4593798u:goto L461886;
case 4593802u:goto L46188a;
case 4593811u:goto L461893;
case 4593815u:goto L461897;
case 4593837u:goto L4618ad;
case 4593850u:goto L4618ba;
case 4593863u:goto L4618c7;
case 4593870u:goto L4618ce;
case 4593881u:goto L4618d9;
case 4593885u:goto L4618dd;
case 4593901u:goto L4618ed;
case 4593912u:goto L4618f8;
case 4593919u:goto L4618ff;
case 4593935u:goto L46190f;
default:goto out_flags;}
L461740:steps+=26;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593475u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4593476u);r4=p;}
r5=LD(u32,4,(28u+r4),4593477u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4593481u);r4=p;}
r6=LD(u32,4,(36u+r4),4593482u);
r1=r6;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4593495u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4593495u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4593512u);r4=p;}
r7=LD(u32,4,(44u+r4),4593513u);
r0=(0u+r0+(r0<<2));
r3=(0u+r5+(r0<<3));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4593524u);r4=p;}
r0=(4294967256u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593528u);r4=p;}
r1=r5;
{u32 t=4599104u,p=r4-4;ST(u32,4,p,4593536u,4593531u);r4=p;pc=t;goto out;}
L461780:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(40u+r3);
ST(u32,4,(20u+r4),r6,4593544u);
if(!cf)goto L4617b9;
L46178e:steps+=1;
r7=r7;
L461790:steps+=5;
r0=(4294967256u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593555u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4593556u);r4=p;}
ST(u32,4,(32u+r4),r0,4593557u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4593563u,4593561u);r4=p;pc=t;goto out;}
L46179b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4617b9;
L4617a2:steps+=4;
r1=LD(u32,4,(24u+r4),4593570u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4593574u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593575u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4593578u,4593576u);r4=p;pc=t;goto out;}
L4617aa:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4617b9;
L4617b1:steps+=3;
r3=LD(u32,4,(24u+r4),4593585u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4593552u;goto out_flags;}goto L461790;}
L4617b9:steps+=3;
r5=LD(u32,4,(40u+r4),4593593u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4617e2;
L4617c1:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593601u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4593602u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4593605u,4593603u);r4=p;pc=t;goto out;}
L4617c5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4617de;
L4617cc:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4593612u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593613u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4593616u,4593614u);r4=p;pc=t;goto out;}
L4617d0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4617de;
L4617d7:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4593601u;goto out_flags;}goto L4617c1;}
L4617de:steps+=1;
ST(u32,4,(20u+r4),r6,4593630u);
L4617e2:steps+=2;
r5=r6;
ST(u32,4,(24u+r4),r3,4593636u);
L4617e8:steps+=2;
{u32 x=r5,y=(LD(u32,4,(40u+r4),4593640u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L461829;
L4617ee:steps+=1;
r7=r7;
L4617f0:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4593648u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593649u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4593652u,4593650u);r4=p;pc=t;goto out;}
L4617f4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461820;
L4617fb:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593659u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4593660u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4593663u,4593661u);r4=p;pc=t;goto out;}
L4617ff:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461829;
L461806:steps+=6;
r0=r6;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4593675u);
r7=r5;
r6=r0;
{u32 t=4603296u,p=r4-4;ST(u32,4,p,4593688u,4593683u);r4=p;pc=t;goto out;}
L461818:steps+=2;
r6=LD(u32,4,(20u+r4),4593688u);
r7=LD(u32,4,(44u+r4),4593692u);
L461820:steps+=3;
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r4),4593699u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4593648u;goto out_flags;}goto L4617f0;}
L461829:steps+=3;
r7=LD(u32,4,(24u+r4),4593705u);
{u32 x=LD(u32,4,(36u+r4),4593709u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L461872;
L461833:steps+=1;
{u32 x=r7,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L461836:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593718u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4593719u);r4=p;}
{u32 t=LD(u32,4,(52u+r4),4593720u),p=r4-4;ST(u32,4,p,4593724u,4593720u);r4=p;pc=t;goto out;}
L46183c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46185e;
L461843:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4593731u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593732u);r4=p;}
{u32 t=LD(u32,4,(52u+r4),4593733u),p=r4-4;ST(u32,4,p,4593737u,4593733u);r4=p;pc=t;goto out;}
L461849:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461872;
L461850:steps+=3;
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r3;
{u32 t=4603296u,p=r4-4;ST(u32,4,p,4593754u,4593749u);r4=p;pc=t;goto out;}
L46185a:steps+=1;
r6=LD(u32,4,(20u+r4),4593754u);
L46185e:steps+=6;
r0=LD(u32,4,(24u+r4),4593758u);
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),4593768u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4593772u);
if(cf){if(steps>=X->end){pc=4593718u;goto out_flags;}goto L461836;}
L461872:steps+=3;
r7=LD(u32,4,(24u+r4),4593778u);
{u32 x=r7,y=(LD(u32,4,(36u+r4),4593782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4618ba;
L46187c:steps+=2;
{u32 x=r5,y=(LD(u32,4,(40u+r4),4593788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46190f;
L461886:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461897;
L46188a:steps+=3;
r7=r6;
r6=r3;
{u32 t=4603296u,p=r4-4;ST(u32,4,p,4593811u,4593806u);r4=p;pc=t;goto out;}
L461893:steps+=1;
r6=LD(u32,4,(20u+r4),4593811u);
L461897:steps+=7;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4593818u);
r7=r5;
r6=r3;
{u32 x=r3,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4603296u,p=r4-4;ST(u32,4,p,4593837u,4593832u);r4=p;pc=t;goto out;}
L4618ad:steps+=3;
r6=LD(u32,4,(20u+r4),4593837u);
r7=LD(u32,4,(44u+r4),4593841u);
{if(steps>=X->end){pc=4593640u;goto out_flags;}goto L4617e8;}
L4618ba:steps+=4;
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r4),4593853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,4593857u);
if(!zf)goto L4618f8;
L4618c7:steps+=3;
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4618dd;
L4618ce:steps+=3;
r6=LD(u32,4,(24u+r4),4593870u);
r7=r3;
{u32 t=4603296u,p=r4-4;ST(u32,4,p,4593881u,4593876u);r4=p;pc=t;goto out;}
L4618d9:steps+=1;
r6=LD(u32,4,(20u+r4),4593881u);
L4618dd:steps+=5;
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r6;
ST(u32,4,(20u+r4),r6,4593890u);
r6=r3;
{u32 t=4603296u,p=r4-4;ST(u32,4,p,4593901u,4593896u);r4=p;pc=t;goto out;}
L4618ed:steps+=3;
r6=r7;
r7=LD(u32,4,(44u+r4),4593903u);
{if(steps>=X->end){pc=4593640u;goto out_flags;}goto L4617e8;}
L4618f8:steps+=2;
r6=r5;
{u32 t=4603296u,p=r4-4;ST(u32,4,p,4593919u,4593914u);r4=p;pc=t;goto out;}
L4618ff:steps+=4;
r6=LD(u32,4,(20u+r4),4593919u);
r7=LD(u32,4,(44u+r4),4593923u);
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4593640u;goto out_flags;}goto L4617e8;}
L46190f:steps+=9;
r0=LD(u32,4,(32u+r4),4593935u);
{u32 x=LD(u32,4,r4,4593939u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4593940u);
{u32 x=LD(u32,4,r4,4593943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4593944u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4593945u);
{u32 x=LD(u32,4,r4,4593947u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4593951u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f461920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4593952u:goto L461920;
case 4593968u:goto L461930;
case 4593975u:goto L461937;
case 4593984u:goto L461940;
case 4593992u:goto L461948;
case 4593999u:goto L46194f;
case 4594003u:goto L461953;
case 4594007u:goto L461957;
case 4594017u:goto L461961;
case 4594022u:goto L461966;
case 4594029u:goto L46196d;
case 4594036u:goto L461974;
case 4594047u:goto L46197f;
case 4594054u:goto L461986;
case 4594058u:goto L46198a;
case 4594062u:goto L46198e;
case 4594072u:goto L461998;
case 4594075u:goto L46199b;
case 4594079u:goto L46199f;
case 4594091u:goto L4619ab;
default:goto out_flags;}
L461920:steps+=8;
r0=LD(u32,4,(8u+r4),4593952u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593956u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4593957u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4593958u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4593959u);r4=p;}
r7=LD(u32,4,(20u+r4),4593960u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4619ab;
L461930:steps+=3;
r6=(40u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4619ab;
L461937:steps+=2;
r5=(40u+r6);
r3=(0u+r3);
L461940:steps+=4;
r3=LD(u32,4,(28u+r4),4593984u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4593988u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4593989u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4593992u,4593990u);r4=p;pc=t;goto out;}
L461948:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461966;
L46194f:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46199f;
L461953:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46199f;
L461957:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594007u);r4=p;}
r1=r5;
r2=r7;
{u32 t=4609488u,p=r4-4;ST(u32,4,p,4594017u,4594012u);r4=p;pc=t;goto out;}
L461961:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L46199f;
L461966:steps+=4;
r7=(4294967216u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594025u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594026u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4594029u,4594027u);r4=p;pc=t;goto out;}
L46196d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46199b;
L461974:steps+=5;
r3=r7;
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594042u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4594043u),p=r4-4;ST(u32,4,p,4594047u,4594043u);r4=p;pc=t;goto out;}
L46197f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4594036u;goto out_flags;}goto L461974;}
L461986:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46199b;
L46198a:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46199b;
L46198e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594062u);r4=p;}
r1=r5;
r2=r3;
{u32 t=4609488u,p=r4-4;ST(u32,4,p,4594072u,4594067u);r4=p;pc=t;goto out;}
L461998:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46199b:steps+=1;
r7=LD(u32,4,(20u+r4),4594075u);
L46199f:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4594085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4593984u;goto out_flags;}goto L461940;}
L4619ab:steps+=5;
{u32 x=LD(u32,4,r4,4594091u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4594092u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4594093u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4594094u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4594095u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4619b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4594096u:goto L4619b0;
case 4594160u:goto L4619f0;
case 4594174u:goto L4619fe;
case 4594176u:goto L461a00;
case 4594187u:goto L461a0b;
case 4594194u:goto L461a12;
case 4594202u:goto L461a1a;
case 4594209u:goto L461a21;
case 4594217u:goto L461a29;
case 4594225u:goto L461a31;
case 4594229u:goto L461a35;
case 4594236u:goto L461a3c;
case 4594240u:goto L461a40;
case 4594247u:goto L461a47;
case 4594254u:goto L461a4e;
case 4594258u:goto L461a52;
case 4594264u:goto L461a58;
case 4594270u:goto L461a5e;
case 4594272u:goto L461a60;
case 4594276u:goto L461a64;
case 4594283u:goto L461a6b;
case 4594287u:goto L461a6f;
case 4594294u:goto L461a76;
case 4594312u:goto L461a88;
case 4594320u:goto L461a90;
case 4594329u:goto L461a99;
case 4594339u:goto L461aa3;
case 4594342u:goto L461aa6;
case 4594348u:goto L461aac;
case 4594355u:goto L461ab3;
case 4594361u:goto L461ab9;
case 4594368u:goto L461ac0;
case 4594378u:goto L461aca;
case 4594382u:goto L461ace;
case 4594402u:goto L461ae2;
case 4594412u:goto L461aec;
case 4594422u:goto L461af6;
case 4594426u:goto L461afa;
case 4594435u:goto L461b03;
case 4594439u:goto L461b07;
case 4594461u:goto L461b1d;
case 4594474u:goto L461b2a;
case 4594487u:goto L461b37;
case 4594494u:goto L461b3e;
case 4594505u:goto L461b49;
case 4594509u:goto L461b4d;
case 4594525u:goto L461b5d;
case 4594536u:goto L461b68;
case 4594543u:goto L461b6f;
case 4594559u:goto L461b7f;
default:goto out_flags;}
L4619b0:steps+=26;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594099u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4594100u);r4=p;}
r5=LD(u32,4,(28u+r4),4594101u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594105u);r4=p;}
r6=LD(u32,4,(36u+r4),4594106u);
r1=r6;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4594119u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4594119u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594136u);r4=p;}
r7=LD(u32,4,(44u+r4),4594137u);
r0=(0u+r0+(r0<<2));
r3=(0u+r5+(r0<<3));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594148u);r4=p;}
r0=(4294967256u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594152u);r4=p;}
r1=r5;
{u32 t=4599632u,p=r4-4;ST(u32,4,p,4594160u,4594155u);r4=p;pc=t;goto out;}
L4619f0:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(40u+r3);
ST(u32,4,(20u+r4),r6,4594168u);
if(!cf)goto L461a29;
L4619fe:steps+=1;
r7=r7;
L461a00:steps+=5;
r0=(4294967256u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4594180u);r4=p;}
ST(u32,4,(32u+r4),r0,4594181u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4594187u,4594185u);r4=p;pc=t;goto out;}
L461a0b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461a29;
L461a12:steps+=4;
r1=LD(u32,4,(24u+r4),4594194u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4594198u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594199u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4594202u,4594200u);r4=p;pc=t;goto out;}
L461a1a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461a29;
L461a21:steps+=3;
r3=LD(u32,4,(24u+r4),4594209u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4594176u;goto out_flags;}goto L461a00;}
L461a29:steps+=3;
r5=LD(u32,4,(40u+r4),4594217u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L461a52;
L461a31:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594226u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4594229u,4594227u);r4=p;pc=t;goto out;}
L461a35:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461a4e;
L461a3c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594236u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594237u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4594240u,4594238u);r4=p;pc=t;goto out;}
L461a40:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461a4e;
L461a47:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4594225u;goto out_flags;}goto L461a31;}
L461a4e:steps+=1;
ST(u32,4,(20u+r4),r6,4594254u);
L461a52:steps+=2;
r5=r6;
ST(u32,4,(24u+r4),r3,4594260u);
L461a58:steps+=2;
{u32 x=r5,y=(LD(u32,4,(40u+r4),4594264u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L461a99;
L461a5e:steps+=1;
r7=r7;
L461a60:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4594272u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594273u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4594276u,4594274u);r4=p;pc=t;goto out;}
L461a64:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461a90;
L461a6b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594283u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4594284u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4594287u,4594285u);r4=p;pc=t;goto out;}
L461a6f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461a99;
L461a76:steps+=6;
r0=r6;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4594299u);
r7=r5;
r6=r0;
{u32 t=4603968u,p=r4-4;ST(u32,4,p,4594312u,4594307u);r4=p;pc=t;goto out;}
L461a88:steps+=2;
r6=LD(u32,4,(20u+r4),4594312u);
r7=LD(u32,4,(44u+r4),4594316u);
L461a90:steps+=3;
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r4),4594323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4594272u;goto out_flags;}goto L461a60;}
L461a99:steps+=3;
r7=LD(u32,4,(24u+r4),4594329u);
{u32 x=LD(u32,4,(36u+r4),4594333u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L461ae2;
L461aa3:steps+=1;
{u32 x=r7,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L461aa6:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594342u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594343u);r4=p;}
{u32 t=LD(u32,4,(52u+r4),4594344u),p=r4-4;ST(u32,4,p,4594348u,4594344u);r4=p;pc=t;goto out;}
L461aac:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461ace;
L461ab3:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594355u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594356u);r4=p;}
{u32 t=LD(u32,4,(52u+r4),4594357u),p=r4-4;ST(u32,4,p,4594361u,4594357u);r4=p;pc=t;goto out;}
L461ab9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461ae2;
L461ac0:steps+=3;
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r3;
{u32 t=4603968u,p=r4-4;ST(u32,4,p,4594378u,4594373u);r4=p;pc=t;goto out;}
L461aca:steps+=1;
r6=LD(u32,4,(20u+r4),4594378u);
L461ace:steps+=6;
r0=LD(u32,4,(24u+r4),4594382u);
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),4594392u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4594396u);
if(cf){if(steps>=X->end){pc=4594342u;goto out_flags;}goto L461aa6;}
L461ae2:steps+=3;
r7=LD(u32,4,(24u+r4),4594402u);
{u32 x=r7,y=(LD(u32,4,(36u+r4),4594406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461b2a;
L461aec:steps+=2;
{u32 x=r5,y=(LD(u32,4,(40u+r4),4594412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461b7f;
L461af6:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461b07;
L461afa:steps+=3;
r7=r6;
r6=r3;
{u32 t=4603968u,p=r4-4;ST(u32,4,p,4594435u,4594430u);r4=p;pc=t;goto out;}
L461b03:steps+=1;
r6=LD(u32,4,(20u+r4),4594435u);
L461b07:steps+=7;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4594442u);
r7=r5;
r6=r3;
{u32 x=r3,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4603968u,p=r4-4;ST(u32,4,p,4594461u,4594456u);r4=p;pc=t;goto out;}
L461b1d:steps+=3;
r6=LD(u32,4,(20u+r4),4594461u);
r7=LD(u32,4,(44u+r4),4594465u);
{if(steps>=X->end){pc=4594264u;goto out_flags;}goto L461a58;}
L461b2a:steps+=4;
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r4),4594477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,4594481u);
if(!zf)goto L461b68;
L461b37:steps+=3;
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461b4d;
L461b3e:steps+=3;
r6=LD(u32,4,(24u+r4),4594494u);
r7=r3;
{u32 t=4603968u,p=r4-4;ST(u32,4,p,4594505u,4594500u);r4=p;pc=t;goto out;}
L461b49:steps+=1;
r6=LD(u32,4,(20u+r4),4594505u);
L461b4d:steps+=5;
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r6;
ST(u32,4,(20u+r4),r6,4594514u);
r6=r3;
{u32 t=4603968u,p=r4-4;ST(u32,4,p,4594525u,4594520u);r4=p;pc=t;goto out;}
L461b5d:steps+=3;
r6=r7;
r7=LD(u32,4,(44u+r4),4594527u);
{if(steps>=X->end){pc=4594264u;goto out_flags;}goto L461a58;}
L461b68:steps+=2;
r6=r5;
{u32 t=4603968u,p=r4-4;ST(u32,4,p,4594543u,4594538u);r4=p;pc=t;goto out;}
L461b6f:steps+=4;
r6=LD(u32,4,(20u+r4),4594543u);
r7=LD(u32,4,(44u+r4),4594547u);
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4594264u;goto out_flags;}goto L461a58;}
L461b7f:steps+=9;
r0=LD(u32,4,(32u+r4),4594559u);
{u32 x=LD(u32,4,r4,4594563u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4594564u);
{u32 x=LD(u32,4,r4,4594567u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4594568u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4594569u);
{u32 x=LD(u32,4,r4,4594571u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4594575u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f461b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4594576u:goto L461b90;
case 4594592u:goto L461ba0;
case 4594599u:goto L461ba7;
case 4594608u:goto L461bb0;
case 4594616u:goto L461bb8;
case 4594623u:goto L461bbf;
case 4594627u:goto L461bc3;
case 4594631u:goto L461bc7;
case 4594641u:goto L461bd1;
case 4594646u:goto L461bd6;
case 4594653u:goto L461bdd;
case 4594660u:goto L461be4;
case 4594671u:goto L461bef;
case 4594678u:goto L461bf6;
case 4594682u:goto L461bfa;
case 4594686u:goto L461bfe;
case 4594696u:goto L461c08;
case 4594699u:goto L461c0b;
case 4594703u:goto L461c0f;
case 4594715u:goto L461c1b;
default:goto out_flags;}
L461b90:steps+=8;
r0=LD(u32,4,(8u+r4),4594576u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594580u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4594581u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594582u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594583u);r4=p;}
r7=LD(u32,4,(20u+r4),4594584u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461c1b;
L461ba0:steps+=3;
r6=(40u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461c1b;
L461ba7:steps+=2;
r5=(40u+r6);
r3=(0u+r3);
L461bb0:steps+=4;
r3=LD(u32,4,(28u+r4),4594608u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594612u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594613u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4594616u,4594614u);r4=p;pc=t;goto out;}
L461bb8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461bd6;
L461bbf:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461c0f;
L461bc3:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461c0f;
L461bc7:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594631u);r4=p;}
r1=r5;
r2=r7;
{u32 t=4610208u,p=r4-4;ST(u32,4,p,4594641u,4594636u);r4=p;pc=t;goto out;}
L461bd1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L461c0f;
L461bd6:steps+=4;
r7=(4294967216u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594649u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594650u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4594653u,4594651u);r4=p;pc=t;goto out;}
L461bdd:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461c0b;
L461be4:steps+=5;
r3=r7;
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594665u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594666u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4594667u),p=r4-4;ST(u32,4,p,4594671u,4594667u);r4=p;pc=t;goto out;}
L461bef:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4594660u;goto out_flags;}goto L461be4;}
L461bf6:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461c0b;
L461bfa:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461c0b;
L461bfe:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594686u);r4=p;}
r1=r5;
r2=r3;
{u32 t=4610208u,p=r4-4;ST(u32,4,p,4594696u,4594691u);r4=p;pc=t;goto out;}
L461c08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461c0b:steps+=1;
r7=LD(u32,4,(20u+r4),4594699u);
L461c0f:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4594709u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4594608u;goto out_flags;}goto L461bb0;}
L461c1b:steps+=5;
{u32 x=LD(u32,4,r4,4594715u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4594716u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4594717u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4594718u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4594719u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f461c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4594720u:goto L461c20;
case 4594784u:goto L461c60;
case 4594798u:goto L461c6e;
case 4594800u:goto L461c70;
case 4594811u:goto L461c7b;
case 4594818u:goto L461c82;
case 4594826u:goto L461c8a;
case 4594833u:goto L461c91;
case 4594841u:goto L461c99;
case 4594849u:goto L461ca1;
case 4594853u:goto L461ca5;
case 4594860u:goto L461cac;
case 4594864u:goto L461cb0;
case 4594871u:goto L461cb7;
case 4594878u:goto L461cbe;
case 4594882u:goto L461cc2;
case 4594888u:goto L461cc8;
case 4594894u:goto L461cce;
case 4594896u:goto L461cd0;
case 4594900u:goto L461cd4;
case 4594907u:goto L461cdb;
case 4594911u:goto L461cdf;
case 4594918u:goto L461ce6;
case 4594936u:goto L461cf8;
case 4594944u:goto L461d00;
case 4594953u:goto L461d09;
case 4594963u:goto L461d13;
case 4594966u:goto L461d16;
case 4594972u:goto L461d1c;
case 4594979u:goto L461d23;
case 4594985u:goto L461d29;
case 4594992u:goto L461d30;
case 4595002u:goto L461d3a;
case 4595006u:goto L461d3e;
case 4595026u:goto L461d52;
case 4595036u:goto L461d5c;
case 4595046u:goto L461d66;
case 4595050u:goto L461d6a;
case 4595059u:goto L461d73;
case 4595063u:goto L461d77;
case 4595085u:goto L461d8d;
case 4595098u:goto L461d9a;
case 4595111u:goto L461da7;
case 4595118u:goto L461dae;
case 4595129u:goto L461db9;
case 4595133u:goto L461dbd;
case 4595149u:goto L461dcd;
case 4595160u:goto L461dd8;
case 4595167u:goto L461ddf;
case 4595183u:goto L461def;
default:goto out_flags;}
L461c20:steps+=26;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594723u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4594724u);r4=p;}
r5=LD(u32,4,(28u+r4),4594725u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594729u);r4=p;}
r6=LD(u32,4,(36u+r4),4594730u);
r1=r6;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4594743u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4594743u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594760u);r4=p;}
r7=LD(u32,4,(44u+r4),4594761u);
r0=(0u+r0+(r0<<2));
r3=(0u+r5+(r0<<3));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594772u);r4=p;}
r0=(4294967256u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594776u);r4=p;}
r1=r5;
{u32 t=4600160u,p=r4-4;ST(u32,4,p,4594784u,4594779u);r4=p;pc=t;goto out;}
L461c60:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(40u+r3);
ST(u32,4,(20u+r4),r6,4594792u);
if(!cf)goto L461c99;
L461c6e:steps+=1;
r7=r7;
L461c70:steps+=5;
r0=(4294967256u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4594804u);r4=p;}
ST(u32,4,(32u+r4),r0,4594805u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4594811u,4594809u);r4=p;pc=t;goto out;}
L461c7b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461c99;
L461c82:steps+=4;
r1=LD(u32,4,(24u+r4),4594818u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4594822u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594823u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4594826u,4594824u);r4=p;pc=t;goto out;}
L461c8a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461c99;
L461c91:steps+=3;
r3=LD(u32,4,(24u+r4),4594833u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4594800u;goto out_flags;}goto L461c70;}
L461c99:steps+=3;
r5=LD(u32,4,(40u+r4),4594841u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L461cc2;
L461ca1:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594850u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4594853u,4594851u);r4=p;pc=t;goto out;}
L461ca5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461cbe;
L461cac:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4594860u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594861u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4594864u,4594862u);r4=p;pc=t;goto out;}
L461cb0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461cbe;
L461cb7:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4594849u;goto out_flags;}goto L461ca1;}
L461cbe:steps+=1;
ST(u32,4,(20u+r4),r6,4594878u);
L461cc2:steps+=2;
r5=r6;
ST(u32,4,(24u+r4),r3,4594884u);
L461cc8:steps+=2;
{u32 x=r5,y=(LD(u32,4,(40u+r4),4594888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L461d09;
L461cce:steps+=1;
r7=r7;
L461cd0:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4594896u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594897u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4594900u,4594898u);r4=p;pc=t;goto out;}
L461cd4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461d00;
L461cdb:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594907u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4594908u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4594911u,4594909u);r4=p;pc=t;goto out;}
L461cdf:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461d09;
L461ce6:steps+=6;
r0=r6;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4594923u);
r7=r5;
r6=r0;
{u32 t=4604640u,p=r4-4;ST(u32,4,p,4594936u,4594931u);r4=p;pc=t;goto out;}
L461cf8:steps+=2;
r6=LD(u32,4,(20u+r4),4594936u);
r7=LD(u32,4,(44u+r4),4594940u);
L461d00:steps+=3;
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r4),4594947u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4594896u;goto out_flags;}goto L461cd0;}
L461d09:steps+=3;
r7=LD(u32,4,(24u+r4),4594953u);
{u32 x=LD(u32,4,(36u+r4),4594957u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L461d52;
L461d13:steps+=1;
{u32 x=r7,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L461d16:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594966u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594967u);r4=p;}
{u32 t=LD(u32,4,(52u+r4),4594968u),p=r4-4;ST(u32,4,p,4594972u,4594968u);r4=p;pc=t;goto out;}
L461d1c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461d3e;
L461d23:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594979u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594980u);r4=p;}
{u32 t=LD(u32,4,(52u+r4),4594981u),p=r4-4;ST(u32,4,p,4594985u,4594981u);r4=p;pc=t;goto out;}
L461d29:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461d52;
L461d30:steps+=3;
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r3;
{u32 t=4604640u,p=r4-4;ST(u32,4,p,4595002u,4594997u);r4=p;pc=t;goto out;}
L461d3a:steps+=1;
r6=LD(u32,4,(20u+r4),4595002u);
L461d3e:steps+=6;
r0=LD(u32,4,(24u+r4),4595006u);
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),4595016u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4595020u);
if(cf){if(steps>=X->end){pc=4594966u;goto out_flags;}goto L461d16;}
L461d52:steps+=3;
r7=LD(u32,4,(24u+r4),4595026u);
{u32 x=r7,y=(LD(u32,4,(36u+r4),4595030u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L461d9a;
L461d5c:steps+=2;
{u32 x=r5,y=(LD(u32,4,(40u+r4),4595036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461def;
L461d66:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461d77;
L461d6a:steps+=3;
r7=r6;
r6=r3;
{u32 t=4604640u,p=r4-4;ST(u32,4,p,4595059u,4595054u);r4=p;pc=t;goto out;}
L461d73:steps+=1;
r6=LD(u32,4,(20u+r4),4595059u);
L461d77:steps+=7;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4595066u);
r7=r5;
r6=r3;
{u32 x=r3,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4604640u,p=r4-4;ST(u32,4,p,4595085u,4595080u);r4=p;pc=t;goto out;}
L461d8d:steps+=3;
r6=LD(u32,4,(20u+r4),4595085u);
r7=LD(u32,4,(44u+r4),4595089u);
{if(steps>=X->end){pc=4594888u;goto out_flags;}goto L461cc8;}
L461d9a:steps+=4;
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r4),4595101u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,4595105u);
if(!zf)goto L461dd8;
L461da7:steps+=3;
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461dbd;
L461dae:steps+=3;
r6=LD(u32,4,(24u+r4),4595118u);
r7=r3;
{u32 t=4604640u,p=r4-4;ST(u32,4,p,4595129u,4595124u);r4=p;pc=t;goto out;}
L461db9:steps+=1;
r6=LD(u32,4,(20u+r4),4595129u);
L461dbd:steps+=5;
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r6;
ST(u32,4,(20u+r4),r6,4595138u);
r6=r3;
{u32 t=4604640u,p=r4-4;ST(u32,4,p,4595149u,4595144u);r4=p;pc=t;goto out;}
L461dcd:steps+=3;
r6=r7;
r7=LD(u32,4,(44u+r4),4595151u);
{if(steps>=X->end){pc=4594888u;goto out_flags;}goto L461cc8;}
L461dd8:steps+=2;
r6=r5;
{u32 t=4604640u,p=r4-4;ST(u32,4,p,4595167u,4595162u);r4=p;pc=t;goto out;}
L461ddf:steps+=4;
r6=LD(u32,4,(20u+r4),4595167u);
r7=LD(u32,4,(44u+r4),4595171u);
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4594888u;goto out_flags;}goto L461cc8;}
L461def:steps+=9;
r0=LD(u32,4,(32u+r4),4595183u);
{u32 x=LD(u32,4,r4,4595187u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4595188u);
{u32 x=LD(u32,4,r4,4595191u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4595192u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4595193u);
{u32 x=LD(u32,4,r4,4595195u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4595199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f461e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4595200u:goto L461e00;
case 4595216u:goto L461e10;
case 4595223u:goto L461e17;
case 4595232u:goto L461e20;
case 4595240u:goto L461e28;
case 4595247u:goto L461e2f;
case 4595251u:goto L461e33;
case 4595255u:goto L461e37;
case 4595265u:goto L461e41;
case 4595270u:goto L461e46;
case 4595277u:goto L461e4d;
case 4595284u:goto L461e54;
case 4595295u:goto L461e5f;
case 4595302u:goto L461e66;
case 4595306u:goto L461e6a;
case 4595310u:goto L461e6e;
case 4595320u:goto L461e78;
case 4595323u:goto L461e7b;
case 4595327u:goto L461e7f;
case 4595339u:goto L461e8b;
default:goto out_flags;}
L461e00:steps+=8;
r0=LD(u32,4,(8u+r4),4595200u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4595204u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4595205u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595206u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4595207u);r4=p;}
r7=LD(u32,4,(20u+r4),4595208u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461e8b;
L461e10:steps+=3;
r6=(40u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461e8b;
L461e17:steps+=2;
r5=(40u+r6);
r3=(0u+r3);
L461e20:steps+=4;
r3=LD(u32,4,(28u+r4),4595232u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4595236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595237u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4595240u,4595238u);r4=p;pc=t;goto out;}
L461e28:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461e46;
L461e2f:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461e7f;
L461e33:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461e7f;
L461e37:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595255u);r4=p;}
r1=r5;
r2=r7;
{u32 t=4610928u,p=r4-4;ST(u32,4,p,4595265u,4595260u);r4=p;pc=t;goto out;}
L461e41:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L461e7f;
L461e46:steps+=4;
r7=(4294967216u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4595273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595274u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4595277u,4595275u);r4=p;pc=t;goto out;}
L461e4d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461e7b;
L461e54:steps+=5;
r3=r7;
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4595289u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595290u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4595291u),p=r4-4;ST(u32,4,p,4595295u,4595291u);r4=p;pc=t;goto out;}
L461e5f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4595284u;goto out_flags;}goto L461e54;}
L461e66:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461e7b;
L461e6a:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461e7b;
L461e6e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595310u);r4=p;}
r1=r5;
r2=r3;
{u32 t=4610928u,p=r4-4;ST(u32,4,p,4595320u,4595315u);r4=p;pc=t;goto out;}
L461e78:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461e7b:steps+=1;
r7=LD(u32,4,(20u+r4),4595323u);
L461e7f:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4595333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4595232u;goto out_flags;}goto L461e20;}
L461e8b:steps+=5;
{u32 x=LD(u32,4,r4,4595339u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4595340u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4595341u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4595342u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4595343u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f461e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4595344u:goto L461e90;
case 4595354u:goto L461e9a;
case 4595360u:goto L461ea0;
case 4595372u:goto L461eac;
case 4595388u:goto L461ebc;
case 4595404u:goto L461ecc;
case 4595406u:goto L461ece;
default:goto out_flags;}
L461e90:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595344u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4595349u);r4=p;}
r7=r0;
if(zf)goto L461ece;
L461e9a:steps+=1;
r3=(0u+r3);
L461ea0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4595360u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4595362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595364u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4595372u,4595367u);r4=p;pc=t;goto out;}
L461eac:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4595372u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4595374u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595379u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4595388u,4595383u);r4=p;pc=t;goto out;}
L461ebc:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(56u+r6),4595388u)))<<0)&255u);
ST(u8,1,(56u+r7),((r1>>0)&255u),4595391u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4595360u;goto out_flags;}goto L461ea0;}
L461ecc:steps+=1;
r0=r7;
L461ece:steps+=3;
{u32 x=LD(u32,4,r4,4595406u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4595407u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4595408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f461ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4595424u:goto L461ee0;
case 4595434u:goto L461eea;
case 4595440u:goto L461ef0;
case 4595452u:goto L461efc;
case 4595474u:goto L461f12;
case 4595476u:goto L461f14;
default:goto out_flags;}
L461ee0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595424u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4595429u);r4=p;}
r7=r0;
if(zf)goto L461f14;
L461eea:steps+=1;
r3=(0u+r3);
L461ef0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4595440u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4595442u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595444u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4595452u,4595447u);r4=p;pc=t;goto out;}
L461efc:steps+=8;
r0=LD(u32,4,(28u+r6),4595452u);
ST(u32,4,(28u+r7),r0,4595455u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4595458u)))<<0)&255u);
ST(u8,1,(32u+r7),((r1>>0)&255u),4595461u);
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4595440u;goto out_flags;}goto L461ef0;}
L461f12:steps+=1;
r0=r7;
L461f14:steps+=3;
{u32 x=LD(u32,4,r4,4595476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4595477u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4595478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f461f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4595488u:goto L461f20;
case 4595498u:goto L461f2a;
case 4595504u:goto L461f30;
case 4595516u:goto L461f3c;
case 4595550u:goto L461f5e;
case 4595552u:goto L461f60;
default:goto out_flags;}
L461f20:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595488u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4595493u);r4=p;}
r7=r0;
if(zf)goto L461f60;
L461f2a:steps+=1;
r3=(0u+r3);
L461f30:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4595504u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4595506u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595508u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4595516u,4595511u);r4=p;pc=t;goto out;}
L461f3c:steps+=12;
r0=LD(u32,4,(28u+r6),4595516u);
ST(u32,4,(28u+r7),r0,4595519u);
r1=LD(u32,4,(32u+r6),4595522u);
ST(u32,4,(32u+r7),r1,4595525u);
r2=LD(u32,4,(36u+r6),4595528u);
ST(u32,4,(36u+r7),r2,4595531u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r6),4595534u)))<<0)&255u);
ST(u8,1,(40u+r7),((r0>>0)&255u),4595537u);
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4595504u;goto out_flags;}goto L461f30;}
L461f5e:steps+=1;
r0=r7;
L461f60:steps+=3;
{u32 x=LD(u32,4,r4,4595552u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4595553u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4595554u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f461f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4595568u:goto L461f70;
case 4595578u:goto L461f7a;
case 4595584u:goto L461f80;
case 4595596u:goto L461f8c;
case 4595612u:goto L461f9c;
case 4595628u:goto L461fac;
case 4595656u:goto L461fc8;
case 4595658u:goto L461fca;
default:goto out_flags;}
L461f70:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595568u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4595573u);r4=p;}
r7=r0;
if(zf)goto L461fca;
L461f7a:steps+=1;
r3=(0u+r3);
L461f80:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4595584u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4595586u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595588u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4595596u,4595591u);r4=p;pc=t;goto out;}
L461f8c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4595596u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4595598u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595603u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4595612u,4595607u);r4=p;pc=t;goto out;}
L461f9c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4595612u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4595614u);r4=p;}
r1=(56u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4595619u);r4=p;}
r1=(56u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4595628u,4595623u);r4=p;pc=t;goto out;}
L461fac:steps+=10;
r2=LD(u32,4,(84u+r6),4595628u);
ST(u32,4,(84u+r7),r2,4595631u);
r0=LD(u32,4,(88u+r6),4595634u);
ST(u32,4,(88u+r7),r0,4595637u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(92u+r6),4595640u)))<<0)&255u);
ST(u8,1,(92u+r7),((r1>>0)&255u),4595643u);
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4595584u;goto out_flags;}goto L461f80;}
L461fc8:steps+=1;
r0=r7;
L461fca:steps+=3;
{u32 x=LD(u32,4,r4,4595658u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4595659u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4595660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f461fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4595664u:goto L461fd0;
case 4595674u:goto L461fda;
case 4595680u:goto L461fe0;
case 4595692u:goto L461fec;
case 4595708u:goto L461ffc;
case 4595724u:goto L46200c;
case 4595740u:goto L46201c;
case 4595742u:goto L46201e;
default:goto out_flags;}
L461fd0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595664u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4595669u);r4=p;}
r7=r0;
if(zf)goto L46201e;
L461fda:steps+=1;
r3=(0u+r3);
L461fe0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4595680u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4595682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595684u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4595692u,4595687u);r4=p;pc=t;goto out;}
L461fec:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4595692u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4595694u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595699u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4595708u,4595703u);r4=p;pc=t;goto out;}
L461ffc:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4595708u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4595710u);r4=p;}
r1=(56u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4595715u);r4=p;}
r1=(56u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4595724u,4595719u);r4=p;pc=t;goto out;}
L46200c:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(84u+r6),4595724u)))<<0)&255u);
ST(u8,1,(84u+r7),((r2>>0)&255u),4595727u);
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4595680u;goto out_flags;}goto L461fe0;}
L46201c:steps+=1;
r0=r7;
L46201e:steps+=3;
{u32 x=LD(u32,4,r4,4595742u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4595743u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4595744u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4595760u:goto L462030;
case 4595803u:goto L46205b;
default:goto out_flags;}
L462030:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4595763u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595764u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4595769u);
r2=LD(u32,4,(12u+r4),4595773u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4595777u);
r0=LD(u32,4,(8u+r4),4595781u);
r3=r1;
r1=LD(u32,4,(12u+r4),4595787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595791u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4595792u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4595793u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4600688u,p=r4-4;ST(u32,4,p,4595803u,4595798u);r4=p;pc=t;goto out;}
L46205b:steps+=20;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4595810u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4595810u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=LD(u32,4,r4,4595840u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4595843u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4595847u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
