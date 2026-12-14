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
u32 a1_f4b78b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946096u:goto L4b78b0;
case 4946142u:goto L4b78de;
case 4946168u:goto L4b78f8;
case 4946177u:goto L4b7901;
case 4946190u:goto L4b790e;
case 4946218u:goto L4b792a;
case 4946225u:goto L4b7931;
case 4946252u:goto L4b794c;
case 4946259u:goto L4b7953;
case 4946269u:goto L4b795d;
case 4946272u:goto L4b7960;
default:goto out_flags;}
L4b78b0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4946096u);r4=p;}
{u32 x=7805240u,p=r4-4;ST(u32,4,p,x,4946098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4946103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946109u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4946113u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4946114u);r4=p;}
r0=LD(u32,4,(8474856u),4946115u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946122u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4946127u);
r6=r1;
r0=r6;
{u32 t=4947024u,p=r4-4;ST(u32,4,p,4946142u,4946137u);r4=p;pc=t;goto out;}
L4b78de:steps+=5;
r1=r0;
ST(u32,4,(48u+r4),15u,4946144u);
ST(u32,4,(44u+r4),0u,4946152u);
ST(u8,1,(28u+r4),0u,4946160u);
r7=(1u+r1);
L4b78f8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4946168u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4946168u;goto out_flags;}goto L4b78f8;}
L4b7901:steps+=5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4946179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946180u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4946190u,4946185u);r4=p;pc=t;goto out;}
L4b790e:steps+=8;
r2=LD(u32,4,(68u+r4),4946190u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946198u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4946203u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4946204u);r4=p;}
ST(u32,4,(72u+r4),0u,4946205u);
{u32 t=5737104u,p=r4-4;ST(u32,4,p,4946218u,4946213u);r4=p;pc=t;goto out;}
L4b792a:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4946225u,4946220u);r4=p;pc=t;goto out;}
L4b7931:steps+=6;
r1=LD(u32,4,(8490432u+(r6<<2)),4946225u);
ST(u32,4,(0u+r1),r0,4946232u);
r2=LD(u32,4,(8490432u+(r6<<2)),4946234u);
r7=LD(u32,4,(0u+r2),4946241u);
r6=(12u+r4);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4946252u,4946247u);r4=p;pc=t;goto out;}
L4b794c:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4946252u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b7960;
L4b7953:steps+=3;
r0=LD(u32,4,(28u+r4),4946259u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946263u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4946269u,4946264u);r4=p;pc=t;goto out;}
L4b795d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7960:steps+=8;
r0=r7;
r1=LD(u32,4,(52u+r4),4946274u);
ST(u32,4,(0u+X->fs),r1,4946278u);
{u32 x=LD(u32,4,r4,4946285u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4946286u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4946287u);r4+=4;r6=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4946291u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b7980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946304u:goto L4b7980;
case 4946352u:goto L4b79b0;
case 4946384u:goto L4b79d0;
case 4946393u:goto L4b79d9;
case 4946406u:goto L4b79e6;
case 4946429u:goto L4b79fd;
case 4946436u:goto L4b7a04;
case 4946446u:goto L4b7a0e;
case 4946476u:goto L4b7a2c;
default:goto out_flags;}
L4b7980:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4946304u);r4=p;}
{u32 x=7805192u,p=r4-4;ST(u32,4,p,x,4946306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4946311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946317u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4946321u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4946322u);r4=p;}
r0=LD(u32,4,(8474856u),4946323u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946330u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4946335u);
r5=LD(u32,4,(60u+r4),4946341u);
r0=r5;
{u32 t=4947024u,p=r4-4;ST(u32,4,p,4946352u,4946347u);r4=p;pc=t;goto out;}
L4b79b0:steps+=6;
r1=r0;
ST(u32,4,(36u+r4),15u,4946354u);
ST(u32,4,(32u+r4),0u,4946362u);
ST(u8,1,(16u+r4),0u,4946370u);
r6=(1u+r1);
r3=(0u+r3);
L4b79d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4946384u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4946384u;goto out_flags;}goto L4b79d0;}
L4b79d9:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4946395u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946396u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4946406u,4946401u);r4=p;pc=t;goto out;}
L4b79e6:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4946406u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946411u);r4=p;}
r0=LD(u32,4,(64u+r4),4946412u);
ST(u32,4,(56u+r4),0u,4946416u);
{u32 t=5742304u,p=r4-4;ST(u32,4,p,4946429u,4946424u);r4=p;pc=t;goto out;}
L4b79fd:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4946429u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b7a2c;
L4b7a04:steps+=3;
r1=LD(u32,4,(16u+r4),4946436u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4946440u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4946446u,4946441u);r4=p;pc=t;goto out;}
L4b7a0e:steps+=10;
r2=LD(u32,4,(8490432u+(r5<<2)),4946446u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r2),r7,4946456u);
r1=LD(u32,4,(40u+r4),4946458u);
ST(u32,4,(0u+X->fs),r1,4946462u);
{u32 x=LD(u32,4,r4,4946469u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4946470u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4946471u);r4+=4;r5=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4946475u);r4+=4;goto out;}
L4b7a2c:steps+=9;
r0=LD(u32,4,(8490432u+(r5<<2)),4946476u);
ST(u32,4,(0u+r0),r7,4946483u);
r1=LD(u32,4,(40u+r4),4946485u);
ST(u32,4,(0u+X->fs),r1,4946489u);
{u32 x=LD(u32,4,r4,4946496u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4946497u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4946498u);r4+=4;r5=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4946502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b7a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946512u:goto L4b7a50;
default:goto out_flags;}
L4b7a50:steps+=4;
r0=LD(u32,4,(4u+r4),4946512u);
r1=LD(u32,4,(8490432u+(r0<<2)),4946516u);
r0=LD(u32,4,(0u+r1),4946523u);
{pc=LD(u32,4,r4,4946525u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b7a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946528u:goto L4b7a60;
default:goto out_flags;}
L4b7a60:steps+=4;
r0=LD(u32,4,(4u+r4),4946528u);
r1=LD(u32,4,(8490432u+(r0<<2)),4946532u);
r0=LD(u32,4,(0u+r1),4946539u);
{pc=LD(u32,4,r4,4946541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b7a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946544u:goto L4b7a70;
default:goto out_flags;}
L4b7a70:steps+=3;
r1=LD(u32,4,(8490432u+(r0<<2)),4946544u);
r0=LD(u32,4,(0u+r1),4946551u);
{pc=LD(u32,4,r4,4946553u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b7a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946560u:goto L4b7a80;
default:goto out_flags;}
L4b7a80:steps+=2;
r0=LD(u32,4,(8490432u+(r0<<2)),4946560u);
{pc=LD(u32,4,r4,4946567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b7a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946576u:goto L4b7a90;
default:goto out_flags;}
L4b7a90:steps+=2;
r0=LD(u32,4,(8490432u+(r0<<2)),4946576u);
{pc=LD(u32,4,r4,4946583u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b7aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946592u:goto L4b7aa0;
default:goto out_flags;}
L4b7aa0:steps+=2;
r0=LD(u32,4,(8490432u+(r0<<2)),4946592u);
{pc=LD(u32,4,r4,4946599u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b7ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946608u:goto L4b7ab0;
case 4946655u:goto L4b7adf;
case 4946673u:goto L4b7af1;
case 4946721u:goto L4b7b21;
case 4946734u:goto L4b7b2e;
case 4946736u:goto L4b7b30;
case 4946744u:goto L4b7b38;
case 4946769u:goto L4b7b51;
case 4946800u:goto L4b7b70;
case 4946817u:goto L4b7b81;
case 4946830u:goto L4b7b8e;
case 4946856u:goto L4b7ba8;
case 4946870u:goto L4b7bb6;
case 4946878u:goto L4b7bbe;
case 4946883u:goto L4b7bc3;
case 4946891u:goto L4b7bcb;
case 4946915u:goto L4b7be3;
case 4946919u:goto L4b7be7;
case 4946924u:goto L4b7bec;
case 4946929u:goto L4b7bf1;
case 4946934u:goto L4b7bf6;
default:goto out_flags;}
L4b7ab0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4946608u);r4=p;}
{u32 x=7831054u,p=r4-4;ST(u32,4,p,x,4946610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4946615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946621u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4946625u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4946626u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4946627u);r4=p;}
r0=LD(u32,4,(8474856u),4946628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946635u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4946640u);
{u32 x=LD(u8,1,(8835528u),4946646u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7b2e;
L4b7adf:steps+=4;
{u32 x=LD(u32,4,(8835528u),4946655u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835528u),z,4946655u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,4946664u);
{u32 t=4956976u,p=r4-4;ST(u32,4,p,4946673u,4946668u);r4=p;pc=t;goto out;}
L4b7af1:steps+=11;
ST(u32,4,(8835520u),r0,4946673u);
ST(u8,1,(21u+r0),1u,4946678u);
r0=LD(u32,4,(8835520u),4946682u);
ST(u32,4,(4u+r0),r0,4946687u);
r0=LD(u32,4,(8835520u),4946690u);
ST(u32,4,(0u+r0),r0,4946695u);
r0=LD(u32,4,(8835520u),4946697u);
ST(u32,4,(8u+r0),r0,4946702u);
{u32 x=7958832u,p=r4-4;ST(u32,4,p,x,4946705u);r4=p;}
ST(u32,4,(8835524u),r3,4946710u);
{u32 t=7556062u,p=r4-4;ST(u32,4,p,4946721u,4946716u);r4=p;pc=t;goto out;}
L4b7b21:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r4),4294967295u,4946724u);
goto L4b7b30;
L4b7b2e:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4b7b30:steps+=2;
{u32 x=LD(u8,1,(8546543u),4946736u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b7b8e;
L4b7b38:steps+=6;
r0=LD(u32,4,(8835520u),4946744u);
r1=LD(u32,4,(4u+r0),4946749u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4946752u);r4=p;}
r1=8835516u;
ST(u8,1,(8546543u),((r3>>0)&255u),4946758u);
{u32 t=4953264u,p=r4-4;ST(u32,4,p,4946769u,4946764u);r4=p;pc=t;goto out;}
L4b7b51:steps+=8;
r0=LD(u32,4,(8835520u),4946769u);
ST(u32,4,(4u+r0),r0,4946774u);
r0=LD(u32,4,(8835520u),4946777u);
ST(u32,4,(8835524u),r3,4946782u);
ST(u32,4,(0u+r0),r0,4946788u);
r0=LD(u32,4,(8835520u),4946790u);
ST(u32,4,(8u+r0),r0,4946795u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b7b70:steps+=3;
r3=LD(u32,4,(8490432u+(r6<<2)),4946800u);
r0=8835516u;
{u32 t=4952192u,p=r4-4;ST(u32,4,p,4946817u,4946812u);r4=p;pc=t;goto out;}
L4b7b81:steps+=4;
ST(u32,4,(0u+r0),r6,4946817u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(485u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4946800u;goto out_flags;}goto L4b7b70;}
L4b7b8e:steps+=6;
r2=LD(u32,4,(40u+r4),4946830u);
r3=(40u+r4);
r0=(16u+r4);
r6=8835516u;
ST(u32,4,(40u+r4),r2,4946847u);
{u32 t=4952400u,p=r4-4;ST(u32,4,p,4946856u,4946851u);r4=p;pc=t;goto out;}
L4b7ba8:steps+=4;
r6=LD(u32,4,(16u+r4),4946856u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8835520u),4946862u);
if(zf)goto L4b7bbe;
L4b7bb6:steps+=2;
{u32 x=r6,y=(8835516u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b7bc3;
L4b7bbe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4946883u,4946878u);r4=p;pc=t;goto out;}
L4b7bc3:steps+=3;
r3=LD(u32,4,(20u+r4),4946883u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7be3;
L4b7bcb:steps+=9;
r0=485u;
r1=LD(u32,4,(24u+r4),4946896u);
ST(u32,4,(0u+X->fs),r1,4946900u);
{u32 x=LD(u32,4,r4,4946907u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4946908u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4946909u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4946910u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4946914u);r4+=4;goto out;}
L4b7be3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7bec;
L4b7be7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4946924u,4946919u);r4=p;pc=t;goto out;}
L4b7bec:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4946924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7bf6;
L4b7bf1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4946934u,4946929u);r4=p;pc=t;goto out;}
L4b7bf6:steps+=9;
r0=LD(u32,4,(16u+r3),4946934u);
r1=LD(u32,4,(24u+r4),4946937u);
ST(u32,4,(0u+X->fs),r1,4946941u);
{u32 x=LD(u32,4,r4,4946948u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4946949u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4946950u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4946951u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4946955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b7c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946960u:goto L4b7c10;
default:goto out_flags;}
L4b7c10:steps+=1;
{pc=4953376u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b7c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4947024u:goto L4b7c50;
case 4947035u:goto L4b7c5b;
case 4947042u:goto L4b7c62;
case 4947048u:goto L4b7c68;
case 4947054u:goto L4b7c6e;
case 4947060u:goto L4b7c74;
case 4947066u:goto L4b7c7a;
case 4947072u:goto L4b7c80;
case 4947078u:goto L4b7c86;
case 4947084u:goto L4b7c8c;
case 4947090u:goto L4b7c92;
case 4947096u:goto L4b7c98;
case 4947102u:goto L4b7c9e;
case 4947108u:goto L4b7ca4;
case 4947114u:goto L4b7caa;
case 4947120u:goto L4b7cb0;
case 4947126u:goto L4b7cb6;
case 4947132u:goto L4b7cbc;
case 4947138u:goto L4b7cc2;
case 4947144u:goto L4b7cc8;
case 4947150u:goto L4b7cce;
case 4947156u:goto L4b7cd4;
case 4947162u:goto L4b7cda;
case 4947168u:goto L4b7ce0;
case 4947174u:goto L4b7ce6;
case 4947180u:goto L4b7cec;
case 4947186u:goto L4b7cf2;
case 4947192u:goto L4b7cf8;
case 4947198u:goto L4b7cfe;
case 4947204u:goto L4b7d04;
case 4947210u:goto L4b7d0a;
case 4947216u:goto L4b7d10;
case 4947222u:goto L4b7d16;
case 4947228u:goto L4b7d1c;
case 4947234u:goto L4b7d22;
case 4947240u:goto L4b7d28;
case 4947246u:goto L4b7d2e;
case 4947252u:goto L4b7d34;
case 4947258u:goto L4b7d3a;
case 4947264u:goto L4b7d40;
case 4947270u:goto L4b7d46;
case 4947276u:goto L4b7d4c;
case 4947282u:goto L4b7d52;
case 4947288u:goto L4b7d58;
case 4947294u:goto L4b7d5e;
case 4947300u:goto L4b7d64;
case 4947306u:goto L4b7d6a;
case 4947312u:goto L4b7d70;
case 4947318u:goto L4b7d76;
case 4947324u:goto L4b7d7c;
case 4947330u:goto L4b7d82;
case 4947336u:goto L4b7d88;
case 4947342u:goto L4b7d8e;
case 4947348u:goto L4b7d94;
case 4947354u:goto L4b7d9a;
case 4947360u:goto L4b7da0;
case 4947366u:goto L4b7da6;
case 4947372u:goto L4b7dac;
case 4947378u:goto L4b7db2;
case 4947384u:goto L4b7db8;
case 4947390u:goto L4b7dbe;
case 4947396u:goto L4b7dc4;
case 4947402u:goto L4b7dca;
case 4947408u:goto L4b7dd0;
case 4947414u:goto L4b7dd6;
case 4947420u:goto L4b7ddc;
case 4947426u:goto L4b7de2;
case 4947432u:goto L4b7de8;
case 4947438u:goto L4b7dee;
case 4947444u:goto L4b7df4;
case 4947450u:goto L4b7dfa;
case 4947456u:goto L4b7e00;
case 4947462u:goto L4b7e06;
case 4947468u:goto L4b7e0c;
case 4947474u:goto L4b7e12;
case 4947480u:goto L4b7e18;
case 4947486u:goto L4b7e1e;
case 4947492u:goto L4b7e24;
case 4947498u:goto L4b7e2a;
case 4947504u:goto L4b7e30;
case 4947510u:goto L4b7e36;
case 4947516u:goto L4b7e3c;
case 4947522u:goto L4b7e42;
case 4947528u:goto L4b7e48;
case 4947534u:goto L4b7e4e;
case 4947540u:goto L4b7e54;
case 4947546u:goto L4b7e5a;
case 4947552u:goto L4b7e60;
case 4947558u:goto L4b7e66;
case 4947564u:goto L4b7e6c;
case 4947570u:goto L4b7e72;
case 4947576u:goto L4b7e78;
case 4947582u:goto L4b7e7e;
case 4947588u:goto L4b7e84;
case 4947594u:goto L4b7e8a;
case 4947600u:goto L4b7e90;
case 4947606u:goto L4b7e96;
case 4947612u:goto L4b7e9c;
case 4947618u:goto L4b7ea2;
case 4947624u:goto L4b7ea8;
case 4947630u:goto L4b7eae;
case 4947636u:goto L4b7eb4;
case 4947642u:goto L4b7eba;
case 4947648u:goto L4b7ec0;
case 4947654u:goto L4b7ec6;
case 4947660u:goto L4b7ecc;
case 4947666u:goto L4b7ed2;
case 4947672u:goto L4b7ed8;
case 4947678u:goto L4b7ede;
case 4947684u:goto L4b7ee4;
case 4947690u:goto L4b7eea;
case 4947696u:goto L4b7ef0;
case 4947702u:goto L4b7ef6;
case 4947708u:goto L4b7efc;
case 4947714u:goto L4b7f02;
case 4947720u:goto L4b7f08;
case 4947726u:goto L4b7f0e;
case 4947732u:goto L4b7f14;
case 4947738u:goto L4b7f1a;
case 4947744u:goto L4b7f20;
case 4947750u:goto L4b7f26;
case 4947756u:goto L4b7f2c;
case 4947762u:goto L4b7f32;
case 4947768u:goto L4b7f38;
case 4947774u:goto L4b7f3e;
case 4947780u:goto L4b7f44;
case 4947786u:goto L4b7f4a;
case 4947792u:goto L4b7f50;
case 4947798u:goto L4b7f56;
case 4947804u:goto L4b7f5c;
case 4947810u:goto L4b7f62;
case 4947816u:goto L4b7f68;
case 4947822u:goto L4b7f6e;
case 4947828u:goto L4b7f74;
case 4947834u:goto L4b7f7a;
case 4947840u:goto L4b7f80;
case 4947846u:goto L4b7f86;
case 4947852u:goto L4b7f8c;
case 4947858u:goto L4b7f92;
case 4947864u:goto L4b7f98;
case 4947870u:goto L4b7f9e;
case 4947876u:goto L4b7fa4;
case 4947882u:goto L4b7faa;
case 4947888u:goto L4b7fb0;
case 4947894u:goto L4b7fb6;
case 4947900u:goto L4b7fbc;
case 4947906u:goto L4b7fc2;
case 4947912u:goto L4b7fc8;
case 4947918u:goto L4b7fce;
case 4947924u:goto L4b7fd4;
case 4947930u:goto L4b7fda;
case 4947936u:goto L4b7fe0;
case 4947942u:goto L4b7fe6;
case 4947948u:goto L4b7fec;
case 4947954u:goto L4b7ff2;
case 4947960u:goto L4b7ff8;
case 4947966u:goto L4b7ffe;
case 4947972u:goto L4b8004;
case 4947978u:goto L4b800a;
case 4947984u:goto L4b8010;
case 4947990u:goto L4b8016;
case 4947996u:goto L4b801c;
case 4948002u:goto L4b8022;
case 4948008u:goto L4b8028;
case 4948014u:goto L4b802e;
case 4948020u:goto L4b8034;
case 4948026u:goto L4b803a;
case 4948032u:goto L4b8040;
case 4948038u:goto L4b8046;
case 4948044u:goto L4b804c;
case 4948050u:goto L4b8052;
case 4948056u:goto L4b8058;
case 4948062u:goto L4b805e;
case 4948068u:goto L4b8064;
case 4948074u:goto L4b806a;
case 4948080u:goto L4b8070;
case 4948086u:goto L4b8076;
case 4948092u:goto L4b807c;
case 4948098u:goto L4b8082;
case 4948104u:goto L4b8088;
case 4948110u:goto L4b808e;
case 4948116u:goto L4b8094;
case 4948122u:goto L4b809a;
case 4948128u:goto L4b80a0;
case 4948134u:goto L4b80a6;
case 4948140u:goto L4b80ac;
case 4948146u:goto L4b80b2;
case 4948152u:goto L4b80b8;
case 4948158u:goto L4b80be;
case 4948164u:goto L4b80c4;
case 4948170u:goto L4b80ca;
case 4948176u:goto L4b80d0;
case 4948182u:goto L4b80d6;
case 4948188u:goto L4b80dc;
case 4948194u:goto L4b80e2;
case 4948200u:goto L4b80e8;
case 4948206u:goto L4b80ee;
case 4948212u:goto L4b80f4;
case 4948218u:goto L4b80fa;
case 4948224u:goto L4b8100;
case 4948230u:goto L4b8106;
case 4948236u:goto L4b810c;
case 4948242u:goto L4b8112;
case 4948248u:goto L4b8118;
case 4948254u:goto L4b811e;
case 4948260u:goto L4b8124;
case 4948266u:goto L4b812a;
case 4948272u:goto L4b8130;
case 4948278u:goto L4b8136;
case 4948284u:goto L4b813c;
case 4948290u:goto L4b8142;
case 4948296u:goto L4b8148;
case 4948302u:goto L4b814e;
case 4948308u:goto L4b8154;
case 4948314u:goto L4b815a;
case 4948320u:goto L4b8160;
case 4948326u:goto L4b8166;
case 4948332u:goto L4b816c;
case 4948338u:goto L4b8172;
case 4948344u:goto L4b8178;
case 4948350u:goto L4b817e;
case 4948356u:goto L4b8184;
case 4948362u:goto L4b818a;
case 4948368u:goto L4b8190;
case 4948374u:goto L4b8196;
case 4948380u:goto L4b819c;
case 4948386u:goto L4b81a2;
case 4948392u:goto L4b81a8;
case 4948398u:goto L4b81ae;
case 4948404u:goto L4b81b4;
case 4948410u:goto L4b81ba;
case 4948416u:goto L4b81c0;
case 4948422u:goto L4b81c6;
case 4948428u:goto L4b81cc;
case 4948434u:goto L4b81d2;
case 4948440u:goto L4b81d8;
case 4948446u:goto L4b81de;
case 4948452u:goto L4b81e4;
case 4948458u:goto L4b81ea;
case 4948464u:goto L4b81f0;
case 4948470u:goto L4b81f6;
case 4948476u:goto L4b81fc;
case 4948482u:goto L4b8202;
case 4948488u:goto L4b8208;
case 4948494u:goto L4b820e;
case 4948500u:goto L4b8214;
case 4948506u:goto L4b821a;
case 4948512u:goto L4b8220;
case 4948518u:goto L4b8226;
case 4948524u:goto L4b822c;
case 4948530u:goto L4b8232;
case 4948536u:goto L4b8238;
case 4948542u:goto L4b823e;
case 4948548u:goto L4b8244;
case 4948554u:goto L4b824a;
case 4948560u:goto L4b8250;
case 4948566u:goto L4b8256;
case 4948572u:goto L4b825c;
case 4948578u:goto L4b8262;
case 4948584u:goto L4b8268;
case 4948590u:goto L4b826e;
case 4948596u:goto L4b8274;
case 4948602u:goto L4b827a;
case 4948608u:goto L4b8280;
case 4948614u:goto L4b8286;
case 4948620u:goto L4b828c;
case 4948626u:goto L4b8292;
case 4948632u:goto L4b8298;
case 4948638u:goto L4b829e;
case 4948644u:goto L4b82a4;
case 4948650u:goto L4b82aa;
case 4948656u:goto L4b82b0;
case 4948662u:goto L4b82b6;
case 4948668u:goto L4b82bc;
case 4948674u:goto L4b82c2;
case 4948680u:goto L4b82c8;
case 4948686u:goto L4b82ce;
case 4948692u:goto L4b82d4;
case 4948698u:goto L4b82da;
case 4948704u:goto L4b82e0;
case 4948710u:goto L4b82e6;
case 4948716u:goto L4b82ec;
case 4948722u:goto L4b82f2;
case 4948728u:goto L4b82f8;
case 4948734u:goto L4b82fe;
case 4948740u:goto L4b8304;
case 4948746u:goto L4b830a;
case 4948752u:goto L4b8310;
case 4948758u:goto L4b8316;
case 4948764u:goto L4b831c;
case 4948770u:goto L4b8322;
case 4948776u:goto L4b8328;
case 4948782u:goto L4b832e;
case 4948788u:goto L4b8334;
case 4948794u:goto L4b833a;
case 4948800u:goto L4b8340;
case 4948806u:goto L4b8346;
case 4948812u:goto L4b834c;
case 4948818u:goto L4b8352;
case 4948824u:goto L4b8358;
case 4948830u:goto L4b835e;
case 4948836u:goto L4b8364;
case 4948842u:goto L4b836a;
case 4948848u:goto L4b8370;
case 4948854u:goto L4b8376;
case 4948860u:goto L4b837c;
case 4948866u:goto L4b8382;
case 4948872u:goto L4b8388;
case 4948878u:goto L4b838e;
case 4948884u:goto L4b8394;
case 4948890u:goto L4b839a;
case 4948896u:goto L4b83a0;
case 4948902u:goto L4b83a6;
case 4948908u:goto L4b83ac;
case 4948914u:goto L4b83b2;
case 4948920u:goto L4b83b8;
case 4948926u:goto L4b83be;
case 4948932u:goto L4b83c4;
case 4948938u:goto L4b83ca;
case 4948944u:goto L4b83d0;
case 4948950u:goto L4b83d6;
case 4948956u:goto L4b83dc;
case 4948962u:goto L4b83e2;
case 4948968u:goto L4b83e8;
case 4948974u:goto L4b83ee;
case 4948980u:goto L4b83f4;
case 4948986u:goto L4b83fa;
case 4948992u:goto L4b8400;
case 4948998u:goto L4b8406;
case 4949004u:goto L4b840c;
case 4949010u:goto L4b8412;
case 4949016u:goto L4b8418;
case 4949022u:goto L4b841e;
case 4949028u:goto L4b8424;
case 4949034u:goto L4b842a;
case 4949040u:goto L4b8430;
case 4949046u:goto L4b8436;
case 4949052u:goto L4b843c;
case 4949058u:goto L4b8442;
case 4949064u:goto L4b8448;
case 4949070u:goto L4b844e;
case 4949076u:goto L4b8454;
case 4949082u:goto L4b845a;
case 4949088u:goto L4b8460;
case 4949094u:goto L4b8466;
case 4949100u:goto L4b846c;
case 4949106u:goto L4b8472;
case 4949112u:goto L4b8478;
case 4949118u:goto L4b847e;
case 4949124u:goto L4b8484;
case 4949130u:goto L4b848a;
case 4949136u:goto L4b8490;
case 4949142u:goto L4b8496;
case 4949148u:goto L4b849c;
case 4949154u:goto L4b84a2;
case 4949160u:goto L4b84a8;
case 4949166u:goto L4b84ae;
case 4949172u:goto L4b84b4;
case 4949178u:goto L4b84ba;
case 4949184u:goto L4b84c0;
case 4949190u:goto L4b84c6;
case 4949196u:goto L4b84cc;
case 4949202u:goto L4b84d2;
case 4949208u:goto L4b84d8;
case 4949214u:goto L4b84de;
case 4949220u:goto L4b84e4;
case 4949226u:goto L4b84ea;
case 4949232u:goto L4b84f0;
case 4949238u:goto L4b84f6;
case 4949244u:goto L4b84fc;
case 4949250u:goto L4b8502;
case 4949256u:goto L4b8508;
case 4949262u:goto L4b850e;
case 4949268u:goto L4b8514;
case 4949274u:goto L4b851a;
case 4949280u:goto L4b8520;
case 4949286u:goto L4b8526;
case 4949292u:goto L4b852c;
case 4949298u:goto L4b8532;
case 4949304u:goto L4b8538;
case 4949310u:goto L4b853e;
case 4949316u:goto L4b8544;
case 4949322u:goto L4b854a;
case 4949328u:goto L4b8550;
case 4949334u:goto L4b8556;
case 4949340u:goto L4b855c;
case 4949346u:goto L4b8562;
case 4949352u:goto L4b8568;
case 4949358u:goto L4b856e;
case 4949364u:goto L4b8574;
case 4949370u:goto L4b857a;
case 4949376u:goto L4b8580;
case 4949382u:goto L4b8586;
case 4949388u:goto L4b858c;
case 4949394u:goto L4b8592;
case 4949400u:goto L4b8598;
case 4949406u:goto L4b859e;
case 4949412u:goto L4b85a4;
case 4949418u:goto L4b85aa;
case 4949424u:goto L4b85b0;
case 4949430u:goto L4b85b6;
case 4949436u:goto L4b85bc;
case 4949442u:goto L4b85c2;
case 4949448u:goto L4b85c8;
case 4949454u:goto L4b85ce;
case 4949460u:goto L4b85d4;
case 4949466u:goto L4b85da;
case 4949472u:goto L4b85e0;
case 4949478u:goto L4b85e6;
case 4949484u:goto L4b85ec;
case 4949490u:goto L4b85f2;
case 4949496u:goto L4b85f8;
case 4949502u:goto L4b85fe;
case 4949508u:goto L4b8604;
case 4949514u:goto L4b860a;
case 4949520u:goto L4b8610;
case 4949526u:goto L4b8616;
case 4949532u:goto L4b861c;
case 4949538u:goto L4b8622;
case 4949544u:goto L4b8628;
case 4949550u:goto L4b862e;
case 4949556u:goto L4b8634;
case 4949562u:goto L4b863a;
case 4949568u:goto L4b8640;
case 4949574u:goto L4b8646;
case 4949580u:goto L4b864c;
case 4949586u:goto L4b8652;
case 4949592u:goto L4b8658;
case 4949598u:goto L4b865e;
case 4949604u:goto L4b8664;
case 4949610u:goto L4b866a;
case 4949616u:goto L4b8670;
case 4949622u:goto L4b8676;
case 4949628u:goto L4b867c;
case 4949634u:goto L4b8682;
case 4949640u:goto L4b8688;
case 4949646u:goto L4b868e;
case 4949652u:goto L4b8694;
case 4949658u:goto L4b869a;
case 4949664u:goto L4b86a0;
case 4949670u:goto L4b86a6;
case 4949676u:goto L4b86ac;
case 4949682u:goto L4b86b2;
case 4949688u:goto L4b86b8;
case 4949694u:goto L4b86be;
case 4949700u:goto L4b86c4;
case 4949706u:goto L4b86ca;
case 4949712u:goto L4b86d0;
case 4949718u:goto L4b86d6;
case 4949724u:goto L4b86dc;
case 4949730u:goto L4b86e2;
case 4949736u:goto L4b86e8;
case 4949742u:goto L4b86ee;
case 4949748u:goto L4b86f4;
case 4949754u:goto L4b86fa;
case 4949760u:goto L4b8700;
case 4949766u:goto L4b8706;
case 4949772u:goto L4b870c;
case 4949778u:goto L4b8712;
case 4949784u:goto L4b8718;
case 4949790u:goto L4b871e;
case 4949796u:goto L4b8724;
case 4949802u:goto L4b872a;
case 4949808u:goto L4b8730;
case 4949814u:goto L4b8736;
case 4949820u:goto L4b873c;
case 4949826u:goto L4b8742;
case 4949832u:goto L4b8748;
case 4949838u:goto L4b874e;
case 4949844u:goto L4b8754;
case 4949850u:goto L4b875a;
case 4949856u:goto L4b8760;
case 4949862u:goto L4b8766;
case 4949868u:goto L4b876c;
case 4949874u:goto L4b8772;
case 4949880u:goto L4b8778;
case 4949886u:goto L4b877e;
case 4949892u:goto L4b8784;
case 4949898u:goto L4b878a;
case 4949904u:goto L4b8790;
case 4949910u:goto L4b8796;
case 4949916u:goto L4b879c;
case 4949922u:goto L4b87a2;
case 4949928u:goto L4b87a8;
case 4949934u:goto L4b87ae;
case 4949940u:goto L4b87b4;
case 4949946u:goto L4b87ba;
case 4949952u:goto L4b87c0;
default:goto out_flags;}
L4b7c50:steps+=2;
{u32 x=r0,y=(484u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b87c0;
L4b7c5b:steps+=1;
{pc=LD(u32,4,(4949960u+(r0<<2)),4947035u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4b7c62:steps+=2;
r0=8080012u;
{pc=LD(u32,4,r4,4947047u);r4+=4;goto out;}
L4b7c68:steps+=2;
r0=8079980u;
{pc=LD(u32,4,r4,4947053u);r4+=4;goto out;}
L4b7c6e:steps+=2;
r0=8079992u;
{pc=LD(u32,4,r4,4947059u);r4+=4;goto out;}
L4b7c74:steps+=2;
r0=8079936u;
{pc=LD(u32,4,r4,4947065u);r4+=4;goto out;}
L4b7c7a:steps+=2;
r0=8079960u;
{pc=LD(u32,4,r4,4947071u);r4+=4;goto out;}
L4b7c80:steps+=2;
r0=8079924u;
{pc=LD(u32,4,r4,4947077u);r4+=4;goto out;}
L4b7c86:steps+=2;
r0=8080024u;
{pc=LD(u32,4,r4,4947083u);r4+=4;goto out;}
L4b7c8c:steps+=2;
r0=8080036u;
{pc=LD(u32,4,r4,4947089u);r4+=4;goto out;}
L4b7c92:steps+=2;
r0=8079948u;
{pc=LD(u32,4,r4,4947095u);r4+=4;goto out;}
L4b7c98:steps+=2;
r0=8079912u;
{pc=LD(u32,4,r4,4947101u);r4+=4;goto out;}
L4b7c9e:steps+=2;
r0=8080744u;
{pc=LD(u32,4,r4,4947107u);r4+=4;goto out;}
L4b7ca4:steps+=2;
r0=8080708u;
{pc=LD(u32,4,r4,4947113u);r4+=4;goto out;}
L4b7caa:steps+=2;
r0=8080328u;
{pc=LD(u32,4,r4,4947119u);r4+=4;goto out;}
L4b7cb0:steps+=2;
r0=8080356u;
{pc=LD(u32,4,r4,4947125u);r4+=4;goto out;}
L4b7cb6:steps+=2;
r0=8080384u;
{pc=LD(u32,4,r4,4947131u);r4+=4;goto out;}
L4b7cbc:steps+=2;
r0=8080412u;
{pc=LD(u32,4,r4,4947137u);r4+=4;goto out;}
L4b7cc2:steps+=2;
r0=8080268u;
{pc=LD(u32,4,r4,4947143u);r4+=4;goto out;}
L4b7cc8:steps+=2;
r0=8080300u;
{pc=LD(u32,4,r4,4947149u);r4+=4;goto out;}
L4b7cce:steps+=2;
r0=8080440u;
{pc=LD(u32,4,r4,4947155u);r4+=4;goto out;}
L4b7cd4:steps+=2;
r0=8080512u;
{pc=LD(u32,4,r4,4947161u);r4+=4;goto out;}
L4b7cda:steps+=2;
r0=8080540u;
{pc=LD(u32,4,r4,4947167u);r4+=4;goto out;}
L4b7ce0:steps+=2;
r0=8080252u;
{pc=LD(u32,4,r4,4947173u);r4+=4;goto out;}
L4b7ce6:steps+=2;
r0=8080468u;
{pc=LD(u32,4,r4,4947179u);r4+=4;goto out;}
L4b7cec:steps+=2;
r0=8080488u;
{pc=LD(u32,4,r4,4947185u);r4+=4;goto out;}
L4b7cf2:steps+=2;
r0=8080568u;
{pc=LD(u32,4,r4,4947191u);r4+=4;goto out;}
L4b7cf8:steps+=2;
r0=8080056u;
{pc=LD(u32,4,r4,4947197u);r4+=4;goto out;}
L4b7cfe:steps+=2;
r0=8080592u;
{pc=LD(u32,4,r4,4947203u);r4+=4;goto out;}
L4b7d04:steps+=2;
r0=8080080u;
{pc=LD(u32,4,r4,4947209u);r4+=4;goto out;}
L4b7d0a:steps+=2;
r0=8080724u;
{pc=LD(u32,4,r4,4947215u);r4+=4;goto out;}
L4b7d10:steps+=2;
r0=8080608u;
{pc=LD(u32,4,r4,4947221u);r4+=4;goto out;}
L4b7d16:steps+=2;
r0=8080628u;
{pc=LD(u32,4,r4,4947227u);r4+=4;goto out;}
L4b7d1c:steps+=2;
r0=8080644u;
{pc=LD(u32,4,r4,4947233u);r4+=4;goto out;}
L4b7d22:steps+=2;
r0=8080664u;
{pc=LD(u32,4,r4,4947239u);r4+=4;goto out;}
L4b7d28:steps+=2;
r0=8080684u;
{pc=LD(u32,4,r4,4947245u);r4+=4;goto out;}
L4b7d2e:steps+=2;
r0=8080208u;
{pc=LD(u32,4,r4,4947251u);r4+=4;goto out;}
L4b7d34:steps+=2;
r0=8080188u;
{pc=LD(u32,4,r4,4947257u);r4+=4;goto out;}
L4b7d3a:steps+=2;
r0=8080164u;
{pc=LD(u32,4,r4,4947263u);r4+=4;goto out;}
L4b7d40:steps+=2;
r0=8080232u;
{pc=LD(u32,4,r4,4947269u);r4+=4;goto out;}
L4b7d46:steps+=2;
r0=8080104u;
{pc=LD(u32,4,r4,4947275u);r4+=4;goto out;}
L4b7d4c:steps+=2;
r0=8080124u;
{pc=LD(u32,4,r4,4947281u);r4+=4;goto out;}
L4b7d52:steps+=2;
r0=8080144u;
{pc=LD(u32,4,r4,4947287u);r4+=4;goto out;}
L4b7d58:steps+=2;
r0=8079480u;
{pc=LD(u32,4,r4,4947293u);r4+=4;goto out;}
L4b7d5e:steps+=2;
r0=8079668u;
{pc=LD(u32,4,r4,4947299u);r4+=4;goto out;}
L4b7d64:steps+=2;
r0=8079500u;
{pc=LD(u32,4,r4,4947305u);r4+=4;goto out;}
L4b7d6a:steps+=2;
r0=8079604u;
{pc=LD(u32,4,r4,4947311u);r4+=4;goto out;}
L4b7d70:steps+=2;
r0=8079524u;
{pc=LD(u32,4,r4,4947317u);r4+=4;goto out;}
L4b7d76:steps+=2;
r0=8079580u;
{pc=LD(u32,4,r4,4947323u);r4+=4;goto out;}
L4b7d7c:steps+=2;
r0=8079624u;
{pc=LD(u32,4,r4,4947329u);r4+=4;goto out;}
L4b7d82:steps+=2;
r0=8079648u;
{pc=LD(u32,4,r4,4947335u);r4+=4;goto out;}
L4b7d88:steps+=2;
r0=8079552u;
{pc=LD(u32,4,r4,4947341u);r4+=4;goto out;}
L4b7d8e:steps+=2;
r0=8079684u;
{pc=LD(u32,4,r4,4947347u);r4+=4;goto out;}
L4b7d94:steps+=2;
r0=8079756u;
{pc=LD(u32,4,r4,4947353u);r4+=4;goto out;}
L4b7d9a:steps+=2;
r0=8079732u;
{pc=LD(u32,4,r4,4947359u);r4+=4;goto out;}
L4b7da0:steps+=2;
r0=8079708u;
{pc=LD(u32,4,r4,4947365u);r4+=4;goto out;}
L4b7da6:steps+=2;
r0=8079780u;
{pc=LD(u32,4,r4,4947371u);r4+=4;goto out;}
L4b7dac:steps+=2;
r0=8079800u;
{pc=LD(u32,4,r4,4947377u);r4+=4;goto out;}
L4b7db2:steps+=2;
r0=8079844u;
{pc=LD(u32,4,r4,4947383u);r4+=4;goto out;}
L4b7db8:steps+=2;
r0=8079868u;
{pc=LD(u32,4,r4,4947389u);r4+=4;goto out;}
L4b7dbe:steps+=2;
r0=8079888u;
{pc=LD(u32,4,r4,4947395u);r4+=4;goto out;}
L4b7dc4:steps+=2;
r0=8079820u;
{pc=LD(u32,4,r4,4947401u);r4+=4;goto out;}
L4b7dca:steps+=2;
r0=8082668u;
{pc=LD(u32,4,r4,4947407u);r4+=4;goto out;}
L4b7dd0:steps+=2;
r0=8082636u;
{pc=LD(u32,4,r4,4947413u);r4+=4;goto out;}
L4b7dd6:steps+=2;
r0=8082652u;
{pc=LD(u32,4,r4,4947419u);r4+=4;goto out;}
L4b7ddc:steps+=2;
r0=8082448u;
{pc=LD(u32,4,r4,4947425u);r4+=4;goto out;}
L4b7de2:steps+=2;
r0=8082544u;
{pc=LD(u32,4,r4,4947431u);r4+=4;goto out;}
L4b7de8:steps+=2;
r0=8082560u;
{pc=LD(u32,4,r4,4947437u);r4+=4;goto out;}
L4b7dee:steps+=2;
r0=8082028u;
{pc=LD(u32,4,r4,4947443u);r4+=4;goto out;}
L4b7df4:steps+=2;
r0=8082096u;
{pc=LD(u32,4,r4,4947449u);r4+=4;goto out;}
L4b7dfa:steps+=2;
r0=8082364u;
{pc=LD(u32,4,r4,4947455u);r4+=4;goto out;}
L4b7e00:steps+=2;
r0=8082132u;
{pc=LD(u32,4,r4,4947461u);r4+=4;goto out;}
L4b7e06:steps+=2;
r0=8082144u;
{pc=LD(u32,4,r4,4947467u);r4+=4;goto out;}
L4b7e0c:steps+=2;
r0=8082260u;
{pc=LD(u32,4,r4,4947473u);r4+=4;goto out;}
L4b7e12:steps+=2;
r0=8082348u;
{pc=LD(u32,4,r4,4947479u);r4+=4;goto out;}
L4b7e18:steps+=2;
r0=8082404u;
{pc=LD(u32,4,r4,4947485u);r4+=4;goto out;}
L4b7e1e:steps+=2;
r0=8082424u;
{pc=LD(u32,4,r4,4947491u);r4+=4;goto out;}
L4b7e24:steps+=2;
r0=8082468u;
{pc=LD(u32,4,r4,4947497u);r4+=4;goto out;}
L4b7e2a:steps+=2;
r0=8082048u;
{pc=LD(u32,4,r4,4947503u);r4+=4;goto out;}
L4b7e30:steps+=2;
r0=8082384u;
{pc=LD(u32,4,r4,4947509u);r4+=4;goto out;}
L4b7e36:steps+=2;
r0=8082112u;
{pc=LD(u32,4,r4,4947515u);r4+=4;goto out;}
L4b7e3c:steps+=2;
r0=8082280u;
{pc=LD(u32,4,r4,4947521u);r4+=4;goto out;}
L4b7e42:steps+=2;
r0=8082580u;
{pc=LD(u32,4,r4,4947527u);r4+=4;goto out;}
L4b7e48:steps+=2;
r0=8082596u;
{pc=LD(u32,4,r4,4947533u);r4+=4;goto out;}
L4b7e4e:steps+=2;
r0=8082616u;
{pc=LD(u32,4,r4,4947539u);r4+=4;goto out;}
L4b7e54:steps+=2;
r0=8082300u;
{pc=LD(u32,4,r4,4947545u);r4+=4;goto out;}
L4b7e5a:steps+=2;
r0=8082324u;
{pc=LD(u32,4,r4,4947551u);r4+=4;goto out;}
L4b7e60:steps+=2;
r0=8082072u;
{pc=LD(u32,4,r4,4947557u);r4+=4;goto out;}
L4b7e66:steps+=2;
r0=8082488u;
{pc=LD(u32,4,r4,4947563u);r4+=4;goto out;}
L4b7e6c:steps+=2;
r0=8082516u;
{pc=LD(u32,4,r4,4947569u);r4+=4;goto out;}
L4b7e72:steps+=2;
r0=8082184u;
{pc=LD(u32,4,r4,4947575u);r4+=4;goto out;}
L4b7e78:steps+=2;
r0=8082164u;
{pc=LD(u32,4,r4,4947581u);r4+=4;goto out;}
L4b7e7e:steps+=2;
r0=8082236u;
{pc=LD(u32,4,r4,4947587u);r4+=4;goto out;}
L4b7e84:steps+=2;
r0=8082212u;
{pc=LD(u32,4,r4,4947593u);r4+=4;goto out;}
L4b7e8a:steps+=2;
r0=8074176u;
{pc=LD(u32,4,r4,4947599u);r4+=4;goto out;}
L4b7e90:steps+=2;
r0=8077732u;
{pc=LD(u32,4,r4,4947605u);r4+=4;goto out;}
L4b7e96:steps+=2;
r0=8077752u;
{pc=LD(u32,4,r4,4947611u);r4+=4;goto out;}
L4b7e9c:steps+=2;
r0=8077684u;
{pc=LD(u32,4,r4,4947617u);r4+=4;goto out;}
L4b7ea2:steps+=2;
r0=8077704u;
{pc=LD(u32,4,r4,4947623u);r4+=4;goto out;}
L4b7ea8:steps+=2;
r0=8074336u;
{pc=LD(u32,4,r4,4947629u);r4+=4;goto out;}
L4b7eae:steps+=2;
r0=8074404u;
{pc=LD(u32,4,r4,4947635u);r4+=4;goto out;}
L4b7eb4:steps+=2;
r0=8074424u;
{pc=LD(u32,4,r4,4947641u);r4+=4;goto out;}
L4b7eba:steps+=2;
r0=8074296u;
{pc=LD(u32,4,r4,4947647u);r4+=4;goto out;}
L4b7ec0:steps+=2;
r0=8074316u;
{pc=LD(u32,4,r4,4947653u);r4+=4;goto out;}
L4b7ec6:steps+=2;
r0=8074352u;
{pc=LD(u32,4,r4,4947659u);r4+=4;goto out;}
L4b7ecc:steps+=2;
r0=8074368u;
{pc=LD(u32,4,r4,4947665u);r4+=4;goto out;}
L4b7ed2:steps+=2;
r0=8073840u;
{pc=LD(u32,4,r4,4947671u);r4+=4;goto out;}
L4b7ed8:steps+=2;
r0=8073860u;
{pc=LD(u32,4,r4,4947677u);r4+=4;goto out;}
L4b7ede:steps+=2;
r0=8075696u;
{pc=LD(u32,4,r4,4947683u);r4+=4;goto out;}
L4b7ee4:steps+=2;
r0=8076124u;
{pc=LD(u32,4,r4,4947689u);r4+=4;goto out;}
L4b7eea:steps+=2;
r0=8076168u;
{pc=LD(u32,4,r4,4947695u);r4+=4;goto out;}
L4b7ef0:steps+=2;
r0=8076192u;
{pc=LD(u32,4,r4,4947701u);r4+=4;goto out;}
L4b7ef6:steps+=2;
r0=8076144u;
{pc=LD(u32,4,r4,4947707u);r4+=4;goto out;}
L4b7efc:steps+=2;
r0=8076220u;
{pc=LD(u32,4,r4,4947713u);r4+=4;goto out;}
L4b7f02:steps+=2;
r0=8075264u;
{pc=LD(u32,4,r4,4947719u);r4+=4;goto out;}
L4b7f08:steps+=2;
r0=8075284u;
{pc=LD(u32,4,r4,4947725u);r4+=4;goto out;}
L4b7f0e:steps+=2;
r0=8075308u;
{pc=LD(u32,4,r4,4947731u);r4+=4;goto out;}
L4b7f14:steps+=2;
r0=8074208u;
{pc=LD(u32,4,r4,4947737u);r4+=4;goto out;}
L4b7f1a:steps+=2;
r0=8074248u;
{pc=LD(u32,4,r4,4947743u);r4+=4;goto out;}
L4b7f20:steps+=2;
r0=8074264u;
{pc=LD(u32,4,r4,4947749u);r4+=4;goto out;}
L4b7f26:steps+=2;
r0=8074280u;
{pc=LD(u32,4,r4,4947755u);r4+=4;goto out;}
L4b7f2c:steps+=2;
r0=8074224u;
{pc=LD(u32,4,r4,4947761u);r4+=4;goto out;}
L4b7f32:steps+=2;
r0=8074196u;
{pc=LD(u32,4,r4,4947767u);r4+=4;goto out;}
L4b7f38:steps+=2;
r0=8075112u;
{pc=LD(u32,4,r4,4947773u);r4+=4;goto out;}
L4b7f3e:steps+=2;
r0=8076324u;
{pc=LD(u32,4,r4,4947779u);r4+=4;goto out;}
L4b7f44:steps+=2;
r0=8076284u;
{pc=LD(u32,4,r4,4947785u);r4+=4;goto out;}
L4b7f4a:steps+=2;
r0=8076304u;
{pc=LD(u32,4,r4,4947791u);r4+=4;goto out;}
L4b7f50:steps+=2;
r0=8076264u;
{pc=LD(u32,4,r4,4947797u);r4+=4;goto out;}
L4b7f56:steps+=2;
r0=8076348u;
{pc=LD(u32,4,r4,4947803u);r4+=4;goto out;}
L4b7f5c:steps+=2;
r0=8076240u;
{pc=LD(u32,4,r4,4947809u);r4+=4;goto out;}
L4b7f62:steps+=2;
r0=8073792u;
{pc=LD(u32,4,r4,4947815u);r4+=4;goto out;}
L4b7f68:steps+=2;
r0=8073816u;
{pc=LD(u32,4,r4,4947821u);r4+=4;goto out;}
L4b7f6e:steps+=2;
r0=8077056u;
{pc=LD(u32,4,r4,4947827u);r4+=4;goto out;}
L4b7f74:steps+=2;
r0=8077072u;
{pc=LD(u32,4,r4,4947833u);r4+=4;goto out;}
L4b7f7a:steps+=2;
r0=8077100u;
{pc=LD(u32,4,r4,4947839u);r4+=4;goto out;}
L4b7f80:steps+=2;
r0=8077116u;
{pc=LD(u32,4,r4,4947845u);r4+=4;goto out;}
L4b7f86:steps+=2;
r0=8077132u;
{pc=LD(u32,4,r4,4947851u);r4+=4;goto out;}
L4b7f8c:steps+=2;
r0=8076368u;
{pc=LD(u32,4,r4,4947857u);r4+=4;goto out;}
L4b7f92:steps+=2;
r0=8073732u;
{pc=LD(u32,4,r4,4947863u);r4+=4;goto out;}
L4b7f98:steps+=2;
r0=8073752u;
{pc=LD(u32,4,r4,4947869u);r4+=4;goto out;}
L4b7f9e:steps+=2;
r0=8075232u;
{pc=LD(u32,4,r4,4947875u);r4+=4;goto out;}
L4b7fa4:steps+=2;
r0=8075096u;
{pc=LD(u32,4,r4,4947881u);r4+=4;goto out;}
L4b7faa:steps+=2;
r0=8075712u;
{pc=LD(u32,4,r4,4947887u);r4+=4;goto out;}
L4b7fb0:steps+=2;
r0=8075732u;
{pc=LD(u32,4,r4,4947893u);r4+=4;goto out;}
L4b7fb6:steps+=2;
r0=8075248u;
{pc=LD(u32,4,r4,4947899u);r4+=4;goto out;}
L4b7fbc:steps+=2;
r0=8075676u;
{pc=LD(u32,4,r4,4947905u);r4+=4;goto out;}
L4b7fc2:steps+=2;
r0=8073772u;
{pc=LD(u32,4,r4,4947911u);r4+=4;goto out;}
L4b7fc8:steps+=2;
r0=8077584u;
{pc=LD(u32,4,r4,4947917u);r4+=4;goto out;}
L4b7fce:steps+=2;
r0=8077560u;
{pc=LD(u32,4,r4,4947923u);r4+=4;goto out;}
L4b7fd4:steps+=2;
r0=8074444u;
{pc=LD(u32,4,r4,4947929u);r4+=4;goto out;}
L4b7fda:steps+=2;
r0=8074468u;
{pc=LD(u32,4,r4,4947935u);r4+=4;goto out;}
L4b7fe0:steps+=2;
r0=8074544u;
{pc=LD(u32,4,r4,4947941u);r4+=4;goto out;}
L4b7fe6:steps+=2;
r0=8074592u;
{pc=LD(u32,4,r4,4947947u);r4+=4;goto out;}
L4b7fec:steps+=2;
r0=8074640u;
{pc=LD(u32,4,r4,4947953u);r4+=4;goto out;}
L4b7ff2:steps+=2;
r0=8074664u;
{pc=LD(u32,4,r4,4947959u);r4+=4;goto out;}
L4b7ff8:steps+=2;
r0=8074492u;
{pc=LD(u32,4,r4,4947965u);r4+=4;goto out;}
L4b7ffe:steps+=2;
r0=8074568u;
{pc=LD(u32,4,r4,4947971u);r4+=4;goto out;}
L4b8004:steps+=2;
r0=8074616u;
{pc=LD(u32,4,r4,4947977u);r4+=4;goto out;}
L4b800a:steps+=2;
r0=8074684u;
{pc=LD(u32,4,r4,4947983u);r4+=4;goto out;}
L4b8010:steps+=2;
r0=8074516u;
{pc=LD(u32,4,r4,4947989u);r4+=4;goto out;}
L4b8016:steps+=2;
r0=8076088u;
{pc=LD(u32,4,r4,4947995u);r4+=4;goto out;}
L4b801c:steps+=2;
r0=8076068u;
{pc=LD(u32,4,r4,4948001u);r4+=4;goto out;}
L4b8022:steps+=2;
r0=8077248u;
{pc=LD(u32,4,r4,4948007u);r4+=4;goto out;}
L4b8028:steps+=2;
r0=8077372u;
{pc=LD(u32,4,r4,4948013u);r4+=4;goto out;}
L4b802e:steps+=2;
r0=8077308u;
{pc=LD(u32,4,r4,4948019u);r4+=4;goto out;}
L4b8034:steps+=2;
r0=8077276u;
{pc=LD(u32,4,r4,4948025u);r4+=4;goto out;}
L4b803a:steps+=2;
r0=8077336u;
{pc=LD(u32,4,r4,4948031u);r4+=4;goto out;}
L4b8040:steps+=2;
r0=8077400u;
{pc=LD(u32,4,r4,4948037u);r4+=4;goto out;}
L4b8046:steps+=2;
r0=8077148u;
{pc=LD(u32,4,r4,4948043u);r4+=4;goto out;}
L4b804c:steps+=2;
r0=8077180u;
{pc=LD(u32,4,r4,4948049u);r4+=4;goto out;}
L4b8052:steps+=2;
r0=8077212u;
{pc=LD(u32,4,r4,4948055u);r4+=4;goto out;}
L4b8058:steps+=2;
r0=8074088u;
{pc=LD(u32,4,r4,4948061u);r4+=4;goto out;}
L4b805e:steps+=2;
r0=8074064u;
{pc=LD(u32,4,r4,4948067u);r4+=4;goto out;}
L4b8064:steps+=2;
r0=8076496u;
{pc=LD(u32,4,r4,4948073u);r4+=4;goto out;}
L4b806a:steps+=2;
r0=8076516u;
{pc=LD(u32,4,r4,4948079u);r4+=4;goto out;}
L4b8070:steps+=2;
r0=8076604u;
{pc=LD(u32,4,r4,4948085u);r4+=4;goto out;}
L4b8076:steps+=2;
r0=8076624u;
{pc=LD(u32,4,r4,4948091u);r4+=4;goto out;}
L4b807c:steps+=2;
r0=8076584u;
{pc=LD(u32,4,r4,4948097u);r4+=4;goto out;}
L4b8082:steps+=2;
r0=8076544u;
{pc=LD(u32,4,r4,4948103u);r4+=4;goto out;}
L4b8088:steps+=2;
r0=8076668u;
{pc=LD(u32,4,r4,4948109u);r4+=4;goto out;}
L4b808e:steps+=2;
r0=8076648u;
{pc=LD(u32,4,r4,4948115u);r4+=4;goto out;}
L4b8094:steps+=2;
r0=8076564u;
{pc=LD(u32,4,r4,4948121u);r4+=4;goto out;}
L4b809a:steps+=2;
r0=8076392u;
{pc=LD(u32,4,r4,4948127u);r4+=4;goto out;}
L4b80a0:steps+=2;
r0=8076476u;
{pc=LD(u32,4,r4,4948133u);r4+=4;goto out;}
L4b80a6:steps+=2;
r0=8076760u;
{pc=LD(u32,4,r4,4948139u);r4+=4;goto out;}
L4b80ac:steps+=2;
r0=8076692u;
{pc=LD(u32,4,r4,4948145u);r4+=4;goto out;}
L4b80b2:steps+=2;
r0=8076712u;
{pc=LD(u32,4,r4,4948151u);r4+=4;goto out;}
L4b80b8:steps+=2;
r0=8076776u;
{pc=LD(u32,4,r4,4948157u);r4+=4;goto out;}
L4b80be:steps+=2;
r0=8076456u;
{pc=LD(u32,4,r4,4948163u);r4+=4;goto out;}
L4b80c4:steps+=2;
r0=8076736u;
{pc=LD(u32,4,r4,4948169u);r4+=4;goto out;}
L4b80ca:steps+=2;
r0=8076408u;
{pc=LD(u32,4,r4,4948175u);r4+=4;goto out;}
L4b80d0:steps+=2;
r0=8076432u;
{pc=LD(u32,4,r4,4948181u);r4+=4;goto out;}
L4b80d6:steps+=2;
r0=8074748u;
{pc=LD(u32,4,r4,4948187u);r4+=4;goto out;}
L4b80dc:steps+=2;
r0=8074768u;
{pc=LD(u32,4,r4,4948193u);r4+=4;goto out;}
L4b80e2:steps+=2;
r0=8074792u;
{pc=LD(u32,4,r4,4948199u);r4+=4;goto out;}
L4b80e8:steps+=2;
r0=8074812u;
{pc=LD(u32,4,r4,4948205u);r4+=4;goto out;}
L4b80ee:steps+=2;
r0=8074836u;
{pc=LD(u32,4,r4,4948211u);r4+=4;goto out;}
L4b80f4:steps+=2;
r0=8074856u;
{pc=LD(u32,4,r4,4948217u);r4+=4;goto out;}
L4b80fa:steps+=2;
r0=8075752u;
{pc=LD(u32,4,r4,4948223u);r4+=4;goto out;}
L4b8100:steps+=2;
r0=8075808u;
{pc=LD(u32,4,r4,4948229u);r4+=4;goto out;}
L4b8106:steps+=2;
r0=8075836u;
{pc=LD(u32,4,r4,4948235u);r4+=4;goto out;}
L4b810c:steps+=2;
r0=8075860u;
{pc=LD(u32,4,r4,4948241u);r4+=4;goto out;}
L4b8112:steps+=2;
r0=8075888u;
{pc=LD(u32,4,r4,4948247u);r4+=4;goto out;}
L4b8118:steps+=2;
r0=8075916u;
{pc=LD(u32,4,r4,4948253u);r4+=4;goto out;}
L4b811e:steps+=2;
r0=8075944u;
{pc=LD(u32,4,r4,4948259u);r4+=4;goto out;}
L4b8124:steps+=2;
r0=8075972u;
{pc=LD(u32,4,r4,4948265u);r4+=4;goto out;}
L4b812a:steps+=2;
r0=8076000u;
{pc=LD(u32,4,r4,4948271u);r4+=4;goto out;}
L4b8130:steps+=2;
r0=8075780u;
{pc=LD(u32,4,r4,4948277u);r4+=4;goto out;}
L4b8136:steps+=2;
r0=8074384u;
{pc=LD(u32,4,r4,4948283u);r4+=4;goto out;}
L4b813c:steps+=2;
r0=8074708u;
{pc=LD(u32,4,r4,4948289u);r4+=4;goto out;}
L4b8142:steps+=2;
r0=8074728u;
{pc=LD(u32,4,r4,4948295u);r4+=4;goto out;}
L4b8148:steps+=2;
r0=8076028u;
{pc=LD(u32,4,r4,4948301u);r4+=4;goto out;}
L4b814e:steps+=2;
r0=8076048u;
{pc=LD(u32,4,r4,4948307u);r4+=4;goto out;}
L4b8154:steps+=2;
r0=8075584u;
{pc=LD(u32,4,r4,4948313u);r4+=4;goto out;}
L4b815a:steps+=2;
r0=8075560u;
{pc=LD(u32,4,r4,4948319u);r4+=4;goto out;}
L4b8160:steps+=2;
r0=8073876u;
{pc=LD(u32,4,r4,4948325u);r4+=4;goto out;}
L4b8166:steps+=2;
r0=8075632u;
{pc=LD(u32,4,r4,4948331u);r4+=4;goto out;}
L4b816c:steps+=2;
r0=8077488u;
{pc=LD(u32,4,r4,4948337u);r4+=4;goto out;}
L4b8172:steps+=2;
r0=8077512u;
{pc=LD(u32,4,r4,4948343u);r4+=4;goto out;}
L4b8178:steps+=2;
r0=8077436u;
{pc=LD(u32,4,r4,4948349u);r4+=4;goto out;}
L4b817e:steps+=2;
r0=8077536u;
{pc=LD(u32,4,r4,4948355u);r4+=4;goto out;}
L4b8184:steps+=2;
r0=8077456u;
{pc=LD(u32,4,r4,4948361u);r4+=4;goto out;}
L4b818a:steps+=2;
r0=8075328u;
{pc=LD(u32,4,r4,4948367u);r4+=4;goto out;}
L4b8190:steps+=2;
r0=8075356u;
{pc=LD(u32,4,r4,4948373u);r4+=4;goto out;}
L4b8196:steps+=2;
r0=8075380u;
{pc=LD(u32,4,r4,4948379u);r4+=4;goto out;}
L4b819c:steps+=2;
r0=8075408u;
{pc=LD(u32,4,r4,4948385u);r4+=4;goto out;}
L4b81a2:steps+=2;
r0=8075436u;
{pc=LD(u32,4,r4,4948391u);r4+=4;goto out;}
L4b81a8:steps+=2;
r0=8075464u;
{pc=LD(u32,4,r4,4948397u);r4+=4;goto out;}
L4b81ae:steps+=2;
r0=8075488u;
{pc=LD(u32,4,r4,4948403u);r4+=4;goto out;}
L4b81b4:steps+=2;
r0=8075516u;
{pc=LD(u32,4,r4,4948409u);r4+=4;goto out;}
L4b81ba:steps+=2;
r0=8075204u;
{pc=LD(u32,4,r4,4948415u);r4+=4;goto out;}
L4b81c0:steps+=2;
r0=8075540u;
{pc=LD(u32,4,r4,4948421u);r4+=4;goto out;}
L4b81c6:steps+=2;
r0=8077664u;
{pc=LD(u32,4,r4,4948427u);r4+=4;goto out;}
L4b81cc:steps+=2;
r0=8073900u;
{pc=LD(u32,4,r4,4948433u);r4+=4;goto out;}
L4b81d2:steps+=2;
r0=8073920u;
{pc=LD(u32,4,r4,4948439u);r4+=4;goto out;}
L4b81d8:steps+=2;
r0=8073940u;
{pc=LD(u32,4,r4,4948445u);r4+=4;goto out;}
L4b81de:steps+=2;
r0=8073964u;
{pc=LD(u32,4,r4,4948451u);r4+=4;goto out;}
L4b81e4:steps+=2;
r0=8074108u;
{pc=LD(u32,4,r4,4948457u);r4+=4;goto out;}
L4b81ea:steps+=2;
r0=8074128u;
{pc=LD(u32,4,r4,4948463u);r4+=4;goto out;}
L4b81f0:steps+=2;
r0=8074152u;
{pc=LD(u32,4,r4,4948469u);r4+=4;goto out;}
L4b81f6:steps+=2;
r0=8076104u;
{pc=LD(u32,4,r4,4948475u);r4+=4;goto out;}
L4b81fc:steps+=2;
r0=8074044u;
{pc=LD(u32,4,r4,4948481u);r4+=4;goto out;}
L4b8202:steps+=2;
r0=8073996u;
{pc=LD(u32,4,r4,4948487u);r4+=4;goto out;}
L4b8208:steps+=2;
r0=8074020u;
{pc=LD(u32,4,r4,4948493u);r4+=4;goto out;}
L4b820e:steps+=2;
r0=8075608u;
{pc=LD(u32,4,r4,4948499u);r4+=4;goto out;}
L4b8214:steps+=2;
r0=8075132u;
{pc=LD(u32,4,r4,4948505u);r4+=4;goto out;}
L4b821a:steps+=2;
r0=8075152u;
{pc=LD(u32,4,r4,4948511u);r4+=4;goto out;}
L4b8220:steps+=2;
r0=8075176u;
{pc=LD(u32,4,r4,4948517u);r4+=4;goto out;}
L4b8226:steps+=2;
r0=8075652u;
{pc=LD(u32,4,r4,4948523u);r4+=4;goto out;}
L4b822c:steps+=2;
r0=8073640u;
{pc=LD(u32,4,r4,4948529u);r4+=4;goto out;}
L4b8232:steps+=2;
r0=8073652u;
{pc=LD(u32,4,r4,4948535u);r4+=4;goto out;}
L4b8238:steps+=2;
r0=8073672u;
{pc=LD(u32,4,r4,4948541u);r4+=4;goto out;}
L4b823e:steps+=2;
r0=8073692u;
{pc=LD(u32,4,r4,4948547u);r4+=4;goto out;}
L4b8244:steps+=2;
r0=8073712u;
{pc=LD(u32,4,r4,4948553u);r4+=4;goto out;}
L4b824a:steps+=2;
r0=8076988u;
{pc=LD(u32,4,r4,4948559u);r4+=4;goto out;}
L4b8250:steps+=2;
r0=8076828u;
{pc=LD(u32,4,r4,4948565u);r4+=4;goto out;}
L4b8256:steps+=2;
r0=8076936u;
{pc=LD(u32,4,r4,4948571u);r4+=4;goto out;}
L4b825c:steps+=2;
r0=8077020u;
{pc=LD(u32,4,r4,4948577u);r4+=4;goto out;}
L4b8262:steps+=2;
r0=8076964u;
{pc=LD(u32,4,r4,4948583u);r4+=4;goto out;}
L4b8268:steps+=2;
r0=8076804u;
{pc=LD(u32,4,r4,4948589u);r4+=4;goto out;}
L4b826e:steps+=2;
r0=8076856u;
{pc=LD(u32,4,r4,4948595u);r4+=4;goto out;}
L4b8274:steps+=2;
r0=8076876u;
{pc=LD(u32,4,r4,4948601u);r4+=4;goto out;}
L4b827a:steps+=2;
r0=8076904u;
{pc=LD(u32,4,r4,4948607u);r4+=4;goto out;}
L4b8280:steps+=2;
r0=8074880u;
{pc=LD(u32,4,r4,4948613u);r4+=4;goto out;}
L4b8286:steps+=2;
r0=8074968u;
{pc=LD(u32,4,r4,4948619u);r4+=4;goto out;}
L4b828c:steps+=2;
r0=8074988u;
{pc=LD(u32,4,r4,4948625u);r4+=4;goto out;}
L4b8292:steps+=2;
r0=8075072u;
{pc=LD(u32,4,r4,4948631u);r4+=4;goto out;}
L4b8298:steps+=2;
r0=8074904u;
{pc=LD(u32,4,r4,4948637u);r4+=4;goto out;}
L4b829e:steps+=2;
r0=8074924u;
{pc=LD(u32,4,r4,4948643u);r4+=4;goto out;}
L4b82a4:steps+=2;
r0=8074948u;
{pc=LD(u32,4,r4,4948649u);r4+=4;goto out;}
L4b82aa:steps+=2;
r0=8075012u;
{pc=LD(u32,4,r4,4948655u);r4+=4;goto out;}
L4b82b0:steps+=2;
r0=8075040u;
{pc=LD(u32,4,r4,4948661u);r4+=4;goto out;}
L4b82b6:steps+=2;
r0=8077632u;
{pc=LD(u32,4,r4,4948667u);r4+=4;goto out;}
L4b82bc:steps+=2;
r0=8077648u;
{pc=LD(u32,4,r4,4948673u);r4+=4;goto out;}
L4b82c2:steps+=2;
r0=8077608u;
{pc=LD(u32,4,r4,4948679u);r4+=4;goto out;}
L4b82c8:steps+=2;
r0=8079408u;
{pc=LD(u32,4,r4,4948685u);r4+=4;goto out;}
L4b82ce:steps+=2;
r0=8077812u;
{pc=LD(u32,4,r4,4948691u);r4+=4;goto out;}
L4b82d4:steps+=2;
r0=8077828u;
{pc=LD(u32,4,r4,4948697u);r4+=4;goto out;}
L4b82da:steps+=2;
r0=8079340u;
{pc=LD(u32,4,r4,4948703u);r4+=4;goto out;}
L4b82e0:steps+=2;
r0=8078028u;
{pc=LD(u32,4,r4,4948709u);r4+=4;goto out;}
L4b82e6:steps+=2;
r0=8078704u;
{pc=LD(u32,4,r4,4948715u);r4+=4;goto out;}
L4b82ec:steps+=2;
r0=8078724u;
{pc=LD(u32,4,r4,4948721u);r4+=4;goto out;}
L4b82f2:steps+=2;
r0=8078796u;
{pc=LD(u32,4,r4,4948727u);r4+=4;goto out;}
L4b82f8:steps+=2;
r0=8078808u;
{pc=LD(u32,4,r4,4948733u);r4+=4;goto out;}
L4b82fe:steps+=2;
r0=8078828u;
{pc=LD(u32,4,r4,4948739u);r4+=4;goto out;}
L4b8304:steps+=2;
r0=8078848u;
{pc=LD(u32,4,r4,4948745u);r4+=4;goto out;}
L4b830a:steps+=2;
r0=8078864u;
{pc=LD(u32,4,r4,4948751u);r4+=4;goto out;}
L4b8310:steps+=2;
r0=8078776u;
{pc=LD(u32,4,r4,4948757u);r4+=4;goto out;}
L4b8316:steps+=2;
r0=8078760u;
{pc=LD(u32,4,r4,4948763u);r4+=4;goto out;}
L4b831c:steps+=2;
r0=8078740u;
{pc=LD(u32,4,r4,4948769u);r4+=4;goto out;}
L4b8322:steps+=2;
r0=8079360u;
{pc=LD(u32,4,r4,4948775u);r4+=4;goto out;}
L4b8328:steps+=2;
r0=8077796u;
{pc=LD(u32,4,r4,4948781u);r4+=4;goto out;}
L4b832e:steps+=2;
r0=8077856u;
{pc=LD(u32,4,r4,4948787u);r4+=4;goto out;}
L4b8334:steps+=2;
r0=8077980u;
{pc=LD(u32,4,r4,4948793u);r4+=4;goto out;}
L4b833a:steps+=2;
r0=8077996u;
{pc=LD(u32,4,r4,4948799u);r4+=4;goto out;}
L4b8340:steps+=2;
r0=8078492u;
{pc=LD(u32,4,r4,4948805u);r4+=4;goto out;}
L4b8346:steps+=2;
r0=8078900u;
{pc=LD(u32,4,r4,4948811u);r4+=4;goto out;}
L4b834c:steps+=2;
r0=8078132u;
{pc=LD(u32,4,r4,4948817u);r4+=4;goto out;}
L4b8352:steps+=2;
r0=8078152u;
{pc=LD(u32,4,r4,4948823u);r4+=4;goto out;}
L4b8358:steps+=2;
r0=8078172u;
{pc=LD(u32,4,r4,4948829u);r4+=4;goto out;}
L4b835e:steps+=2;
r0=8078192u;
{pc=LD(u32,4,r4,4948835u);r4+=4;goto out;}
L4b8364:steps+=2;
r0=8078212u;
{pc=LD(u32,4,r4,4948841u);r4+=4;goto out;}
L4b836a:steps+=2;
r0=8078292u;
{pc=LD(u32,4,r4,4948847u);r4+=4;goto out;}
L4b8370:steps+=2;
r0=8078592u;
{pc=LD(u32,4,r4,4948853u);r4+=4;goto out;}
L4b8376:steps+=2;
r0=8078612u;
{pc=LD(u32,4,r4,4948859u);r4+=4;goto out;}
L4b837c:steps+=2;
r0=8078652u;
{pc=LD(u32,4,r4,4948865u);r4+=4;goto out;}
L4b8382:steps+=2;
r0=8078108u;
{pc=LD(u32,4,r4,4948871u);r4+=4;goto out;}
L4b8388:steps+=2;
r0=8078256u;
{pc=LD(u32,4,r4,4948877u);r4+=4;goto out;}
L4b838e:steps+=2;
r0=8078352u;
{pc=LD(u32,4,r4,4948883u);r4+=4;goto out;}
L4b8394:steps+=2;
r0=8078372u;
{pc=LD(u32,4,r4,4948889u);r4+=4;goto out;}
L4b839a:steps+=2;
r0=8078432u;
{pc=LD(u32,4,r4,4948895u);r4+=4;goto out;}
L4b83a0:steps+=2;
r0=8078232u;
{pc=LD(u32,4,r4,4948901u);r4+=4;goto out;}
L4b83a6:steps+=2;
r0=8078572u;
{pc=LD(u32,4,r4,4948907u);r4+=4;goto out;}
L4b83ac:steps+=2;
r0=8078512u;
{pc=LD(u32,4,r4,4948913u);r4+=4;goto out;}
L4b83b2:steps+=2;
r0=8078468u;
{pc=LD(u32,4,r4,4948919u);r4+=4;goto out;}
L4b83b8:steps+=2;
r0=8078632u;
{pc=LD(u32,4,r4,4948925u);r4+=4;goto out;}
L4b83be:steps+=2;
r0=8078392u;
{pc=LD(u32,4,r4,4948931u);r4+=4;goto out;}
L4b83c4:steps+=2;
r0=8078412u;
{pc=LD(u32,4,r4,4948937u);r4+=4;goto out;}
L4b83ca:steps+=2;
r0=8078552u;
{pc=LD(u32,4,r4,4948943u);r4+=4;goto out;}
L4b83d0:steps+=2;
r0=8078316u;
{pc=LD(u32,4,r4,4948949u);r4+=4;goto out;}
L4b83d6:steps+=2;
r0=8079296u;
{pc=LD(u32,4,r4,4948955u);r4+=4;goto out;}
L4b83dc:steps+=2;
r0=8079312u;
{pc=LD(u32,4,r4,4948961u);r4+=4;goto out;}
L4b83e2:steps+=2;
r0=8078448u;
{pc=LD(u32,4,r4,4948967u);r4+=4;goto out;}
L4b83e8:steps+=2;
r0=8078332u;
{pc=LD(u32,4,r4,4948973u);r4+=4;goto out;}
L4b83ee:steps+=2;
r0=8078528u;
{pc=LD(u32,4,r4,4948979u);r4+=4;goto out;}
L4b83f4:steps+=2;
r0=8077788u;
{pc=LD(u32,4,r4,4948985u);r4+=4;goto out;}
L4b83fa:steps+=2;
r0=8077780u;
{pc=LD(u32,4,r4,4948991u);r4+=4;goto out;}
L4b8400:steps+=2;
r0=8077772u;
{pc=LD(u32,4,r4,4948997u);r4+=4;goto out;}
L4b8406:steps+=2;
r0=8078044u;
{pc=LD(u32,4,r4,4949003u);r4+=4;goto out;}
L4b840c:steps+=2;
r0=8078880u;
{pc=LD(u32,4,r4,4949009u);r4+=4;goto out;}
L4b8412:steps+=2;
r0=8079428u;
{pc=LD(u32,4,r4,4949015u);r4+=4;goto out;}
L4b8418:steps+=2;
r0=8077844u;
{pc=LD(u32,4,r4,4949021u);r4+=4;goto out;}
L4b841e:steps+=2;
r0=8079464u;
{pc=LD(u32,4,r4,4949027u);r4+=4;goto out;}
L4b8424:steps+=2;
r0=8077876u;
{pc=LD(u32,4,r4,4949033u);r4+=4;goto out;}
L4b842a:steps+=2;
r0=8077940u;
{pc=LD(u32,4,r4,4949039u);r4+=4;goto out;}
L4b8430:steps+=2;
r0=8077896u;
{pc=LD(u32,4,r4,4949045u);r4+=4;goto out;}
L4b8436:steps+=2;
r0=8077916u;
{pc=LD(u32,4,r4,4949051u);r4+=4;goto out;}
L4b843c:steps+=2;
r0=8077960u;
{pc=LD(u32,4,r4,4949057u);r4+=4;goto out;}
L4b8442:steps+=2;
r0=8079180u;
{pc=LD(u32,4,r4,4949063u);r4+=4;goto out;}
L4b8448:steps+=2;
r0=8079244u;
{pc=LD(u32,4,r4,4949069u);r4+=4;goto out;}
L4b844e:steps+=2;
r0=8079220u;
{pc=LD(u32,4,r4,4949075u);r4+=4;goto out;}
L4b8454:steps+=2;
r0=8079200u;
{pc=LD(u32,4,r4,4949081u);r4+=4;goto out;}
L4b845a:steps+=2;
r0=8078684u;
{pc=LD(u32,4,r4,4949087u);r4+=4;goto out;}
L4b8460:steps+=2;
r0=8079444u;
{pc=LD(u32,4,r4,4949093u);r4+=4;goto out;}
L4b8466:steps+=2;
r0=8078920u;
{pc=LD(u32,4,r4,4949099u);r4+=4;goto out;}
L4b846c:steps+=2;
r0=8078948u;
{pc=LD(u32,4,r4,4949105u);r4+=4;goto out;}
L4b8472:steps+=2;
r0=8078972u;
{pc=LD(u32,4,r4,4949111u);r4+=4;goto out;}
L4b8478:steps+=2;
r0=8079000u;
{pc=LD(u32,4,r4,4949117u);r4+=4;goto out;}
L4b847e:steps+=2;
r0=8079028u;
{pc=LD(u32,4,r4,4949123u);r4+=4;goto out;}
L4b8484:steps+=2;
r0=8079056u;
{pc=LD(u32,4,r4,4949129u);r4+=4;goto out;}
L4b848a:steps+=2;
r0=8079080u;
{pc=LD(u32,4,r4,4949135u);r4+=4;goto out;}
L4b8490:steps+=2;
r0=8079108u;
{pc=LD(u32,4,r4,4949141u);r4+=4;goto out;}
L4b8496:steps+=2;
r0=8079164u;
{pc=LD(u32,4,r4,4949147u);r4+=4;goto out;}
L4b849c:steps+=2;
r0=8079328u;
{pc=LD(u32,4,r4,4949153u);r4+=4;goto out;}
L4b84a2:steps+=2;
r0=8079392u;
{pc=LD(u32,4,r4,4949159u);r4+=4;goto out;}
L4b84a8:steps+=2;
r0=8078068u;
{pc=LD(u32,4,r4,4949165u);r4+=4;goto out;}
L4b84ae:steps+=2;
r0=8078088u;
{pc=LD(u32,4,r4,4949171u);r4+=4;goto out;}
L4b84b4:steps+=2;
r0=8078056u;
{pc=LD(u32,4,r4,4949177u);r4+=4;goto out;}
L4b84ba:steps+=2;
r0=8079280u;
{pc=LD(u32,4,r4,4949183u);r4+=4;goto out;}
L4b84c0:steps+=2;
r0=8079264u;
{pc=LD(u32,4,r4,4949189u);r4+=4;goto out;}
L4b84c6:steps+=2;
r0=8078012u;
{pc=LD(u32,4,r4,4949195u);r4+=4;goto out;}
L4b84cc:steps+=2;
r0=8079376u;
{pc=LD(u32,4,r4,4949201u);r4+=4;goto out;}
L4b84d2:steps+=2;
r0=8078668u;
{pc=LD(u32,4,r4,4949207u);r4+=4;goto out;}
L4b84d8:steps+=2;
r0=8079148u;
{pc=LD(u32,4,r4,4949213u);r4+=4;goto out;}
L4b84de:steps+=2;
r0=8079132u;
{pc=LD(u32,4,r4,4949219u);r4+=4;goto out;}
L4b84e4:steps+=2;
r0=8078276u;
{pc=LD(u32,4,r4,4949225u);r4+=4;goto out;}
L4b84ea:steps+=2;
r0=8080900u;
{pc=LD(u32,4,r4,4949231u);r4+=4;goto out;}
L4b84f0:steps+=2;
r0=8081172u;
{pc=LD(u32,4,r4,4949237u);r4+=4;goto out;}
L4b84f6:steps+=2;
r0=8081204u;
{pc=LD(u32,4,r4,4949243u);r4+=4;goto out;}
L4b84fc:steps+=2;
r0=8080984u;
{pc=LD(u32,4,r4,4949249u);r4+=4;goto out;}
L4b8502:steps+=2;
r0=8081236u;
{pc=LD(u32,4,r4,4949255u);r4+=4;goto out;}
L4b8508:steps+=2;
r0=8081264u;
{pc=LD(u32,4,r4,4949261u);r4+=4;goto out;}
L4b850e:steps+=2;
r0=8081300u;
{pc=LD(u32,4,r4,4949267u);r4+=4;goto out;}
L4b8514:steps+=2;
r0=8081332u;
{pc=LD(u32,4,r4,4949273u);r4+=4;goto out;}
L4b851a:steps+=2;
r0=8080756u;
{pc=LD(u32,4,r4,4949279u);r4+=4;goto out;}
L4b8520:steps+=2;
r0=8080792u;
{pc=LD(u32,4,r4,4949285u);r4+=4;goto out;}
L4b8526:steps+=2;
r0=8080828u;
{pc=LD(u32,4,r4,4949291u);r4+=4;goto out;}
L4b852c:steps+=2;
r0=8080864u;
{pc=LD(u32,4,r4,4949297u);r4+=4;goto out;}
L4b8532:steps+=2;
r0=8081364u;
{pc=LD(u32,4,r4,4949303u);r4+=4;goto out;}
L4b8538:steps+=2;
r0=8081392u;
{pc=LD(u32,4,r4,4949309u);r4+=4;goto out;}
L4b853e:steps+=2;
r0=8081016u;
{pc=LD(u32,4,r4,4949315u);r4+=4;goto out;}
L4b8544:steps+=2;
r0=8081084u;
{pc=LD(u32,4,r4,4949321u);r4+=4;goto out;}
L4b854a:steps+=2;
r0=8081424u;
{pc=LD(u32,4,r4,4949327u);r4+=4;goto out;}
L4b8550:steps+=2;
r0=8081048u;
{pc=LD(u32,4,r4,4949333u);r4+=4;goto out;}
L4b8556:steps+=2;
r0=8081112u;
{pc=LD(u32,4,r4,4949339u);r4+=4;goto out;}
L4b855c:steps+=2;
r0=8080928u;
{pc=LD(u32,4,r4,4949345u);r4+=4;goto out;}
L4b8562:steps+=2;
r0=8081144u;
{pc=LD(u32,4,r4,4949351u);r4+=4;goto out;}
L4b8568:steps+=2;
r0=8080956u;
{pc=LD(u32,4,r4,4949357u);r4+=4;goto out;}
L4b856e:steps+=2;
r0=8081512u;
{pc=LD(u32,4,r4,4949363u);r4+=4;goto out;}
L4b8574:steps+=2;
r0=8081536u;
{pc=LD(u32,4,r4,4949369u);r4+=4;goto out;}
L4b857a:steps+=2;
r0=8081488u;
{pc=LD(u32,4,r4,4949375u);r4+=4;goto out;}
L4b8580:steps+=2;
r0=8081460u;
{pc=LD(u32,4,r4,4949381u);r4+=4;goto out;}
L4b8586:steps+=2;
r0=8082852u;
{pc=LD(u32,4,r4,4949387u);r4+=4;goto out;}
L4b858c:steps+=2;
r0=8082812u;
{pc=LD(u32,4,r4,4949393u);r4+=4;goto out;}
L4b8592:steps+=2;
r0=8082908u;
{pc=LD(u32,4,r4,4949399u);r4+=4;goto out;}
L4b8598:steps+=2;
r0=8082832u;
{pc=LD(u32,4,r4,4949405u);r4+=4;goto out;}
L4b859e:steps+=2;
r0=8083888u;
{pc=LD(u32,4,r4,4949411u);r4+=4;goto out;}
L4b85a4:steps+=2;
r0=8082928u;
{pc=LD(u32,4,r4,4949417u);r4+=4;goto out;}
L4b85aa:steps+=2;
r0=8082684u;
{pc=LD(u32,4,r4,4949423u);r4+=4;goto out;}
L4b85b0:steps+=2;
r0=8082700u;
{pc=LD(u32,4,r4,4949429u);r4+=4;goto out;}
L4b85b6:steps+=2;
r0=8082724u;
{pc=LD(u32,4,r4,4949435u);r4+=4;goto out;}
L4b85bc:steps+=2;
r0=8082748u;
{pc=LD(u32,4,r4,4949441u);r4+=4;goto out;}
L4b85c2:steps+=2;
r0=8082792u;
{pc=LD(u32,4,r4,4949447u);r4+=4;goto out;}
L4b85c8:steps+=2;
r0=8082868u;
{pc=LD(u32,4,r4,4949453u);r4+=4;goto out;}
L4b85ce:steps+=2;
r0=8082888u;
{pc=LD(u32,4,r4,4949459u);r4+=4;goto out;}
L4b85d4:steps+=2;
r0=8083812u;
{pc=LD(u32,4,r4,4949465u);r4+=4;goto out;}
L4b85da:steps+=2;
r0=8083212u;
{pc=LD(u32,4,r4,4949471u);r4+=4;goto out;}
L4b85e0:steps+=2;
r0=8083432u;
{pc=LD(u32,4,r4,4949477u);r4+=4;goto out;}
L4b85e6:steps+=2;
r0=8083652u;
{pc=LD(u32,4,r4,4949483u);r4+=4;goto out;}
L4b85ec:steps+=2;
r0=8083692u;
{pc=LD(u32,4,r4,4949489u);r4+=4;goto out;}
L4b85f2:steps+=2;
r0=8083712u;
{pc=LD(u32,4,r4,4949495u);r4+=4;goto out;}
L4b85f8:steps+=2;
r0=8083732u;
{pc=LD(u32,4,r4,4949501u);r4+=4;goto out;}
L4b85fe:steps+=2;
r0=8083752u;
{pc=LD(u32,4,r4,4949507u);r4+=4;goto out;}
L4b8604:steps+=2;
r0=8083772u;
{pc=LD(u32,4,r4,4949513u);r4+=4;goto out;}
L4b860a:steps+=2;
r0=8083792u;
{pc=LD(u32,4,r4,4949519u);r4+=4;goto out;}
L4b8610:steps+=2;
r0=8083232u;
{pc=LD(u32,4,r4,4949525u);r4+=4;goto out;}
L4b8616:steps+=2;
r0=8083252u;
{pc=LD(u32,4,r4,4949531u);r4+=4;goto out;}
L4b861c:steps+=2;
r0=8083272u;
{pc=LD(u32,4,r4,4949537u);r4+=4;goto out;}
L4b8622:steps+=2;
r0=8083292u;
{pc=LD(u32,4,r4,4949543u);r4+=4;goto out;}
L4b8628:steps+=2;
r0=8083312u;
{pc=LD(u32,4,r4,4949549u);r4+=4;goto out;}
L4b862e:steps+=2;
r0=8083332u;
{pc=LD(u32,4,r4,4949555u);r4+=4;goto out;}
L4b8634:steps+=2;
r0=8083352u;
{pc=LD(u32,4,r4,4949561u);r4+=4;goto out;}
L4b863a:steps+=2;
r0=8083372u;
{pc=LD(u32,4,r4,4949567u);r4+=4;goto out;}
L4b8640:steps+=2;
r0=8083392u;
{pc=LD(u32,4,r4,4949573u);r4+=4;goto out;}
L4b8646:steps+=2;
r0=8083412u;
{pc=LD(u32,4,r4,4949579u);r4+=4;goto out;}
L4b864c:steps+=2;
r0=8083452u;
{pc=LD(u32,4,r4,4949585u);r4+=4;goto out;}
L4b8652:steps+=2;
r0=8083472u;
{pc=LD(u32,4,r4,4949591u);r4+=4;goto out;}
L4b8658:steps+=2;
r0=8083492u;
{pc=LD(u32,4,r4,4949597u);r4+=4;goto out;}
L4b865e:steps+=2;
r0=8083512u;
{pc=LD(u32,4,r4,4949603u);r4+=4;goto out;}
L4b8664:steps+=2;
r0=8083532u;
{pc=LD(u32,4,r4,4949609u);r4+=4;goto out;}
L4b866a:steps+=2;
r0=8083552u;
{pc=LD(u32,4,r4,4949615u);r4+=4;goto out;}
L4b8670:steps+=2;
r0=8083572u;
{pc=LD(u32,4,r4,4949621u);r4+=4;goto out;}
L4b8676:steps+=2;
r0=8083592u;
{pc=LD(u32,4,r4,4949627u);r4+=4;goto out;}
L4b867c:steps+=2;
r0=8083612u;
{pc=LD(u32,4,r4,4949633u);r4+=4;goto out;}
L4b8682:steps+=2;
r0=8083632u;
{pc=LD(u32,4,r4,4949639u);r4+=4;goto out;}
L4b8688:steps+=2;
r0=8083672u;
{pc=LD(u32,4,r4,4949645u);r4+=4;goto out;}
L4b868e:steps+=2;
r0=8083836u;
{pc=LD(u32,4,r4,4949651u);r4+=4;goto out;}
L4b8694:steps+=2;
r0=8083860u;
{pc=LD(u32,4,r4,4949657u);r4+=4;goto out;}
L4b869a:steps+=2;
r0=8082948u;
{pc=LD(u32,4,r4,4949663u);r4+=4;goto out;}
L4b86a0:steps+=2;
r0=8083000u;
{pc=LD(u32,4,r4,4949669u);r4+=4;goto out;}
L4b86a6:steps+=2;
r0=8083052u;
{pc=LD(u32,4,r4,4949675u);r4+=4;goto out;}
L4b86ac:steps+=2;
r0=8083188u;
{pc=LD(u32,4,r4,4949681u);r4+=4;goto out;}
L4b86b2:steps+=2;
r0=8083104u;
{pc=LD(u32,4,r4,4949687u);r4+=4;goto out;}
L4b86b8:steps+=2;
r0=8083132u;
{pc=LD(u32,4,r4,4949693u);r4+=4;goto out;}
L4b86be:steps+=2;
r0=8083160u;
{pc=LD(u32,4,r4,4949699u);r4+=4;goto out;}
L4b86c4:steps+=2;
r0=8082972u;
{pc=LD(u32,4,r4,4949705u);r4+=4;goto out;}
L4b86ca:steps+=2;
r0=8083024u;
{pc=LD(u32,4,r4,4949711u);r4+=4;goto out;}
L4b86d0:steps+=2;
r0=8083076u;
{pc=LD(u32,4,r4,4949717u);r4+=4;goto out;}
L4b86d6:steps+=2;
r0=8082772u;
{pc=LD(u32,4,r4,4949723u);r4+=4;goto out;}
L4b86dc:steps+=2;
r0=8084140u;
{pc=LD(u32,4,r4,4949729u);r4+=4;goto out;}
L4b86e2:steps+=2;
r0=8084160u;
{pc=LD(u32,4,r4,4949735u);r4+=4;goto out;}
L4b86e8:steps+=2;
r0=8084120u;
{pc=LD(u32,4,r4,4949741u);r4+=4;goto out;}
L4b86ee:steps+=2;
r0=8084060u;
{pc=LD(u32,4,r4,4949747u);r4+=4;goto out;}
L4b86f4:steps+=2;
r0=8084084u;
{pc=LD(u32,4,r4,4949753u);r4+=4;goto out;}
L4b86fa:steps+=2;
r0=8083968u;
{pc=LD(u32,4,r4,4949759u);r4+=4;goto out;}
L4b8700:steps+=2;
r0=8083912u;
{pc=LD(u32,4,r4,4949765u);r4+=4;goto out;}
L4b8706:steps+=2;
r0=8084104u;
{pc=LD(u32,4,r4,4949771u);r4+=4;goto out;}
L4b870c:steps+=2;
r0=8083952u;
{pc=LD(u32,4,r4,4949777u);r4+=4;goto out;}
L4b8712:steps+=2;
r0=8083932u;
{pc=LD(u32,4,r4,4949783u);r4+=4;goto out;}
L4b8718:steps+=2;
r0=8083988u;
{pc=LD(u32,4,r4,4949789u);r4+=4;goto out;}
L4b871e:steps+=2;
r0=8084012u;
{pc=LD(u32,4,r4,4949795u);r4+=4;goto out;}
L4b8724:steps+=2;
r0=8084036u;
{pc=LD(u32,4,r4,4949801u);r4+=4;goto out;}
L4b872a:steps+=2;
r0=8081972u;
{pc=LD(u32,4,r4,4949807u);r4+=4;goto out;}
L4b8730:steps+=2;
r0=8081660u;
{pc=LD(u32,4,r4,4949813u);r4+=4;goto out;}
L4b8736:steps+=2;
r0=8081756u;
{pc=LD(u32,4,r4,4949819u);r4+=4;goto out;}
L4b873c:steps+=2;
r0=8081772u;
{pc=LD(u32,4,r4,4949825u);r4+=4;goto out;}
L4b8742:steps+=2;
r0=8081920u;
{pc=LD(u32,4,r4,4949831u);r4+=4;goto out;}
L4b8748:steps+=2;
r0=8081936u;
{pc=LD(u32,4,r4,4949837u);r4+=4;goto out;}
L4b874e:steps+=2;
r0=8081956u;
{pc=LD(u32,4,r4,4949843u);r4+=4;goto out;}
L4b8754:steps+=2;
r0=8081832u;
{pc=LD(u32,4,r4,4949849u);r4+=4;goto out;}
L4b875a:steps+=2;
r0=8081740u;
{pc=LD(u32,4,r4,4949855u);r4+=4;goto out;}
L4b8760:steps+=2;
r0=8081640u;
{pc=LD(u32,4,r4,4949861u);r4+=4;goto out;}
L4b8766:steps+=2;
r0=8081808u;
{pc=LD(u32,4,r4,4949867u);r4+=4;goto out;}
L4b876c:steps+=2;
r0=8082012u;
{pc=LD(u32,4,r4,4949873u);r4+=4;goto out;}
L4b8772:steps+=2;
r0=8081676u;
{pc=LD(u32,4,r4,4949879u);r4+=4;goto out;}
L4b8778:steps+=2;
r0=8081624u;
{pc=LD(u32,4,r4,4949885u);r4+=4;goto out;}
L4b877e:steps+=2;
r0=8081700u;
{pc=LD(u32,4,r4,4949891u);r4+=4;goto out;}
L4b8784:steps+=2;
r0=8081720u;
{pc=LD(u32,4,r4,4949897u);r4+=4;goto out;}
L4b878a:steps+=2;
r0=8081792u;
{pc=LD(u32,4,r4,4949903u);r4+=4;goto out;}
L4b8790:steps+=2;
r0=8081900u;
{pc=LD(u32,4,r4,4949909u);r4+=4;goto out;}
L4b8796:steps+=2;
r0=8081992u;
{pc=LD(u32,4,r4,4949915u);r4+=4;goto out;}
L4b879c:steps+=2;
r0=8081880u;
{pc=LD(u32,4,r4,4949921u);r4+=4;goto out;}
L4b87a2:steps+=2;
r0=8081856u;
{pc=LD(u32,4,r4,4949927u);r4+=4;goto out;}
L4b87a8:steps+=2;
r0=8081608u;
{pc=LD(u32,4,r4,4949933u);r4+=4;goto out;}
L4b87ae:steps+=2;
r0=8081576u;
{pc=LD(u32,4,r4,4949939u);r4+=4;goto out;}
L4b87b4:steps+=2;
r0=8081560u;
{pc=LD(u32,4,r4,4949945u);r4+=4;goto out;}
L4b87ba:steps+=2;
r0=8081592u;
{pc=LD(u32,4,r4,4949951u);r4+=4;goto out;}
L4b87c0:steps+=2;
r0=8037897u;
{pc=LD(u32,4,r4,4949957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b8f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4951952u:goto L4b8f90;
default:goto out_flags;}
L4b8f90:steps+=1;
{pc=4952624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b8fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4951984u:goto L4b8fb0;
case 4952003u:goto L4b8fc3;
case 4952013u:goto L4b8fcd;
case 4952018u:goto L4b8fd2;
case 4952027u:goto L4b8fdb;
case 4952036u:goto L4b8fe4;
case 4952041u:goto L4b8fe9;
case 4952044u:goto L4b8fec;
case 4952059u:goto L4b8ffb;
case 4952063u:goto L4b8fff;
case 4952069u:goto L4b9005;
case 4952084u:goto L4b9014;
case 4952122u:goto L4b903a;
case 4952132u:goto L4b9044;
case 4952137u:goto L4b9049;
default:goto out_flags;}
L4b8fb0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4951987u);r4=p;}
r5=LD(u32,4,(28u+r4),4951988u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951992u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951993u);r4=p;}
r7=r0;
r0=r3;
{u32 t=4220928u,p=r4-4;ST(u32,4,p,4952003u,4951998u);r4=p;pc=t;goto out;}
L4b8fc3:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,4952007u);
if(!zf)goto L4b8fd2;
L4b8fcd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4952018u,4952013u);r4=p;pc=t;goto out;}
L4b8fd2:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4952018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4952021u);
if(zf)goto L4b9005;
L4b8fdb:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4952027u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),4952031u);
if(cf)goto L4b8fe9;
L4b8fe4:steps+=2;
r6=LD(u32,4,(16u+r6),4952036u);
goto L4b8fec;
L4b8fe9:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b8fec:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952044u);r4=p;}
r0=LD(u32,4,(20u+r7),4952045u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952049u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4952050u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4952059u,4952054u);r4=p;pc=t;goto out;}
L4b8ffb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4b9005;
L4b8fff:steps+=2;
r0=(16u+r4);
goto L4b9014;
L4b9005:steps+=4;
r1=LD(u32,4,(4u+r3),4952069u);
ST(u32,4,(28u+r4),r1,4952072u);
ST(u32,4,(24u+r4),r3,4952076u);
r0=(24u+r4);
L4b9014:steps+=10;
r2=LD(u32,4,(0u+r0),4952084u);
r0=LD(u32,4,(4u+r0),4952086u);
{u32 x=LD(u32,4,r4,4952089u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4952090u);
{u32 x=LD(u32,4,r4,4952093u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,4952094u);
r0=r5;
{u32 x=LD(u32,4,r4,4952099u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4952103u);r4+=8;goto out;}
L4b903a:steps+=4;
r0=LD(u32,4,(0u+r6),4952122u);
r1=LD(u32,4,(4u+r6),4952124u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4952127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9049;
L4b9044:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4952137u,4952132u);r4=p;pc=t;goto out;}
L4b9049:steps+=3;
r0=LD(u32,4,(4u+r6),4952137u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4952143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952192u:goto L4b9080;
case 4952209u:goto L4b9091;
case 4952211u:goto L4b9093;
case 4952216u:goto L4b9098;
case 4952221u:goto L4b909d;
case 4952225u:goto L4b90a1;
case 4952231u:goto L4b90a7;
case 4952240u:goto L4b90b0;
case 4952247u:goto L4b90b7;
case 4952278u:goto L4b90d6;
case 4952283u:goto L4b90db;
case 4952287u:goto L4b90df;
case 4952292u:goto L4b90e4;
case 4952297u:goto L4b90e9;
case 4952302u:goto L4b90ee;
default:goto out_flags;}
L4b9080:steps+=7;
r2=LD(u32,4,(4u+r0),4952192u);
r1=LD(u32,4,(4u+r2),4952195u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),4952201u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952206u);r4=p;}
if(!zf)goto L4b90a7;
L4b9091:steps+=1;
r6=LD(u32,4,(0u+r3),4952209u);
L4b9093:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4952211u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b909d;
L4b9098:steps+=2;
r1=LD(u32,4,(8u+r1),4952216u);
goto L4b90a1;
L4b909d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4952223u);
L4b90a1:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4952225u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4952211u;goto out_flags;}goto L4b9093;}
L4b90a7:steps+=4;
{u32 x=r2,y=(LD(u32,4,(4u+r0),4952231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
r6=r0;
if(zf)goto L4b90b7;
L4b90b0:steps+=3;
r1=LD(u32,4,(0u+r3),4952240u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),4952242u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b90db;
L4b90b7:steps+=10;
r2=LD(u32,4,(0u+r3),4952247u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952249u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952250u);r4=p;}
r1=(16u+r4);
ST(u32,4,(16u+r4),r2,4952255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4952259u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4952264u);r4=p;}
ST(u32,4,(28u+r4),0u,4952265u);
{u32 t=4952768u,p=r4-4;ST(u32,4,p,4952278u,4952273u);r4=p;pc=t;goto out;}
L4b90d6:steps+=2;
r6=LD(u32,4,(0u+r0),4952278u);
r7=LD(u32,4,(4u+r0),4952280u);
L4b90db:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b90e4;
L4b90df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4952292u,4952287u);r4=p;pc=t;goto out;}
L4b90e4:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4952292u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b90ee;
L4b90e9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4952302u,4952297u);r4=p;pc=t;goto out;}
L4b90ee:steps+=5;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,4952305u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4952306u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4952310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952320u:goto L4b9100;
default:goto out_flags;}
L4b9100:steps+=1;
{pc=4953376u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952336u:goto L4b9110;
default:goto out_flags;}
L4b9110:steps+=4;
r2=LD(u32,4,(4u+r1),4952336u);
ST(u32,4,(4u+r0),r2,4952339u);
ST(u32,4,(0u+r0),r1,4952342u);
{pc=LD(u32,4,r4,4952344u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952400u:goto L4b9150;
case 4952416u:goto L4b9160;
case 4952418u:goto L4b9162;
case 4952423u:goto L4b9167;
case 4952428u:goto L4b916c;
case 4952432u:goto L4b9170;
case 4952438u:goto L4b9176;
case 4952453u:goto L4b9185;
case 4952460u:goto L4b918c;
case 4952479u:goto L4b919f;
default:goto out_flags;}
L4b9150:steps+=6;
r2=LD(u32,4,(4u+r6),4952400u);
r1=LD(u32,4,(4u+r2),4952403u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),4952409u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952413u);r4=p;}
if(!zf)goto L4b9176;
L4b9160:steps+=1;
r7=LD(u32,4,(0u+r3),4952416u);
L4b9162:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4952418u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b916c;
L4b9167:steps+=2;
r1=LD(u32,4,(8u+r1),4952423u);
goto L4b9170;
L4b916c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4952430u);
L4b9170:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4952432u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4952418u;goto out_flags;}goto L4b9162;}
L4b9176:steps+=5;
r1=LD(u32,4,(4u+r6),4952438u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,4952443u);
ST(u32,4,(8u+r4),r6,4952447u);
if(zf)goto L4b919f;
L4b9185:steps+=3;
r7=LD(u32,4,(0u+r3),4952453u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),4952455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4b919f;
L4b918c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),4952464u);
r1=LD(u32,4,(4u+r1),4952466u);
ST(u32,4,(0u+r0),r2,4952469u);
ST(u32,4,(4u+r0),r1,4952471u);
{u32 x=LD(u32,4,r4,4952474u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4952478u);r4+=4;goto out;}
L4b919f:steps+=10;
ST(u32,4,(20u+r4),r1,4952479u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,4952487u);
r2=LD(u32,4,(0u+r1),4952491u);
r1=LD(u32,4,(4u+r1),4952493u);
ST(u32,4,(0u+r0),r2,4952496u);
ST(u32,4,(4u+r0),r1,4952498u);
{u32 x=LD(u32,4,r4,4952501u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4952505u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b91c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952512u:goto L4b91c0;
case 4952517u:goto L4b91c5;
case 4952522u:goto L4b91ca;
case 4952532u:goto L4b91d4;
case 4952537u:goto L4b91d9;
default:goto out_flags;}
L4b91c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4952512u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b91ca;
L4b91c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4952522u,4952517u);r4=p;pc=t;goto out;}
L4b91ca:steps+=4;
r0=LD(u32,4,(0u+r6),4952522u);
r1=LD(u32,4,(4u+r6),4952524u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4952527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b91d9;
L4b91d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4952537u,4952532u);r4=p;pc=t;goto out;}
L4b91d9:steps+=3;
r0=LD(u32,4,(4u+r6),4952537u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4952543u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b91e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952544u:goto L4b91e0;
case 4952550u:goto L4b91e6;
case 4952554u:goto L4b91ea;
case 4952559u:goto L4b91ef;
default:goto out_flags;}
L4b91e0:steps+=3;
r0=LD(u32,4,(0u+r7),4952544u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b91ea;
L4b91e6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),4952550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b91ef;
L4b91ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4952559u,4952554u);r4=p;pc=t;goto out;}
L4b91ef:steps+=6;
r0=LD(u32,4,(4u+r7),4952559u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4952564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4952572u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952624u:goto L4b9230;
case 4952655u:goto L4b924f;
case 4952664u:goto L4b9258;
default:goto out_flags;}
L4b9230:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4952624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952633u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4952636u);
r1=LD(u32,4,(0u+r0),4952639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952641u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952642u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4952643u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952644u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952649u);r4=p;}
{u32 t=4953552u,p=r4-4;ST(u32,4,p,4952655u,4952650u);r4=p;pc=t;goto out;}
L4b924f:steps+=3;
r1=LD(u32,4,(4u+r7),4952655u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4952658u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4952664u,4952659u);r4=p;pc=t;goto out;}
L4b9258:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4952669u);
ST(u32,4,(8u+r7),r0,4952672u);
{u32 x=LD(u32,4,r4,4952675u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4952678u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4952679u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952704u:goto L4b9280;
default:goto out_flags;}
L4b9280:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4952707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b92c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952768u:goto L4b92c0;
case 4952787u:goto L4b92d3;
case 4952806u:goto L4b92e6;
case 4952818u:goto L4b92f2;
case 4952835u:goto L4b9303;
case 4952839u:goto L4b9307;
case 4952844u:goto L4b930c;
case 4952854u:goto L4b9316;
case 4952869u:goto L4b9325;
case 4952881u:goto L4b9331;
case 4952893u:goto L4b933d;
case 4952904u:goto L4b9348;
case 4952908u:goto L4b934c;
case 4952913u:goto L4b9351;
case 4952923u:goto L4b935b;
case 4952940u:goto L4b936c;
case 4952954u:goto L4b937a;
case 4952966u:goto L4b9386;
case 4952973u:goto L4b938d;
case 4952990u:goto L4b939e;
case 4953005u:goto L4b93ad;
case 4953017u:goto L4b93b9;
case 4953030u:goto L4b93c6;
case 4953042u:goto L4b93d2;
case 4953049u:goto L4b93d9;
case 4953051u:goto L4b93db;
case 4953079u:goto L4b93f7;
case 4953092u:goto L4b9404;
case 4953100u:goto L4b940c;
case 4953111u:goto L4b9417;
case 4953126u:goto L4b9426;
case 4953131u:goto L4b942b;
case 4953140u:goto L4b9434;
case 4953152u:goto L4b9440;
case 4953166u:goto L4b944e;
case 4953178u:goto L4b945a;
case 4953182u:goto L4b945e;
case 4953193u:goto L4b9469;
case 4953235u:goto L4b9493;
case 4953240u:goto L4b9498;
case 4953245u:goto L4b949d;
case 4953249u:goto L4b94a1;
case 4953255u:goto L4b94a7;
case 4953256u:goto L4b94a8;
default:goto out_flags;}
L4b92c0:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4952771u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4952772u);r4=p;}
r5=LD(u32,4,(40u+r4),4952773u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),4952779u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952783u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952784u);r4=p;}
if(!zf)goto L4b92f2;
L4b92d3:steps+=8;
r0=LD(u32,4,(52u+r4),4952787u);
r1=LD(u32,4,(4u+r3),4952791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952794u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4952795u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4952796u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4952798u);r4=p;}
r7=r3;
{u32 t=4954448u,p=r4-4;ST(u32,4,p,4952806u,4952801u);r4=p;pc=t;goto out;}
L4b92e6:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4952808u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4952809u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4952810u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4952811u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4952815u);r4+=20;goto out;}
L4b92f2:steps+=6;
r2=LD(u32,4,(4u+r3),4952818u);
r7=LD(u32,4,(56u+r4),4952821u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r2),4952827u);
ST(u32,4,(32u+r4),r0,4952829u);
if(zf)goto L4b9307;
L4b9303:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b930c;
L4b9307:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4952844u,4952839u);r4=p;pc=t;goto out;}
L4b930c:steps+=3;
r6=LD(u32,4,(60u+r4),4952844u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4952848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b933d;
L4b9316:steps+=4;
r0=LD(u32,4,(52u+r4),4952854u);
r1=LD(u32,4,(0u+r0),4952858u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),4952860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b945e;
L4b9325:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952869u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952870u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4952871u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4952873u);r4=p;}
r7=r3;
{u32 t=4954448u,p=r4-4;ST(u32,4,p,4952881u,4952876u);r4=p;pc=t;goto out;}
L4b9331:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4952883u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4952884u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4952885u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4952886u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4952890u);r4+=20;goto out;}
L4b933d:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),4952895u);
ST(u32,4,(32u+r4),r2,4952898u);
if(zf)goto L4b934c;
L4b9348:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9351;
L4b934c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4952913u,4952908u);r4=p;pc=t;goto out;}
L4b9351:steps+=3;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4952913u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r4),4952917u);
if(!zf)goto L4b9386;
L4b935b:steps+=5;
r0=LD(u32,4,(4u+r3),4952923u);
r0=LD(u32,4,(8u+r0),4952926u);
r1=LD(u32,4,(12u+r0),4952929u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4952932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b945a;
L4b936c:steps+=7;
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4952942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952943u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4952944u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4952946u);r4=p;}
r7=r3;
{u32 t=4954448u,p=r4-4;ST(u32,4,p,4952954u,4952949u);r4=p;pc=t;goto out;}
L4b937a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4952956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4952957u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4952958u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4952959u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4952963u);r4+=20;goto out;}
L4b9386:steps+=3;
r0=LD(u32,4,(0u+r2),4952966u);
{u32 x=LD(u32,4,(12u+r6),4952968u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b93d9;
L4b938d:steps+=4;
ST(u32,4,(24u+r4),r6,4952973u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4952981u);
{u32 t=4957568u,p=r4-4;ST(u32,4,p,4952990u,4952985u);r4=p;pc=t;goto out;}
L4b939e:steps+=5;
r2=LD(u32,4,(52u+r4),4952990u);
r0=LD(u32,4,(0u+r2),4952994u);
r1=LD(u32,4,(24u+r4),4952996u);
{u32 x=LD(u32,4,(12u+r1),4953000u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b93d2;
L4b93ad:steps+=5;
r0=LD(u32,4,(8u+r1),4953005u);
{u32 x=LD(u8,1,(21u+r0),4953008u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4953012u);r4=p;}
r7=r3;
if(!zf)goto L4b942b;
L4b93b9:steps+=5;
r1=LD(u32,4,(64u+r4),4953017u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4953021u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4953022u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4953024u);r4=p;}
{u32 t=4954448u,p=r4-4;ST(u32,4,p,4953030u,4953025u);r4=p;pc=t;goto out;}
L4b93c6:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4953032u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4953033u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4953034u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4953035u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4953039u);r4+=20;goto out;}
L4b93d2:steps+=2;
r6=LD(u32,4,(60u+r4),4953042u);
{u32 x=LD(u32,4,(12u+r6),4953046u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4b93d9:steps+=1;
if(!(sf^of))goto L4b945a;
L4b93db:steps+=7;
r2=LD(u32,4,(4u+r3),4953051u);
ST(u32,4,(24u+r4),r6,4953054u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4953062u);
ST(u32,4,(32u+r4),r2,4953066u);
ST(u32,4,(28u+r4),r3,4953070u);
{u32 t=4957696u,p=r4-4;ST(u32,4,p,4953079u,4953074u);r4=p;pc=t;goto out;}
L4b93f7:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=4952544u,p=r4-4;ST(u32,4,p,4953092u,4953087u);r4=p;pc=t;goto out;}
L4b9404:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4953094u);
if(!zf)goto L4b9417;
L4b940c:steps+=4;
r1=LD(u32,4,(52u+r4),4953100u);
r2=LD(u32,4,(0u+r1),4953104u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4953106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b945a;
L4b9417:steps+=5;
r1=LD(u32,4,(60u+r4),4953111u);
r2=LD(u32,4,(8u+r1),4953115u);
{u32 x=LD(u8,1,(21u+r2),4953118u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L4b9440;
L4b9426:steps+=2;
r0=LD(u32,4,(52u+r4),4953126u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4953130u);r4=p;}
L4b942b:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4953131u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4953132u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4953134u);r4=p;}
{u32 t=4954448u,p=r4-4;ST(u32,4,p,4953140u,4953135u);r4=p;pc=t;goto out;}
L4b9434:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4953142u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4953143u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4953144u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4953145u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4953149u);r4+=20;goto out;}
L4b9440:steps+=6;
r1=LD(u32,4,(52u+r4),4953152u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4953156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4953157u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4953158u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4953160u);r4=p;}
{u32 t=4954448u,p=r4-4;ST(u32,4,p,4953166u,4953161u);r4=p;pc=t;goto out;}
L4b944e:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4953168u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4953169u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4953170u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4953171u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4953175u);r4+=20;goto out;}
L4b945a:steps+=1;
r0=LD(u32,4,(52u+r4),4953178u);
L4b945e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4953182u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4953187u);r4=p;}
{u32 t=4953968u,p=r4-4;ST(u32,4,p,4953193u,4953188u);r4=p;pc=t;goto out;}
L4b9469:steps+=11;
r1=LD(u32,4,(0u+r0),4953193u);
{u32 x=LD(u32,4,r4,4953195u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,4953196u);
r2=LD(u32,4,(4u+r0),4953199u);
{u32 x=LD(u32,4,r4,4953202u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,4953203u);
r0=r5;
{u32 x=LD(u32,4,r4,4953208u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4953209u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4953213u);r4+=20;goto out;}
L4b9493:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4953235u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b949d;
L4b9498:steps+=2;
r1=LD(u32,4,(8u+r1),4953240u);
goto L4b94a1;
L4b949d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4953247u);
L4b94a1:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4953249u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4953235u;goto out_flags;}goto L4b9493;}
L4b94a7:steps+=1;
{u32 x=LD(u32,4,r4,4953255u);r4+=4;r7=x;}
L4b94a8:steps+=3;
ST(u32,4,(4u+r0),r2,4953256u);
ST(u32,4,(0u+r0),r6,4953259u);
{pc=LD(u32,4,r4,4953261u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b94b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953264u:goto L4b94b0;
case 4953281u:goto L4b94c1;
case 4953292u:goto L4b94cc;
case 4953300u:goto L4b94d4;
case 4953311u:goto L4b94df;
default:goto out_flags;}
L4b94b0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4953264u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4953265u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4953266u);r4=p;}
r7=LD(u32,4,(16u+r4),4953267u);
{u32 x=LD(u8,1,(21u+r7),4953271u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L4b94df;
L4b94c1:steps+=4;
r0=LD(u32,4,(8u+r6),4953281u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4953284u);r4=p;}
r1=r3;
{u32 t=4953264u,p=r4-4;ST(u32,4,p,4953292u,4953287u);r4=p;pc=t;goto out;}
L4b94cc:steps+=3;
r6=LD(u32,4,(0u+r6),4953292u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4953294u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4953300u,4953295u);r4=p;pc=t;goto out;}
L4b94d4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r6),4953303u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=4953281u;goto out_flags;}goto L4b94c1;}
L4b94df:steps+=4;
{u32 x=LD(u32,4,r4,4953311u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4953312u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4953313u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4953314u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b94f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953328u:goto L4b94f0;
default:goto out_flags;}
L4b94f0:steps+=2;
r0=LD(u32,4,(4u+r0),4953328u);
{pc=LD(u32,4,r4,4953331u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953344u:goto L4b9500;
default:goto out_flags;}
L4b9500:steps+=3;
r0=LD(u32,4,(4u+r0),4953344u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4953350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953360u:goto L4b9510;
default:goto out_flags;}
L4b9510:steps+=3;
r0=LD(u32,4,(4u+r0),4953360u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4953366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953376u:goto L4b9520;
case 4953407u:goto L4b953f;
case 4953416u:goto L4b9548;
case 4953474u:goto L4b9582;
case 4953498u:goto L4b959a;
case 4953508u:goto L4b95a4;
case 4953513u:goto L4b95a9;
default:goto out_flags;}
L4b9520:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4953376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4953385u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4953388u);
r1=LD(u32,4,(0u+r0),4953391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4953393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4953394u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4953395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4953396u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4953401u);r4=p;}
{u32 t=4954192u,p=r4-4;ST(u32,4,p,4953407u,4953402u);r4=p;pc=t;goto out;}
L4b953f:steps+=3;
r1=LD(u32,4,(4u+r7),4953407u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4953410u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4953416u,4953411u);r4=p;pc=t;goto out;}
L4b9548:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4953421u);
ST(u32,4,(8u+r7),r0,4953424u);
{u32 x=LD(u32,4,r4,4953427u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4953430u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4953431u);r4+=4;goto out;}
L4b9582:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4953476u);
{pc=LD(u32,4,r4,4953478u);r4+=4;goto out;}
L4b959a:steps+=4;
r0=LD(u32,4,(0u+r6),4953498u);
r1=LD(u32,4,(4u+r6),4953500u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4953503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b95a9;
L4b95a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4953513u,4953508u);r4=p;pc=t;goto out;}
L4b95a9:steps+=3;
r0=LD(u32,4,(4u+r6),4953513u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4953519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b95b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953520u:goto L4b95b0;
default:goto out_flags;}
L4b95b0:steps+=2;
r0=LD(u32,4,(4u+r0),4953520u);
{pc=LD(u32,4,r4,4953523u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b95c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953536u:goto L4b95c0;
default:goto out_flags;}
L4b95c0:steps+=6;
r2=LD(u32,4,(0u+r1),4953536u);
r1=LD(u32,4,(4u+r4),4953538u);
ST(u32,4,(0u+r0),r2,4953542u);
r2=LD(u32,4,(0u+r1),4953544u);
ST(u32,4,(4u+r0),r2,4953546u);
{pc=LD(u32,4,r4,4953549u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b95d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953552u:goto L4b95d0;
case 4953571u:goto L4b95e3;
case 4953575u:goto L4b95e7;
case 4953580u:goto L4b95ec;
case 4953588u:goto L4b95f4;
case 4953599u:goto L4b95ff;
case 4953603u:goto L4b9603;
case 4953608u:goto L4b9608;
case 4953614u:goto L4b960e;
case 4953628u:goto L4b961c;
case 4953680u:goto L4b9650;
case 4953684u:goto L4b9654;
case 4953690u:goto L4b965a;
case 4953695u:goto L4b965f;
case 4953701u:goto L4b9665;
case 4953710u:goto L4b966e;
case 4953723u:goto L4b967b;
case 4953733u:goto L4b9685;
default:goto out_flags;}
L4b95d0:steps+=9;
r0=LD(u32,4,(4u+r7),4953552u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4953558u);r4=p;}
r3=LD(u32,4,(24u+r4),4953559u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4953565u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4953566u);r4=p;}
r6=LD(u32,4,(0u+r0),4953567u);
if(zf)goto L4b95e7;
L4b95e3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b95ec;
L4b95e7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4953580u,4953575u);r4=p;pc=t;goto out;}
L4b95ec:steps+=3;
r5=LD(u32,4,(36u+r4),4953580u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9650;
L4b95f4:steps+=4;
r0=LD(u32,4,(40u+r4),4953588u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4953594u);
if(zf)goto L4b9603;
L4b95ff:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9608;
L4b9603:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4953608u,4953603u);r4=p;pc=t;goto out;}
L4b9608:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4953608u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9650;
L4b960e:steps+=5;
r1=LD(u32,4,(4u+r7),4953614u);
r2=LD(u32,4,(4u+r1),4953617u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4953620u);r4=p;}
r1=r7;
{u32 t=4957264u,p=r4-4;ST(u32,4,p,4953628u,4953623u);r4=p;pc=t;goto out;}
L4b961c:steps+=17;
r0=LD(u32,4,(4u+r7),4953628u);
ST(u32,4,(4u+r0),r0,4953631u);
r0=LD(u32,4,(4u+r7),4953634u);
ST(u32,4,(8u+r7),0u,4953637u);
ST(u32,4,(0u+r0),r0,4953644u);
r0=LD(u32,4,(4u+r7),4953646u);
ST(u32,4,(8u+r0),r0,4953649u);
r0=LD(u32,4,(4u+r7),4953652u);
r1=LD(u32,4,(0u+r0),4953655u);
r0=LD(u32,4,(28u+r4),4953657u);
ST(u32,4,(4u+r0),r1,4953661u);
ST(u32,4,(0u+r0),r7,4953664u);
{u32 x=LD(u32,4,r4,4953666u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4953667u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4953668u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4953672u);r4+=24;goto out;}
L4b9650:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b965a;
L4b9654:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4953684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b965f;
L4b965a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4953695u,4953690u);r4=p;pc=t;goto out;}
L4b965f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4953695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9685;
L4b9665:steps+=2;
r6=(32u+r4);
{u32 t=4227536u,p=r4-4;ST(u32,4,p,4953710u,4953705u);r4=p;pc=t;goto out;}
L4b966e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4953710u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4953711u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4953716u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4953717u);r4=p;}
{u32 t=4955168u,p=r4-4;ST(u32,4,p,4953723u,4953718u);r4=p;pc=t;goto out;}
L4b967b:steps+=3;
r5=LD(u32,4,(36u+r4),4953723u);
r3=LD(u32,4,(32u+r4),4953727u);
{if(steps>=X->end){pc=4953680u;goto out_flags;}goto L4b9650;}
L4b9685:steps+=8;
r0=LD(u32,4,(28u+r4),4953733u);
{u32 x=LD(u32,4,r4,4953737u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4953738u);
{u32 x=LD(u32,4,r4,4953741u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4953742u);
{u32 x=LD(u32,4,r4,4953744u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4953748u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953856u:goto L4b9700;
default:goto out_flags;}
L4b9700:steps+=2;
{u32 x=r0,y=(21u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4953859u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953888u:goto L4b9720;
default:goto out_flags;}
L4b9720:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4953891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953904u:goto L4b9730;
default:goto out_flags;}
L4b9730:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4953907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953920u:goto L4b9740;
default:goto out_flags;}
L4b9740:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4953923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953936u:goto L4b9750;
default:goto out_flags;}
L4b9750:steps+=5;
r2=LD(u32,4,(4u+r1),4953936u);
r2=LD(u32,4,(0u+r2),4953939u);
ST(u32,4,(4u+r0),r2,4953941u);
ST(u32,4,(0u+r0),r1,4953944u);
{pc=LD(u32,4,r4,4953946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953952u:goto L4b9760;
default:goto out_flags;}
L4b9760:steps+=2;
r0=LD(u32,4,(8u+r0),4953952u);
{pc=LD(u32,4,r4,4953955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953968u:goto L4b9770;
case 4954000u:goto L4b9790;
case 4954002u:goto L4b9792;
case 4954018u:goto L4b97a2;
case 4954022u:goto L4b97a6;
case 4954025u:goto L4b97a9;
case 4954031u:goto L4b97af;
case 4954045u:goto L4b97bd;
case 4954052u:goto L4b97c4;
case 4954068u:goto L4b97d4;
case 4954094u:goto L4b97ee;
case 4954103u:goto L4b97f7;
case 4954111u:goto L4b97ff;
case 4954118u:goto L4b9806;
case 4954137u:goto L4b9819;
case 4954163u:goto L4b9833;
default:goto out_flags;}
L4b9770:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4953971u);r4=p;}
r5=LD(u32,4,(24u+r4),4953972u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4953976u);r4=p;}
r6=LD(u32,4,(32u+r4),4953977u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4953981u);r4=p;}
r7=LD(u32,4,(4u+r3),4953982u);
r0=LD(u32,4,(4u+r7),4953985u);
{u32 x=LD(u8,1,(21u+r0),4953988u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4953994u);
if(!zf)goto L4b97af;
L4b9790:steps+=1;
r2=LD(u32,4,(0u+r6),4954000u);
L4b9792:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),4954002u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4954012u);
if(zf)goto L4b97a6;
L4b97a2:steps+=2;
r0=LD(u32,4,(0u+r0),4954018u);
goto L4b97a9;
L4b97a6:steps+=1;
r0=LD(u32,4,(8u+r0),4954022u);
L4b97a9:steps+=2;
{u32 x=LD(u8,1,(21u+r0),4954025u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4954002u;goto out_flags;}goto L4b9792;}
L4b97af:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4954035u);
ST(u32,4,(16u+r4),r3,4954039u);
if(zf)goto L4b97ff;
L4b97bd:steps+=3;
r0=LD(u32,4,(4u+r3),4954045u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4954048u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b97ee;
L4b97c4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4954052u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4954053u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4954054u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4954060u);r4=p;}
r7=r3;
{u32 t=4954448u,p=r4-4;ST(u32,4,p,4954068u,4954063u);r4=p;pc=t;goto out;}
L4b97d4:steps+=11;
r2=LD(u32,4,(0u+r0),4954068u);
r0=LD(u32,4,(4u+r0),4954070u);
ST(u32,4,(4u+r5),r0,4954073u);
ST(u32,4,(0u+r5),r2,4954076u);
ST(u8,1,(8u+r5),1u,4954079u);
r0=r5;
{u32 x=LD(u32,4,r4,4954085u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4954086u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4954087u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4954091u);r4+=12;goto out;}
L4b97ee:steps+=2;
r6=(16u+r4);
{u32 t=4957568u,p=r4-4;ST(u32,4,p,4954103u,4954098u);r4=p;pc=t;goto out;}
L4b97f7:steps+=2;
r0=LD(u32,4,(20u+r4),4954103u);
r6=LD(u32,4,(36u+r4),4954107u);
L4b97ff:steps+=3;
r1=LD(u32,4,(12u+r0),4954111u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4954114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b9833;
L4b9806:steps+=8;
r2=LD(u32,4,(32u+r4),4954118u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4954122u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4954123u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4954124u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4954129u);r4=p;}
r7=r3;
{u32 t=4954448u,p=r4-4;ST(u32,4,p,4954137u,4954132u);r4=p;pc=t;goto out;}
L4b9819:steps+=11;
r1=LD(u32,4,(0u+r0),4954137u);
r2=LD(u32,4,(4u+r0),4954139u);
ST(u32,4,(0u+r5),r1,4954142u);
ST(u32,4,(4u+r5),r2,4954145u);
ST(u8,1,(8u+r5),1u,4954148u);
r0=r5;
{u32 x=LD(u32,4,r4,4954154u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4954155u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4954156u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4954160u);r4+=12;goto out;}
L4b9833:steps+=10;
r1=LD(u32,4,(16u+r4),4954163u);
{u32 x=LD(u32,4,r4,4954167u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4954168u);
{u32 x=LD(u32,4,r4,4954171u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4954172u);
ST(u8,1,(8u+r5),0u,4954175u);
r0=r5;
{u32 x=LD(u32,4,r4,4954181u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4954185u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4954192u:goto L4b9850;
case 4954211u:goto L4b9863;
case 4954215u:goto L4b9867;
case 4954220u:goto L4b986c;
case 4954228u:goto L4b9874;
case 4954239u:goto L4b987f;
case 4954243u:goto L4b9883;
case 4954248u:goto L4b9888;
case 4954254u:goto L4b988e;
case 4954268u:goto L4b989c;
case 4954320u:goto L4b98d0;
case 4954324u:goto L4b98d4;
case 4954330u:goto L4b98da;
case 4954335u:goto L4b98df;
case 4954341u:goto L4b98e5;
case 4954350u:goto L4b98ee;
case 4954363u:goto L4b98fb;
case 4954373u:goto L4b9905;
default:goto out_flags;}
L4b9850:steps+=9;
r0=LD(u32,4,(4u+r7),4954192u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4954198u);r4=p;}
r3=LD(u32,4,(24u+r4),4954199u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4954205u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4954206u);r4=p;}
r6=LD(u32,4,(0u+r0),4954207u);
if(zf)goto L4b9867;
L4b9863:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b986c;
L4b9867:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4954220u,4954215u);r4=p;pc=t;goto out;}
L4b986c:steps+=3;
r5=LD(u32,4,(36u+r4),4954220u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b98d0;
L4b9874:steps+=4;
r0=LD(u32,4,(40u+r4),4954228u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4954234u);
if(zf)goto L4b9883;
L4b987f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9888;
L4b9883:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4954248u,4954243u);r4=p;pc=t;goto out;}
L4b9888:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4954248u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b98d0;
L4b988e:steps+=5;
r1=LD(u32,4,(4u+r7),4954254u);
r2=LD(u32,4,(4u+r1),4954257u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4954260u);r4=p;}
r1=r7;
{u32 t=4953264u,p=r4-4;ST(u32,4,p,4954268u,4954263u);r4=p;pc=t;goto out;}
L4b989c:steps+=17;
r0=LD(u32,4,(4u+r7),4954268u);
ST(u32,4,(4u+r0),r0,4954271u);
r0=LD(u32,4,(4u+r7),4954274u);
ST(u32,4,(8u+r7),0u,4954277u);
ST(u32,4,(0u+r0),r0,4954284u);
r0=LD(u32,4,(4u+r7),4954286u);
ST(u32,4,(8u+r0),r0,4954289u);
r0=LD(u32,4,(4u+r7),4954292u);
r1=LD(u32,4,(0u+r0),4954295u);
r0=LD(u32,4,(28u+r4),4954297u);
ST(u32,4,(4u+r0),r1,4954301u);
ST(u32,4,(0u+r0),r7,4954304u);
{u32 x=LD(u32,4,r4,4954306u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4954307u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4954308u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4954312u);r4+=24;goto out;}
L4b98d0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b98da;
L4b98d4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4954324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b98df;
L4b98da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4954335u,4954330u);r4=p;pc=t;goto out;}
L4b98df:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4954335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9905;
L4b98e5:steps+=2;
r6=(32u+r4);
{u32 t=4957696u,p=r4-4;ST(u32,4,p,4954350u,4954345u);r4=p;pc=t;goto out;}
L4b98ee:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4954350u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4954351u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4954356u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4954357u);r4=p;}
{u32 t=4956112u,p=r4-4;ST(u32,4,p,4954363u,4954358u);r4=p;pc=t;goto out;}
L4b98fb:steps+=3;
r5=LD(u32,4,(36u+r4),4954363u);
r3=LD(u32,4,(32u+r4),4954367u);
{if(steps>=X->end){pc=4954320u;goto out_flags;}goto L4b98d0;}
L4b9905:steps+=8;
r0=LD(u32,4,(28u+r4),4954373u);
{u32 x=LD(u32,4,r4,4954377u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4954378u);
{u32 x=LD(u32,4,r4,4954381u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4954382u);
{u32 x=LD(u32,4,r4,4954384u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4954388u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4954448u:goto L4b9950;
case 4954499u:goto L4b9983;
case 4954534u:goto L4b99a6;
case 4954552u:goto L4b99b8;
case 4954575u:goto L4b99cf;
case 4954590u:goto L4b99de;
case 4954611u:goto L4b99f3;
case 4954624u:goto L4b9a00;
case 4954631u:goto L4b9a07;
case 4954641u:goto L4b9a11;
case 4954645u:goto L4b9a15;
case 4954656u:goto L4b9a20;
case 4954659u:goto L4b9a23;
case 4954675u:goto L4b9a33;
case 4954684u:goto L4b9a3c;
case 4954693u:goto L4b9a45;
case 4954715u:goto L4b9a5b;
case 4954720u:goto L4b9a60;
case 4954728u:goto L4b9a68;
case 4954756u:goto L4b9a84;
case 4954758u:goto L4b9a86;
case 4954766u:goto L4b9a8e;
case 4954788u:goto L4b9aa4;
case 4954792u:goto L4b9aa8;
case 4954800u:goto L4b9ab0;
case 4954828u:goto L4b9acc;
case 4954844u:goto L4b9adc;
case 4954848u:goto L4b9ae0;
case 4954912u:goto L4b9b20;
case 4954917u:goto L4b9b25;
case 4954922u:goto L4b9b2a;
case 4954926u:goto L4b9b2e;
case 4954932u:goto L4b9b34;
default:goto out_flags;}
L4b9950:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4954448u);r4=p;}
{u32 x=7831000u,p=r4-4;ST(u32,4,p,x,4954450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4954455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4954461u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4954465u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4954466u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4954467u);r4=p;}
r0=LD(u32,4,(8474856u),4954468u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4954475u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4954480u);
r5=LD(u32,4,(112u+r4),4954486u);
{u32 x=LD(u32,4,(8u+r7),4954490u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b99cf;
L4b9983:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4954499u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,4954503u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4954512u);
ST(u32,4,(48u+r4),r6,4954520u);
ST(u8,1,(32u+r4),0u,4954524u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4954534u,4954529u);r4=p;pc=t;goto out;}
L4b99a6:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4954538u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4954543u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4954552u,4954547u);r4=p;pc=t;goto out;}
L4b99b8:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4954552u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4954561u);r4=p;}
ST(u32,4,(56u+r4),7964372u,4954562u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4954575u,4954570u);r4=p;pc=t;goto out;}
L4b99cf:steps+=6;
r0=LD(u32,4,(4u+r7),4954575u);
r6=LD(u32,4,(116u+r4),4954578u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4954582u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4954583u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4954584u);r4=p;}
{u32 t=4957040u,p=r4-4;ST(u32,4,p,4954590u,4954585u);r4=p;pc=t;goto out;}
L4b99de:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),4954592u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4954600u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4954600u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,4954605u);
if(!zf)goto L4b9a00;
L4b99f3:steps+=5;
ST(u32,4,(4u+r0),r6,4954611u);
r2=LD(u32,4,(4u+r7),4954614u);
ST(u32,4,(0u+r2),r6,4954617u);
r0=LD(u32,4,(4u+r7),4954619u);
goto L4b9a20;
L4b9a00:steps+=2;
{u32 x=LD(u8,1,(108u+r4),4954624u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9a15;
L4b9a07:steps+=4;
ST(u32,4,(0u+r5),r6,4954631u);
r0=LD(u32,4,(4u+r7),4954634u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),4954637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9a23;
L4b9a11:steps+=2;
ST(u32,4,(0u+r0),r6,4954641u);
goto L4b9a23;
L4b9a15:steps+=4;
ST(u32,4,(8u+r5),r6,4954645u);
r0=LD(u32,4,(4u+r7),4954648u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),4954651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9a23;
L4b9a20:steps+=1;
ST(u32,4,(8u+r0),r6,4954656u);
L4b9a23:steps+=4;
r1=LD(u32,4,(4u+r6),4954659u);
{u32 x=LD(u8,1,(20u+r1),4954662u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L4b9ae0;
L4b9a33:steps+=4;
r1=LD(u32,4,(0u+r0),4954675u);
r2=LD(u32,4,(4u+r1),4954677u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4954680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9a86;
L4b9a3c:steps+=3;
r2=LD(u32,4,(8u+r2),4954684u);
{u32 x=LD(u8,1,(20u+r2),4954687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9a5b;
L4b9a45:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),4954693u);
ST(u8,1,(20u+r2),((r3>>0)&255u),4954696u);
r2=LD(u32,4,(0u+r0),4954699u);
r1=LD(u32,4,(4u+r2),4954701u);
ST(u8,1,(20u+r1),0u,4954704u);
r2=LD(u32,4,(0u+r0),4954708u);
r6=LD(u32,4,(4u+r2),4954710u);
goto L4b9acc;
L4b9a5b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4954715u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9a68;
L4b9a60:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4954720u);r4=p;}
r6=r1;
{u32 t=4956816u,p=r4-4;ST(u32,4,p,4954728u,4954723u);r4=p;pc=t;goto out;}
L4b9a68:steps+=9;
r0=LD(u32,4,(4u+r6),4954728u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4954731u);
r1=LD(u32,4,(4u+r6),4954734u);
r2=LD(u32,4,(4u+r1),4954737u);
ST(u8,1,(20u+r2),0u,4954740u);
r0=LD(u32,4,(4u+r6),4954744u);
r1=LD(u32,4,(4u+r0),4954747u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4954750u);r4=p;}
{u32 t=4956896u,p=r4-4;ST(u32,4,p,4954756u,4954751u);r4=p;pc=t;goto out;}
L4b9a84:steps+=1;
goto L4b9acc;
L4b9a86:steps+=3;
r2=LD(u32,4,(0u+r2),4954758u);
{u32 x=LD(u8,1,(20u+r2),4954760u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9aa4;
L4b9a8e:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),4954766u);
ST(u8,1,(20u+r2),((r3>>0)&255u),4954769u);
r2=LD(u32,4,(0u+r0),4954772u);
r1=LD(u32,4,(4u+r2),4954774u);
ST(u8,1,(20u+r1),0u,4954777u);
r2=LD(u32,4,(0u+r0),4954781u);
r6=LD(u32,4,(4u+r2),4954783u);
goto L4b9acc;
L4b9aa4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4954788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9ab0;
L4b9aa8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4954792u);r4=p;}
r6=r1;
{u32 t=4956896u,p=r4-4;ST(u32,4,p,4954800u,4954795u);r4=p;pc=t;goto out;}
L4b9ab0:steps+=9;
r0=LD(u32,4,(4u+r6),4954800u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4954803u);
r1=LD(u32,4,(4u+r6),4954806u);
r2=LD(u32,4,(4u+r1),4954809u);
ST(u8,1,(20u+r2),0u,4954812u);
r0=LD(u32,4,(4u+r6),4954816u);
r1=LD(u32,4,(4u+r0),4954819u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4954822u);r4=p;}
{u32 t=4956816u,p=r4-4;ST(u32,4,p,4954828u,4954823u);r4=p;pc=t;goto out;}
L4b9acc:steps+=4;
r1=LD(u32,4,(4u+r6),4954828u);
{u32 x=LD(u8,1,(20u+r1),4954831u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4954675u;goto out_flags;}goto L4b9a33;}
L4b9adc:steps+=1;
r6=LD(u32,4,(112u+r4),4954844u);
L4b9ae0:steps+=14;
r2=LD(u32,4,(4u+r7),4954848u);
r0=LD(u32,4,(4u+r2),4954851u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4954854u);
r0=LD(u32,4,(104u+r4),4954857u);
ST(u32,4,(4u+r0),r6,4954861u);
ST(u32,4,(0u+r0),r7,4954864u);
r1=LD(u32,4,(88u+r4),4954866u);
ST(u32,4,(0u+X->fs),r1,4954870u);
{u32 x=LD(u32,4,r4,4954877u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4954878u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4954879u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4954880u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4954884u);r4+=20;goto out;}
L4b9b20:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4954912u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b9b2a;
L4b9b25:steps+=2;
r1=LD(u32,4,(8u+r1),4954917u);
goto L4b9b2e;
L4b9b2a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),4954924u);
L4b9b2e:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4954926u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4954912u;goto out_flags;}goto L4b9b20;}
L4b9b34:steps+=1;
{pc=LD(u32,4,r4,4954932u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4955040u:goto L4b9ba0;
case 4955106u:goto L4b9be2;
case 4955130u:goto L4b9bfa;
case 4955140u:goto L4b9c04;
case 4955145u:goto L4b9c09;
default:goto out_flags;}
L4b9ba0:steps+=3;
ST(u32,4,(0u+r0),0u,4955040u);
ST(u32,4,(4u+r0),0u,4955046u);
{pc=LD(u32,4,r4,4955053u);r4+=4;goto out;}
L4b9be2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4955108u);
{pc=LD(u32,4,r4,4955110u);r4+=4;goto out;}
L4b9bfa:steps+=4;
r0=LD(u32,4,(0u+r6),4955130u);
r1=LD(u32,4,(4u+r6),4955132u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4955135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9c09;
L4b9c04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4955145u,4955140u);r4=p;pc=t;goto out;}
L4b9c09:steps+=3;
r0=LD(u32,4,(4u+r6),4955145u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4955151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4955152u:goto L4b9c10;
default:goto out_flags;}
L4b9c10:steps+=2;
ST(u32,4,(0u+r0),0u,4955152u);
{pc=LD(u32,4,r4,4955158u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4955168u:goto L4b9c20;
case 4955217u:goto L4b9c51;
case 4955252u:goto L4b9c74;
case 4955270u:goto L4b9c86;
case 4955293u:goto L4b9c9d;
case 4955304u:goto L4b9ca8;
case 4955313u:goto L4b9cb1;
case 4955318u:goto L4b9cb6;
case 4955327u:goto L4b9cbf;
case 4955331u:goto L4b9cc3;
case 4955342u:goto L4b9cce;
case 4955351u:goto L4b9cd7;
case 4955354u:goto L4b9cda;
case 4955366u:goto L4b9ce6;
case 4955371u:goto L4b9ceb;
case 4955375u:goto L4b9cef;
case 4955379u:goto L4b9cf3;
case 4955382u:goto L4b9cf6;
case 4955389u:goto L4b9cfd;
case 4955395u:goto L4b9d03;
case 4955399u:goto L4b9d07;
case 4955406u:goto L4b9d0e;
case 4955410u:goto L4b9d12;
case 4955412u:goto L4b9d14;
case 4955420u:goto L4b9d1c;
case 4955426u:goto L4b9d22;
case 4955433u:goto L4b9d29;
case 4955440u:goto L4b9d30;
case 4955449u:goto L4b9d39;
case 4955462u:goto L4b9d46;
case 4955466u:goto L4b9d4a;
case 4955475u:goto L4b9d53;
case 4955478u:goto L4b9d56;
case 4955492u:goto L4b9d64;
case 4955504u:goto L4b9d70;
case 4955509u:goto L4b9d75;
case 4955516u:goto L4b9d7c;
case 4955520u:goto L4b9d80;
case 4955523u:goto L4b9d83;
case 4955545u:goto L4b9d99;
case 4955556u:goto L4b9da4;
case 4955568u:goto L4b9db0;
case 4955577u:goto L4b9db9;
case 4955583u:goto L4b9dbf;
case 4955592u:goto L4b9dc8;
case 4955607u:goto L4b9dd7;
case 4955614u:goto L4b9dde;
case 4955620u:goto L4b9de4;
case 4955627u:goto L4b9deb;
case 4955635u:goto L4b9df3;
case 4955643u:goto L4b9dfb;
case 4955658u:goto L4b9e0a;
case 4955665u:goto L4b9e11;
case 4955688u:goto L4b9e28;
case 4955690u:goto L4b9e2a;
case 4955696u:goto L4b9e30;
case 4955711u:goto L4b9e3f;
case 4955717u:goto L4b9e45;
case 4955723u:goto L4b9e4b;
case 4955731u:goto L4b9e53;
case 4955738u:goto L4b9e5a;
case 4955742u:goto L4b9e5e;
case 4955759u:goto L4b9e6f;
case 4955761u:goto L4b9e71;
case 4955768u:goto L4b9e78;
case 4955784u:goto L4b9e88;
case 4955790u:goto L4b9e8e;
case 4955812u:goto L4b9ea4;
case 4955815u:goto L4b9ea7;
case 4955821u:goto L4b9ead;
case 4955830u:goto L4b9eb6;
case 4955833u:goto L4b9eb9;
case 4955857u:goto L4b9ed1;
case 4955871u:goto L4b9edf;
case 4955877u:goto L4b9ee5;
default:goto out_flags;}
L4b9c20:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4955168u);r4=p;}
{u32 x=7830952u,p=r4-4;ST(u32,4,p,x,4955170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4955175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4955181u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4955185u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4955186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4955187u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4955188u);r4=p;}
r0=LD(u32,4,(8474856u),4955189u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4955196u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4955201u);
r0=LD(u32,4,(116u+r4),4955207u);
{u32 x=LD(u8,1,(45u+r0),4955211u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9c9d;
L4b9c51:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4955217u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,4955221u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4955230u);
ST(u32,4,(48u+r4),r6,4955238u);
ST(u8,1,(32u+r4),0u,4955242u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4955252u,4955247u);r4=p;pc=t;goto out;}
L4b9c74:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4955256u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4955261u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4955270u,4955265u);r4=p;pc=t;goto out;}
L4b9c86:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,4955270u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4955279u);r4=p;}
ST(u32,4,(56u+r4),7964384u,4955280u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4955293u,4955288u);r4=p;pc=t;goto out;}
L4b9c9d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=4227536u,p=r4-4;ST(u32,4,p,4955304u,4955299u);r4=p;pc=t;goto out;}
L4b9ca8:steps+=3;
r0=LD(u32,4,(0u+r5),4955304u);
{u32 x=LD(u8,1,(45u+r0),4955307u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9cb6;
L4b9cb1:steps+=2;
r7=LD(u32,4,(8u+r5),4955313u);
goto L4b9cce;
L4b9cb6:steps+=3;
r2=LD(u32,4,(8u+r5),4955318u);
{u32 x=LD(u8,1,(45u+r2),4955321u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9cc3;
L4b9cbf:steps+=2;
r7=r0;
goto L4b9cce;
L4b9cc3:steps+=4;
r1=LD(u32,4,(116u+r4),4955331u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4955337u);
if(!zf)goto L4b9d39;
L4b9cce:steps+=3;
{u32 x=LD(u8,1,(45u+r7),4955342u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4955346u);
if(!zf)goto L4b9cda;
L4b9cd7:steps+=1;
ST(u32,4,(4u+r7),r6,4955351u);
L4b9cda:steps+=4;
r2=LD(u32,4,(104u+r4),4955354u);
r0=LD(u32,4,(4u+r2),4955358u);
{u32 x=LD(u32,4,(4u+r0),4955361u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9ceb;
L4b9ce6:steps+=2;
ST(u32,4,(4u+r0),r7,4955366u);
goto L4b9cf6;
L4b9ceb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4955371u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9cf3;
L4b9cef:steps+=2;
ST(u32,4,(0u+r6),r7,4955375u);
goto L4b9cf6;
L4b9cf3:steps+=1;
ST(u32,4,(8u+r6),r7,4955379u);
L4b9cf6:steps+=3;
r3=LD(u32,4,(4u+r2),4955382u);
{u32 x=LD(u32,4,(0u+r3),4955385u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9d14;
L4b9cfd:steps+=2;
{u32 x=LD(u8,1,(45u+r7),4955389u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9d07;
L4b9d03:steps+=2;
r0=r6;
goto L4b9d12;
L4b9d07:steps+=2;
r0=r7;
{u32 t=4226496u,p=r4-4;ST(u32,4,p,4955406u,4955401u);r4=p;pc=t;goto out;}
L4b9d0e:steps+=1;
r2=LD(u32,4,(104u+r4),4955406u);
L4b9d12:steps+=1;
ST(u32,4,(0u+r3),r0,4955410u);
L4b9d14:steps+=3;
r3=LD(u32,4,(4u+r2),4955412u);
{u32 x=LD(u32,4,(8u+r3),4955415u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9d99;
L4b9d1c:steps+=2;
{u32 x=LD(u8,1,(45u+r7),4955420u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9d29;
L4b9d22:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4955428u);
goto L4b9d99;
L4b9d29:steps+=2;
r0=r7;
{u32 t=4226464u,p=r4-4;ST(u32,4,p,4955440u,4955435u);r4=p;pc=t;goto out;}
L4b9d30:steps+=3;
r2=LD(u32,4,(104u+r4),4955440u);
ST(u32,4,(8u+r3),r0,4955444u);
goto L4b9d99;
L4b9d39:steps+=5;
ST(u32,4,(4u+r0),r1,4955449u);
r0=LD(u32,4,(0u+r5),4955452u);
ST(u32,4,(0u+r1),r0,4955455u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4955457u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9d4a;
L4b9d46:steps+=2;
r6=r1;
goto L4b9d64;
L4b9d4a:steps+=3;
{u32 x=LD(u8,1,(45u+r7),4955466u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4955470u);
if(!zf)goto L4b9d56;
L4b9d53:steps+=1;
ST(u32,4,(4u+r7),r6,4955475u);
L4b9d56:steps+=5;
ST(u32,4,(0u+r6),r7,4955478u);
r2=LD(u32,4,(8u+r5),4955480u);
ST(u32,4,(8u+r1),r2,4955483u);
r0=LD(u32,4,(8u+r5),4955486u);
ST(u32,4,(4u+r0),r1,4955489u);
L4b9d64:steps+=4;
r2=LD(u32,4,(104u+r4),4955492u);
r0=LD(u32,4,(4u+r2),4955496u);
{u32 x=LD(u32,4,(4u+r0),4955499u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9d75;
L4b9d70:steps+=2;
ST(u32,4,(4u+r0),r1,4955504u);
goto L4b9d83;
L4b9d75:steps+=3;
r0=LD(u32,4,(4u+r5),4955509u);
{u32 x=LD(u32,4,(0u+r0),4955512u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9d80;
L4b9d7c:steps+=2;
ST(u32,4,(0u+r0),r1,4955516u);
goto L4b9d83;
L4b9d80:steps+=1;
ST(u32,4,(8u+r0),r1,4955520u);
L4b9d83:steps+=7;
r0=LD(u32,4,(4u+r5),4955523u);
ST(u32,4,(4u+r1),r0,4955526u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),4955529u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),4955532u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),4955535u);
r2=LD(u32,4,(104u+r4),4955538u);
ST(u8,1,(44u+r5),((r0>>0)&255u),4955542u);
L4b9d99:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),4955547u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9ea7;
L4b9da4:steps+=3;
r0=LD(u32,4,(4u+r2),4955556u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4955559u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9ea4;
L4b9db0:steps+=2;
{u32 x=LD(u8,1,(44u+r7),4955568u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9ea4;
L4b9db9:steps+=3;
r1=LD(u32,4,(0u+r6),4955577u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9e2a;
L4b9dbf:steps+=3;
r1=LD(u32,4,(8u+r6),4955583u);
{u32 x=LD(u8,1,(44u+r1),4955586u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9dde;
L4b9dc8:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),4955592u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4955595u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,4955598u);
{u32 t=4223504u,p=r4-4;ST(u32,4,p,4955607u,4955602u);r4=p;pc=t;goto out;}
L4b9dd7:steps+=2;
r1=LD(u32,4,(8u+r6),4955607u);
r2=LD(u32,4,(104u+r4),4955610u);
L4b9dde:steps+=2;
{u32 x=LD(u8,1,(45u+r1),4955614u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9e5e;
L4b9de4:steps+=3;
r0=LD(u32,4,(0u+r1),4955620u);
{u32 x=LD(u8,1,(44u+r0),4955622u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9df3;
L4b9deb:steps+=3;
r0=LD(u32,4,(8u+r1),4955627u);
{u32 x=LD(u8,1,(44u+r0),4955630u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9e5a;
L4b9df3:steps+=3;
r0=LD(u32,4,(8u+r1),4955635u);
{u32 x=LD(u8,1,(44u+r0),4955638u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9e11;
L4b9dfb:steps+=5;
r0=LD(u32,4,(0u+r1),4955643u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4955645u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4955648u);r4=p;}
ST(u8,1,(44u+r1),0u,4955649u);
{u32 t=4223600u,p=r4-4;ST(u32,4,p,4955658u,4955653u);r4=p;pc=t;goto out;}
L4b9e0a:steps+=2;
r1=LD(u32,4,(8u+r6),4955658u);
r2=LD(u32,4,(104u+r4),4955661u);
L4b9e11:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),4955665u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),4955668u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4955671u);
r1=LD(u32,4,(8u+r1),4955674u);
ST(u8,1,(44u+r1),((r3>>0)&255u),4955677u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4955680u);r4=p;}
r1=r6;
{u32 t=4223504u,p=r4-4;ST(u32,4,p,4955688u,4955683u);r4=p;pc=t;goto out;}
L4b9e28:steps+=1;
goto L4b9ea4;
L4b9e2a:steps+=2;
{u32 x=LD(u8,1,(44u+r1),4955690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9e45;
L4b9e30:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),4955696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4955699u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,4955702u);
{u32 t=4223600u,p=r4-4;ST(u32,4,p,4955711u,4955706u);r4=p;pc=t;goto out;}
L4b9e3f:steps+=2;
r1=LD(u32,4,(0u+r6),4955711u);
r2=LD(u32,4,(104u+r4),4955713u);
L4b9e45:steps+=2;
{u32 x=LD(u8,1,(45u+r1),4955717u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9e5e;
L4b9e4b:steps+=3;
r0=LD(u32,4,(8u+r1),4955723u);
{u32 x=LD(u8,1,(44u+r0),4955726u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9e71;
L4b9e53:steps+=3;
r0=LD(u32,4,(0u+r1),4955731u);
{u32 x=LD(u8,1,(44u+r0),4955733u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9e71;
L4b9e5a:steps+=1;
ST(u8,1,(44u+r1),0u,4955738u);
L4b9e5e:steps+=5;
r1=LD(u32,4,(4u+r2),4955742u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4955747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4955750u);
if(!zf){if(steps>=X->end){pc=4955568u;goto out_flags;}goto L4b9db0;}
L4b9e6f:steps+=1;
goto L4b9ea4;
L4b9e71:steps+=3;
r0=LD(u32,4,(0u+r1),4955761u);
{u32 x=LD(u8,1,(44u+r0),4955763u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9e8e;
L4b9e78:steps+=5;
r0=LD(u32,4,(8u+r1),4955768u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4955771u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4955774u);r4=p;}
ST(u8,1,(44u+r1),0u,4955775u);
{u32 t=4223504u,p=r4-4;ST(u32,4,p,4955784u,4955779u);r4=p;pc=t;goto out;}
L4b9e88:steps+=2;
r1=LD(u32,4,(0u+r6),4955784u);
r2=LD(u32,4,(104u+r4),4955786u);
L4b9e8e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),4955790u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),4955793u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4955796u);
r1=LD(u32,4,(0u+r1),4955799u);
ST(u8,1,(44u+r1),((r3>>0)&255u),4955801u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4955804u);r4=p;}
r1=r6;
{u32 t=4223600u,p=r4-4;ST(u32,4,p,4955812u,4955807u);r4=p;pc=t;goto out;}
L4b9ea4:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),4955812u);
L4b9ea7:steps+=2;
{u32 x=LD(u32,4,(36u+r5),4955815u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b9eb9;
L4b9ead:steps+=3;
r2=LD(u32,4,(16u+r5),4955821u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4955824u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4955830u,4955825u);r4=p;pc=t;goto out;}
L4b9eb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b9eb9:steps+=5;
ST(u32,4,(36u+r5),15u,4955833u);
ST(u32,4,(32u+r5),0u,4955840u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4955847u);r4=p;}
ST(u8,1,(16u+r5),0u,4955848u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4955857u,4955852u);r4=p;pc=t;goto out;}
L4b9ed1:steps+=5;
r1=LD(u32,4,(108u+r4),4955857u);
r0=LD(u32,4,(8u+r1),4955861u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b9ee5;
L4b9edf:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4955874u);
L4b9ee5:steps+=14;
r0=LD(u32,4,(108u+r4),4955877u);
r1=LD(u32,4,(112u+r4),4955881u);
r2=LD(u32,4,(116u+r4),4955885u);
ST(u32,4,(0u+r0),r1,4955889u);
ST(u32,4,(4u+r0),r2,4955891u);
r1=LD(u32,4,(88u+r4),4955894u);
ST(u32,4,(0u+X->fs),r1,4955898u);
{u32 x=LD(u32,4,r4,4955905u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4955906u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4955907u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4955908u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4955909u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4955913u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4955968u:goto L4b9f40;
case 4955978u:goto L4b9f4a;
case 4955982u:goto L4b9f4e;
case 4955988u:goto L4b9f54;
case 4955995u:goto L4b9f5b;
case 4956001u:goto L4b9f61;
case 4956008u:goto L4b9f68;
case 4956014u:goto L4b9f6e;
default:goto out_flags;}
L4b9f40:steps+=2;
r1=1u;
{u32 t=4232176u,p=r4-4;ST(u32,4,p,4955978u,4955973u);r4=p;pc=t;goto out;}
L4b9f4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9f54;
L4b9f4e:steps+=1;
ST(u32,4,(0u+r0),0u,4955982u);
L4b9f54:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9f61;
L4b9f5b:steps+=1;
ST(u32,4,(0u+r1),0u,4955995u);
L4b9f61:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9f6e;
L4b9f68:steps+=1;
ST(u32,4,(0u+r1),0u,4956008u);
L4b9f6e:steps+=3;
ST(u8,1,(44u+r0),1u,4956014u);
ST(u8,1,(45u+r0),0u,4956018u);
{pc=LD(u32,4,r4,4956022u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4956080u:goto L4b9fb0;
default:goto out_flags;}
L4b9fb0:steps+=2;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4956083u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4956096u:goto L4b9fc0;
default:goto out_flags;}
L4b9fc0:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,4956101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4b9fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4956112u:goto L4b9fd0;
case 4956165u:goto L4ba005;
case 4956200u:goto L4ba028;
case 4956218u:goto L4ba03a;
case 4956241u:goto L4ba051;
case 4956256u:goto L4ba060;
case 4956264u:goto L4ba068;
case 4956269u:goto L4ba06d;
case 4956278u:goto L4ba076;
case 4956282u:goto L4ba07a;
case 4956293u:goto L4ba085;
case 4956302u:goto L4ba08e;
case 4956305u:goto L4ba091;
case 4956313u:goto L4ba099;
case 4956318u:goto L4ba09e;
case 4956322u:goto L4ba0a2;
case 4956326u:goto L4ba0a6;
case 4956329u:goto L4ba0a9;
case 4956340u:goto L4ba0b4;
case 4956346u:goto L4ba0ba;
case 4956350u:goto L4ba0be;
case 4956357u:goto L4ba0c5;
case 4956359u:goto L4ba0c7;
case 4956371u:goto L4ba0d3;
case 4956377u:goto L4ba0d9;
case 4956384u:goto L4ba0e0;
case 4956391u:goto L4ba0e7;
case 4956396u:goto L4ba0ec;
case 4956408u:goto L4ba0f8;
case 4956412u:goto L4ba0fc;
case 4956421u:goto L4ba105;
case 4956424u:goto L4ba108;
case 4956438u:goto L4ba116;
case 4956446u:goto L4ba11e;
case 4956451u:goto L4ba123;
case 4956458u:goto L4ba12a;
case 4956462u:goto L4ba12e;
case 4956465u:goto L4ba131;
case 4956483u:goto L4ba143;
case 4956498u:goto L4ba152;
case 4956510u:goto L4ba15e;
case 4956512u:goto L4ba160;
case 4956521u:goto L4ba169;
case 4956527u:goto L4ba16f;
case 4956536u:goto L4ba178;
case 4956551u:goto L4ba187;
case 4956554u:goto L4ba18a;
case 4956560u:goto L4ba190;
case 4956567u:goto L4ba197;
case 4956575u:goto L4ba19f;
case 4956583u:goto L4ba1a7;
case 4956598u:goto L4ba1b6;
case 4956601u:goto L4ba1b9;
case 4956624u:goto L4ba1d0;
case 4956626u:goto L4ba1d2;
case 4956632u:goto L4ba1d8;
case 4956647u:goto L4ba1e7;
case 4956649u:goto L4ba1e9;
case 4956655u:goto L4ba1ef;
case 4956663u:goto L4ba1f7;
case 4956670u:goto L4ba1fe;
case 4956674u:goto L4ba202;
case 4956691u:goto L4ba213;
case 4956693u:goto L4ba215;
case 4956700u:goto L4ba21c;
case 4956716u:goto L4ba22c;
case 4956718u:goto L4ba22e;
case 4956740u:goto L4ba244;
case 4956743u:goto L4ba247;
case 4956753u:goto L4ba251;
case 4956763u:goto L4ba25b;
case 4956769u:goto L4ba261;
default:goto out_flags;}
L4b9fd0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4956112u);r4=p;}
{u32 x=7830904u,p=r4-4;ST(u32,4,p,x,4956114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4956119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4956125u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4956129u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4956130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4956131u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4956132u);r4=p;}
r0=LD(u32,4,(8474856u),4956133u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4956140u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4956145u);
r5=LD(u32,4,(104u+r4),4956151u);
r0=LD(u32,4,(116u+r4),4956155u);
{u32 x=LD(u8,1,(21u+r0),4956159u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba051;
L4ba005:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4956165u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,4956169u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4956178u);
ST(u32,4,(48u+r4),r6,4956186u);
ST(u8,1,(32u+r4),0u,4956190u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4956200u,4956195u);r4=p;pc=t;goto out;}
L4ba028:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4956204u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4956209u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4956218u,4956213u);r4=p;pc=t;goto out;}
L4ba03a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,4956218u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4956227u);r4=p;}
ST(u32,4,(56u+r4),7964384u,4956228u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4956241u,4956236u);r4=p;pc=t;goto out;}
L4ba051:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,4956247u);
{u32 t=4957696u,p=r4-4;ST(u32,4,p,4956256u,4956251u);r4=p;pc=t;goto out;}
L4ba060:steps+=3;
r0=LD(u32,4,(0u+r3),4956256u);
{u32 x=LD(u8,1,(21u+r0),4956258u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba06d;
L4ba068:steps+=2;
r7=LD(u32,4,(8u+r3),4956264u);
goto L4ba085;
L4ba06d:steps+=3;
r2=LD(u32,4,(8u+r3),4956269u);
{u32 x=LD(u8,1,(21u+r2),4956272u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba07a;
L4ba076:steps+=2;
r7=r0;
goto L4ba085;
L4ba07a:steps+=4;
r1=LD(u32,4,(116u+r4),4956282u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4956288u);
if(!zf)goto L4ba0ec;
L4ba085:steps+=3;
{u32 x=LD(u8,1,(21u+r7),4956293u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4956297u);
if(!zf)goto L4ba091;
L4ba08e:steps+=1;
ST(u32,4,(4u+r7),r6,4956302u);
L4ba091:steps+=3;
r0=LD(u32,4,(4u+r5),4956305u);
{u32 x=LD(u32,4,(4u+r0),4956308u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba09e;
L4ba099:steps+=2;
ST(u32,4,(4u+r0),r7,4956313u);
goto L4ba0a9;
L4ba09e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4956318u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba0a6;
L4ba0a2:steps+=2;
ST(u32,4,(0u+r6),r7,4956322u);
goto L4ba0a9;
L4ba0a6:steps+=1;
ST(u32,4,(8u+r6),r7,4956326u);
L4ba0a9:steps+=4;
r3=LD(u32,4,(4u+r5),4956329u);
r0=LD(u32,4,(0u+r3),4956332u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),4956334u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba0c7;
L4ba0b4:steps+=2;
{u32 x=LD(u8,1,(21u+r7),4956340u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba0be;
L4ba0ba:steps+=2;
r0=r6;
goto L4ba0c5;
L4ba0be:steps+=2;
r0=r7;
{u32 t=4957472u,p=r4-4;ST(u32,4,p,4956357u,4956352u);r4=p;pc=t;goto out;}
L4ba0c5:steps+=1;
ST(u32,4,(0u+r3),r0,4956357u);
L4ba0c7:steps+=4;
r3=LD(u32,4,(4u+r5),4956359u);
r1=LD(u32,4,(104u+r4),4956362u);
{u32 x=LD(u32,4,(8u+r3),4956366u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba143;
L4ba0d3:steps+=2;
{u32 x=LD(u8,1,(21u+r7),4956371u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba0e0;
L4ba0d9:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4956379u);
goto L4ba143;
L4ba0e0:steps+=2;
r0=r7;
{u32 t=4957440u,p=r4-4;ST(u32,4,p,4956391u,4956386u);r4=p;pc=t;goto out;}
L4ba0e7:steps+=2;
ST(u32,4,(8u+r3),r0,4956391u);
goto L4ba143;
L4ba0ec:steps+=5;
ST(u32,4,(4u+r0),r1,4956396u);
r2=LD(u32,4,(0u+r3),4956399u);
ST(u32,4,(0u+r1),r2,4956401u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4956403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba0fc;
L4ba0f8:steps+=2;
r6=r1;
goto L4ba116;
L4ba0fc:steps+=3;
{u32 x=LD(u8,1,(21u+r7),4956412u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4956416u);
if(!zf)goto L4ba108;
L4ba105:steps+=1;
ST(u32,4,(4u+r7),r6,4956421u);
L4ba108:steps+=5;
ST(u32,4,(0u+r6),r7,4956424u);
r0=LD(u32,4,(8u+r3),4956426u);
ST(u32,4,(8u+r1),r0,4956429u);
r2=LD(u32,4,(8u+r3),4956432u);
ST(u32,4,(4u+r2),r1,4956435u);
L4ba116:steps+=3;
r0=LD(u32,4,(4u+r5),4956438u);
{u32 x=LD(u32,4,(4u+r0),4956441u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba123;
L4ba11e:steps+=2;
ST(u32,4,(4u+r0),r1,4956446u);
goto L4ba131;
L4ba123:steps+=3;
r0=LD(u32,4,(4u+r3),4956451u);
{u32 x=LD(u32,4,(0u+r0),4956454u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba12e;
L4ba12a:steps+=2;
ST(u32,4,(0u+r0),r1,4956458u);
goto L4ba131;
L4ba12e:steps+=1;
ST(u32,4,(8u+r0),r1,4956462u);
L4ba131:steps+=6;
r0=LD(u32,4,(4u+r3),4956465u);
ST(u32,4,(4u+r1),r0,4956468u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),4956471u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),4956474u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4956477u);
ST(u8,1,(20u+r3),((r0>>0)&255u),4956480u);
L4ba143:steps+=4;
r0=LD(u32,4,(104u+r4),4956483u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),4956489u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba247;
L4ba152:steps+=3;
r1=LD(u32,4,(4u+r5),4956498u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4956501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba244;
L4ba15e:steps+=1;
r7=r7;
L4ba160:steps+=2;
{u32 x=LD(u8,1,(20u+r7),4956512u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba244;
L4ba169:steps+=3;
r1=LD(u32,4,(0u+r6),4956521u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba1d2;
L4ba16f:steps+=3;
r1=LD(u32,4,(8u+r6),4956527u);
{u32 x=LD(u8,1,(20u+r1),4956530u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba18a;
L4ba178:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),4956536u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4956539u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,4956542u);
{u32 t=4956816u,p=r4-4;ST(u32,4,p,4956551u,4956546u);r4=p;pc=t;goto out;}
L4ba187:steps+=1;
r1=LD(u32,4,(8u+r6),4956551u);
L4ba18a:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4956554u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba202;
L4ba190:steps+=3;
r2=LD(u32,4,(0u+r1),4956560u);
{u32 x=LD(u8,1,(20u+r2),4956562u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba19f;
L4ba197:steps+=3;
r0=LD(u32,4,(8u+r1),4956567u);
{u32 x=LD(u8,1,(20u+r0),4956570u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba1fe;
L4ba19f:steps+=3;
r2=LD(u32,4,(8u+r1),4956575u);
{u32 x=LD(u8,1,(20u+r2),4956578u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba1b9;
L4ba1a7:steps+=5;
r0=LD(u32,4,(0u+r1),4956583u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4956585u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4956588u);r4=p;}
ST(u8,1,(20u+r1),0u,4956589u);
{u32 t=4956896u,p=r4-4;ST(u32,4,p,4956598u,4956593u);r4=p;pc=t;goto out;}
L4ba1b6:steps+=1;
r1=LD(u32,4,(8u+r6),4956598u);
L4ba1b9:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),4956601u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4956604u);
ST(u8,1,(20u+r6),((r3>>0)&255u),4956607u);
r0=LD(u32,4,(8u+r1),4956610u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4956613u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),4956616u);
{u32 t=4956816u,p=r4-4;ST(u32,4,p,4956624u,4956619u);r4=p;pc=t;goto out;}
L4ba1d0:steps+=1;
goto L4ba244;
L4ba1d2:steps+=2;
{u32 x=LD(u8,1,(20u+r1),4956626u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba1e9;
L4ba1d8:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),4956632u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4956635u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,4956638u);
{u32 t=4956896u,p=r4-4;ST(u32,4,p,4956647u,4956642u);r4=p;pc=t;goto out;}
L4ba1e7:steps+=1;
r1=LD(u32,4,(0u+r6),4956647u);
L4ba1e9:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4956649u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba202;
L4ba1ef:steps+=3;
r2=LD(u32,4,(8u+r1),4956655u);
{u32 x=LD(u8,1,(20u+r2),4956658u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba215;
L4ba1f7:steps+=3;
r0=LD(u32,4,(0u+r1),4956663u);
{u32 x=LD(u8,1,(20u+r0),4956665u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba215;
L4ba1fe:steps+=1;
ST(u8,1,(20u+r1),0u,4956670u);
L4ba202:steps+=5;
r1=LD(u32,4,(4u+r5),4956674u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4956679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4956682u);
if(!zf){if(steps>=X->end){pc=4956512u;goto out_flags;}goto L4ba160;}
L4ba213:steps+=1;
goto L4ba244;
L4ba215:steps+=3;
r2=LD(u32,4,(0u+r1),4956693u);
{u32 x=LD(u8,1,(20u+r2),4956695u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba22e;
L4ba21c:steps+=5;
r0=LD(u32,4,(8u+r1),4956700u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4956703u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4956706u);r4=p;}
ST(u8,1,(20u+r1),0u,4956707u);
{u32 t=4956816u,p=r4-4;ST(u32,4,p,4956716u,4956711u);r4=p;pc=t;goto out;}
L4ba22c:steps+=1;
r1=LD(u32,4,(0u+r6),4956716u);
L4ba22e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),4956718u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4956721u);
ST(u8,1,(20u+r6),((r3>>0)&255u),4956724u);
r0=LD(u32,4,(0u+r1),4956727u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4956729u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),4956732u);
{u32 t=4956896u,p=r4-4;ST(u32,4,p,4956740u,4956735u);r4=p;pc=t;goto out;}
L4ba244:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),4956740u);
L4ba247:steps+=3;
r1=LD(u32,4,(104u+r4),4956743u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4956747u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4956753u,4956748u);r4=p;pc=t;goto out;}
L4ba251:steps+=4;
r0=LD(u32,4,(8u+r5),4956753u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ba261;
L4ba25b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4956766u);
L4ba261:steps+=14;
r0=LD(u32,4,(108u+r4),4956769u);
r2=LD(u32,4,(112u+r4),4956773u);
r1=LD(u32,4,(116u+r4),4956777u);
ST(u32,4,(0u+r0),r2,4956781u);
ST(u32,4,(4u+r0),r1,4956783u);
r1=LD(u32,4,(88u+r4),4956786u);
ST(u32,4,(0u+X->fs),r1,4956790u);
{u32 x=LD(u32,4,r4,4956797u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4956798u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4956799u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4956800u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4956801u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4956805u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4956816u:goto L4ba290;
case 4956832u:goto L4ba2a0;
case 4956835u:goto L4ba2a3;
case 4956853u:goto L4ba2b5;
case 4956864u:goto L4ba2c0;
case 4956871u:goto L4ba2c7;
case 4956881u:goto L4ba2d1;
default:goto out_flags;}
L4ba290:steps+=6;
r0=LD(u32,4,(8u+r1),4956816u);
r2=LD(u32,4,(0u+r0),4956819u);
ST(u32,4,(8u+r1),r2,4956821u);
r2=LD(u32,4,(0u+r0),4956824u);
{u32 x=LD(u8,1,(21u+r2),4956826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba2a3;
L4ba2a0:steps+=1;
ST(u32,4,(4u+r2),r1,4956832u);
L4ba2a3:steps+=6;
r2=LD(u32,4,(4u+r1),4956835u);
ST(u32,4,(4u+r0),r2,4956838u);
r2=LD(u32,4,(4u+r4),4956841u);
r2=LD(u32,4,(4u+r2),4956845u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4956848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba2c0;
L4ba2b5:steps+=4;
ST(u32,4,(4u+r2),r0,4956853u);
ST(u32,4,(0u+r0),r1,4956856u);
ST(u32,4,(4u+r1),r0,4956858u);
{pc=LD(u32,4,r4,4956861u);r4+=8;goto out;}
L4ba2c0:steps+=3;
r2=LD(u32,4,(4u+r1),4956864u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4956867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba2d1;
L4ba2c7:steps+=4;
ST(u32,4,(0u+r2),r0,4956871u);
ST(u32,4,(0u+r0),r1,4956873u);
ST(u32,4,(4u+r1),r0,4956875u);
{pc=LD(u32,4,r4,4956878u);r4+=8;goto out;}
L4ba2d1:steps+=4;
ST(u32,4,(8u+r2),r0,4956881u);
ST(u32,4,(0u+r0),r1,4956884u);
ST(u32,4,(4u+r1),r0,4956886u);
{pc=LD(u32,4,r4,4956889u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4956896u:goto L4ba2e0;
case 4956912u:goto L4ba2f0;
case 4956915u:goto L4ba2f3;
case 4956933u:goto L4ba305;
case 4956945u:goto L4ba311;
case 4956953u:goto L4ba319;
case 4956965u:goto L4ba325;
default:goto out_flags;}
L4ba2e0:steps+=6;
r0=LD(u32,4,(0u+r1),4956896u);
r2=LD(u32,4,(8u+r0),4956898u);
ST(u32,4,(0u+r1),r2,4956901u);
r2=LD(u32,4,(8u+r0),4956903u);
{u32 x=LD(u8,1,(21u+r2),4956906u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba2f3;
L4ba2f0:steps+=1;
ST(u32,4,(4u+r2),r1,4956912u);
L4ba2f3:steps+=6;
r2=LD(u32,4,(4u+r1),4956915u);
ST(u32,4,(4u+r0),r2,4956918u);
r2=LD(u32,4,(4u+r4),4956921u);
r2=LD(u32,4,(4u+r2),4956925u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4956928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba311;
L4ba305:steps+=4;
ST(u32,4,(4u+r2),r0,4956933u);
ST(u32,4,(8u+r0),r1,4956936u);
ST(u32,4,(4u+r1),r0,4956939u);
{pc=LD(u32,4,r4,4956942u);r4+=8;goto out;}
L4ba311:steps+=3;
r2=LD(u32,4,(4u+r1),4956945u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4956948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba325;
L4ba319:steps+=4;
ST(u32,4,(8u+r2),r0,4956953u);
ST(u32,4,(8u+r0),r1,4956956u);
ST(u32,4,(4u+r1),r0,4956959u);
{pc=LD(u32,4,r4,4956962u);r4+=8;goto out;}
L4ba325:steps+=4;
ST(u32,4,(0u+r2),r0,4956965u);
ST(u32,4,(8u+r0),r1,4956967u);
ST(u32,4,(4u+r1),r0,4956970u);
{pc=LD(u32,4,r4,4956973u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4956976u:goto L4ba330;
case 4956986u:goto L4ba33a;
case 4956990u:goto L4ba33e;
case 4956996u:goto L4ba344;
case 4957003u:goto L4ba34b;
case 4957009u:goto L4ba351;
case 4957016u:goto L4ba358;
case 4957022u:goto L4ba35e;
default:goto out_flags;}
L4ba330:steps+=2;
r1=1u;
{u32 t=4958064u,p=r4-4;ST(u32,4,p,4956986u,4956981u);r4=p;pc=t;goto out;}
L4ba33a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba344;
L4ba33e:steps+=1;
ST(u32,4,(0u+r0),0u,4956990u);
L4ba344:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba351;
L4ba34b:steps+=1;
ST(u32,4,(0u+r1),0u,4957003u);
L4ba351:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba35e;
L4ba358:steps+=1;
ST(u32,4,(0u+r1),0u,4957016u);
L4ba35e:steps+=3;
ST(u8,1,(20u+r0),1u,4957022u);
ST(u8,1,(21u+r0),0u,4957026u);
{pc=LD(u32,4,r4,4957030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4957040u:goto L4ba370;
case 4957050u:goto L4ba37a;
case 4957056u:goto L4ba380;
case 4957093u:goto L4ba3a5;
default:goto out_flags;}
L4ba370:steps+=2;
r1=1u;
{u32 t=4958064u,p=r4-4;ST(u32,4,p,4957050u,4957045u);r4=p;pc=t;goto out;}
L4ba37a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba3a5;
L4ba380:steps+=12;
r2=LD(u32,4,(4u+r4),4957056u);
ST(u32,4,(0u+r0),r2,4957060u);
r2=LD(u32,4,(8u+r4),4957062u);
ST(u32,4,(4u+r0),r2,4957066u);
r2=LD(u32,4,(12u+r4),4957069u);
ST(u32,4,(8u+r0),r2,4957073u);
r2=LD(u32,4,(0u+r6),4957076u);
ST(u32,4,(12u+r0),r2,4957078u);
r2=LD(u32,4,(4u+r6),4957081u);
ST(u32,4,(16u+r0),r2,4957084u);
ST(u8,1,(20u+r0),((r1>>0)&255u),4957087u);
ST(u8,1,(21u+r0),((r1>>0)&255u),4957090u);
L4ba3a5:steps+=1;
{pc=LD(u32,4,r4,4957093u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4957152u:goto L4ba3e0;
case 4957210u:goto L4ba41a;
case 4957215u:goto L4ba41f;
default:goto out_flags;}
L4ba3e0:steps+=3;
ST(u32,4,(0u+r0),0u,4957152u);
ST(u32,4,(4u+r0),0u,4957158u);
{pc=LD(u32,4,r4,4957165u);r4+=4;goto out;}
L4ba41a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4957215u,4957210u);r4=p;pc=t;goto out;}
L4ba41f:steps+=6;
r0=LD(u32,4,(4u+r7),4957215u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4957220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4957228u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4957232u:goto L4ba430;
default:goto out_flags;}
L4ba430:steps+=8;
r2=LD(u32,4,(0u+r1),4957232u);
ST(u32,4,(0u+r0),r2,4957234u);
r1=LD(u32,4,(4u+r1),4957236u);
r2=LD(u32,4,(4u+r4),4957239u);
ST(u32,4,(4u+r0),r1,4957243u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4957246u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),4957248u);
{pc=LD(u32,4,r4,4957251u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4957264u:goto L4ba450;
case 4957283u:goto L4ba463;
case 4957294u:goto L4ba46e;
case 4957302u:goto L4ba476;
case 4957311u:goto L4ba47f;
case 4957314u:goto L4ba482;
case 4957333u:goto L4ba495;
case 4957343u:goto L4ba49f;
case 4957394u:goto L4ba4d2;
case 4957432u:goto L4ba4f8;
default:goto out_flags;}
L4ba450:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4957264u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4957265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4957266u);r4=p;}
r6=LD(u32,4,(16u+r4),4957267u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(45u+r6),4957273u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4957276u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L4ba49f;
L4ba463:steps+=4;
r0=LD(u32,4,(8u+r7),4957283u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4957286u);r4=p;}
r1=r5;
{u32 t=4957264u,p=r4-4;ST(u32,4,p,4957294u,4957289u);r4=p;pc=t;goto out;}
L4ba46e:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4957294u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4957298u);
if(cf)goto L4ba482;
L4ba476:steps+=3;
r1=LD(u32,4,(16u+r6),4957302u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4957305u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4957311u,4957306u);r4=p;pc=t;goto out;}
L4ba47f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ba482:steps+=5;
ST(u32,4,(36u+r6),15u,4957314u);
ST(u32,4,(32u+r6),r3,4957321u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4957324u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),4957325u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4957333u,4957328u);r4=p;pc=t;goto out;}
L4ba495:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r7),4957336u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=4957283u;goto out_flags;}goto L4ba463;}
L4ba49f:steps+=5;
{u32 x=LD(u32,4,r4,4957343u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4957344u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4957345u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4957346u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4957347u);r4+=8;goto out;}
L4ba4d2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4957396u);
ST(u32,4,(32u+r6),r0,4957403u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4957406u);
{pc=LD(u32,4,r4,4957409u);r4+=4;goto out;}
L4ba4f8:steps+=1;
{pc=LD(u32,4,r4,4957432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4957440u:goto L4ba500;
case 4957449u:goto L4ba509;
case 4957456u:goto L4ba510;
case 4957467u:goto L4ba51b;
default:goto out_flags;}
L4ba500:steps+=3;
r1=LD(u32,4,(8u+r0),4957440u);
{u32 x=LD(u8,1,(21u+r1),4957443u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba51b;
L4ba509:steps+=1;
r4=(0u+r4);
L4ba510:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4957458u);
{u32 x=LD(u8,1,(21u+r1),4957461u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4957456u;goto out_flags;}goto L4ba510;}
L4ba51b:steps+=1;
{pc=LD(u32,4,r4,4957467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4957472u:goto L4ba520;
case 4957480u:goto L4ba528;
case 4957490u:goto L4ba532;
default:goto out_flags;}
L4ba520:steps+=3;
r1=LD(u32,4,(0u+r0),4957472u);
{u32 x=LD(u8,1,(21u+r1),4957474u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba532;
L4ba528:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4957482u);
{u32 x=LD(u8,1,(21u+r1),4957484u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4957480u;goto out_flags;}goto L4ba528;}
L4ba532:steps+=1;
{pc=LD(u32,4,r4,4957490u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4957520u:goto L4ba550;
default:goto out_flags;}
L4ba550:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,4957525u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4957536u:goto L4ba560;
case 4957560u:goto L4ba578;
default:goto out_flags;}
L4ba560:steps+=2;
r1=1u;
{pc=4958064u;goto out_flags;}
L4ba578:steps+=1;
{pc=LD(u32,4,r4,4957560u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4957568u:goto L4ba580;
case 4957573u:goto L4ba585;
case 4957578u:goto L4ba58a;
case 4957587u:goto L4ba593;
case 4957599u:goto L4ba59f;
case 4957604u:goto L4ba5a4;
case 4957612u:goto L4ba5ac;
case 4957621u:goto L4ba5b5;
case 4957632u:goto L4ba5c0;
case 4957636u:goto L4ba5c4;
case 4957645u:goto L4ba5cd;
case 4957648u:goto L4ba5d0;
case 4957655u:goto L4ba5d7;
case 4957669u:goto L4ba5e5;
case 4957678u:goto L4ba5ee;
case 4957683u:goto L4ba5f3;
case 4957686u:goto L4ba5f6;
default:goto out_flags;}
L4ba580:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4957568u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba58a;
L4ba585:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4957578u,4957573u);r4=p;pc=t;goto out;}
L4ba58a:steps+=3;
r0=LD(u32,4,(4u+r6),4957578u);
{u32 x=LD(u8,1,(21u+r0),4957581u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba5a4;
L4ba593:steps+=4;
r0=LD(u32,4,(8u+r0),4957587u);
ST(u32,4,(4u+r6),r0,4957590u);
{u32 x=LD(u8,1,(21u+r0),4957593u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba5f6;
L4ba59f:steps+=1;
{pc=7556434u;goto out_flags;}
L4ba5a4:steps+=3;
r1=LD(u32,4,(0u+r0),4957604u);
{u32 x=LD(u8,1,(21u+r1),4957606u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba5c4;
L4ba5ac:steps+=3;
r0=LD(u32,4,(8u+r1),4957612u);
{u32 x=LD(u8,1,(21u+r0),4957615u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba5c0;
L4ba5b5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4957623u);
{u32 x=LD(u8,1,(21u+r0),4957626u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4957621u;goto out_flags;}goto L4ba5b5;}
L4ba5c0:steps+=2;
ST(u32,4,(4u+r6),r1,4957632u);
{pc=LD(u32,4,r4,4957635u);r4+=4;goto out;}
L4ba5c4:steps+=3;
r0=LD(u32,4,(4u+r0),4957636u);
{u32 x=LD(u8,1,(21u+r0),4957639u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba5e5;
L4ba5cd:steps+=1;
r1=(0u+r1);
L4ba5d0:steps+=3;
r1=LD(u32,4,(4u+r6),4957648u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4957651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba5e5;
L4ba5d7:steps+=5;
ST(u32,4,(4u+r6),r0,4957655u);
r2=r0;
r0=LD(u32,4,(4u+r2),4957660u);
{u32 x=LD(u8,1,(21u+r0),4957663u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4957648u;goto out_flags;}goto L4ba5d0;}
L4ba5e5:steps+=3;
r1=LD(u32,4,(4u+r6),4957669u);
{u32 x=LD(u8,1,(21u+r1),4957672u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba5f3;
L4ba5ee:steps+=1;
{pc=7556434u;goto out_flags;}
L4ba5f3:steps+=1;
ST(u32,4,(4u+r6),r0,4957683u);
L4ba5f6:steps+=1;
{pc=LD(u32,4,r4,4957686u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4957696u:goto L4ba600;
case 4957701u:goto L4ba605;
case 4957706u:goto L4ba60a;
case 4957715u:goto L4ba613;
case 4957720u:goto L4ba618;
case 4957729u:goto L4ba621;
case 4957737u:goto L4ba629;
case 4957744u:goto L4ba630;
case 4957754u:goto L4ba63a;
case 4957758u:goto L4ba63e;
case 4957767u:goto L4ba647;
case 4957775u:goto L4ba64f;
case 4957789u:goto L4ba65d;
default:goto out_flags;}
L4ba600:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4957696u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba60a;
L4ba605:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4957706u,4957701u);r4=p;pc=t;goto out;}
L4ba60a:steps+=3;
r0=LD(u32,4,(4u+r6),4957706u);
{u32 x=LD(u8,1,(21u+r0),4957709u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba618;
L4ba613:steps+=1;
{pc=7556434u;goto out_flags;}
L4ba618:steps+=3;
r1=LD(u32,4,(8u+r0),4957720u);
{u32 x=LD(u8,1,(21u+r1),4957723u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba63e;
L4ba621:steps+=3;
r0=LD(u32,4,(0u+r1),4957729u);
{u32 x=LD(u8,1,(21u+r0),4957731u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba63a;
L4ba629:steps+=1;
r4=(0u+r4);
L4ba630:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4957746u);
{u32 x=LD(u8,1,(21u+r0),4957748u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4957744u;goto out_flags;}goto L4ba630;}
L4ba63a:steps+=2;
ST(u32,4,(4u+r6),r1,4957754u);
{pc=LD(u32,4,r4,4957757u);r4+=4;goto out;}
L4ba63e:steps+=3;
r0=LD(u32,4,(4u+r0),4957758u);
{u32 x=LD(u8,1,(21u+r0),4957761u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba65d;
L4ba647:steps+=3;
r1=LD(u32,4,(4u+r6),4957767u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4957770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba65d;
L4ba64f:steps+=5;
ST(u32,4,(4u+r6),r0,4957775u);
r2=r0;
r0=LD(u32,4,(4u+r2),4957780u);
{u32 x=LD(u8,1,(21u+r0),4957783u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4957767u;goto out_flags;}goto L4ba647;}
L4ba65d:steps+=2;
ST(u32,4,(4u+r6),r0,4957789u);
{pc=LD(u32,4,r4,4957792u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4957808u:goto L4ba670;
case 4958002u:goto L4ba732;
case 4958040u:goto L4ba758;
default:goto out_flags;}
L4ba670:steps+=13;
ST(u32,4,(0u+r0),r2,4957808u);
r2=LD(u32,4,(4u+r4),4957810u);
ST(u32,4,(4u+r0),r2,4957814u);
r2=LD(u32,4,(8u+r4),4957817u);
ST(u32,4,(8u+r0),r2,4957821u);
r2=LD(u32,4,(0u+r1),4957824u);
ST(u32,4,(12u+r0),r2,4957826u);
r1=LD(u32,4,(4u+r1),4957829u);
ST(u32,4,(16u+r0),r1,4957832u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(20u+r0),((r1>>0)&255u),4957837u);
ST(u8,1,(21u+r0),((r1>>0)&255u),4957840u);
{pc=LD(u32,4,r4,4957843u);r4+=12;goto out;}
L4ba732:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4958004u);
ST(u32,4,(32u+r6),r0,4958011u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4958014u);
{pc=LD(u32,4,r4,4958017u);r4+=4;goto out;}
L4ba758:steps+=1;
{pc=LD(u32,4,r4,4958040u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4958064u:goto L4ba770;
case 4958079u:goto L4ba77f;
case 4958100u:goto L4ba794;
case 4958123u:goto L4ba7ab;
case 4958138u:goto L4ba7ba;
case 4958168u:goto L4ba7d8;
case 4958194u:goto L4ba7f2;
case 4958242u:goto L4ba822;
default:goto out_flags;}
L4ba770:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4958069u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958069u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ba7ab;
L4ba77f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4958082u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4958087u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4958100u,4958095u);r4=p;pc=t;goto out;}
L4ba794:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4958100u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4958109u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4958110u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4958123u,4958118u);r4=p;pc=t;goto out;}
L4ba7ab:steps+=6;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4958132u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4958138u,4958133u);r4=p;pc=t;goto out;}
L4ba7ba:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4958144u);r4+=4;goto out;}
L4ba7d8:steps+=1;
{pc=LD(u32,4,r4,4958168u);r4+=4;goto out;}
L4ba7f2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,4958196u);
ST(u32,4,(36u+r6),15u,4958199u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4958206u);
r0=r6;
{pc=LD(u32,4,r4,4958211u);r4+=4;goto out;}
L4ba822:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4958244u);
ST(u32,4,(32u+r6),r0,4958251u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4958254u);
{pc=LD(u32,4,r4,4958257u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4958320u:goto L4ba870;
case 4958326u:goto L4ba876;
case 4958331u:goto L4ba87b;
case 4958336u:goto L4ba880;
case 4958341u:goto L4ba885;
case 4958360u:goto L4ba898;
case 4958373u:goto L4ba8a5;
case 4958388u:goto L4ba8b4;
case 4958397u:goto L4ba8bd;
case 4958410u:goto L4ba8ca;
case 4958419u:goto L4ba8d3;
case 4958432u:goto L4ba8e0;
case 4958441u:goto L4ba8e9;
case 4958443u:goto L4ba8eb;
default:goto out_flags;}
L4ba870:steps+=3;
r0=LD(u32,4,(0u+r6),4958320u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba8bd;
L4ba876:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba8bd;
L4ba87b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba885;
L4ba880:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba8eb;
L4ba885:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958341u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958341u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958344u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958344u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958347u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958347u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958350u;if(X->exec(X->cpu,24,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958350u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958353u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958353u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4ba8a5;
L4ba898:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958360u;if(X->exec(X->cpu,4,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958360u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958363u;if(X->exec(X->cpu,24,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958363u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958366u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958366u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba8e9;
L4ba8a5:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958373u;if(X->exec(X->cpu,4,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958373u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958376u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958376u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958379u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958379u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958381u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4958381u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7759402u,p=r4-4;ST(u32,4,p,4958388u,4958383u);r4=p;pc=t;goto out;}
L4ba8b4:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958388u;if(X->exec(X->cpu,18,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958388u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4958393u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958393u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4958396u);r4+=4;goto out;}
L4ba8bd:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958397u;if(X->exec(X->cpu,4,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958397u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958400u;if(X->exec(X->cpu,24,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958400u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958403u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958403u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba8d3;
L4ba8ca:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958410u;if(X->exec(X->cpu,4,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958410u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4958415u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958415u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4958418u);r4+=4;goto out;}
L4ba8d3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958419u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958419u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958422u;if(X->exec(X->cpu,24,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958422u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958425u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958425u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4ba8eb;
L4ba8e0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958432u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958432u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4958437u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958437u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4958440u);r4+=4;goto out;}
L4ba8e9:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958441u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958441u;}LOAD_REGS;LOAD_FLAGS;
L4ba8eb:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4958445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4958448u:goto L4ba8f0;
default:goto out_flags;}
L4ba8f0:steps+=2;
ST(u32,4,(0u+r0),0u,4958448u);
{pc=LD(u32,4,r4,4958454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4958464u:goto L4ba900;
default:goto out_flags;}
L4ba900:steps+=2;
ST(u32,4,(4u+r0),r1,4958464u);
{pc=LD(u32,4,r4,4958467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ba950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4958544u:goto L4ba950;
case 4958556u:goto L4ba95c;
case 4958563u:goto L4ba963;
case 4958568u:goto L4ba968;
case 4958570u:goto L4ba96a;
case 4958575u:goto L4ba96f;
case 4958601u:goto L4ba989;
case 4958642u:goto L4ba9b2;
case 4958646u:goto L4ba9b6;
case 4958660u:goto L4ba9c4;
case 4958697u:goto L4ba9e9;
case 4958702u:goto L4ba9ee;
case 4958704u:goto L4ba9f0;
case 4958719u:goto L4ba9ff;
case 4958723u:goto L4baa03;
case 4958725u:goto L4baa05;
case 4958730u:goto L4baa0a;
case 4958746u:goto L4baa1a;
case 4958779u:goto L4baa3b;
case 4958784u:goto L4baa40;
case 4958786u:goto L4baa42;
case 4958791u:goto L4baa47;
case 4958803u:goto L4baa53;
case 4958830u:goto L4baa6e;
case 4958835u:goto L4baa73;
case 4958837u:goto L4baa75;
case 4958842u:goto L4baa7a;
case 4958864u:goto L4baa90;
case 4958893u:goto L4baaad;
case 4958898u:goto L4baab2;
case 4958904u:goto L4baab8;
case 4958913u:goto L4baac1;
case 4958919u:goto L4baac7;
case 4958934u:goto L4baad6;
case 4958939u:goto L4baadb;
case 4958957u:goto L4baaed;
case 4958962u:goto L4baaf2;
case 4958986u:goto L4bab0a;
default:goto out_flags;}
L4ba950:steps+=3;
r0=LD(u32,4,(4u+r6),4958544u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bab0a;
L4ba95c:steps+=1;
{pc=LD(u32,4,(4958992u+(r0<<2)),4958556u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4ba963:steps+=2;
r0=LD(u32,4,(0u+r6),4958563u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4ba968:steps+=1;
if(zf)goto L4ba989;
L4ba96a:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba989;
L4ba96f:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958575u;if(X->exec(X->cpu,4,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958575u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958578u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958578u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958581u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958581u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958584u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958584u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958587u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958587u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958589u;if(X->exec(X->cpu,4,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958592u;if(X->exec(X->cpu,32,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958592u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958595u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958597u;if(X->exec(X->cpu,18,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958597u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4958600u);r4+=4;goto out;}
L4ba989:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958601u;if(X->exec(X->cpu,4,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958601u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958604u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958604u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958607u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958607u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958610u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958610u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958613u;if(X->exec(X->cpu,27,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958613u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958619u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958619u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958621u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958621u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958623u;if(X->exec(X->cpu,4,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958623u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4958629u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958629u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958632u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958632u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958635u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958635u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958638u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958638u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4ba9b6;
L4ba9b2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958642u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958642u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958644u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958644u;}LOAD_REGS;LOAD_FLAGS;
L4ba9b6:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958646u;if(X->exec(X->cpu,4,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958646u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958649u;if(X->exec(X->cpu,32,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958649u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958652u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958652u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958654u;if(X->exec(X->cpu,18,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4958654u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958656u;if(X->exec(X->cpu,18,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958656u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4958659u);r4+=4;goto out;}
L4ba9c4:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958660u;if(X->exec(X->cpu,4,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958660u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),4958663u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4958668u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958668u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958671u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958671u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958674u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958674u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958677u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958677u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958679u;if(X->exec(X->cpu,4,70239903193496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958679u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958685u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4958685u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958687u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4958687u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958689u;if(X->exec(X->cpu,27,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958689u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4ba9ee;
L4ba9e9:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba9f0;
L4ba9ee:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958702u;if(X->exec(X->cpu,18,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4958702u;}LOAD_REGS;LOAD_FLAGS;
L4ba9f0:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958704u;if(X->exec(X->cpu,4,70239903328000ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958704u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958710u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958712u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958712u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4baa03;
L4ba9ff:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958719u;if(X->exec(X->cpu,28,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958719u;}LOAD_REGS;LOAD_FLAGS;
goto L4baa05;
L4baa03:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958723u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958723u;}LOAD_REGS;LOAD_FLAGS;
L4baa05:steps+=1;
{u32 t=7759152u,p=r4-4;ST(u32,4,p,4958730u,4958725u);r4=p;pc=t;goto out;}
L4baa0a:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958730u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958730u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958732u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958732u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958734u;if(X->exec(X->cpu,4,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958734u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958737u;if(X->exec(X->cpu,32,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958737u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958740u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958740u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958742u;if(X->exec(X->cpu,18,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958742u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4958745u);r4+=4;goto out;}
L4baa1a:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958746u;if(X->exec(X->cpu,4,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958746u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),4958749u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4958754u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958754u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958757u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958757u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958760u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958760u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958763u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958763u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958765u;if(X->exec(X->cpu,27,70239903193496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958765u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958771u;if(X->exec(X->cpu,27,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958771u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4baa40;
L4baa3b:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4baa42;
L4baa40:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958784u;if(X->exec(X->cpu,18,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4958784u;}LOAD_REGS;LOAD_FLAGS;
L4baa42:steps+=1;
{u32 t=7758544u,p=r4-4;ST(u32,4,p,4958791u,4958786u);r4=p;pc=t;goto out;}
L4baa47:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958791u;if(X->exec(X->cpu,4,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958791u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958794u;if(X->exec(X->cpu,32,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958794u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958797u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958797u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958799u;if(X->exec(X->cpu,18,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958799u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4958802u);r4+=4;goto out;}
L4baa53:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958803u;if(X->exec(X->cpu,4,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958803u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),4958806u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4958811u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958811u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958814u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958814u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958817u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958817u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958820u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958820u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958822u;if(X->exec(X->cpu,27,70239903193496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958822u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4baa73;
L4baa6e:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4baa75;
L4baa73:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958835u;if(X->exec(X->cpu,18,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4958835u;}LOAD_REGS;LOAD_FLAGS;
L4baa75:steps+=1;
{u32 t=7759152u,p=r4-4;ST(u32,4,p,4958842u,4958837u);r4=p;pc=t;goto out;}
L4baa7a:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958842u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958842u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958844u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958844u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958846u;if(X->exec(X->cpu,27,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958846u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958852u;if(X->exec(X->cpu,4,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958855u;if(X->exec(X->cpu,32,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958858u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958858u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958860u;if(X->exec(X->cpu,18,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958860u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4958863u);r4+=4;goto out;}
L4baa90:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958864u;if(X->exec(X->cpu,4,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958864u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),4958867u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4958872u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958872u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958875u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958875u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958878u;if(X->exec(X->cpu,32,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958878u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958881u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958881u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958883u;if(X->exec(X->cpu,4,70239903193496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958889u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4958889u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4baab2;
L4baaad:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4baab8;
L4baab2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958898u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4958898u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958900u;if(X->exec(X->cpu,18,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4958900u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958902u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4958902u;}LOAD_REGS;LOAD_FLAGS;
L4baab8:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958904u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958904u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958906u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958906u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4baac7;
L4baac1:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958913u;if(X->exec(X->cpu,48,70239903327992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958913u;}LOAD_REGS;LOAD_FLAGS;
L4baac7:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958919u;if(X->exec(X->cpu,4,70239903328000ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958919u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958925u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958925u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958927u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958927u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4baaed;
L4baad6:steps+=1;
{u32 t=7758544u,p=r4-4;ST(u32,4,p,4958939u,4958934u);r4=p;pc=t;goto out;}
L4baadb:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958939u;if(X->exec(X->cpu,27,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958939u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958945u;if(X->exec(X->cpu,4,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958945u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958948u;if(X->exec(X->cpu,32,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958948u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958951u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958951u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958953u;if(X->exec(X->cpu,18,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958953u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4958956u);r4+=4;goto out;}
L4baaed:steps+=1;
{u32 t=7758544u,p=r4-4;ST(u32,4,p,4958962u,4958957u);r4=p;pc=t;goto out;}
L4baaf2:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958962u;if(X->exec(X->cpu,48,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958962u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958968u;if(X->exec(X->cpu,27,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958968u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958974u;if(X->exec(X->cpu,4,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958974u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958977u;if(X->exec(X->cpu,32,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958977u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958980u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958980u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958982u;if(X->exec(X->cpu,18,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958982u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4958985u);r4+=4;goto out;}
L4bab0a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958986u;if(X->exec(X->cpu,4,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958986u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4958989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4babb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4959152u:goto L4babb0;
default:goto out_flags;}
L4babb0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4959155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4babc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4959168u:goto L4babc0;
case 4959213u:goto L4babed;
case 4959254u:goto L4bac16;
default:goto out_flags;}
L4babc0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4959168u);r4=p;}
{u32 x=7795848u,p=r4-4;ST(u32,4,p,x,4959170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4959175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959181u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4959182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4959183u);r4=p;}
r0=LD(u32,4,(8474856u),4959184u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959191u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4959196u);
r6=r1;
ST(u32,4,(8u+r4),r6,4959204u);
{u32 t=7554725u,p=r4-4;ST(u32,4,p,4959213u,4959208u);r4=p;pc=t;goto out;}
L4babed:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4959215u);
r1=(12u+r6);
ST(u32,4,(0u+r6),7964640u,4959222u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4959228u);r4=p;}
ST(u32,4,(20u+r1),r0,4959230u);
ST(u32,4,(24u+r1),15u,4959233u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959240u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4959241u);
r0=LD(u32,4,(36u+r4),4959244u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959248u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4959254u,4959249u);r4=p;pc=t;goto out;}
L4bac16:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),4959256u);
ST(u32,4,(0u+X->fs),r1,4959260u);
{u32 x=LD(u32,4,r4,4959267u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4959268u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4959272u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bac30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4959280u:goto L4bac30;
case 4959295u:goto L4bac3f;
case 4959304u:goto L4bac48;
case 4959307u:goto L4bac4b;
case 4959344u:goto L4bac70;
case 4959350u:goto L4bac76;
case 4959354u:goto L4bac7a;
default:goto out_flags;}
L4bac30:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4959280u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964640u,4959283u);
{u32 x=LD(u32,4,(36u+r6),4959289u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bac4b;
L4bac3f:steps+=3;
r0=LD(u32,4,(16u+r6),4959295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959298u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4959304u,4959299u);r4=p;pc=t;goto out;}
L4bac48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bac4b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4959309u);
ST(u32,4,(32u+r6),r0,4959316u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4959319u);
r1=r6;
{u32 x=LD(u32,4,r4,4959324u);r4+=4;r6=x;}
{pc=7555018u;goto out_flags;}
L4bac70:steps+=2;
{u32 x=LD(u32,4,(36u+r1),4959344u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bac7a;
L4bac76:steps+=2;
r0=LD(u32,4,(16u+r1),4959350u);
{pc=LD(u32,4,r4,4959353u);r4+=4;goto out;}
L4bac7a:steps+=2;
r0=(16u+r1);
{pc=LD(u32,4,r4,4959357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bac80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4959360u:goto L4bac80;
case 4959375u:goto L4bac8f;
case 4959384u:goto L4bac98;
case 4959387u:goto L4bac9b;
case 4959409u:goto L4bacb1;
case 4959416u:goto L4bacb8;
case 4959422u:goto L4bacbe;
case 4959425u:goto L4bacc1;
default:goto out_flags;}
L4bac80:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4959360u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964640u,4959363u);
{u32 x=LD(u32,4,(36u+r6),4959369u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bac9b;
L4bac8f:steps+=3;
r0=LD(u32,4,(16u+r6),4959375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959378u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4959384u,4959379u);r4=p;pc=t;goto out;}
L4bac98:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bac9b:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4959389u);
ST(u32,4,(32u+r6),r0,4959396u);
r1=r6;
ST(u8,1,(16u+r6),((r0>>0)&255u),4959401u);
{u32 t=7555018u,p=r4-4;ST(u32,4,p,4959409u,4959404u);r4=p;pc=t;goto out;}
L4bacb1:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4959409u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bacc1;
L4bacb8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4959416u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4959422u,4959417u);r4=p;pc=t;goto out;}
L4bacbe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bacc1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4959427u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4959428u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bacd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4959440u:goto L4bacd0;
case 4959491u:goto L4bad03;
case 4959531u:goto L4bad2b;
default:goto out_flags;}
L4bacd0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4959440u);r4=p;}
{u32 x=7795800u,p=r4-4;ST(u32,4,p,x,4959442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4959447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959453u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4959454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4959455u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4959456u);r4=p;}
r0=LD(u32,4,(8474856u),4959457u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959464u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4959469u);
r6=r1;
ST(u32,4,(12u+r4),r6,4959477u);
r7=LD(u32,4,(32u+r4),4959481u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4959485u);r4=p;}
{u32 t=7554844u,p=r4-4;ST(u32,4,p,4959491u,4959486u);r4=p;pc=t;goto out;}
L4bad03:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4959493u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4959497u);r4=p;}
r1=(12u+r6);
ST(u32,4,(0u+r6),7964640u,4959502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959508u);r4=p;}
{u32 x=r7,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,4959512u);
ST(u32,4,(20u+r1),r0,4959519u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4959522u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4959523u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4959531u,4959526u);r4=p;pc=t;goto out;}
L4bad2b:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),4959533u);
ST(u32,4,(0u+X->fs),r1,4959537u);
{u32 x=LD(u32,4,r4,4959544u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4959545u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4959546u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4959550u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bad70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4959600u:goto L4bad70;
case 4959615u:goto L4bad7f;
case 4959624u:goto L4bad88;
case 4959627u:goto L4bad8b;
default:goto out_flags;}
L4bad70:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4959600u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964640u,4959603u);
{u32 x=LD(u32,4,(36u+r6),4959609u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bad8b;
L4bad7f:steps+=3;
r0=LD(u32,4,(16u+r6),4959615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959618u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4959624u,4959619u);r4=p;pc=t;goto out;}
L4bad88:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bad8b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4959629u);
ST(u32,4,(32u+r6),r0,4959636u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4959639u);
r1=r6;
{u32 x=LD(u32,4,r4,4959644u);r4+=4;r6=x;}
{pc=7555018u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4badb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4959664u:goto L4badb0;
case 4959731u:goto L4badf3;
case 4959737u:goto L4badf9;
case 4959746u:goto L4bae02;
case 4959751u:goto L4bae07;
case 4959765u:goto L4bae15;
case 4959790u:goto L4bae2e;
case 4959813u:goto L4bae45;
case 4959818u:goto L4bae4a;
case 4959832u:goto L4bae58;
case 4959857u:goto L4bae71;
case 4959880u:goto L4bae88;
case 4959894u:goto L4bae96;
case 4959919u:goto L4baeaf;
case 4959942u:goto L4baec6;
default:goto out_flags;}
L4badb0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4959664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4959670u);r4=p;}
{u32 x=7830856u,p=r4-4;ST(u32,4,p,x,4959672u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4959677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959683u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4959690u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959697u);r4=p;}
r0=(144u+r4);
ST(u32,4,(0u+X->fs),r0,4959705u);
r0=LD(u32,4,(8u+r5),4959711u);
{u32 x=r0,y=(23u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4959717u);
r1=LD(u32,4,(12u+r1),4959720u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4baec6;
L4badf3:steps+=2;
{u32 x=LD(u8,1,(12u+r5),4959731u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bae02;
L4badf9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4959737u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4959739u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4959746u,4959741u);r4=p;pc=t;goto out;}
L4bae02:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bae45;
L4bae07:steps+=3;
{u32 x=8084180u,p=r4-4;ST(u32,4,p,x,4959751u);r4=p;}
r1=(48u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4959765u,4959760u);r4=p;pc=t;goto out;}
L4bae15:steps+=5;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959769u);r4=p;}
r1=(8u+r4);
ST(u32,4,(156u+r4),0u,4959774u);
{u32 t=4959168u,p=r4-4;ST(u32,4,p,4959790u,4959785u);r4=p;pc=t;goto out;}
L4bae2e:steps+=5;
{u32 x=8299436u,p=r4-4;ST(u32,4,p,x,4959790u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4959799u);r4=p;}
ST(u32,4,(12u+r4),7964652u,4959800u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4959813u,4959808u);r4=p;pc=t;goto out;}
L4bae45:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bae88;
L4bae4a:steps+=3;
{u32 x=8084204u,p=r4-4;ST(u32,4,p,x,4959818u);r4=p;}
r1=(48u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4959832u,4959827u);r4=p;pc=t;goto out;}
L4bae58:steps+=5;
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4959836u);r4=p;}
r1=(8u+r4);
ST(u32,4,(156u+r4),1u,4959841u);
{u32 t=4959168u,p=r4-4;ST(u32,4,p,4959857u,4959852u);r4=p;pc=t;goto out;}
L4bae71:steps+=5;
{u32 x=8299436u,p=r4-4;ST(u32,4,p,x,4959857u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959866u);r4=p;}
ST(u32,4,(12u+r4),7964652u,4959867u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4959880u,4959875u);r4=p;pc=t;goto out;}
L4bae88:steps+=3;
{u32 x=8084228u,p=r4-4;ST(u32,4,p,x,4959880u);r4=p;}
r1=(116u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4959894u,4959889u);r4=p;pc=t;goto out;}
L4bae96:steps+=5;
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4959898u);r4=p;}
r1=(76u+r4);
ST(u32,4,(156u+r4),2u,4959903u);
{u32 t=4959168u,p=r4-4;ST(u32,4,p,4959919u,4959914u);r4=p;pc=t;goto out;}
L4baeaf:steps+=5;
{u32 x=8299436u,p=r4-4;ST(u32,4,p,x,4959919u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4959928u);r4=p;}
ST(u32,4,(80u+r4),7964652u,4959929u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4959942u,4959937u);r4=p;pc=t;goto out;}
L4baec6:steps+=6;
r1=LD(u32,4,(144u+r4),4959942u);
ST(u32,4,(0u+X->fs),r1,4959949u);
{u32 x=LD(u32,4,r4,4959956u);r4+=4;r1=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4959959u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4959960u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4baee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4959968u:goto L4baee0;
default:goto out_flags;}
L4baee0:steps+=2;
r0=LD(u32,4,(8u+r1),4959968u);
{pc=LD(u32,4,r4,4959971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4baf10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4960016u:goto L4baf10;
default:goto out_flags;}
L4baf10:steps+=2;
r0=LD(u32,4,(16u+r1),4960016u);
{pc=LD(u32,4,r4,4960019u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4baf20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4960032u:goto L4baf20;
default:goto out_flags;}
L4baf20:steps+=2;
r0=LD(u32,4,(24u+r1),4960032u);
{pc=LD(u32,4,r4,4960035u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4baf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4960064u:goto L4baf40;
case 4960079u:goto L4baf4f;
case 4960088u:goto L4baf58;
case 4960091u:goto L4baf5b;
case 4960113u:goto L4baf71;
case 4960120u:goto L4baf78;
case 4960126u:goto L4baf7e;
case 4960129u:goto L4baf81;
default:goto out_flags;}
L4baf40:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4960064u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964640u,4960067u);
{u32 x=LD(u32,4,(36u+r6),4960073u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4baf5b;
L4baf4f:steps+=3;
r0=LD(u32,4,(16u+r6),4960079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960082u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4960088u,4960083u);r4=p;pc=t;goto out;}
L4baf58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4baf5b:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4960093u);
ST(u32,4,(32u+r6),r0,4960100u);
r1=r6;
ST(u8,1,(16u+r6),((r0>>0)&255u),4960105u);
{u32 t=7555018u,p=r4-4;ST(u32,4,p,4960113u,4960108u);r4=p;pc=t;goto out;}
L4baf71:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4960113u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4baf81;
L4baf78:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4960120u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4960126u,4960121u);r4=p;pc=t;goto out;}
L4baf7e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4baf81:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4960131u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4960132u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4baf90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4960144u:goto L4baf90;
case 4960157u:goto L4baf9d;
default:goto out_flags;}
L4baf90:steps+=5;
r0=LD(u32,4,(4u+r4),4960144u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4960148u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960149u);r4=p;}
r6=r1;
{u32 t=4959440u,p=r4-4;ST(u32,4,p,4960157u,4960152u);r4=p;pc=t;goto out;}
L4baf9d:steps+=4;
ST(u32,4,(0u+r6),7964652u,4960157u);
r0=r6;
{u32 x=LD(u32,4,r4,4960165u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4960166u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bafb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4960176u:goto L4bafb0;
case 4960195u:goto L4bafc3;
case 4960197u:goto L4bafc5;
case 4960202u:goto L4bafca;
case 4960207u:goto L4bafcf;
case 4960216u:goto L4bafd8;
case 4960220u:goto L4bafdc;
case 4960222u:goto L4bafde;
case 4960227u:goto L4bafe3;
case 4960232u:goto L4bafe8;
case 4960238u:goto L4bafee;
case 4960240u:goto L4baff0;
case 4960250u:goto L4baffa;
case 4960265u:goto L4bb009;
case 4960267u:goto L4bb00b;
default:goto out_flags;}
L4bafb0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4960176u);r4=p;}
r5=LD(u32,4,(8u+r4),4960177u);
r0=LD(u32,4,(20u+r5),4960181u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4960184u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4960189u);
if(((sf^of)|zf))goto L4bb00b;
L4bafc3:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4960195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4960196u);r4=p;}
L4bafc5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),4960197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bafcf;
L4bafca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4960207u,4960202u);r4=p;pc=t;goto out;}
L4bafcf:steps+=3;
{u32 x=LD(u32,4,(24u+r5),4960207u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4u+r5);
if(cf)goto L4bafdc;
L4bafd8:steps+=2;
r3=LD(u32,4,(0u+r7),4960216u);
goto L4bafde;
L4bafdc:steps+=1;
r3=r7;
L4bafde:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),4960222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bafe8;
L4bafe3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4960232u,4960227u);r4=p;pc=t;goto out;}
L4bafe8:steps+=2;
{u32 x=LD(u32,4,(24u+r5),4960232u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4baff0;
L4bafee:steps+=1;
r7=LD(u32,4,(0u+r7),4960238u);
L4baff0:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r3+(r6<<0)),4960240u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960244u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,4960250u,4960245u);r4=p;pc=t;goto out;}
L4baffa:steps+=5;
ST(u8,1,(0u+r7+(r6<<0)),((r0>>0)&255u),4960250u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),4960259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4960197u;goto out_flags;}goto L4bafc5;}
L4bb009:steps+=2;
{u32 x=LD(u32,4,r4,4960265u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4960266u);r4+=4;r3=x;}
L4bb00b:steps+=3;
{u32 x=LD(u32,4,r4,4960267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4960268u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4960269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bb010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4960272u:goto L4bb010;
case 4960301u:goto L4bb02d;
case 4960307u:goto L4bb033;
case 4960323u:goto L4bb043;
case 4960346u:goto L4bb05a;
case 4960369u:goto L4bb071;
case 4960390u:goto L4bb086;
case 4960397u:goto L4bb08d;
case 4960419u:goto L4bb0a3;
default:goto out_flags;}
L4bb010:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4960278u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,4960285u);
{u32 x=LD(u32,4,(8546664u),4960292u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb08d;
L4bb02d:steps+=1;
{u32 t=LD(u32,4,(7962816u),4960301u),p=r4-4;ST(u32,4,p,4960307u,4960301u);r4=p;pc=t;goto out;}
L4bb033:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960307u);r4=p;}
r0=(4u+r4);
{u32 x=8084252u,p=r4-4;ST(u32,4,p,x,4960312u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960317u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,4960323u,4960318u);r4=p;pc=t;goto out;}
L4bb043:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4960329u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4960330u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4960332u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4960334u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4960336u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4960338u);r4=p;}
{u32 t=LD(u32,4,(7962820u),4960340u),p=r4-4;ST(u32,4,p,4960346u,4960340u);r4=p;pc=t;goto out;}
L4bb05a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4960346u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4960348u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4960350u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,4960352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960357u);r4=p;}
ST(u32,4,(8546664u),r0,4960358u);
{u32 t=LD(u32,4,(7962828u),4960363u),p=r4-4;ST(u32,4,p,4960369u,4960363u);r4=p;pc=t;goto out;}
L4bb071:steps+=5;
ST(u32,4,(8546668u),r0,4960369u);
r0=LD(u32,4,(0u+r0),4960374u);
r1=LD(u32,4,(256u+r4),4960376u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4960390u,4960385u);r4=p;pc=t;goto out;}
L4bb086:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4960396u);r4+=4;goto out;}
L4bb08d:steps+=5;
r1=LD(u32,4,(256u+r4),4960397u);
r2=LD(u32,4,(8546668u),4960404u);
r0=LD(u32,4,(0u+r2),4960410u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4960419u,4960414u);r4=p;pc=t;goto out;}
L4bb0a3:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4960425u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bb0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4960432u:goto L4bb0b0;
case 4960440u:goto L4bb0b8;
case 4960446u:goto L4bb0be;
case 4960460u:goto L4bb0cc;
case 4960462u:goto L4bb0ce;
case 4960467u:goto L4bb0d3;
case 4960476u:goto L4bb0dc;
case 4960478u:goto L4bb0de;
case 4960485u:goto L4bb0e5;
case 4960492u:goto L4bb0ec;
case 4960512u:goto L4bb100;
case 4960553u:goto L4bb129;
case 4960563u:goto L4bb133;
case 4960571u:goto L4bb13b;
case 4960617u:goto L4bb169;
case 4960626u:goto L4bb172;
case 4960671u:goto L4bb19f;
case 4960686u:goto L4bb1ae;
case 4960729u:goto L4bb1d9;
case 4960738u:goto L4bb1e2;
case 4960790u:goto L4bb216;
case 4960808u:goto L4bb228;
case 4960817u:goto L4bb231;
case 4960854u:goto L4bb256;
case 4960872u:goto L4bb268;
case 4960881u:goto L4bb271;
default:goto out_flags;}
L4bb0b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4960432u);r4=p;}
r6=r0;
{u32 t=4960272u,p=r4-4;ST(u32,4,p,4960440u,4960435u);r4=p;pc=t;goto out;}
L4bb0b8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4960442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4960443u);r4=p;}
if(zf)goto L4bb0ce;
L4bb0be:steps+=5;
r0=LD(u32,4,(8546668u),4960446u);
r1=LD(u32,4,(0u+r0),4960451u);
r2=LD(u32,4,(0u+r1),4960453u);
r0=LD(u32,4,(4u+r2),4960455u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4960460u,4960458u);r4=p;pc=t;goto out;}
L4bb0cc:steps+=2;
{u32 x=LD(u32,4,r4,4960460u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4960461u);r4+=4;goto out;}
L4bb0ce:steps+=1;
{u32 t=7560181u,p=r4-4;ST(u32,4,p,4960467u,4960462u);r4=p;pc=t;goto out;}
L4bb0d3:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb0de;
L4bb0dc:steps+=2;
{u32 x=LD(u32,4,r4,4960476u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4960477u);r4+=4;goto out;}
L4bb0de:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4960478u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4960485u,4960480u);r4=p;pc=t;goto out;}
L4bb0e5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb100;
L4bb0ec:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4960494u);
ST(u32,4,(4u+r0),r1,4960496u);
ST(u32,4,(8u+r0),r1,4960499u);
ST(u32,4,(8u+r0),r6,4960502u);
ST(u32,4,(0u+r0),r1,4960505u);
ST(u32,4,(4u+r0),r1,4960507u);
{u32 x=LD(u32,4,r4,4960510u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4960511u);r4+=4;goto out;}
L4bb100:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r6,4960514u);
ST(u32,4,(0u+r0),r0,4960517u);
ST(u32,4,(4u+r0),r0,4960519u);
{u32 x=LD(u32,4,r4,4960522u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4960523u);r4+=4;goto out;}
L4bb129:steps+=4;
r1=LD(u32,4,(8u+r6),4960553u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4960556u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4960557u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,4960563u,4960558u);r4=p;pc=t;goto out;}
L4bb133:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4960563u);r4=p;}
r7=r0;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4960571u,4960566u);r4=p;pc=t;goto out;}
L4bb13b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,4960576u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4960577u);r4+=4;goto out;}
L4bb169:steps+=3;
r1=LD(u32,4,(8u+r6),4960617u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4960620u);r4=p;}
{u32 t=7563652u,p=r4-4;ST(u32,4,p,4960626u,4960621u);r4=p;pc=t;goto out;}
L4bb172:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4960629u);r4+=4;goto out;}
L4bb19f:steps+=5;
r1=LD(u32,4,(8u+r6),4960671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4960674u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,4960675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4960680u);r4=p;}
{u32 t=7559594u,p=r4-4;ST(u32,4,p,4960686u,4960681u);r4=p;pc=t;goto out;}
L4bb1ae:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4960689u);r4+=4;goto out;}
L4bb1d9:steps+=3;
r1=LD(u32,4,(8u+r6),4960729u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4960732u);r4=p;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,4960738u,4960733u);r4=p;pc=t;goto out;}
L4bb1e2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4960741u);r4+=4;goto out;}
L4bb216:steps+=6;
ST(u32,4,(20u+r6),r7,4960790u);
ST(u32,4,(24u+r6),r7,4960793u);
ST(u32,4,(28u+r6),r7,4960796u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4960802u);r4=p;}
{u32 t=4968160u,p=r4-4;ST(u32,4,p,4960808u,4960803u);r4=p;pc=t;goto out;}
L4bb228:steps+=3;
r0=LD(u32,4,(4u+r6),4960808u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960811u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4960817u,4960812u);r4=p;pc=t;goto out;}
L4bb231:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r7,4960820u);
{u32 x=LD(u32,4,r4,4960823u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4960824u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4960825u);r4+=4;goto out;}
L4bb256:steps+=6;
ST(u32,4,(20u+r6),r7,4960854u);
ST(u32,4,(24u+r6),r7,4960857u);
ST(u32,4,(28u+r6),r7,4960860u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4960866u);r4=p;}
{u32 t=4968160u,p=r4-4;ST(u32,4,p,4960872u,4960867u);r4=p;pc=t;goto out;}
L4bb268:steps+=3;
r0=LD(u32,4,(4u+r6),4960872u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960875u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4960881u,4960876u);r4=p;pc=t;goto out;}
L4bb271:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r7,4960884u);
{u32 x=LD(u32,4,r4,4960887u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4960888u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4960889u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bb290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4960912u:goto L4bb290;
case 4960979u:goto L4bb2d3;
case 4960991u:goto L4bb2df;
case 4961012u:goto L4bb2f4;
case 4961021u:goto L4bb2fd;
case 4961026u:goto L4bb302;
case 4961029u:goto L4bb305;
case 4961039u:goto L4bb30f;
case 4961048u:goto L4bb318;
case 4961053u:goto L4bb31d;
case 4961057u:goto L4bb321;
case 4961073u:goto L4bb331;
case 4961075u:goto L4bb333;
case 4961084u:goto L4bb33c;
case 4961087u:goto L4bb33f;
case 4961096u:goto L4bb348;
case 4961111u:goto L4bb357;
case 4961116u:goto L4bb35c;
case 4961120u:goto L4bb360;
case 4961136u:goto L4bb370;
case 4961138u:goto L4bb372;
case 4961147u:goto L4bb37b;
case 4961153u:goto L4bb381;
case 4961156u:goto L4bb384;
case 4961158u:goto L4bb386;
case 4961182u:goto L4bb39e;
case 4961188u:goto L4bb3a4;
case 4961192u:goto L4bb3a8;
case 4961196u:goto L4bb3ac;
case 4961202u:goto L4bb3b2;
case 4961226u:goto L4bb3ca;
case 4961247u:goto L4bb3df;
case 4961251u:goto L4bb3e3;
case 4961255u:goto L4bb3e7;
case 4961262u:goto L4bb3ee;
case 4961266u:goto L4bb3f2;
case 4961268u:goto L4bb3f4;
case 4961272u:goto L4bb3f8;
case 4961292u:goto L4bb40c;
case 4961294u:goto L4bb40e;
case 4961305u:goto L4bb419;
case 4961313u:goto L4bb421;
case 4961344u:goto L4bb440;
case 4961348u:goto L4bb444;
case 4961368u:goto L4bb458;
case 4961373u:goto L4bb45d;
case 4961376u:goto L4bb460;
case 4961380u:goto L4bb464;
case 4961394u:goto L4bb472;
case 4961405u:goto L4bb47d;
case 4961414u:goto L4bb486;
case 4961424u:goto L4bb490;
case 4961438u:goto L4bb49e;
case 4961445u:goto L4bb4a5;
case 4961454u:goto L4bb4ae;
case 4961466u:goto L4bb4ba;
case 4961475u:goto L4bb4c3;
case 4961478u:goto L4bb4c6;
case 4961481u:goto L4bb4c9;
case 4961490u:goto L4bb4d2;
case 4961495u:goto L4bb4d7;
case 4961499u:goto L4bb4db;
case 4961515u:goto L4bb4eb;
case 4961517u:goto L4bb4ed;
case 4961526u:goto L4bb4f6;
case 4961532u:goto L4bb4fc;
case 4961535u:goto L4bb4ff;
case 4961541u:goto L4bb505;
case 4961547u:goto L4bb50b;
case 4961556u:goto L4bb514;
case 4961566u:goto L4bb51e;
case 4961585u:goto L4bb531;
case 4961594u:goto L4bb53a;
case 4961602u:goto L4bb542;
case 4961612u:goto L4bb54c;
default:goto out_flags;}
L4bb290:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4960912u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4960915u);r4=p;}
{u32 x=7871624u,p=r4-4;ST(u32,4,p,x,4960917u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4960922u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960928u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4960932u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4960939u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4960942u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4960943u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4960944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960945u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4960949u);
ST(u32,4,(4294967280u+r5),r4,4960955u);
r0=LD(u32,4,(8u+r5),4960958u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,4960961u);r4=p;}
r7=r2;
ST(u32,4,(4294967224u+r5),r0,4960968u);
ST(u32,4,(4294967220u+r5),r1,4960971u);
{u32 t=7470488u,p=r4-4;ST(u32,4,p,4960979u,4960974u);r4=p;pc=t;goto out;}
L4bb2d3:steps+=3;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,4960979u);r4=p;}
r3=r0;
{u32 t=7470488u,p=r4-4;ST(u32,4,p,4960991u,4960986u);r4=p;pc=t;goto out;}
L4bb2df:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967232u+r5),r0,4960996u);
ST(u32,4,(4294967240u+r5),r6,4960999u);
ST(u8,1,(4294967247u+r5),0u,4961002u);
{u32 t=LD(u32,4,(7962824u),4961006u),p=r4-4;ST(u32,4,p,4961012u,4961006u);r4=p;pc=t;goto out;}
L4bb2f4:steps+=3;
ST(u32,4,(4294967292u+r5),r6,4961012u);
{u32 x=LD(u32,4,(24u+r7),4961015u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bb302;
L4bb2fd:steps+=2;
r7=LD(u32,4,(4u+r7),4961021u);
goto L4bb305;
L4bb302:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4bb305:steps+=2;
r0=8084272u;
{u32 t=4960432u,p=r4-4;ST(u32,4,p,4961039u,4961034u);r4=p;pc=t;goto out;}
L4bb30f:steps+=4;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967236u+r5),r7,4961043u);
if(zf)goto L4bb384;
L4bb318:steps+=1;
{u32 t=4960272u,p=r4-4;ST(u32,4,p,4961053u,4961048u);r4=p;pc=t;goto out;}
L4bb31d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb333;
L4bb321:steps+=6;
r2=LD(u32,4,(8546668u),4961057u);
r1=LD(u32,4,(0u+r2),4961063u);
r0=LD(u32,4,(0u+r1),4961065u);
r2=LD(u32,4,(24u+r0),4961067u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4961070u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4961073u,4961071u);r4=p;pc=t;goto out;}
L4bb331:steps+=1;
goto L4bb33f;
L4bb333:steps+=3;
r0=LD(u32,4,(8u+r7),4961075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961078u);r4=p;}
{u32 t=7563652u,p=r4-4;ST(u32,4,p,4961084u,4961079u);r4=p;pc=t;goto out;}
L4bb33c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bb33f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb4d2;
L4bb348:steps+=3;
r1=LD(u32,4,(8546708u),4961096u);
{u32 x=LD(u8,1,(833u+r1),4961102u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb3a4;
L4bb357:steps+=1;
{u32 t=4960272u,p=r4-4;ST(u32,4,p,4961116u,4961111u);r4=p;pc=t;goto out;}
L4bb35c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb372;
L4bb360:steps+=6;
r2=LD(u32,4,(8546668u),4961120u);
r1=LD(u32,4,(0u+r2),4961126u);
r0=LD(u32,4,(0u+r1),4961128u);
r2=LD(u32,4,(8u+r0),4961130u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4961133u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4961136u,4961134u);r4=p;pc=t;goto out;}
L4bb370:steps+=1;
goto L4bb384;
L4bb372:steps+=3;
r0=LD(u32,4,(8u+r7),4961138u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961141u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,4961147u,4961142u);r4=p;pc=t;goto out;}
L4bb37b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4961147u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4961153u,4961148u);r4=p;pc=t;goto out;}
L4bb381:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bb384:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4bb386:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4961158u);
ST(u32,4,(0u+X->fs),r1,4961161u);
{u32 x=LD(u32,4,r4,4961168u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4961169u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4961170u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4961171u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4961172u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4961182u,4961177u);r4=p;pc=t;goto out;}
L4bb39e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4961184u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4961185u);r4+=8;goto out;}
L4bb3a4:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bb3df;
L4bb3a8:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4bb3df;
L4bb3ac:steps+=2;
{u32 x=LD(u8,1,(4294967247u+r5),4961196u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb3ca;
L4bb3b2:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)(i32)(i8)(((r0>>0)&255u));
r1=(0u+r1+(r1<<2));
r0=(4294967248u+r2+(r1<<1));
ST(u8,1,(4294967247u+r5),1u,4961214u);
ST(u32,4,(4294967240u+r5),r0,4961218u);
{if(steps>=X->end){pc=4961048u;goto out_flags;}goto L4bb318;}
L4bb3ca:steps+=6;
r1=LD(u32,4,(4294967240u+r5),4961226u);
r2=(u32)(i32)(i8)(((r0>>0)&255u));
r1=(0u+r1+(r1<<2));
r0=(4294967248u+r2+(r1<<1));
ST(u32,4,(4294967240u+r5),r0,4961239u);
{if(steps>=X->end){pc=4961048u;goto out_flags;}goto L4bb318;}
L4bb3df:steps+=2;
{u32 x=((r0>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb419;
L4bb3e3:steps+=2;
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb419;
L4bb3e7:steps+=3;
r2=LD(u32,4,(4294967240u+r5),4961255u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bb40e;
L4bb3ee:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb40e;
L4bb3f2:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4bb3f4:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bb40c;
L4bb3f8:steps+=7;
r2=LD(u32,4,(4294967232u+r5),4961272u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r2<<0)),4961275u)))<<0)&255u);
r7=LD(u32,4,(4294967236u+r5),4961278u);
ST(u8,1,(0u+r1+(r3<<0)),((r2>>0)&255u),4961281u);
r2=LD(u32,4,(4294967240u+r5),4961284u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=4961268u;goto out_flags;}goto L4bb3f4;}
L4bb40c:steps+=1;
r6=r2;
L4bb40e:steps+=3;
ST(u8,1,(0u+r6+(r3<<0)),((r0>>0)&255u),4961294u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4961048u;goto out_flags;}goto L4bb318;}
L4bb419:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bb4c9;
L4bb421:steps+=6;
ST(u32,4,(4294967272u+r5),15u,4961313u);
ST(u32,4,(4294967268u+r5),0u,4961320u);
ST(u8,1,(4294967252u+r5),0u,4961327u);
ST(u8,1,(4294967292u+r5),1u,4961331u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L4bb440:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bb45d;
L4bb444:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r3<<0)),4961348u)))<<0)&255u);
ST(u8,1,(4294967228u+r5),((r0>>0)&255u),4961351u);
r1=LD(u32,4,(4294967228u+r5),4961354u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4961357u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4961358u);r4=p;}
r1=(4294967248u+r5);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,4961368u,4961363u);r4=p;pc=t;goto out;}
L4bb458:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4961344u;goto out_flags;}goto L4bb440;}
L4bb45d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}

L4bb460:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bb472;
L4bb464:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r3<<0)),4961380u)))<<0)&255u);
r1=LD(u32,4,(4294967232u+r5),4961383u);
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),4961386u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=4961376u;goto out_flags;}goto L4bb460;}
L4bb472:steps+=4;
r2=LD(u32,4,(4294967268u+r5),4961394u);
{u32 x=r2,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bb4ae;
L4bb47d:steps+=3;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961408u);r4=p;}
{u32 t=4960176u,p=r4-4;ST(u32,4,p,4961414u,4961409u);r4=p;pc=t;goto out;}
L4bb486:steps+=4;
r0=LD(u32,4,(4294967224u+r5),4961414u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb49e;
L4bb490:steps+=6;
r1=(4294967248u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4961427u);r4=p;}
r2=(4294967204u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4961431u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961432u);r4=p;}
{u32 t=4962560u,p=r4-4;ST(u32,4,p,4961438u,4961433u);r4=p;pc=t;goto out;}
L4bb49e:steps+=3;
r6=LD(u32,4,(4294967220u+r5),4961438u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb4ae;
L4bb4a5:steps+=3;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961448u);r4=p;}
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4961454u,4961449u);r4=p;pc=t;goto out;}
L4bb4ae:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4961456u);
{u32 x=LD(u32,4,(4294967272u+r5),4961460u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bb4c6;
L4bb4ba:steps+=3;
r1=LD(u32,4,(4294967252u+r5),4961466u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4961469u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4961475u,4961470u);r4=p;pc=t;goto out;}
L4bb4c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bb4c6:steps+=1;
r7=LD(u32,4,(4294967236u+r5),4961478u);
L4bb4c9:steps+=2;
ST(u8,1,(4294967247u+r5),0u,4961481u);
{if(steps>=X->end){pc=4961048u;goto out_flags;}goto L4bb318;}
L4bb4d2:steps+=1;
{u32 t=4960272u,p=r4-4;ST(u32,4,p,4961495u,4961490u);r4=p;pc=t;goto out;}
L4bb4d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb4ed;
L4bb4db:steps+=6;
r2=LD(u32,4,(8546668u),4961499u);
r1=LD(u32,4,(0u+r2),4961505u);
r0=LD(u32,4,(0u+r1),4961507u);
r2=LD(u32,4,(8u+r0),4961509u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4961512u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4961515u,4961513u);r4=p;pc=t;goto out;}
L4bb4eb:steps+=1;
goto L4bb4ff;
L4bb4ed:steps+=3;
r0=LD(u32,4,(8u+r7),4961517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961520u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,4961526u,4961521u);r4=p;pc=t;goto out;}
L4bb4f6:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4961526u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4961532u,4961527u);r4=p;pc=t;goto out;}
L4bb4fc:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bb4ff:steps+=1;
{u32 t=LD(u32,4,(7962824u),4961535u),p=r4-4;ST(u32,4,p,4961541u,4961535u);r4=p;pc=t;goto out;}
L4bb505:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4961541u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4961547u,4961542u);r4=p;pc=t;goto out;}
L4bb50b:steps+=3;
r1=LD(u32,4,(4294967232u+r5),4961547u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4961550u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4961556u,4961551u);r4=p;pc=t;goto out;}
L4bb514:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{if(steps>=X->end){pc=4961158u;goto out_flags;}goto L4bb386;}
L4bb51e:steps+=5;
r2=LD(u32,4,(4294967216u+r5),4961566u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4961569u);r4=p;}
{u32 x=8084276u,p=r4-4;ST(u32,4,p,x,4961570u);r4=p;}
{u32 x=8535000u,p=r4-4;ST(u32,4,p,x,4961575u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,4961585u,4961580u);r4=p;pc=t;goto out;}
L4bb531:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961588u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,4961594u,4961589u);r4=p;pc=t;goto out;}
L4bb53a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961594u);r4=p;}
r1=(r1&4294967040u)|((((u32)(10u))<<0)&255u);
{u32 t=4969520u,p=r4-4;ST(u32,4,p,4961602u,4961597u);r4=p;pc=t;goto out;}
L4bb542:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4961605u);r4=p;}
{u32 t=7561906u,p=r4-4;ST(u32,4,p,4961612u,4961607u);r4=p;pc=t;goto out;}
L4bb54c:steps+=1;
X->fpc=4961612u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bb550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4961616u:goto L4bb550;
case 4961699u:goto L4bb5a3;
case 4961704u:goto L4bb5a8;
case 4961707u:goto L4bb5ab;
case 4961717u:goto L4bb5b5;
case 4961725u:goto L4bb5bd;
case 4961732u:goto L4bb5c4;
case 4961744u:goto L4bb5d0;
case 4961749u:goto L4bb5d5;
case 4961753u:goto L4bb5d9;
case 4961769u:goto L4bb5e9;
case 4961771u:goto L4bb5eb;
case 4961780u:goto L4bb5f4;
case 4961783u:goto L4bb5f7;
case 4961791u:goto L4bb5ff;
case 4961796u:goto L4bb604;
case 4961800u:goto L4bb608;
case 4961826u:goto L4bb622;
case 4961828u:goto L4bb624;
case 4961847u:goto L4bb637;
case 4961850u:goto L4bb63a;
case 4961872u:goto L4bb650;
case 4961881u:goto L4bb659;
case 4961898u:goto L4bb66a;
case 4961918u:goto L4bb67e;
case 4961937u:goto L4bb691;
case 4961947u:goto L4bb69b;
case 4961950u:goto L4bb69e;
case 4961972u:goto L4bb6b4;
case 4961995u:goto L4bb6cb;
case 4962012u:goto L4bb6dc;
case 4962022u:goto L4bb6e6;
case 4962025u:goto L4bb6e9;
case 4962042u:goto L4bb6fa;
case 4962047u:goto L4bb6ff;
case 4962051u:goto L4bb703;
case 4962067u:goto L4bb713;
case 4962069u:goto L4bb715;
case 4962078u:goto L4bb71e;
case 4962084u:goto L4bb724;
case 4962087u:goto L4bb727;
case 4962089u:goto L4bb729;
case 4962122u:goto L4bb74a;
case 4962174u:goto L4bb77e;
case 4962184u:goto L4bb788;
case 4962189u:goto L4bb78d;
case 4962197u:goto L4bb795;
case 4962202u:goto L4bb79a;
case 4962211u:goto L4bb7a3;
default:goto out_flags;}
L4bb550:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4961616u);r4=p;}
{u32 x=7850678u,p=r4-4;ST(u32,4,p,x,4961618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4961623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961629u);r4=p;}
{u32 x=r4,y=(1100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4961636u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1096u+r4),r0,4961643u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4961650u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4961651u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4961652u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4961653u);r4=p;}
r0=LD(u32,4,(8474856u),4961654u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961661u);r4=p;}
r0=(1120u+r4);
ST(u32,4,(0u+X->fs),r0,4961669u);
r0=LD(u32,4,(1136u+r4),4961675u);
ST(u32,4,(20u+r4),r0,4961682u);
r0=LD(u32,4,(1140u+r4),4961686u);
{u32 x=LD(u32,4,(24u+r0),4961693u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bb5a8;
L4bb5a3:steps+=2;
r7=LD(u32,4,(4u+r0),4961699u);
goto L4bb5ab;
L4bb5a8:steps+=1;
r7=(4u+r0);
L4bb5ab:steps+=2;
r0=8055652u;
{u32 t=4960432u,p=r4-4;ST(u32,4,p,4961717u,4961712u);r4=p;pc=t;goto out;}
L4bb5b5:steps+=4;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb5c4;
L4bb5bd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L4bb729;
L4bb5c4:steps+=2;
r5=15u;
r4=(0u+r4);
L4bb5d0:steps+=1;
{u32 t=4960272u,p=r4-4;ST(u32,4,p,4961749u,4961744u);r4=p;pc=t;goto out;}
L4bb5d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb5eb;
L4bb5d9:steps+=6;
r1=LD(u32,4,(8546668u),4961753u);
r1=LD(u32,4,(0u+r1),4961759u);
r2=LD(u32,4,(0u+r1),4961761u);
r0=LD(u32,4,(40u+r2),4961763u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4961766u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4961769u,4961767u);r4=p;pc=t;goto out;}
L4bb5e9:steps+=1;
goto L4bb5f7;
L4bb5eb:steps+=3;
r1=LD(u32,4,(8u+r6),4961771u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4961774u);r4=p;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,4961780u,4961775u);r4=p;pc=t;goto out;}
L4bb5f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bb5f7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb6fa;
L4bb5ff:steps+=1;
{u32 t=4960272u,p=r4-4;ST(u32,4,p,4961796u,4961791u);r4=p;pc=t;goto out;}
L4bb604:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb624;
L4bb608:steps+=9;
r2=LD(u32,4,(8546668u),4961800u);
r1=LD(u32,4,(0u+r2),4961806u);
r0=LD(u32,4,(0u+r1),4961808u);
r0=LD(u32,4,(36u+r0),4961810u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4961813u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,4961814u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4961823u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4961826u,4961824u);r4=p;pc=t;goto out;}
L4bb622:steps+=1;
goto L4bb63a;
L4bb624:steps+=6;
r1=LD(u32,4,(8u+r6),4961828u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4961831u);r4=p;}
r2=(96u+r4);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,4961836u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4961841u);r4=p;}
{u32 t=7559594u,p=r4-4;ST(u32,4,p,4961847u,4961842u);r4=p;pc=t;goto out;}
L4bb637:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bb63a:steps+=6;
r0=(92u+r4);
ST(u32,4,(48u+r4),r5,4961854u);
ST(u32,4,(44u+r4),r3,4961858u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4961862u);
r2=(1u+r0);
r1=(0u+r1);
L4bb650:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4961872u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4961872u;goto out_flags;}goto L4bb650;}
L4bb659:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961883u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961888u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4961898u,4961893u);r4=p;pc=t;goto out;}
L4bb66a:steps+=4;
r7=(24u+r4);
r0=(64u+r4);
ST(u32,4,(1128u+r4),r3,4961906u);
{u32 t=5690672u,p=r4-4;ST(u32,4,p,4961918u,4961913u);r4=p;pc=t;goto out;}
L4bb67e:steps+=4;
r7=16u;
ST(u8,1,(1128u+r4),2u,4961923u);
{u32 x=LD(u32,4,(48u+r4),4961931u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bb69e;
L4bb691:steps+=3;
r1=LD(u32,4,(28u+r4),4961937u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4961941u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4961947u,4961942u);r4=p;pc=t;goto out;}
L4bb69b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bb69e:steps+=6;
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4961954u);r4=p;}
ST(u32,4,(52u+r4),r5,4961955u);
ST(u32,4,(48u+r4),r3,4961959u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4961963u);
{u32 t=4960176u,p=r4-4;ST(u32,4,p,4961972u,4961967u);r4=p;pc=t;goto out;}
L4bb6b4:steps+=8;
r2=LD(u32,4,(24u+r4),4961972u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961983u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4961988u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4961989u);r4=p;}
{u32 t=4962560u,p=r4-4;ST(u32,4,p,4961995u,4961990u);r4=p;pc=t;goto out;}
L4bb6cb:steps+=3;
ST(u32,4,(1128u+r4),4294967295u,4961995u);
{u32 x=LD(u32,4,(88u+r4),4962006u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bb6e9;
L4bb6dc:steps+=3;
r0=LD(u32,4,(68u+r4),4962012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4962016u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4962022u,4962017u);r4=p;pc=t;goto out;}
L4bb6e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bb6e9:steps+=4;
ST(u32,4,(88u+r4),r5,4962025u);
ST(u32,4,(84u+r4),r3,4962029u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4962033u);
{if(steps>=X->end){pc=4961744u;goto out_flags;}goto L4bb5d0;}
L4bb6fa:steps+=1;
{u32 t=4960272u,p=r4-4;ST(u32,4,p,4962047u,4962042u);r4=p;pc=t;goto out;}
L4bb6ff:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb715;
L4bb703:steps+=6;
r1=LD(u32,4,(8546668u),4962051u);
r1=LD(u32,4,(0u+r1),4962057u);
r2=LD(u32,4,(0u+r1),4962059u);
r0=LD(u32,4,(8u+r2),4962061u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4962064u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4962067u,4962065u);r4=p;pc=t;goto out;}
L4bb713:steps+=1;
goto L4bb727;
L4bb715:steps+=3;
r1=LD(u32,4,(8u+r6),4962069u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4962072u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,4962078u,4962073u);r4=p;pc=t;goto out;}
L4bb71e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4962078u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4962084u,4962079u);r4=p;pc=t;goto out;}
L4bb724:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bb727:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L4bb729:steps+=10;
r1=LD(u32,4,(1120u+r4),4962089u);
ST(u32,4,(0u+X->fs),r1,4962096u);
{u32 x=LD(u32,4,r4,4962103u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4962104u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4962105u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4962106u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4962107u);r4+=4;r3=x;}
r1=LD(u32,4,(1096u+r4),4962108u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4962122u,4962117u);r4=p;pc=t;goto out;}
L4bb74a:steps+=2;
{u32 x=r4,y=(1112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4962128u);r4+=12;goto out;}
L4bb77e:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4962174u);r4=p;}
r3=LD(u32,4,(8u+r6),4962175u);
{u32 x=LD(u32,4,(4u+r6),4962178u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4962181u);r4=p;}
if((cf|zf))goto L4bb78d;
L4bb788:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4962189u,4962184u);r4=p;pc=t;goto out;}
L4bb78d:steps+=3;
r7=LD(u32,4,(4u+r6),4962189u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4962192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bb79a;
L4bb795:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4962202u,4962197u);r4=p;pc=t;goto out;}
L4bb79a:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4962202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4962203u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4962204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4962205u);r4=p;}
{u32 t=4789712u,p=r4-4;ST(u32,4,p,4962211u,4962206u);r4=p;pc=t;goto out;}
L4bb7a3:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4962214u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4962217u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4962218u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bb7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4962224u:goto L4bb7b0;
case 4962246u:goto L4bb7c6;
case 4962254u:goto L4bb7ce;
case 4962258u:goto L4bb7d2;
case 4962263u:goto L4bb7d7;
case 4962298u:goto L4bb7fa;
default:goto out_flags;}
L4bb7b0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4962227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4962228u);r4=p;}
r7=LD(u32,4,(8u+r0),4962229u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4962232u);r4=p;}
r2=(12u+r4);
r6=(4u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4962240u);r4=p;}
{u32 t=4964592u,p=r4-4;ST(u32,4,p,4962246u,4962241u);r4=p;pc=t;goto out;}
L4bb7c6:steps+=3;
r0=LD(u32,4,(8u+r4),4962246u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb7d2;
L4bb7ce:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb7d7;
L4bb7d2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4962263u,4962258u);r4=p;pc=t;goto out;}
L4bb7d7:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r4),4962265u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4962269u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,4962273u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4962277u);r4+=4;goto out;}
L4bb7fa:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4962301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bb800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4962304u:goto L4bb800;
case 4962325u:goto L4bb815;
case 4962337u:goto L4bb821;
case 4962342u:goto L4bb826;
case 4962347u:goto L4bb82b;
case 4962358u:goto L4bb836;
case 4962369u:goto L4bb841;
case 4962372u:goto L4bb844;
case 4962380u:goto L4bb84c;
case 4962423u:goto L4bb877;
case 4962434u:goto L4bb882;
default:goto out_flags;}
L4bb800:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4962304u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4962305u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4962308u);
r1=LD(u32,4,(4u+r0),4962310u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4962313u);r4=p;}
r0=(0u+r1+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),4962319u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb82b;
L4bb815:steps+=5;
r0=LD(u32,4,(40u+r0),4962325u);
r2=LD(u32,4,(0u+r0),4962328u);
r1=r0;
r0=LD(u32,4,(48u+r2),4962332u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4962337u,4962335u);r4=p;pc=t;goto out;}
L4bb821:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb82b;
L4bb826:steps+=1;
r7=4u;
L4bb82b:steps+=5;
r1=LD(u32,4,(0u+r6),4962347u);
r1=LD(u32,4,(4u+r1),4962349u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb84c;
L4bb836:steps+=4;
r0=LD(u32,4,(8u+r1),4962358u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),4962363u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb844;
L4bb841:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bb844:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4962372u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4962374u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,4962380u,4962375u);r4=p;pc=t;goto out;}
L4bb84c:steps+=5;
{u32 x=LD(u32,4,r4,4962380u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4962383u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4962384u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4962385u);r4+=4;goto out;}
L4bb877:steps+=4;
r2=LD(u32,4,(12u+r4),4962423u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4962427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4962428u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,4962434u,4962429u);r4=p;pc=t;goto out;}
L4bb882:steps+=2;
{u32 x=LD(u32,4,r4,4962434u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4962435u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bb890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4962448u:goto L4bb890;
case 4962502u:goto L4bb8c6;
case 4962520u:goto L4bb8d8;
case 4962529u:goto L4bb8e1;
default:goto out_flags;}
L4bb890:steps+=2;
r0=LD(u32,4,(40u+r0),4962448u);
{pc=LD(u32,4,r4,4962451u);r4+=4;goto out;}
L4bb8c6:steps+=6;
ST(u32,4,(20u+r6),r7,4962502u);
ST(u32,4,(24u+r6),r7,4962505u);
ST(u32,4,(28u+r6),r7,4962508u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4962514u);r4=p;}
{u32 t=4968160u,p=r4-4;ST(u32,4,p,4962520u,4962515u);r4=p;pc=t;goto out;}
L4bb8d8:steps+=3;
r0=LD(u32,4,(4u+r6),4962520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4962523u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4962529u,4962524u);r4=p;pc=t;goto out;}
L4bb8e1:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r7,4962532u);
{u32 x=LD(u32,4,r4,4962535u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4962536u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4962537u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bb8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4962544u:goto L4bb8f0;
default:goto out_flags;}
L4bb8f0:steps+=5;
r2=LD(u32,4,(8u+r1),4962544u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r2,4962550u);
ST(u32,4,(0u+r0),r1,4962553u);
{pc=LD(u32,4,r4,4962555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bb900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4962560u:goto L4bb900;
case 4962595u:goto L4bb923;
case 4962605u:goto L4bb92d;
case 4962609u:goto L4bb931;
case 4962617u:goto L4bb939;
case 4962624u:goto L4bb940;
case 4962630u:goto L4bb946;
case 4962634u:goto L4bb94a;
case 4962642u:goto L4bb952;
case 4962667u:goto L4bb96b;
case 4962669u:goto L4bb96d;
case 4962676u:goto L4bb974;
case 4962683u:goto L4bb97b;
case 4962707u:goto L4bb993;
case 4962719u:goto L4bb99f;
case 4962724u:goto L4bb9a4;
case 4962742u:goto L4bb9b6;
case 4962749u:goto L4bb9bd;
case 4962764u:goto L4bb9cc;
case 4962769u:goto L4bb9d1;
case 4962786u:goto L4bb9e2;
case 4962790u:goto L4bb9e6;
case 4962795u:goto L4bb9eb;
case 4962808u:goto L4bb9f8;
case 4962816u:goto L4bba00;
case 4962821u:goto L4bba05;
case 4962830u:goto L4bba0e;
case 4962835u:goto L4bba13;
case 4962849u:goto L4bba21;
case 4962858u:goto L4bba2a;
case 4962877u:goto L4bba3d;
case 4962883u:goto L4bba43;
case 4962895u:goto L4bba4f;
case 4962904u:goto L4bba58;
case 4962909u:goto L4bba5d;
case 4962924u:goto L4bba6c;
case 4962951u:goto L4bba87;
case 4962956u:goto L4bba8c;
case 4962968u:goto L4bba98;
case 4962973u:goto L4bba9d;
case 4962983u:goto L4bbaa7;
case 4962992u:goto L4bbab0;
case 4962999u:goto L4bbab7;
case 4963013u:goto L4bbac5;
case 4963018u:goto L4bbaca;
case 4963041u:goto L4bbae1;
case 4963046u:goto L4bbae6;
case 4963055u:goto L4bbaef;
case 4963062u:goto L4bbaf6;
case 4963076u:goto L4bbb04;
case 4963081u:goto L4bbb09;
case 4963085u:goto L4bbb0d;
case 4963110u:goto L4bbb26;
case 4963117u:goto L4bbb2d;
case 4963121u:goto L4bbb31;
case 4963134u:goto L4bbb3e;
case 4963143u:goto L4bbb47;
case 4963151u:goto L4bbb4f;
case 4963202u:goto L4bbb82;
case 4963207u:goto L4bbb87;
case 4963238u:goto L4bbba6;
case 4963250u:goto L4bbbb2;
case 4963255u:goto L4bbbb7;
case 4963269u:goto L4bbbc5;
case 4963285u:goto L4bbbd5;
case 4963305u:goto L4bbbe9;
case 4963317u:goto L4bbbf5;
case 4963322u:goto L4bbbfa;
case 4963340u:goto L4bbc0c;
case 4963350u:goto L4bbc16;
case 4963355u:goto L4bbc1b;
case 4963364u:goto L4bbc24;
case 4963371u:goto L4bbc2b;
case 4963383u:goto L4bbc37;
case 4963388u:goto L4bbc3c;
case 4963419u:goto L4bbc5b;
case 4963434u:goto L4bbc6a;
case 4963439u:goto L4bbc6f;
case 4963447u:goto L4bbc77;
case 4963468u:goto L4bbc8c;
case 4963480u:goto L4bbc98;
case 4963491u:goto L4bbca3;
case 4963495u:goto L4bbca7;
case 4963497u:goto L4bbca9;
case 4963508u:goto L4bbcb4;
case 4963513u:goto L4bbcb9;
case 4963517u:goto L4bbcbd;
case 4963519u:goto L4bbcbf;
case 4963523u:goto L4bbcc3;
case 4963529u:goto L4bbcc9;
case 4963533u:goto L4bbccd;
case 4963535u:goto L4bbccf;
case 4963541u:goto L4bbcd5;
case 4963546u:goto L4bbcda;
case 4963554u:goto L4bbce2;
case 4963562u:goto L4bbcea;
case 4963568u:goto L4bbcf0;
case 4963572u:goto L4bbcf4;
case 4963577u:goto L4bbcf9;
case 4963581u:goto L4bbcfd;
case 4963583u:goto L4bbcff;
case 4963587u:goto L4bbd03;
case 4963592u:goto L4bbd08;
case 4963594u:goto L4bbd0a;
case 4963603u:goto L4bbd13;
case 4963608u:goto L4bbd18;
case 4963625u:goto L4bbd29;
case 4963636u:goto L4bbd34;
case 4963655u:goto L4bbd47;
case 4963661u:goto L4bbd4d;
case 4963677u:goto L4bbd5d;
case 4963690u:goto L4bbd6a;
case 4963704u:goto L4bbd78;
case 4963716u:goto L4bbd84;
case 4963721u:goto L4bbd89;
case 4963744u:goto L4bbda0;
case 4963748u:goto L4bbda4;
case 4963755u:goto L4bbdab;
case 4963767u:goto L4bbdb7;
case 4963772u:goto L4bbdbc;
case 4963795u:goto L4bbdd3;
case 4963799u:goto L4bbdd7;
case 4963804u:goto L4bbddc;
case 4963813u:goto L4bbde5;
case 4963820u:goto L4bbdec;
case 4963825u:goto L4bbdf1;
case 4963837u:goto L4bbdfd;
case 4963842u:goto L4bbe02;
case 4963851u:goto L4bbe0b;
case 4963856u:goto L4bbe10;
case 4963865u:goto L4bbe19;
case 4963870u:goto L4bbe1e;
case 4963873u:goto L4bbe21;
case 4963891u:goto L4bbe33;
case 4963899u:goto L4bbe3b;
case 4963908u:goto L4bbe44;
case 4963913u:goto L4bbe49;
case 4963928u:goto L4bbe58;
case 4963930u:goto L4bbe5a;
case 4963943u:goto L4bbe67;
case 4963951u:goto L4bbe6f;
case 4963960u:goto L4bbe78;
case 4963965u:goto L4bbe7d;
case 4963967u:goto L4bbe7f;
case 4963993u:goto L4bbe99;
case 4964008u:goto L4bbea8;
case 4964023u:goto L4bbeb7;
case 4964028u:goto L4bbebc;
case 4964044u:goto L4bbecc;
case 4964049u:goto L4bbed1;
case 4964056u:goto L4bbed8;
case 4964070u:goto L4bbee6;
case 4964075u:goto L4bbeeb;
case 4964099u:goto L4bbf03;
case 4964103u:goto L4bbf07;
case 4964108u:goto L4bbf0c;
case 4964112u:goto L4bbf10;
case 4964117u:goto L4bbf15;
case 4964124u:goto L4bbf1c;
case 4964136u:goto L4bbf28;
case 4964141u:goto L4bbf2d;
case 4964145u:goto L4bbf31;
case 4964167u:goto L4bbf47;
case 4964176u:goto L4bbf50;
case 4964201u:goto L4bbf69;
default:goto out_flags;}
L4bb900:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4962560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4962569u);r4=p;}
r3=LD(u32,4,(16u+r5),4962570u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4962573u);r4=p;}
r6=LD(u32,4,(8u+r5),4962574u);
r1=LD(u32,4,(12u+r6),4962577u);
r0=LD(u32,4,(36u+r6),4962580u);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4962588u);r4=p;}
if(!(cf|zf))goto L4bbc98;
L4bb923:steps+=4;
r2=LD(u32,4,(20u+r6),4962595u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(16u+r6);
if(!zf)goto L4bb931;
L4bb92d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4bb939;
L4bb931:steps+=3;
r1=LD(u32,4,(8u+r7),4962609u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4bb939:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bb96d;
L4bb940:steps+=3;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb94a;
L4bb946:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4bb952;
L4bb94a:steps+=3;
r0=LD(u32,4,(8u+r7),4962634u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4bb952:steps+=9;
r0=(4294967293u+r0+(r0<<0));
r1=(4u+r6);
ST(u32,4,(32u+r6),r0,4962649u);
r2=LD(u32,4,(4u+r1),4962652u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4962655u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4962656u);r4=p;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=4965424u,p=r4-4;ST(u32,4,p,4962667u,4962662u);r4=p;pc=t;goto out;}
L4bb96b:steps+=1;
goto L4bb97b;
L4bb96d:steps+=3;
r1=LD(u32,4,(32u+r6),4962669u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bb97b;
L4bb974:steps+=2;
r2=(1u+r1+(r1<<0));
ST(u32,4,(32u+r6),r2,4962680u);
L4bb97b:steps+=9;
r0=LD(u32,4,(32u+r6),4962683u);
r6=LD(u32,4,(36u+r6),4962686u);
r1=LD(u32,4,(4u+r7),4962689u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,4962701u);
if(zf)goto L4bb99f;
L4bb993:steps+=5;
r0=LD(u32,4,(8u+r7),4962707u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bb9a4;
L4bb99f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4962724u,4962719u);r4=p;pc=t;goto out;}
L4bb9a4:steps+=5;
r0=LD(u32,4,(4u+r7),4962724u);
r1=LD(u32,4,(0u+r0+(r6<<3)),4962727u);
r2=LD(u32,4,(4u+r0+(r6<<3)),4962730u);
ST(u32,4,(24u+r4),r1,4962734u);
ST(u32,4,(28u+r4),r2,4962738u);
L4bb9b6:steps+=3;
r1=LD(u32,4,(4u+r7),4962742u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb9cc;
L4bb9bd:steps+=6;
r0=LD(u32,4,(8u+r7),4962749u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(1u+r6);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bb9d1;
L4bb9cc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4962769u,4962764u);r4=p;pc=t;goto out;}
L4bb9d1:steps+=6;
r0=LD(u32,4,(4u+r7),4962769u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=(0u+r0+(r6<<3));
r0=LD(u32,4,(24u+r4),4962778u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb9e6;
L4bb9e2:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),4962786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb9eb;
L4bb9e6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4962795u,4962790u);r4=p;pc=t;goto out;}
L4bb9eb:steps+=3;
r1=LD(u32,4,(28u+r4),4962795u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4962799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbc8c;
L4bb9f8:steps+=3;
r6=LD(u32,4,(24u+r4),4962808u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bba05;
L4bba00:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4962821u,4962816u);r4=p;pc=t;goto out;}
L4bba05:steps+=3;
r3=LD(u32,4,(28u+r4),4962821u);
{u32 x=r3,y=(LD(u32,4,(4u+r6),4962825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bba13;
L4bba0e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4962835u,4962830u);r4=p;pc=t;goto out;}
L4bba13:steps+=4;
{u32 x=127773u,p=r4-4;ST(u32,4,p,x,4962835u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4962840u);r4=p;}
r6=(8u+r3);
{u32 t=4970592u,p=r4-4;ST(u32,4,p,4962849u,4962844u);r4=p;pc=t;goto out;}
L4bba21:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4962852u);r4=p;}
{u32 t=7564627u,p=r4-4;ST(u32,4,p,4962858u,4962853u);r4=p;pc=t;goto out;}
L4bba2a:steps+=5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(16807u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(2836u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L4bba43;
L4bba3d:steps+=1;
{u32 x=r2,y=(2147483647u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4bba43:steps+=4;
r6=LD(u32,4,(8u+r5),4962883u);
{u32 x=r2,y=(LD(u32,4,(32u+r6),4962886u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),4962889u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bba6c;
L4bba4f:steps+=3;
r2=LD(u32,4,(24u+r4),4962895u);
{u32 x=r3,y=(LD(u32,4,(4u+r2),4962899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bba5d;
L4bba58:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4962909u,4962904u);r4=p;pc=t;goto out;}
L4bba5d:steps+=4;
r0=LD(u32,4,(0u+r3),4962909u);
r6=LD(u32,4,(20u+r4),4962911u);
ST(u32,4,(28u+r4),r0,4962915u);
{if(steps>=X->end){pc=4962742u;goto out_flags;}goto L4bb9b6;}
L4bba6c:steps+=8;
r0=LD(u32,4,(24u+r4),4962924u);
r1=LD(u32,4,(8u+r6),4962928u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r0),4962934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4962937u);
ST(u32,4,(36u+r4),r3,4962941u);
ST(u32,4,(44u+r4),r1,4962945u);
if(!zf)goto L4bba8c;
L4bba87:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4962956u,4962951u);r4=p;pc=t;goto out;}
L4bba8c:steps+=4;
{u32 x=LD(u32,4,(32u+r4),4962956u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r3),4962960u);
ST(u32,4,(36u+r4),r3,4962962u);
if(zf)goto L4bba9d;
L4bba98:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4962973u,4962968u);r4=p;pc=t;goto out;}
L4bba9d:steps+=2;
{u32 x=r3,y=(LD(u32,4,(44u+r4),4962973u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbbc5;
L4bbaa7:steps+=3;
r2=LD(u32,4,(20u+r4),4962983u);
ST(u32,4,(16u+r4),r2,4962987u);

L4bbab0:steps+=3;
r1=LD(u32,4,(4u+r7),4962992u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbac5;
L4bbab7:steps+=5;
r0=LD(u32,4,(8u+r7),4962999u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(16u+r4),4963007u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bbaca;
L4bbac5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963018u,4963013u);r4=p;pc=t;goto out;}
L4bbaca:steps+=9;
r3=LD(u32,4,(16u+r4),4963018u);
r6=LD(u32,4,(4u+r7),4963022u);
r0=LD(u32,4,(24u+r4),4963025u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r6),4963037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbae6;
L4bbae1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963046u,4963041u);r4=p;pc=t;goto out;}
L4bbae6:steps+=3;
r2=LD(u32,4,(28u+r4),4963046u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),4963050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbb2d;
L4bbaef:steps+=3;
r1=LD(u32,4,(4u+r7),4963055u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbb04;
L4bbaf6:steps+=5;
r0=LD(u32,4,(8u+r7),4963062u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(16u+r4),4963070u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bbb0d;
L4bbb04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963081u,4963076u);r4=p;pc=t;goto out;}
L4bbb09:steps+=1;
r2=LD(u32,4,(28u+r4),4963081u);
L4bbb0d:steps+=7;
{u32 x=LD(u32,4,(16u+r4),4963085u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r7),4963090u);
r1=LD(u32,4,(32u+r4),4963093u);
ST(u32,4,(0u+r0+(r3<<0)),r1,4963097u);
r1=LD(u32,4,(36u+r4),4963100u);
ST(u32,4,(4u+r0+(r3<<0)),r1,4963104u);
if(zf)goto L4bbb31;
L4bbb26:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4963110u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4963110u);}
{if(steps>=X->end){pc=4962992u;goto out_flags;}goto L4bbab0;}
L4bbb2d:steps+=1;
r1=LD(u32,4,(36u+r4),4963117u);
L4bbb31:steps+=5;
r6=LD(u32,4,(8u+r5),4963121u);
r3=LD(u32,4,(8u+r6),4963124u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbb4f;
L4bbb3e:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 t=4966640u,p=r4-4;ST(u32,4,p,4963143u,4963138u);r4=p;pc=t;goto out;}
L4bbb47:steps+=2;
r2=LD(u32,4,(28u+r4),4963143u);
r1=LD(u32,4,(36u+r4),4963147u);
L4bbb4f:steps+=18;
r0=LD(u32,4,(4u+r2),4963151u);
ST(u32,4,(0u+r0),r1,4963154u);
r0=LD(u32,4,(4u+r1),4963156u);
ST(u32,4,(0u+r0),r3,4963159u);
r0=LD(u32,4,(4u+r3),4963161u);
ST(u32,4,(0u+r0),r2,4963164u);
r0=LD(u32,4,(4u+r3),4963166u);
ST(u32,4,(16u+r4),r0,4963169u);
r0=LD(u32,4,(4u+r1),4963173u);
ST(u32,4,(4u+r3),r0,4963176u);
r0=LD(u32,4,(4u+r2),4963179u);
ST(u32,4,(4u+r1),r0,4963182u);
r1=LD(u32,4,(16u+r4),4963185u);
ST(u32,4,(4u+r2),r1,4963189u);
r0=LD(u32,4,(4u+r6),4963192u);
r3=LD(u32,4,(4u+r0),4963195u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbb87;
L4bbb82:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963207u,4963202u);r4=p;pc=t;goto out;}
L4bbb87:steps+=10;
r0=LD(u32,4,(8u+r5),4963207u);
r2=LD(u32,4,(4u+r6),4963210u);
ST(u32,4,(28u+r4),r3,4963213u);
r3=LD(u32,4,(36u+r0),4963217u);
r0=LD(u32,4,(4u+r7),4963220u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,4963228u);
ST(u32,4,(52u+r4),r2,4963232u);
if(zf)goto L4bbbb2;
L4bbba6:steps+=5;
r1=LD(u32,4,(8u+r7),4963238u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bbbb7;
L4bbbb2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963255u,4963250u);r4=p;pc=t;goto out;}
L4bbbb7:steps+=4;
r0=LD(u32,4,(4u+r7),4963255u);
r1=LD(u32,4,(52u+r4),4963258u);
ST(u32,4,(0u+r0+(r3<<3)),r6,4963262u);
ST(u32,4,(4u+r0+(r3<<3)),r1,4963265u);
L4bbbc5:steps+=4;
r2=LD(u32,4,(8u+r5),4963269u);
r6=LD(u32,4,(36u+r2),4963272u);
{u32 x=LD(u32,4,(20u+r4),4963275u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bbc5b;
L4bbbd5:steps+=7;
r0=LD(u32,4,(8u+r5),4963285u);
r1=LD(u32,4,(4u+r7),4963288u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r0),4963296u);
ST(u32,4,(60u+r4),r0,4963299u);
if(zf)goto L4bbbf5;
L4bbbe9:steps+=5;
r0=LD(u32,4,(8u+r7),4963305u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bbbfa;
L4bbbf5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963322u,4963317u);r4=p;pc=t;goto out;}
L4bbbfa:steps+=6;
r3=LD(u32,4,(4u+r7),4963322u);
r0=(0u+(r6<<3));
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(0u+r3),4963334u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbc16;
L4bbc0c:steps+=4;
r1=LD(u32,4,(8u+r5),4963340u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbc1b;
L4bbc16:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963355u,4963350u);r4=p;pc=t;goto out;}
L4bbc1b:steps+=3;
r1=LD(u32,4,(60u+r4),4963355u);
{u32 x=LD(u32,4,(4u+r3),4963359u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbc5b;
L4bbc24:steps+=3;
r1=LD(u32,4,(4u+r7),4963364u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbc37;
L4bbc2b:steps+=5;
r0=LD(u32,4,(8u+r7),4963371u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bbc3c;
L4bbc37:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963388u,4963383u);r4=p;pc=t;goto out;}
L4bbc3c:steps+=8;
r0=LD(u32,4,(4u+r7),4963388u);
r2=LD(u32,4,(24u+r4),4963391u);
r1=LD(u32,4,(28u+r4),4963395u);
ST(u32,4,(0u+r0+(r6<<3)),r2,4963399u);
ST(u32,4,(4u+r0+(r6<<3)),r1,4963402u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),4963409u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4963285u;goto out_flags;}goto L4bbbd5;}
L4bbc5b:steps+=5;
r0=LD(u32,4,(8u+r5),4963419u);
r6=LD(u32,4,(8u+r0),4963422u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),4963428u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbc6f;
L4bbc6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963439u,4963434u);r4=p;pc=t;goto out;}
L4bbc6f:steps+=3;
r0=LD(u32,4,(36u+r4),4963439u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbc8c;
L4bbc77:steps+=5;
r2=LD(u32,4,(32u+r4),4963447u);
r6=LD(u32,4,(20u+r4),4963451u);
ST(u32,4,(24u+r4),r2,4963455u);
ST(u32,4,(28u+r4),r0,4963459u);
{if(steps>=X->end){pc=4962742u;goto out_flags;}goto L4bb9b6;}
L4bbc8c:steps+=4;
r0=LD(u32,4,(8u+r5),4963468u);
{u32 x=LD(u32,4,(36u+r0),4963471u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,4963471u);}
r3=LD(u32,4,(16u+r5),4963475u);
r6=r0;
L4bbc98:steps+=4;
r1=LD(u32,4,(24u+r3),4963480u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4u+r3);
if(cf)goto L4bbca7;
L4bbca3:steps+=2;
r0=LD(u32,4,(0u+r7),4963491u);
goto L4bbca9;
L4bbca7:steps+=1;
r0=r7;
L4bbca9:steps+=4;
r2=LD(u32,4,(20u+r3),4963497u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,4963502u);
if(zf)goto L4bbcd5;
L4bbcb4:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bbcbd;
L4bbcb9:steps+=2;
r1=LD(u32,4,(0u+r7),4963513u);
goto L4bbcbf;
L4bbcbd:steps+=1;
r1=r7;
L4bbcbf:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bbcd5;
L4bbcc3:steps+=2;
{u32 x=LD(u32,4,(24u+r3),4963523u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bbccd;
L4bbcc9:steps+=2;
r1=LD(u32,4,(0u+r7),4963529u);
goto L4bbccf;
L4bbccd:steps+=1;
r1=r7;
L4bbccf:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bbcda;
L4bbcd5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963546u,4963541u);r4=p;pc=t;goto out;}
L4bbcda:steps+=3;
r2=LD(u32,4,(24u+r3),4963546u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bbcea;
L4bbce2:steps+=3;
r1=LD(u32,4,(0u+r7),4963554u);
ST(u32,4,(20u+r4),r1,4963556u);
goto L4bbcf0;
L4bbcea:steps+=2;
r1=r7;
ST(u32,4,(20u+r4),r7,4963564u);
L4bbcf0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbd13;
L4bbcf4:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bbcfd;
L4bbcf9:steps+=2;
r0=LD(u32,4,(0u+r7),4963577u);
goto L4bbcff;
L4bbcfd:steps+=1;
r0=r7;
L4bbcff:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bbd13;
L4bbd03:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bbd0a;
L4bbd08:steps+=1;
r7=LD(u32,4,(0u+r7),4963592u);
L4bbd0a:steps+=4;
r0=LD(u32,4,(20u+r3),4963594u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bbd18;
L4bbd13:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963608u,4963603u);r4=p;pc=t;goto out;}
L4bbd18:steps+=7;
r1=LD(u32,4,(16u+r4),4963608u);
r2=LD(u32,4,(20u+r4),4963612u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4963616u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4963617u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4963618u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4963619u);r4=p;}
{u32 t=4971488u,p=r4-4;ST(u32,4,p,4963625u,4963620u);r4=p;pc=t;goto out;}
L4bbd29:steps+=3;
{u32 x=127773u,p=r4-4;ST(u32,4,p,x,4963625u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4963630u);r4=p;}
{u32 t=7564627u,p=r4-4;ST(u32,4,p,4963636u,4963631u);r4=p;pc=t;goto out;}
L4bbd34:steps+=5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(16807u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(2836u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L4bbd4d;
L4bbd47:steps+=1;
{u32 x=r2,y=(2147483647u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4bbd4d:steps+=6;
r0=LD(u32,4,(32u+r6),4963661u);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r2;
{u32 x=LD(u32,4,(36u+r6),4963668u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,4963671u);
if(!(cf|zf))goto L4bbd6a;
L4bbd5d:steps+=5;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,4963686u);
L4bbd6a:steps+=5;
r1=LD(u32,4,(20u+r6),4963690u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,4963695u);
r7=(1u+r3);
if(zf)goto L4bbd84;
L4bbd78:steps+=5;
r0=LD(u32,4,(24u+r6),4963704u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bbd89;
L4bbd84:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963721u,4963716u);r4=p;pc=t;goto out;}
L4bbd89:steps+=5;
r0=LD(u32,4,(20u+r6),4963721u);
r2=LD(u32,4,(0u+r0+(r7<<3)),4963724u);
r7=LD(u32,4,(4u+r0+(r7<<3)),4963727u);
ST(u32,4,(24u+r4),r2,4963731u);
goto L4bbda4;
L4bbda0:steps+=1;
r3=LD(u32,4,(16u+r4),4963744u);
L4bbda4:steps+=3;
r1=LD(u32,4,(20u+r6),4963748u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbdb7;
L4bbdab:steps+=5;
r0=LD(u32,4,(24u+r6),4963755u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bbdbc;
L4bbdb7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963772u,4963767u);r4=p;pc=t;goto out;}
L4bbdbc:steps+=9;
r0=LD(u32,4,(16u+r4),4963772u);
r3=LD(u32,4,(20u+r6),4963776u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(24u+r4),4963787u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbdd7;
L4bbdd3:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r3),4963795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbddc;
L4bbdd7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963804u,4963799u);r4=p;pc=t;goto out;}
L4bbddc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),4963804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbe7f;
L4bbde5:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4963813u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbdf1;
L4bbdec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963825u,4963820u);r4=p;pc=t;goto out;}
L4bbdf1:steps+=4;
r7=LD(u32,4,(4u+r7),4963825u);
r0=LD(u32,4,(24u+r4),4963828u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4963832u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbe02;
L4bbdfd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963842u,4963837u);r4=p;pc=t;goto out;}
L4bbe02:steps+=3;
r1=LD(u32,4,(24u+r4),4963842u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4963846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbe10;
L4bbe0b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963856u,4963851u);r4=p;pc=t;goto out;}
L4bbe10:steps+=3;
{u32 x=LD(u32,4,(32u+r7),4963856u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(28u+r7),4963860u);
if(cf)goto L4bbe1e;
L4bbe19:steps+=2;
r0=LD(u32,4,(12u+r7),4963865u);
goto L4bbe21;
L4bbe1e:steps+=1;
r0=(12u+r7);
L4bbe21:steps+=8;
r3=LD(u32,4,(16u+r5),4963873u);
r2=LD(u32,4,(20u+r3),4963876u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4963879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4963880u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4963881u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4963882u);r4=p;}
r1=r3;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4963891u,4963886u);r4=p;pc=t;goto out;}
L4bbe33:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4963744u;goto out_flags;}goto L4bbda0;}
L4bbe3b:steps+=3;
r0=LD(u32,4,(24u+r4),4963899u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4963903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbe49;
L4bbe44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963913u,4963908u);r4=p;pc=t;goto out;}
L4bbe49:steps+=5;
{u32 x=LD(u32,4,(24u+r3),4963913u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r3),4963917u);
r1=(8u+r7);
r0=(4u+r3);
if(cf)goto L4bbe5a;
L4bbe58:steps+=1;
r0=LD(u32,4,(0u+r0),4963928u);
L4bbe5a:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4963930u);r4=p;}
r2=LD(u32,4,(20u+r1),4963931u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4963934u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4963935u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4963936u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4963943u,4963938u);r4=p;pc=t;goto out;}
L4bbe67:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bbf50;
L4bbe6f:steps+=3;
r0=LD(u32,4,(24u+r4),4963951u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4963955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbe7d;
L4bbe78:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4963965u,4963960u);r4=p;pc=t;goto out;}
L4bbe7d:steps+=1;
r7=LD(u32,4,(0u+r7),4963965u);
L4bbe7f:steps+=9;
r0=LD(u32,4,(16u+r5),4963967u);
r1=LD(u32,4,(4u+r7),4963970u);
r2=LD(u32,4,(24u+r4),4963973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4963977u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4963978u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4963979u);r4=p;}
ST(u32,4,(44u+r4),r2,4963980u);
ST(u32,4,(48u+r4),r7,4963984u);
{u32 t=4968288u,p=r4-4;ST(u32,4,p,4963993u,4963988u);r4=p;pc=t;goto out;}
L4bbe99:steps+=4;
r2=(4u+r6);
r1=1u;
r3=r0;
{u32 t=4966640u,p=r4-4;ST(u32,4,p,4964008u,4964003u);r4=p;pc=t;goto out;}
L4bbea8:steps+=5;
{u32 x=LD(u32,4,(24u+r4),4964008u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r3,4964013u);
r2=LD(u32,4,(4u+r3),4964016u);
ST(u32,4,(0u+r2),r3,4964019u);
if(!zf)goto L4bbebc;
L4bbeb7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4964028u,4964023u);r4=p;pc=t;goto out;}
L4bbebc:steps+=5;
r0=LD(u32,4,(4u+r7),4964028u);
r1=LD(u32,4,(32u+r4),4964031u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),4964035u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,4964038u);
if(!zf)goto L4bbed1;
L4bbecc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4964049u,4964044u);r4=p;pc=t;goto out;}
L4bbed1:steps+=3;
r1=LD(u32,4,(20u+r6),4964049u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbee6;
L4bbed8:steps+=5;
r0=LD(u32,4,(24u+r6),4964056u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(20u+r4),4964064u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bbeeb;
L4bbee6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4964075u,4964070u);r4=p;pc=t;goto out;}
L4bbeeb:steps+=7;
r0=LD(u32,4,(20u+r4),4964075u);
r3=LD(u32,4,(20u+r6),4964079u);
r1=(0u+(r0<<3));
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),4964091u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbf07;
L4bbf03:steps+=2;
{u32 x=r1,y=(LD(u32,4,(0u+r3),4964099u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbf10;
L4bbf07:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4964108u,4964103u);r4=p;pc=t;goto out;}
L4bbf0c:steps+=1;
r0=LD(u32,4,(20u+r4),4964108u);
L4bbf10:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),4964112u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbf69;
L4bbf15:steps+=3;
r2=LD(u32,4,(20u+r6),4964117u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbf28;
L4bbf1c:steps+=5;
r1=LD(u32,4,(24u+r6),4964124u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bbf31;
L4bbf28:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4964141u,4964136u);r4=p;pc=t;goto out;}
L4bbf2d:steps+=1;
r0=LD(u32,4,(20u+r4),4964141u);
L4bbf31:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r6),4964147u);
r2=LD(u32,4,(32u+r4),4964150u);
ST(u32,4,(0u+r1+(r0<<3)),r2,4964154u);
r2=LD(u32,4,(36u+r4),4964157u);
ST(u32,4,(4u+r1+(r0<<3)),r2,4964161u);
if(zf)goto L4bbf69;
L4bbf47:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4964170u);
{if(steps>=X->end){pc=4964049u;goto out_flags;}goto L4bbed1;}
L4bbf50:steps+=11;
r0=LD(u32,4,(12u+r5),4964176u);
r1=LD(u32,4,(24u+r4),4964179u);
ST(u32,4,(4u+r0),r7,4964183u);
ST(u8,1,(8u+r0),0u,4964186u);
ST(u32,4,(0u+r0),r1,4964190u);
{u32 x=LD(u32,4,r4,4964192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4964193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4964194u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4964197u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4964198u);r4+=16;goto out;}
L4bbf69:steps+=12;
r0=LD(u32,4,(12u+r5),4964201u);
r1=LD(u32,4,(32u+r4),4964204u);
r2=LD(u32,4,(36u+r4),4964208u);
{u32 x=LD(u32,4,r4,4964212u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4964213u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r2,4964214u);
ST(u8,1,(8u+r0),1u,4964217u);
ST(u32,4,(0u+r0),r1,4964221u);
{u32 x=LD(u32,4,r4,4964223u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4964226u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4964227u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bbfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4964256u:goto L4bbfa0;
case 4964262u:goto L4bbfa6;
case 4964266u:goto L4bbfaa;
case 4964271u:goto L4bbfaf;
case 4964301u:goto L4bbfcd;
case 4964379u:goto L4bc01b;
default:goto out_flags;}
L4bbfa0:steps+=3;
r0=LD(u32,4,(0u+r7),4964256u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbfaa;
L4bbfa6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),4964262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbfaf;
L4bbfaa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4964271u,4964266u);r4=p;pc=t;goto out;}
L4bbfaf:steps+=6;
r0=LD(u32,4,(4u+r7),4964271u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4964276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4964284u);r4+=4;goto out;}
L4bbfcd:steps+=2;
ST(u32,4,(4u+r4),r0,4964301u);
{pc=4959664u;goto out_flags;}
L4bc01b:steps+=5;
r2=LD(u8,1,(4u+r4),4964379u);
r0=LD(u32,4,(0u+r1),4964384u);
r0=LD(u32,4,(4u+r0),4964386u);
ST(u32,4,(4u+r4),r2,4964389u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4964400u:goto L4bc030;
default:goto out_flags;}
L4bc030:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=7470651u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4964416u:goto L4bc040;
case 4964424u:goto L4bc048;
case 4964430u:goto L4bc04e;
default:goto out_flags;}
L4bc040:steps+=3;
r0=LD(u32,4,(36u+r1),4964416u);
{u32 x=LD(u32,4,(0u+r0),4964419u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc04e;
L4bc048:steps+=3;
r1=LD(u32,4,(52u+r1),4964424u);
r0=LD(u32,4,(0u+r1),4964427u);
{pc=LD(u32,4,r4,4964429u);r4+=4;goto out;}
L4bc04e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4964432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4964448u:goto L4bc060;
case 4964505u:goto L4bc099;
case 4964542u:goto L4bc0be;
default:goto out_flags;}
L4bc060:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4964448u);r4=p;}
{u32 x=7850619u,p=r4-4;ST(u32,4,p,x,4964450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4964455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964461u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4964465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4964466u);r4=p;}
r0=LD(u32,4,(8474856u),4964467u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964474u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4964479u);
r6=LD(u32,4,(36u+r4),4964485u);
r0=LD(u32,4,(40u+r4),4964489u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4964493u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),4964495u);
r7=(4u+r6);
{u32 t=4968256u,p=r4-4;ST(u32,4,p,4964505u,4964500u);r4=p;pc=t;goto out;}
L4bc099:steps+=12;
ST(u32,4,(4u+r7),r0,4964505u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,4964510u);
ST(u32,4,(28u+r4),r0,4964513u);
r2=LD(u32,4,(4u+r7),4964517u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964524u);r4=p;}
r1=(16u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4964528u);r4=p;}
ST(u32,4,(24u+r4),r2,4964529u);
ST(u32,4,(20u+r4),r7,4964533u);
{u32 t=4968496u,p=r4-4;ST(u32,4,p,4964542u,4964537u);r4=p;pc=t;goto out;}
L4bc0be:steps+=11;
r0=1u;
ST(u32,4,(32u+r6),r0,4964547u);
ST(u32,4,(36u+r6),r0,4964550u);
r0=r6;
r1=LD(u32,4,(20u+r4),4964555u);
ST(u32,4,(0u+X->fs),r1,4964559u);
{u32 x=LD(u32,4,r4,4964566u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4964567u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4964568u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4964572u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4964576u:goto L4bc0e0;
default:goto out_flags;}
L4bc0e0:steps+=2;
r0=LD(u32,4,(12u+r0),4964576u);
{pc=LD(u32,4,r4,4964579u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4964592u:goto L4bc0f0;
case 4964610u:goto L4bc102;
case 4964619u:goto L4bc10b;
case 4964631u:goto L4bc117;
case 4964636u:goto L4bc11c;
case 4964661u:goto L4bc135;
case 4964668u:goto L4bc13c;
case 4964680u:goto L4bc148;
case 4964685u:goto L4bc14d;
case 4964695u:goto L4bc157;
case 4964699u:goto L4bc15b;
case 4964704u:goto L4bc160;
case 4964713u:goto L4bc169;
case 4964717u:goto L4bc16d;
case 4964722u:goto L4bc172;
case 4964727u:goto L4bc177;
case 4964732u:goto L4bc17c;
case 4964748u:goto L4bc18c;
case 4964753u:goto L4bc191;
case 4964756u:goto L4bc194;
case 4964769u:goto L4bc1a1;
case 4964773u:goto L4bc1a5;
case 4964778u:goto L4bc1aa;
case 4964783u:goto L4bc1af;
case 4964794u:goto L4bc1ba;
case 4964803u:goto L4bc1c3;
case 4964808u:goto L4bc1c8;
case 4964817u:goto L4bc1d1;
case 4964822u:goto L4bc1d6;
case 4964825u:goto L4bc1d9;
case 4964840u:goto L4bc1e8;
case 4964844u:goto L4bc1ec;
case 4964886u:goto L4bc216;
case 4964914u:goto L4bc232;
default:goto out_flags;}
L4bc0f0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4964595u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4964596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4964597u);r4=p;}
r6=LD(u32,4,(40u+r4),4964598u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4964602u);r4=p;}
r7=r0;
{u32 t=4964944u,p=r4-4;ST(u32,4,p,4964610u,4964605u);r4=p;pc=t;goto out;}
L4bc102:steps+=4;
r1=LD(u32,4,(20u+r7),4964610u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L4bc117;
L4bc10b:steps+=5;
r0=LD(u32,4,(24u+r7),4964619u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bc11c;
L4bc117:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4964636u,4964631u);r4=p;pc=t;goto out;}
L4bc11c:steps+=7;
r0=LD(u32,4,(20u+r7),4964636u);
r5=LD(u32,4,(0u+r0+(r3<<3)),4964639u);
r6=LD(u32,4,(4u+r0+(r3<<3)),4964642u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r5,4964649u);
ST(u32,4,(28u+r4),r6,4964653u);
ST(u32,4,(16u+r4),r3,4964657u);
L4bc135:steps+=3;
r1=LD(u32,4,(20u+r7),4964661u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc148;
L4bc13c:steps+=5;
r0=LD(u32,4,(24u+r7),4964668u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bc14d;
L4bc148:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4964685u,4964680u);r4=p;pc=t;goto out;}
L4bc14d:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r7),4964687u);
r3=(0u+r0+(r3<<3));
if(zf)goto L4bc15b;
L4bc157:steps+=2;
{u32 x=r5,y=(LD(u32,4,(0u+r3),4964695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc160;
L4bc15b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4964704u,4964699u);r4=p;pc=t;goto out;}
L4bc160:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4964704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc232;
L4bc169:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc172;
L4bc16d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4964722u,4964717u);r4=p;pc=t;goto out;}
L4bc172:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4964722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc17c;
L4bc177:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4964732u,4964727u);r4=p;pc=t;goto out;}
L4bc17c:steps+=5;
r3=LD(u32,4,(44u+r4),4964732u);
{u32 x=LD(u32,4,(24u+r3),4964736u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r3),4964740u);
r1=(8u+r6);
if(cf)goto L4bc191;
L4bc18c:steps+=2;
r0=LD(u32,4,(4u+r3),4964748u);
goto L4bc194;
L4bc191:steps+=1;
r0=(4u+r3);
L4bc194:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4964756u);r4=p;}
r2=LD(u32,4,(20u+r1),4964757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964760u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4964761u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4964762u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4964769u,4964764u);r4=p;pc=t;goto out;}
L4bc1a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bc1ba;
L4bc1a5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4964773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc1af;
L4bc1aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4964783u,4964778u);r4=p;pc=t;goto out;}
L4bc1af:steps+=3;
r6=LD(u32,4,(0u+r6),4964783u);
r3=LD(u32,4,(16u+r4),4964785u);
{if(steps>=X->end){pc=4964661u;goto out_flags;}goto L4bc135;}
L4bc1ba:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4964794u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,4964797u);
if(!zf)goto L4bc1c8;
L4bc1c3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4964808u,4964803u);r4=p;pc=t;goto out;}
L4bc1c8:steps+=3;
{u32 x=LD(u32,4,(32u+r6),4964808u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r6),4964812u);
if(cf)goto L4bc1d6;
L4bc1d1:steps+=2;
r6=LD(u32,4,(12u+r6),4964817u);
goto L4bc1d9;
L4bc1d6:steps+=1;
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4bc1d9:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964825u);r4=p;}
r0=LD(u32,4,(20u+r3),4964826u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4964829u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964830u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4964831u);r4=p;}
r1=r3;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4964840u,4964835u);r4=p;pc=t;goto out;}
L4bc1e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bc216;
L4bc1ec:steps+=16;
r1=LD(u32,4,(8u+r7),4964844u);
r0=(4u+r7);
ST(u32,4,(20u+r4),r1,4964850u);
ST(u32,4,(16u+r4),r0,4964854u);
r0=LD(u32,4,(40u+r4),4964858u);
r1=(16u+r4);
r2=LD(u32,4,(0u+r1),4964866u);
r1=LD(u32,4,(4u+r1),4964868u);
ST(u32,4,(0u+r0),r2,4964871u);
ST(u32,4,(4u+r0),r1,4964873u);
{u32 x=LD(u32,4,r4,4964876u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4964877u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4964878u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4964879u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4964883u);r4+=12;goto out;}
L4bc216:steps+=12;
r0=LD(u32,4,(40u+r4),4964886u);
r1=(24u+r4);
r2=LD(u32,4,(0u+r1),4964894u);
r1=LD(u32,4,(4u+r1),4964896u);
ST(u32,4,(0u+r0),r2,4964899u);
ST(u32,4,(4u+r0),r1,4964901u);
{u32 x=LD(u32,4,r4,4964904u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4964905u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4964906u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4964907u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4964911u);r4+=12;goto out;}
L4bc232:steps+=12;
r0=LD(u32,4,(40u+r4),4964914u);
r2=LD(u32,4,(8u+r7),4964918u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,4964924u);
{u32 x=LD(u32,4,r4,4964926u);r4+=4;r7=x;}
ST(u32,4,(24u+r4),r6,4964927u);
{u32 x=LD(u32,4,r4,4964931u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4964932u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r2,4964933u);
{u32 x=LD(u32,4,r4,4964936u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4964940u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4964944u:goto L4bc250;
case 4964956u:goto L4bc25c;
case 4964965u:goto L4bc265;
case 4964984u:goto L4bc278;
case 4964990u:goto L4bc27e;
case 4965002u:goto L4bc28a;
case 4965011u:goto L4bc293;
case 4965103u:goto L4bc2ef;
case 4965134u:goto L4bc30e;
case 4965137u:goto L4bc311;
case 4965150u:goto L4bc31e;
case 4965168u:goto L4bc330;
case 4965174u:goto L4bc336;
case 4965183u:goto L4bc33f;
default:goto out_flags;}
L4bc250:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4964944u);r4=p;}
{u32 x=127773u,p=r4-4;ST(u32,4,p,x,4964945u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4964950u);r4=p;}
{u32 t=4970592u,p=r4-4;ST(u32,4,p,4964956u,4964951u);r4=p;pc=t;goto out;}
L4bc25c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964959u);r4=p;}
{u32 t=7564627u,p=r4-4;ST(u32,4,p,4964965u,4964960u);r4=p;pc=t;goto out;}
L4bc265:steps+=5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(16807u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(2836u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L4bc27e;
L4bc278:steps+=1;
{u32 x=r2,y=(2147483647u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4bc27e:steps+=5;
r1=LD(u32,4,(32u+r7),4964990u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r7),4964997u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bc293;
L4bc28a:steps+=4;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bc293:steps+=2;
{u32 x=LD(u32,4,r4,4965011u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4965012u);r4+=4;goto out;}
L4bc2ef:steps+=2;
{u32 x=LD(u32,4,r4,4965103u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4965104u);r4+=4;goto out;}
L4bc30e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bc311:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4965137u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4965138u);r4=p;}
r0=LD(u32,4,(20u+r1),4965139u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4965142u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4965143u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4965150u,4965145u);r4=p;pc=t;goto out;}
L4bc31e:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4965159u);r4+=4;goto out;}
L4bc330:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4965168u);r4=p;}
{u32 t=4968160u,p=r4-4;ST(u32,4,p,4965174u,4965169u);r4=p;pc=t;goto out;}
L4bc336:steps+=3;
r0=LD(u32,4,(4u+r6),4965174u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4965177u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4965183u,4965178u);r4=p;pc=t;goto out;}
L4bc33f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,4965186u);
{pc=LD(u32,4,r4,4965193u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965200u:goto L4bc350;
default:goto out_flags;}
L4bc350:steps+=4;
r2=LD(u32,4,(4u+r1),4965200u);
ST(u32,4,(4u+r0),r2,4965203u);
ST(u32,4,(0u+r0),r1,4965206u);
{pc=LD(u32,4,r4,4965208u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965216u:goto L4bc360;
case 4965233u:goto L4bc371;
case 4965249u:goto L4bc381;
case 4965265u:goto L4bc391;
case 4965270u:goto L4bc396;
case 4965278u:goto L4bc39e;
case 4965283u:goto L4bc3a3;
default:goto out_flags;}
L4bc360:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4965216u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4965217u);r4=p;}
r7=LD(u32,4,(20u+r4),4965218u);
r1=LD(u32,4,(4u+r7),4965222u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4965225u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4965226u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4965227u);r4=p;}
{u32 t=4968288u,p=r4-4;ST(u32,4,p,4965233u,4965228u);r4=p;pc=t;goto out;}
L4bc371:steps+=4;
r2=LD(u32,4,(12u+r4),4965233u);
r1=1u;
r6=r0;
{u32 t=4966640u,p=r4-4;ST(u32,4,p,4965249u,4965244u);r4=p;pc=t;goto out;}
L4bc381:steps+=6;
ST(u32,4,(4u+r7),r6,4965249u);
r2=LD(u32,4,(4u+r6),4965252u);
ST(u32,4,(0u+r2),r6,4965255u);
r6=LD(u32,4,(16u+r4),4965257u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc396;
L4bc391:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4965270u,4965265u);r4=p;pc=t;goto out;}
L4bc396:steps+=3;
r7=LD(u32,4,(4u+r7),4965270u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),4965273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc3a3;
L4bc39e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4965283u,4965278u);r4=p;pc=t;goto out;}
L4bc3a3:steps+=6;
ST(u32,4,(4u+r3),r7,4965283u);
{u32 x=LD(u32,4,r4,4965286u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4965287u);
r0=r3;
{u32 x=LD(u32,4,r4,4965291u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4965292u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965296u:goto L4bc3b0;
case 4965305u:goto L4bc3b9;
case 4965312u:goto L4bc3c0;
case 4965318u:goto L4bc3c6;
case 4965392u:goto L4bc410;
default:goto out_flags;}
L4bc3b0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4965296u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4965297u);r4=p;}
r6=r0;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4965302u);r4=p;}
if(zf)goto L4bc3c6;
L4bc3b9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4966640u,p=r4-4;ST(u32,4,p,4965312u,4965307u);r4=p;pc=t;goto out;}
L4bc3c0:steps+=2;
r0=LD(u32,4,(8u+r6),4965312u);
ST(u32,4,(8u+r6),r0,4965315u);
L4bc3c6:steps+=19;
r0=LD(u32,4,(28u+r4),4965318u);
r2=LD(u32,4,(4u+r0),4965322u);
r1=LD(u32,4,(36u+r4),4965325u);
ST(u32,4,(0u+r2),r1,4965329u);
r6=LD(u32,4,(4u+r1),4965331u);
r2=LD(u32,4,(20u+r4),4965334u);
ST(u32,4,(0u+r6),r2,4965338u);
r6=LD(u32,4,(4u+r2),4965340u);
ST(u32,4,(0u+r6),r0,4965343u);
r6=LD(u32,4,(4u+r2),4965345u);
r7=LD(u32,4,(4u+r1),4965348u);
ST(u32,4,(4u+r2),r7,4965351u);
r2=LD(u32,4,(4u+r0),4965354u);
ST(u32,4,(4u+r1),r2,4965357u);
{u32 x=LD(u32,4,r4,4965360u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4965361u);
{u32 x=LD(u32,4,r4,4965364u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4965365u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4965366u);r4+=28;goto out;}
L4bc410:steps+=4;
ST(u32,4,(4u+r6),0u,4965392u);
ST(u32,4,(8u+r6),0u,4965399u);
ST(u32,4,(12u+r6),0u,4965406u);
{pc=LD(u32,4,r4,4965413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965424u:goto L4bc430;
case 4965440u:goto L4bc440;
case 4965444u:goto L4bc444;
case 4965452u:goto L4bc44c;
case 4965456u:goto L4bc450;
case 4965463u:goto L4bc457;
case 4965468u:goto L4bc45c;
case 4965475u:goto L4bc463;
case 4965479u:goto L4bc467;
case 4965487u:goto L4bc46f;
case 4965504u:goto L4bc480;
case 4965512u:goto L4bc488;
case 4965516u:goto L4bc48c;
case 4965530u:goto L4bc49a;
case 4965534u:goto L4bc49e;
case 4965539u:goto L4bc4a3;
case 4965547u:goto L4bc4ab;
case 4965552u:goto L4bc4b0;
case 4965564u:goto L4bc4bc;
case 4965569u:goto L4bc4c1;
case 4965574u:goto L4bc4c6;
case 4965588u:goto L4bc4d4;
case 4965610u:goto L4bc4ea;
case 4965651u:goto L4bc513;
case 4965656u:goto L4bc518;
default:goto out_flags;}
L4bc430:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4965424u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4965425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4965426u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r3),4965429u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4965434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4965435u);r4=p;}
r7=r0;
if(!zf)goto L4bc444;
L4bc440:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4bc44c;
L4bc444:steps+=3;
r0=LD(u32,4,(8u+r3),4965444u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4bc44c:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bc488;
L4bc450:steps+=3;
r6=LD(u32,4,(8u+r3),4965456u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bc45c;
L4bc457:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4965468u,4965463u);r4=p;pc=t;goto out;}
L4bc45c:steps+=3;
r1=LD(u32,4,(4u+r3),4965468u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc467;
L4bc463:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4bc46f;
L4bc467:steps+=3;
r0=LD(u32,4,(8u+r3),4965479u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4bc46f:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4965487u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4965488u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4965493u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4965496u);r4=p;}
r1=r3;
{u32 t=4967040u,p=r4-4;ST(u32,4,p,4965504u,4965499u);r4=p;pc=t;goto out;}
L4bc480:steps+=6;
{u32 x=LD(u32,4,r4,4965504u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4965505u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4965506u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4965507u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4965508u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4965509u);r4+=12;goto out;}
L4bc488:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc4d4;
L4bc48c:steps+=6;
r5=LD(u32,4,(8u+r3),4965516u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bc4d4;
L4bc49a:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bc4a3;
L4bc49e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4965539u,4965534u);r4=p;pc=t;goto out;}
L4bc4a3:steps+=3;
r6=LD(u32,4,(4u+r3),4965539u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4965542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bc4b0;
L4bc4ab:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4965552u,4965547u);r4=p;pc=t;goto out;}
L4bc4b0:steps+=4;
ST(u32,4,(28u+r4),r6,4965552u);
r6=(0u+r6+(r7<<3));
{u32 x=r6,y=(LD(u32,4,(8u+r3),4965559u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bc4c1;
L4bc4bc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4965564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bc4c6;
L4bc4c1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4965574u,4965569u);r4=p;pc=t;goto out;}
L4bc4c6:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4965574u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4965575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4965576u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4965577u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4965582u);r4=p;}
{u32 t=4966880u,p=r4-4;ST(u32,4,p,4965588u,4965583u);r4=p;pc=t;goto out;}
L4bc4d4:steps+=6;
{u32 x=LD(u32,4,r4,4965588u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4965589u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4965590u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4965591u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4965592u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4965593u);r4+=12;goto out;}
L4bc4ea:steps+=4;
r0=LD(u32,4,(8u+r0),4965610u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4965618u);r4+=4;goto out;}
L4bc513:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4965656u,4965651u);r4=p;pc=t;goto out;}
L4bc518:steps+=3;
r0=LD(u32,4,(4u+r6),4965656u);
r0=(0u+r0+(r7<<3));
{pc=LD(u32,4,r4,4965662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965664u:goto L4bc520;
default:goto out_flags;}
L4bc520:steps+=8;
r2=LD(u32,4,(0u+r1),4965664u);
ST(u32,4,(0u+r0),r2,4965666u);
r1=LD(u32,4,(4u+r1),4965668u);
r2=LD(u32,4,(4u+r4),4965671u);
ST(u32,4,(4u+r0),r1,4965675u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4965678u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),4965680u);
{pc=LD(u32,4,r4,4965683u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965696u:goto L4bc540;
case 4965722u:goto L4bc55a;
case 4965732u:goto L4bc564;
case 4965737u:goto L4bc569;
default:goto out_flags;}
L4bc540:steps+=3;
ST(u32,4,(0u+r0),0u,4965696u);
ST(u32,4,(4u+r0),0u,4965702u);
{pc=LD(u32,4,r4,4965709u);r4+=4;goto out;}
L4bc55a:steps+=4;
r0=LD(u32,4,(0u+r6),4965722u);
r1=LD(u32,4,(4u+r6),4965724u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4965727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc569;
L4bc564:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4965737u,4965732u);r4=p;pc=t;goto out;}
L4bc569:steps+=3;
r0=LD(u32,4,(4u+r6),4965737u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4965743u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4bc570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965744u:goto L4bc570;
case 4965749u:goto L4bc575;
case 4965754u:goto L4bc57a;
case 4965764u:goto L4bc584;
case 4965769u:goto L4bc589;
default:goto out_flags;}
L4bc570:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4965744u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc57a;
L4bc575:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4965754u,4965749u);r4=p;pc=t;goto out;}
L4bc57a:steps+=4;
r0=LD(u32,4,(0u+r6),4965754u);
r1=LD(u32,4,(4u+r6),4965756u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4965759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc589;
L4bc584:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4965769u,4965764u);r4=p;pc=t;goto out;}
L4bc589:steps+=5;
r2=LD(u32,4,(4u+r6),4965769u);
r0=LD(u32,4,(0u+r2),4965772u);
ST(u32,4,(4u+r6),r0,4965774u);
r0=r6;
{pc=LD(u32,4,r4,4965779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
