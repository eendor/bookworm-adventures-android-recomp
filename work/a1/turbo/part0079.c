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
u32 a1_f56ac60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5680224u:goto L56ac60;
case 5680240u:goto L56ac70;
case 5680253u:goto L56ac7d;
case 5680260u:goto L56ac84;
default:goto out_flags;}
L56ac60:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5680224u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5680225u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5680227u);r4=p;}
r1=(40u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5680240u,5680235u);r4=p;pc=t;goto out;}
L56ac70:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5680240u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5680242u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5680244u);r4=p;}
r1=(68u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5680253u,5680248u);r4=p;pc=t;goto out;}
L56ac7d:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5680253u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5680254u);r4=p;}
{u32 t=5678928u,p=r4-4;ST(u32,4,p,5680260u,5680255u);r4=p;pc=t;goto out;}
L56ac84:steps+=2;
{u32 x=LD(u32,4,r4,5680260u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5680261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56acc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5680320u:goto L56acc0;
case 5680371u:goto L56acf3;
case 5680384u:goto L56ad00;
case 5680396u:goto L56ad0c;
case 5680414u:goto L56ad1e;
case 5680421u:goto L56ad25;
case 5680431u:goto L56ad2f;
case 5680434u:goto L56ad32;
default:goto out_flags;}
L56acc0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5680320u);r4=p;}
{u32 x=7889480u,p=r4-4;ST(u32,4,p,x,5680322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5680327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680333u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5680337u);r4=p;}
r0=LD(u32,4,(8474856u),5680338u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680345u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5680350u);
r3=r1;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5680358u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5680360u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5680362u);r4=p;}
r1=(40u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5680371u,5680366u);r4=p;pc=t;goto out;}
L56acf3:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5680371u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5680373u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5680375u);r4=p;}
r1=(68u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5680384u,5680379u);r4=p;pc=t;goto out;}
L56ad00:steps+=4;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680388u);r4=p;}
r1=r7;
{u32 t=5675216u,p=r4-4;ST(u32,4,p,5680396u,5680391u);r4=p;pc=t;goto out;}
L56ad0c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680399u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5680400u);r4=p;}
ST(u32,4,(56u+r4),0u,5680401u);
{u32 t=5678928u,p=r4-4;ST(u32,4,p,5680414u,5680409u);r4=p;pc=t;goto out;}
L56ad1e:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5680414u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56ad32;
L56ad25:steps+=3;
r1=LD(u32,4,(16u+r4),5680421u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5680425u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5680431u,5680426u);r4=p;pc=t;goto out;}
L56ad2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56ad32:steps+=6;
r1=LD(u32,4,(40u+r4),5680434u);
ST(u32,4,(0u+X->fs),r1,5680438u);
{u32 x=LD(u32,4,r4,5680445u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5680446u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5680450u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56ad50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5680464u:goto L56ad50;
case 5680515u:goto L56ad83;
case 5680528u:goto L56ad90;
case 5680540u:goto L56ad9c;
case 5680563u:goto L56adb3;
case 5680570u:goto L56adba;
case 5680580u:goto L56adc4;
case 5680583u:goto L56adc7;
default:goto out_flags;}
L56ad50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5680464u);r4=p;}
{u32 x=7889432u,p=r4-4;ST(u32,4,p,x,5680466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5680471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680477u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5680481u);r4=p;}
r0=LD(u32,4,(8474856u),5680482u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680489u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,5680494u);
r3=r1;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5680502u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5680504u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5680506u);r4=p;}
r1=(40u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5680515u,5680510u);r4=p;pc=t;goto out;}
L56ad83:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5680515u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5680517u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5680519u);r4=p;}
r1=(68u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5680528u,5680523u);r4=p;pc=t;goto out;}
L56ad90:steps+=4;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680532u);r4=p;}
r1=r7;
{u32 t=5675216u,p=r4-4;ST(u32,4,p,5680540u,5680535u);r4=p;pc=t;goto out;}
L56ad9c:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(52u+r4),5680543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5680547u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680548u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5680549u);r4=p;}
ST(u32,4,(56u+r4),0u,5680550u);
{u32 t=5679360u,p=r4-4;ST(u32,4,p,5680563u,5680558u);r4=p;pc=t;goto out;}
L56adb3:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5680563u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56adc7;
L56adba:steps+=3;
r2=LD(u32,4,(12u+r4),5680570u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5680574u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5680580u,5680575u);r4=p;pc=t;goto out;}
L56adc4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56adc7:steps+=6;
r1=LD(u32,4,(36u+r4),5680583u);
ST(u32,4,(0u+X->fs),r1,5680587u);
{u32 x=LD(u32,4,r4,5680594u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5680595u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5680599u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56ade0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5680608u:goto L56ade0;
case 5680623u:goto L56adef;
case 5680635u:goto L56adfb;
case 5680645u:goto L56ae05;
case 5680662u:goto L56ae16;
case 5680669u:goto L56ae1d;
default:goto out_flags;}
L56ade0:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5680608u);r4=p;}
r7=r0;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5680611u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5680613u);r4=p;}
r1=(40u+r7);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5680623u,5680618u);r4=p;pc=t;goto out;}
L56adef:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5680623u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5680625u);r4=p;}
r1=(68u+r7);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5680635u,5680630u);r4=p;pc=t;goto out;}
L56adfb:steps+=3;
r0=LD(u32,4,(8u+r4),5680635u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680639u);r4=p;}
{u32 t=5678224u,p=r4-4;ST(u32,4,p,5680645u,5680640u);r4=p;pc=t;goto out;}
L56ae05:steps+=6;
r1=LD(u32,4,(12u+r4),5680645u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5680649u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5680651u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5680653u);r4=p;}
r1=(12u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5680662u,5680657u);r4=p;pc=t;goto out;}
L56ae16:steps+=2;
r0=r7;
{u32 t=5678864u,p=r4-4;ST(u32,4,p,5680669u,5680664u);r4=p;pc=t;goto out;}
L56ae1d:steps+=2;
{u32 x=LD(u32,4,r4,5680669u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5680670u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56ae30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5680688u:goto L56ae30;
default:goto out_flags;}
L56ae30:steps+=4;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(247u+r0),((r1>>0)&255u),5680690u);
ST(u8,1,(246u+r0),((r1>>0)&255u),5680696u);
{pc=LD(u32,4,r4,5680702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56ae40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5680704u:goto L56ae40;
case 5680716u:goto L56ae4c;
case 5680721u:goto L56ae51;
case 5680726u:goto L56ae56;
case 5680773u:goto L56ae85;
case 5680799u:goto L56ae9f;
case 5680811u:goto L56aeab;
case 5680826u:goto L56aeba;
default:goto out_flags;}
L56ae40:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5680704u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(245u+r6),5680707u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56ae56;
L56ae4c:steps+=1;
{u32 t=5680688u,p=r4-4;ST(u32,4,p,5680721u,5680716u);r4=p;pc=t;goto out;}
L56ae51:steps+=1;
{u32 t=5681328u,p=r4-4;ST(u32,4,p,5680726u,5680721u);r4=p;pc=t;goto out;}
L56ae56:steps+=11;
r0=LD(u32,4,(8486772u),5680726u);
r1=1u;
ST(u32,4,(4u+r6),r0,5680736u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5680741u);r4=p;}
ST(u32,4,(248u+r6),r1,5680743u);
ST(u32,4,(252u+r6),r1,5680749u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5680755u);r4=p;}
r1=(216u+r6);
ST(u32,4,(8486772u),r0,5680763u);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5680773u,5680768u);r4=p;pc=t;goto out;}
L56ae85:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5680773u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5680775u);r4=p;}
r1=(96u+r6);
ST(u8,1,(246u+r6),0u,5680780u);
ST(u8,1,(247u+r6),0u,5680787u);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5680799u,5680794u);r4=p;pc=t;goto out;}
L56ae9f:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5680799u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5680801u);r4=p;}
r1=(12u+r6);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5680811u,5680806u);r4=p;pc=t;goto out;}
L56aeab:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5680811u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5680813u);r4=p;}
r1=(184u+r6);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5680826u,5680821u);r4=p;pc=t;goto out;}
L56aeba:steps+=2;
{u32 x=LD(u32,4,r4,5680826u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5680827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56aec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5680832u:goto L56aec0;
case 5680889u:goto L56aef9;
case 5680902u:goto L56af06;
case 5680907u:goto L56af0b;
case 5680915u:goto L56af13;
case 5680933u:goto L56af25;
case 5680946u:goto L56af32;
case 5680962u:goto L56af42;
case 5680967u:goto L56af47;
case 5680984u:goto L56af58;
case 5681014u:goto L56af76;
case 5681038u:goto L56af8e;
case 5681045u:goto L56af95;
case 5681075u:goto L56afb3;
case 5681091u:goto L56afc3;
case 5681104u:goto L56afd0;
case 5681122u:goto L56afe2;
case 5681127u:goto L56afe7;
case 5681148u:goto L56affc;
case 5681169u:goto L56b011;
case 5681189u:goto L56b025;
case 5681213u:goto L56b03d;
case 5681222u:goto L56b046;
case 5681236u:goto L56b054;
case 5681263u:goto L56b06f;
case 5681270u:goto L56b076;
case 5681272u:goto L56b078;
case 5681293u:goto L56b08d;
case 5681305u:goto L56b099;
default:goto out_flags;}
L56aec0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5680832u);r4=p;}
{u32 x=7857408u,p=r4-4;ST(u32,4,p,x,5680834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5680839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680845u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5680849u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5680850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5680851u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5680852u);r4=p;}
r0=LD(u32,4,(8474856u),5680853u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680860u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5680865u);
r5=LD(u32,4,(92u+r4),5680871u);
r7=LD(u32,4,(8546724u),5680875u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56b099;
L56aef9:steps+=2;
{u32 x=LD(u8,1,(1297u+r7),5680889u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56afc3;
L56af06:steps+=1;
{u32 t=5533104u,p=r4-4;ST(u32,4,p,5680907u,5680902u);r4=p;pc=t;goto out;}
L56af0b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56b099;
L56af13:steps+=3;
r0=LD(u32,4,(8546724u),5680915u);
{u32 x=LD(u8,1,(1405u+r0),5680920u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56b099;
L56af25:steps+=2;
{u32 x=LD(u32,4,(1408u+r0),5680933u),y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56b099;
L56af32:steps+=3;
r6=LD(u32,4,(1380u+r0),5680946u);
{u32 x=r0,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5680962u,5680957u);r4=p;pc=t;goto out;}
L56af42:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r5),5680962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56afb3;
L56af47:steps+=3;
r6=LD(u32,4,(8546724u),5680967u);
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5680984u,5680979u);r4=p;pc=t;goto out;}
L56af58:steps+=6;
r1=LD(u32,4,(8546724u),5680984u);
r0=((r0>>0)&255u);
{u32 x=r1,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(48u+r4);
ST(u32,4,(248u+r5),r0,5681003u);
{u32 t=5705552u,p=r4-4;ST(u32,4,p,5681014u,5681009u);r4=p;pc=t;goto out;}
L56af76:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5681014u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5681016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5681018u);r4=p;}
r1=(216u+r5);
ST(u32,4,(96u+r4),0u,5681025u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5681038u,5681033u);r4=p;pc=t;goto out;}
L56af8e:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5681045u,5681040u);r4=p;pc=t;goto out;}
L56af95:steps+=5;
r1=LD(u32,4,(248u+r5),5681045u);
r2=LD(u32,4,(8546724u),5681051u);
ST(u32,4,(252u+r5),r1,5681057u);
ST(u8,1,(1404u+r2),1u,5681063u);
goto L56b099;
L56afb3:steps+=3;
r0=LD(u32,4,(8546724u),5681075u);
ST(u32,4,(1380u+r0),r6,5681080u);
goto L56b099;
L56afc3:steps+=2;
{u32 x=LD(u8,1,(1296u+r7),5681091u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56b099;
L56afd0:steps+=3;
r1=LD(u32,4,(248u+r5),5681104u);
{u32 x=r1,y=(LD(u32,4,(252u+r5),5681110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56b099;
L56afe2:steps+=1;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5681127u,5681122u);r4=p;pc=t;goto out;}
L56afe7:steps+=5;
r6=LD(u32,4,(8546724u),5681127u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5681133u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5681135u);r4=p;}
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5681148u,5681143u);r4=p;pc=t;goto out;}
L56affc:steps+=5;
r6=LD(u32,4,(8546724u),5681148u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5681154u);r4=p;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5681156u);r4=p;}
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5681169u,5681164u);r4=p;pc=t;goto out;}
L56b011:steps+=4;
r7=LD(u32,4,(8546724u),5681169u);
r0=LD(u32,4,(4u+r5),5681175u);
{u32 x=r7,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5704096u,p=r4-4;ST(u32,4,p,5681189u,5681184u);r4=p;pc=t;goto out;}
L56b025:steps+=6;
r2=LD(u8,1,(248u+r5),5681189u);
r0=LD(u32,4,(8546724u),5681196u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5681201u);r4=p;}
{u32 x=r0,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5681207u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5681213u,5681208u);r4=p;pc=t;goto out;}
L56b03d:steps+=2;
{u32 x=LD(u32,4,(248u+r5),5681213u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56b078;
L56b046:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5681222u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5681236u,5681231u);r4=p;pc=t;goto out;}
L56b054:steps+=5;
ST(u32,4,(84u+r4),1u,5681236u);
r0=LD(u32,4,(8546724u),5681244u);
{u32 x=r0,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(20u+r4);
{u32 t=5704144u,p=r4-4;ST(u32,4,p,5681263u,5681258u);r4=p;pc=t;goto out;}
L56b06f:steps+=2;
r1=r3;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5681270u,5681265u);r4=p;pc=t;goto out;}
L56b076:steps+=1;
goto L56b08d;
L56b078:steps+=4;
r0=LD(u32,4,(8546724u),5681272u);
r3=(216u+r5);
{u32 x=r0,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5704144u,p=r4-4;ST(u32,4,p,5681293u,5681288u);r4=p;pc=t;goto out;}
L56b08d:steps+=2;
r1=LD(u32,4,(248u+r5),5681293u);
ST(u32,4,(252u+r5),r1,5681299u);
L56b099:steps+=9;
r1=LD(u32,4,(76u+r4),5681305u);
ST(u32,4,(0u+X->fs),r1,5681309u);
{u32 x=LD(u32,4,r4,5681316u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5681317u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5681318u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5681319u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5681320u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5681324u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56b0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5681328u:goto L56b0b0;
case 5681338u:goto L56b0ba;
case 5681344u:goto L56b0c0;
case 5681350u:goto L56b0c6;
case 5681354u:goto L56b0ca;
case 5681363u:goto L56b0d3;
default:goto out_flags;}
L56b0b0:steps+=3;
{u32 x=LD(u8,1,(244u+r6),5681328u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5681335u);r4=p;}
if(zf)goto L56b0d3;
L56b0ba:steps+=1;
r7=LD(u32,4,(7962984u),5681338u);
L56b0c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5681344u);r4=p;}
{u32 t=5680832u,p=r4-4;ST(u32,4,p,5681350u,5681345u);r4=p;pc=t;goto out;}
L56b0c6:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5681350u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5681354u,5681352u);r4=p;pc=t;goto out;}
L56b0ca:steps+=2;
{u32 x=LD(u8,1,(244u+r6),5681354u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5681344u;goto out_flags;}goto L56b0c0;}
L56b0d3:steps+=2;
{u32 x=LD(u32,4,r4,5681363u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5681364u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56b0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5681376u:goto L56b0e0;
case 5681383u:goto L56b0e7;
default:goto out_flags;}
L56b0e0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5681376u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5681377u);r4=p;}
{u32 t=5680832u,p=r4-4;ST(u32,4,p,5681383u,5681378u);r4=p;pc=t;goto out;}
L56b0e7:steps+=3;
r0=LD(u32,4,(248u+r6),5681383u);
{u32 x=LD(u32,4,r4,5681389u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5681390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56b0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5681392u:goto L56b0f0;
case 5681412u:goto L56b104;
case 5681438u:goto L56b11e;
case 5681444u:goto L56b124;
case 5681450u:goto L56b12a;
case 5681480u:goto L56b148;
default:goto out_flags;}
L56b0f0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5681392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5681393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5681394u);r4=p;}
r7=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(248u+r7),5681399u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r3,5681406u);
if(!zf)goto L56b124;
L56b104:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5681412u);r4=p;}
ST(u32,4,(24u+r6),15u,5681413u);
ST(u32,4,(20u+r6),r3,5681420u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5681423u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5681430u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5681438u,5681433u);r4=p;pc=t;goto out;}
L56b11e:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,5681440u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5681441u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5681442u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5681443u);r4+=4;goto out;}
L56b124:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5681444u);r4=p;}
{u32 t=5680832u,p=r4-4;ST(u32,4,p,5681450u,5681445u);r4=p;pc=t;goto out;}
L56b12a:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5681450u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5681452u);r4=p;}
{u32 x=r7,y=(216u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r6),15u,5681459u);
ST(u32,4,(20u+r6),r3,5681466u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5681469u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5681472u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5681480u,5681475u);r4=p;pc=t;goto out;}
L56b148:steps+=5;
{u32 x=LD(u32,4,r4,5681480u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5681483u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5681484u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5681485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56b150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5681488u:goto L56b150;
case 5681524u:goto L56b174;
case 5681530u:goto L56b17a;
case 5681541u:goto L56b185;
case 5681547u:goto L56b18b;
case 5681554u:goto L56b192;
case 5681556u:goto L56b194;
case 5681563u:goto L56b19b;
case 5681570u:goto L56b1a2;
case 5681581u:goto L56b1ad;
case 5681591u:goto L56b1b7;
case 5681601u:goto L56b1c1;
case 5681611u:goto L56b1cb;
case 5681621u:goto L56b1d5;
case 5681628u:goto L56b1dc;
case 5681635u:goto L56b1e3;
case 5681646u:goto L56b1ee;
case 5681656u:goto L56b1f8;
case 5681666u:goto L56b202;
case 5681676u:goto L56b20c;
case 5681686u:goto L56b216;
case 5681697u:goto L56b221;
case 5681703u:goto L56b227;
case 5681721u:goto L56b239;
case 5681735u:goto L56b247;
case 5681745u:goto L56b251;
case 5681755u:goto L56b25b;
case 5681765u:goto L56b265;
case 5681775u:goto L56b26f;
case 5681785u:goto L56b279;
case 5681795u:goto L56b283;
case 5681805u:goto L56b28d;
case 5681815u:goto L56b297;
case 5681825u:goto L56b2a1;
case 5681835u:goto L56b2ab;
case 5681845u:goto L56b2b5;
case 5681855u:goto L56b2bf;
case 5681865u:goto L56b2c9;
case 5681875u:goto L56b2d3;
case 5681885u:goto L56b2dd;
case 5681895u:goto L56b2e7;
case 5681905u:goto L56b2f1;
case 5681915u:goto L56b2fb;
case 5681925u:goto L56b305;
case 5681935u:goto L56b30f;
case 5681945u:goto L56b319;
case 5681955u:goto L56b323;
case 5681965u:goto L56b32d;
case 5681975u:goto L56b337;
case 5681985u:goto L56b341;
case 5681995u:goto L56b34b;
case 5682005u:goto L56b355;
case 5682015u:goto L56b35f;
case 5682025u:goto L56b369;
case 5682035u:goto L56b373;
case 5682053u:goto L56b385;
case 5682067u:goto L56b393;
case 5682077u:goto L56b39d;
case 5682087u:goto L56b3a7;
case 5682097u:goto L56b3b1;
case 5682107u:goto L56b3bb;
case 5682117u:goto L56b3c5;
case 5682127u:goto L56b3cf;
case 5682137u:goto L56b3d9;
case 5682147u:goto L56b3e3;
case 5682157u:goto L56b3ed;
case 5682167u:goto L56b3f7;
case 5682177u:goto L56b401;
case 5682187u:goto L56b40b;
case 5682197u:goto L56b415;
case 5682207u:goto L56b41f;
case 5682217u:goto L56b429;
case 5682227u:goto L56b433;
case 5682237u:goto L56b43d;
case 5682247u:goto L56b447;
case 5682257u:goto L56b451;
case 5682267u:goto L56b45b;
case 5682277u:goto L56b465;
case 5682287u:goto L56b46f;
case 5682297u:goto L56b479;
case 5682307u:goto L56b483;
case 5682317u:goto L56b48d;
case 5682327u:goto L56b497;
case 5682337u:goto L56b4a1;
case 5682347u:goto L56b4ab;
case 5682358u:goto L56b4b6;
case 5682364u:goto L56b4bc;
case 5682382u:goto L56b4ce;
case 5682396u:goto L56b4dc;
case 5682406u:goto L56b4e6;
case 5682416u:goto L56b4f0;
case 5682426u:goto L56b4fa;
case 5682436u:goto L56b504;
case 5682446u:goto L56b50e;
case 5682456u:goto L56b518;
case 5682466u:goto L56b522;
case 5682476u:goto L56b52c;
case 5682486u:goto L56b536;
case 5682496u:goto L56b540;
case 5682506u:goto L56b54a;
case 5682516u:goto L56b554;
case 5682526u:goto L56b55e;
case 5682536u:goto L56b568;
case 5682546u:goto L56b572;
case 5682556u:goto L56b57c;
case 5682566u:goto L56b586;
case 5682576u:goto L56b590;
case 5682586u:goto L56b59a;
case 5682596u:goto L56b5a4;
case 5682606u:goto L56b5ae;
case 5682616u:goto L56b5b8;
case 5682626u:goto L56b5c2;
case 5682636u:goto L56b5cc;
case 5682646u:goto L56b5d6;
case 5682656u:goto L56b5e0;
case 5682666u:goto L56b5ea;
case 5682676u:goto L56b5f4;
case 5682686u:goto L56b5fe;
case 5682696u:goto L56b608;
case 5682706u:goto L56b612;
case 5682716u:goto L56b61c;
case 5682726u:goto L56b626;
case 5682736u:goto L56b630;
case 5682746u:goto L56b63a;
case 5682756u:goto L56b644;
case 5682766u:goto L56b64e;
case 5682776u:goto L56b658;
case 5682786u:goto L56b662;
case 5682796u:goto L56b66c;
case 5682806u:goto L56b676;
case 5682816u:goto L56b680;
case 5682826u:goto L56b68a;
case 5682836u:goto L56b694;
case 5682846u:goto L56b69e;
case 5682856u:goto L56b6a8;
case 5682866u:goto L56b6b2;
case 5682876u:goto L56b6bc;
case 5682886u:goto L56b6c6;
case 5682896u:goto L56b6d0;
case 5682906u:goto L56b6da;
case 5682916u:goto L56b6e4;
case 5682926u:goto L56b6ee;
case 5682936u:goto L56b6f8;
case 5682946u:goto L56b702;
case 5682956u:goto L56b70c;
case 5682966u:goto L56b716;
case 5682976u:goto L56b720;
case 5682986u:goto L56b72a;
case 5682996u:goto L56b734;
case 5683006u:goto L56b73e;
case 5683016u:goto L56b748;
case 5683026u:goto L56b752;
case 5683036u:goto L56b75c;
case 5683046u:goto L56b766;
case 5683056u:goto L56b770;
case 5683066u:goto L56b77a;
case 5683076u:goto L56b784;
case 5683086u:goto L56b78e;
case 5683096u:goto L56b798;
case 5683106u:goto L56b7a2;
case 5683116u:goto L56b7ac;
case 5683126u:goto L56b7b6;
case 5683136u:goto L56b7c0;
case 5683146u:goto L56b7ca;
case 5683156u:goto L56b7d4;
case 5683166u:goto L56b7de;
case 5683176u:goto L56b7e8;
case 5683186u:goto L56b7f2;
case 5683196u:goto L56b7fc;
case 5683206u:goto L56b806;
case 5683216u:goto L56b810;
case 5683226u:goto L56b81a;
case 5683236u:goto L56b824;
case 5683246u:goto L56b82e;
case 5683256u:goto L56b838;
case 5683266u:goto L56b842;
case 5683276u:goto L56b84c;
case 5683286u:goto L56b856;
case 5683296u:goto L56b860;
case 5683306u:goto L56b86a;
case 5683316u:goto L56b874;
case 5683326u:goto L56b87e;
case 5683336u:goto L56b888;
case 5683347u:goto L56b893;
case 5683353u:goto L56b899;
case 5683368u:goto L56b8a8;
case 5683382u:goto L56b8b6;
case 5683392u:goto L56b8c0;
case 5683402u:goto L56b8ca;
case 5683412u:goto L56b8d4;
case 5683422u:goto L56b8de;
case 5683432u:goto L56b8e8;
case 5683442u:goto L56b8f2;
case 5683452u:goto L56b8fc;
case 5683462u:goto L56b906;
case 5683472u:goto L56b910;
case 5683482u:goto L56b91a;
case 5683492u:goto L56b924;
case 5683502u:goto L56b92e;
case 5683512u:goto L56b938;
case 5683522u:goto L56b942;
case 5683532u:goto L56b94c;
case 5683542u:goto L56b956;
case 5683552u:goto L56b960;
case 5683562u:goto L56b96a;
case 5683572u:goto L56b974;
case 5683582u:goto L56b97e;
case 5683592u:goto L56b988;
case 5683602u:goto L56b992;
case 5683609u:goto L56b999;
case 5683616u:goto L56b9a0;
case 5683630u:goto L56b9ae;
case 5683644u:goto L56b9bc;
case 5683651u:goto L56b9c3;
case 5683658u:goto L56b9ca;
case 5683665u:goto L56b9d1;
case 5683672u:goto L56b9d8;
case 5683679u:goto L56b9df;
case 5683686u:goto L56b9e6;
case 5683693u:goto L56b9ed;
case 5683700u:goto L56b9f4;
case 5683707u:goto L56b9fb;
case 5683723u:goto L56ba0b;
case 5683731u:goto L56ba13;
case 5683738u:goto L56ba1a;
case 5683751u:goto L56ba27;
default:goto out_flags;}
L56b150:steps+=8;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5681491u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5681498u);
r0=LD(u32,4,(64u+r4),5681502u);
{u32 x=r0,y=(2289435144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r4),0u,5681511u);
if(!((sf^of)|zf))goto L56b4ab;
L56b174:steps+=1;
if(zf)goto L56b4a1;
L56b17a:steps+=2;
{u32 x=r0,y=(2289434629u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L56b216;
L56b185:steps+=1;
if(zf)goto L56b20c;
L56b18b:steps+=2;
{u32 x=r0,y=(2147746064u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L56b1d5;
L56b192:steps+=1;
if(zf)goto L56b1cb;
L56b194:steps+=2;
{u32 x=r0,y=(2147500033u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56b1c1;
L56b19b:steps+=2;
{u32 x=r0,y=(2147500034u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56b1b7;
L56b1a2:steps+=2;
{u32 x=r0,y=(2147500037u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56b9fb;
L56b1ad:steps+=2;
{u32 x=8110476u,p=r4-4;ST(u32,4,p,x,5681581u);r4=p;}
goto L56ba13;
L56b1b7:steps+=2;
{u32 x=8110548u,p=r4-4;ST(u32,4,p,x,5681591u);r4=p;}
goto L56ba13;
L56b1c1:steps+=2;
{u32 x=8112856u,p=r4-4;ST(u32,4,p,x,5681601u);r4=p;}
goto L56ba13;
L56b1cb:steps+=2;
{u32 x=8110512u,p=r4-4;ST(u32,4,p,x,5681611u);r4=p;}
goto L56ba13;
L56b1d5:steps+=2;
{u32 x=r0,y=(2147746288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56b202;
L56b1dc:steps+=2;
{u32 x=r0,y=(2147942414u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56b1f8;
L56b1e3:steps+=2;
{u32 x=r0,y=(2147942487u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56b9fb;
L56b1ee:steps+=2;
{u32 x=8111312u,p=r4-4;ST(u32,4,p,x,5681646u);r4=p;}
goto L56ba13;
L56b1f8:steps+=2;
{u32 x=8115048u,p=r4-4;ST(u32,4,p,x,5681656u);r4=p;}
goto L56ba13;
L56b202:steps+=2;
{u32 x=8112260u,p=r4-4;ST(u32,4,p,x,5681666u);r4=p;}
goto L56ba13;
L56b20c:steps+=2;
{u32 x=8110636u,p=r4-4;ST(u32,4,p,x,5681676u);r4=p;}
goto L56ba13;
L56b216:steps+=2;
{u32 x=r0,y=(2289434894u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L56b373;
L56b221:steps+=1;
if(zf)goto L56b369;
L56b227:steps+=3;
r1=(2005532662u+r0);
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56b9fb;
L56b239:steps+=2;
r1=LD(u8,1,(5683876u+r1),5681721u);
{pc=LD(u32,4,(5683756u+(r1<<2)),5681728u);if(steps>=X->end)goto out_flags;goto dispatch;}
L56b247:steps+=2;
{u32 x=8110688u,p=r4-4;ST(u32,4,p,x,5681735u);r4=p;}
goto L56ba13;
L56b251:steps+=2;
{u32 x=8110716u,p=r4-4;ST(u32,4,p,x,5681745u);r4=p;}
goto L56ba13;
L56b25b:steps+=2;
{u32 x=8110904u,p=r4-4;ST(u32,4,p,x,5681755u);r4=p;}
goto L56ba13;
L56b265:steps+=2;
{u32 x=8111016u,p=r4-4;ST(u32,4,p,x,5681765u);r4=p;}
goto L56ba13;
L56b26f:steps+=2;
{u32 x=8111080u,p=r4-4;ST(u32,4,p,x,5681775u);r4=p;}
goto L56ba13;
L56b279:steps+=2;
{u32 x=8111172u,p=r4-4;ST(u32,4,p,x,5681785u);r4=p;}
goto L56ba13;
L56b283:steps+=2;
{u32 x=8111200u,p=r4-4;ST(u32,4,p,x,5681795u);r4=p;}
goto L56ba13;
L56b28d:steps+=2;
{u32 x=8111220u,p=r4-4;ST(u32,4,p,x,5681805u);r4=p;}
goto L56ba13;
L56b297:steps+=2;
{u32 x=8111272u,p=r4-4;ST(u32,4,p,x,5681815u);r4=p;}
goto L56ba13;
L56b2a1:steps+=2;
{u32 x=8111292u,p=r4-4;ST(u32,4,p,x,5681825u);r4=p;}
goto L56ba13;
L56b2ab:steps+=2;
{u32 x=8111332u,p=r4-4;ST(u32,4,p,x,5681835u);r4=p;}
goto L56ba13;
L56b2b5:steps+=2;
{u32 x=8111384u,p=r4-4;ST(u32,4,p,x,5681845u);r4=p;}
goto L56ba13;
L56b2bf:steps+=2;
{u32 x=8111452u,p=r4-4;ST(u32,4,p,x,5681855u);r4=p;}
goto L56ba13;
L56b2c9:steps+=2;
{u32 x=8111492u,p=r4-4;ST(u32,4,p,x,5681865u);r4=p;}
goto L56ba13;
L56b2d3:steps+=2;
{u32 x=8111504u,p=r4-4;ST(u32,4,p,x,5681875u);r4=p;}
goto L56ba13;
L56b2dd:steps+=2;
{u32 x=8111536u,p=r4-4;ST(u32,4,p,x,5681885u);r4=p;}
goto L56ba13;
L56b2e7:steps+=2;
{u32 x=8111580u,p=r4-4;ST(u32,4,p,x,5681895u);r4=p;}
goto L56ba13;
L56b2f1:steps+=2;
{u32 x=8111600u,p=r4-4;ST(u32,4,p,x,5681905u);r4=p;}
goto L56ba13;
L56b2fb:steps+=2;
{u32 x=8111620u,p=r4-4;ST(u32,4,p,x,5681915u);r4=p;}
goto L56ba13;
L56b305:steps+=2;
{u32 x=8111640u,p=r4-4;ST(u32,4,p,x,5681925u);r4=p;}
goto L56ba13;
L56b30f:steps+=2;
{u32 x=8111724u,p=r4-4;ST(u32,4,p,x,5681935u);r4=p;}
goto L56ba13;
L56b319:steps+=2;
{u32 x=8111772u,p=r4-4;ST(u32,4,p,x,5681945u);r4=p;}
goto L56ba13;
L56b323:steps+=2;
{u32 x=8111796u,p=r4-4;ST(u32,4,p,x,5681955u);r4=p;}
goto L56ba13;
L56b32d:steps+=2;
{u32 x=8111832u,p=r4-4;ST(u32,4,p,x,5681965u);r4=p;}
goto L56ba13;
L56b337:steps+=2;
{u32 x=8111880u,p=r4-4;ST(u32,4,p,x,5681975u);r4=p;}
goto L56ba13;
L56b341:steps+=2;
{u32 x=8111944u,p=r4-4;ST(u32,4,p,x,5681985u);r4=p;}
goto L56ba13;
L56b34b:steps+=2;
{u32 x=8112048u,p=r4-4;ST(u32,4,p,x,5681995u);r4=p;}
goto L56ba13;
L56b355:steps+=2;
{u32 x=8112092u,p=r4-4;ST(u32,4,p,x,5682005u);r4=p;}
goto L56ba13;
L56b35f:steps+=2;
{u32 x=8112244u,p=r4-4;ST(u32,4,p,x,5682015u);r4=p;}
goto L56ba13;
L56b369:steps+=2;
{u32 x=8112452u,p=r4-4;ST(u32,4,p,x,5682025u);r4=p;}
goto L56ba13;
L56b373:steps+=3;
r1=(2005532392u+r0);
{u32 x=r1,y=(230u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56b9fb;
L56b385:steps+=2;
r2=LD(u8,1,(5684240u+r1),5682053u);
{pc=LD(u32,4,(5684128u+(r2<<2)),5682060u);if(steps>=X->end)goto out_flags;goto dispatch;}
L56b393:steps+=2;
{u32 x=8110784u,p=r4-4;ST(u32,4,p,x,5682067u);r4=p;}
goto L56ba13;
L56b39d:steps+=2;
{u32 x=8110880u,p=r4-4;ST(u32,4,p,x,5682077u);r4=p;}
goto L56ba13;
L56b3a7:steps+=2;
{u32 x=8112008u,p=r4-4;ST(u32,4,p,x,5682087u);r4=p;}
goto L56ba13;
L56b3b1:steps+=2;
{u32 x=8112028u,p=r4-4;ST(u32,4,p,x,5682097u);r4=p;}
goto L56ba13;
L56b3bb:steps+=2;
{u32 x=8112072u,p=r4-4;ST(u32,4,p,x,5682107u);r4=p;}
goto L56ba13;
L56b3c5:steps+=2;
{u32 x=8112112u,p=r4-4;ST(u32,4,p,x,5682117u);r4=p;}
goto L56ba13;
L56b3cf:steps+=2;
{u32 x=8112132u,p=r4-4;ST(u32,4,p,x,5682127u);r4=p;}
goto L56ba13;
L56b3d9:steps+=2;
{u32 x=8112156u,p=r4-4;ST(u32,4,p,x,5682137u);r4=p;}
goto L56ba13;
L56b3e3:steps+=2;
{u32 x=8112204u,p=r4-4;ST(u32,4,p,x,5682147u);r4=p;}
goto L56ba13;
L56b3ed:steps+=2;
{u32 x=8112356u,p=r4-4;ST(u32,4,p,x,5682157u);r4=p;}
goto L56ba13;
L56b3f7:steps+=2;
{u32 x=8112372u,p=r4-4;ST(u32,4,p,x,5682167u);r4=p;}
goto L56ba13;
L56b401:steps+=2;
{u32 x=8112392u,p=r4-4;ST(u32,4,p,x,5682177u);r4=p;}
goto L56ba13;
L56b40b:steps+=2;
{u32 x=8112412u,p=r4-4;ST(u32,4,p,x,5682187u);r4=p;}
goto L56ba13;
L56b415:steps+=2;
{u32 x=8112428u,p=r4-4;ST(u32,4,p,x,5682197u);r4=p;}
goto L56ba13;
L56b41f:steps+=2;
{u32 x=8112476u,p=r4-4;ST(u32,4,p,x,5682207u);r4=p;}
goto L56ba13;
L56b429:steps+=2;
{u32 x=8112500u,p=r4-4;ST(u32,4,p,x,5682217u);r4=p;}
goto L56ba13;
L56b433:steps+=2;
{u32 x=8112560u,p=r4-4;ST(u32,4,p,x,5682227u);r4=p;}
goto L56ba13;
L56b43d:steps+=2;
{u32 x=8112640u,p=r4-4;ST(u32,4,p,x,5682237u);r4=p;}
goto L56ba13;
L56b447:steps+=2;
{u32 x=8112672u,p=r4-4;ST(u32,4,p,x,5682247u);r4=p;}
goto L56ba13;
L56b451:steps+=2;
{u32 x=8112704u,p=r4-4;ST(u32,4,p,x,5682257u);r4=p;}
goto L56ba13;
L56b45b:steps+=2;
{u32 x=8112724u,p=r4-4;ST(u32,4,p,x,5682267u);r4=p;}
goto L56ba13;
L56b465:steps+=2;
{u32 x=8112748u,p=r4-4;ST(u32,4,p,x,5682277u);r4=p;}
goto L56ba13;
L56b46f:steps+=2;
{u32 x=8112768u,p=r4-4;ST(u32,4,p,x,5682287u);r4=p;}
goto L56ba13;
L56b479:steps+=2;
{u32 x=8112796u,p=r4-4;ST(u32,4,p,x,5682297u);r4=p;}
goto L56ba13;
L56b483:steps+=2;
{u32 x=8112816u,p=r4-4;ST(u32,4,p,x,5682307u);r4=p;}
goto L56ba13;
L56b48d:steps+=2;
{u32 x=8112836u,p=r4-4;ST(u32,4,p,x,5682317u);r4=p;}
goto L56ba13;
L56b497:steps+=2;
{u32 x=8112876u,p=r4-4;ST(u32,4,p,x,5682327u);r4=p;}
goto L56ba13;
L56b4a1:steps+=2;
{u32 x=8112900u,p=r4-4;ST(u32,4,p,x,5682337u);r4=p;}
goto L56ba13;
L56b4ab:steps+=2;
{u32 x=r0,y=(2289436672u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L56b888;
L56b4b6:steps+=1;
if(zf)goto L56b87e;
L56b4bc:steps+=3;
r1=(2005532151u+r0);
{u32 x=r1,y=(254u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56b9fb;
L56b4ce:steps+=2;
r1=LD(u8,1,(5684848u+r1),5682382u);
{pc=LD(u32,4,(5684472u+(r1<<2)),5682389u);if(steps>=X->end)goto out_flags;goto dispatch;}
L56b4dc:steps+=2;
{u32 x=8110664u,p=r4-4;ST(u32,4,p,x,5682396u);r4=p;}
goto L56ba13;
L56b4e6:steps+=2;
{u32 x=8110744u,p=r4-4;ST(u32,4,p,x,5682406u);r4=p;}
goto L56ba13;
L56b4f0:steps+=2;
{u32 x=8110764u,p=r4-4;ST(u32,4,p,x,5682416u);r4=p;}
goto L56ba13;
L56b4fa:steps+=2;
{u32 x=8110808u,p=r4-4;ST(u32,4,p,x,5682426u);r4=p;}
goto L56ba13;
L56b504:steps+=2;
{u32 x=8110828u,p=r4-4;ST(u32,4,p,x,5682436u);r4=p;}
goto L56ba13;
L56b50e:steps+=2;
{u32 x=8110852u,p=r4-4;ST(u32,4,p,x,5682446u);r4=p;}
goto L56ba13;
L56b518:steps+=2;
{u32 x=8110928u,p=r4-4;ST(u32,4,p,x,5682456u);r4=p;}
goto L56ba13;
L56b522:steps+=2;
{u32 x=8110952u,p=r4-4;ST(u32,4,p,x,5682466u);r4=p;}
goto L56ba13;
L56b52c:steps+=2;
{u32 x=8110984u,p=r4-4;ST(u32,4,p,x,5682476u);r4=p;}
goto L56ba13;
L56b536:steps+=2;
{u32 x=8111032u,p=r4-4;ST(u32,4,p,x,5682486u);r4=p;}
goto L56ba13;
L56b540:steps+=2;
{u32 x=8111064u,p=r4-4;ST(u32,4,p,x,5682496u);r4=p;}
goto L56ba13;
L56b54a:steps+=2;
{u32 x=8111100u,p=r4-4;ST(u32,4,p,x,5682506u);r4=p;}
goto L56ba13;
L56b554:steps+=2;
{u32 x=8111124u,p=r4-4;ST(u32,4,p,x,5682516u);r4=p;}
goto L56ba13;
L56b55e:steps+=2;
{u32 x=8111148u,p=r4-4;ST(u32,4,p,x,5682526u);r4=p;}
goto L56ba13;
L56b568:steps+=2;
{u32 x=8111244u,p=r4-4;ST(u32,4,p,x,5682536u);r4=p;}
goto L56ba13;
L56b572:steps+=2;
{u32 x=8111360u,p=r4-4;ST(u32,4,p,x,5682546u);r4=p;}
goto L56ba13;
L56b57c:steps+=2;
{u32 x=8111404u,p=r4-4;ST(u32,4,p,x,5682556u);r4=p;}
goto L56ba13;
L56b586:steps+=2;
{u32 x=8111424u,p=r4-4;ST(u32,4,p,x,5682566u);r4=p;}
goto L56ba13;
L56b590:steps+=2;
{u32 x=8111476u,p=r4-4;ST(u32,4,p,x,5682576u);r4=p;}
goto L56ba13;
L56b59a:steps+=2;
{u32 x=8111520u,p=r4-4;ST(u32,4,p,x,5682586u);r4=p;}
goto L56ba13;
L56b5a4:steps+=2;
{u32 x=8111556u,p=r4-4;ST(u32,4,p,x,5682596u);r4=p;}
goto L56ba13;
L56b5ae:steps+=2;
{u32 x=8111668u,p=r4-4;ST(u32,4,p,x,5682606u);r4=p;}
goto L56ba13;
L56b5b8:steps+=2;
{u32 x=8111680u,p=r4-4;ST(u32,4,p,x,5682616u);r4=p;}
goto L56ba13;
L56b5c2:steps+=2;
{u32 x=8111700u,p=r4-4;ST(u32,4,p,x,5682626u);r4=p;}
goto L56ba13;
L56b5cc:steps+=2;
{u32 x=8111752u,p=r4-4;ST(u32,4,p,x,5682636u);r4=p;}
goto L56ba13;
L56b5d6:steps+=2;
{u32 x=8111812u,p=r4-4;ST(u32,4,p,x,5682646u);r4=p;}
goto L56ba13;
L56b5e0:steps+=2;
{u32 x=8111844u,p=r4-4;ST(u32,4,p,x,5682656u);r4=p;}
goto L56ba13;
L56b5ea:steps+=2;
{u32 x=8111860u,p=r4-4;ST(u32,4,p,x,5682666u);r4=p;}
goto L56ba13;
L56b5f4:steps+=2;
{u32 x=8111900u,p=r4-4;ST(u32,4,p,x,5682676u);r4=p;}
goto L56ba13;
L56b5fe:steps+=2;
{u32 x=8111924u,p=r4-4;ST(u32,4,p,x,5682686u);r4=p;}
goto L56ba13;
L56b608:steps+=2;
{u32 x=8111964u,p=r4-4;ST(u32,4,p,x,5682696u);r4=p;}
goto L56ba13;
L56b612:steps+=2;
{u32 x=8111988u,p=r4-4;ST(u32,4,p,x,5682706u);r4=p;}
goto L56ba13;
L56b61c:steps+=2;
{u32 x=8112176u,p=r4-4;ST(u32,4,p,x,5682716u);r4=p;}
goto L56ba13;
L56b626:steps+=2;
{u32 x=8112224u,p=r4-4;ST(u32,4,p,x,5682726u);r4=p;}
goto L56ba13;
L56b630:steps+=2;
{u32 x=8112284u,p=r4-4;ST(u32,4,p,x,5682736u);r4=p;}
goto L56ba13;
L56b63a:steps+=2;
{u32 x=8112300u,p=r4-4;ST(u32,4,p,x,5682746u);r4=p;}
goto L56ba13;
L56b644:steps+=2;
{u32 x=8112316u,p=r4-4;ST(u32,4,p,x,5682756u);r4=p;}
goto L56ba13;
L56b64e:steps+=2;
{u32 x=8112336u,p=r4-4;ST(u32,4,p,x,5682766u);r4=p;}
goto L56ba13;
L56b658:steps+=2;
{u32 x=8112536u,p=r4-4;ST(u32,4,p,x,5682776u);r4=p;}
goto L56ba13;
L56b662:steps+=2;
{u32 x=8112580u,p=r4-4;ST(u32,4,p,x,5682786u);r4=p;}
goto L56ba13;
L56b66c:steps+=2;
{u32 x=8112616u,p=r4-4;ST(u32,4,p,x,5682796u);r4=p;}
goto L56ba13;
L56b676:steps+=2;
{u32 x=8112924u,p=r4-4;ST(u32,4,p,x,5682806u);r4=p;}
goto L56ba13;
L56b680:steps+=2;
{u32 x=8112948u,p=r4-4;ST(u32,4,p,x,5682816u);r4=p;}
goto L56ba13;
L56b68a:steps+=2;
{u32 x=8112980u,p=r4-4;ST(u32,4,p,x,5682826u);r4=p;}
goto L56ba13;
L56b694:steps+=2;
{u32 x=8113004u,p=r4-4;ST(u32,4,p,x,5682836u);r4=p;}
goto L56ba13;
L56b69e:steps+=2;
{u32 x=8113028u,p=r4-4;ST(u32,4,p,x,5682846u);r4=p;}
goto L56ba13;
L56b6a8:steps+=2;
{u32 x=8113044u,p=r4-4;ST(u32,4,p,x,5682856u);r4=p;}
goto L56ba13;
L56b6b2:steps+=2;
{u32 x=8113060u,p=r4-4;ST(u32,4,p,x,5682866u);r4=p;}
goto L56ba13;
L56b6bc:steps+=2;
{u32 x=8113084u,p=r4-4;ST(u32,4,p,x,5682876u);r4=p;}
goto L56ba13;
L56b6c6:steps+=2;
{u32 x=8113232u,p=r4-4;ST(u32,4,p,x,5682886u);r4=p;}
goto L56ba13;
L56b6d0:steps+=2;
{u32 x=8113256u,p=r4-4;ST(u32,4,p,x,5682896u);r4=p;}
goto L56ba13;
L56b6da:steps+=2;
{u32 x=8113276u,p=r4-4;ST(u32,4,p,x,5682906u);r4=p;}
goto L56ba13;
L56b6e4:steps+=2;
{u32 x=8113320u,p=r4-4;ST(u32,4,p,x,5682916u);r4=p;}
goto L56ba13;
L56b6ee:steps+=2;
{u32 x=8113344u,p=r4-4;ST(u32,4,p,x,5682926u);r4=p;}
goto L56ba13;
L56b6f8:steps+=2;
{u32 x=8113400u,p=r4-4;ST(u32,4,p,x,5682936u);r4=p;}
goto L56ba13;
L56b702:steps+=2;
{u32 x=8113424u,p=r4-4;ST(u32,4,p,x,5682946u);r4=p;}
goto L56ba13;
L56b70c:steps+=2;
{u32 x=8113452u,p=r4-4;ST(u32,4,p,x,5682956u);r4=p;}
goto L56ba13;
L56b716:steps+=2;
{u32 x=8113536u,p=r4-4;ST(u32,4,p,x,5682966u);r4=p;}
goto L56ba13;
L56b720:steps+=2;
{u32 x=8113564u,p=r4-4;ST(u32,4,p,x,5682976u);r4=p;}
goto L56ba13;
L56b72a:steps+=2;
{u32 x=8113588u,p=r4-4;ST(u32,4,p,x,5682986u);r4=p;}
goto L56ba13;
L56b734:steps+=2;
{u32 x=8113612u,p=r4-4;ST(u32,4,p,x,5682996u);r4=p;}
goto L56ba13;
L56b73e:steps+=2;
{u32 x=8113644u,p=r4-4;ST(u32,4,p,x,5683006u);r4=p;}
goto L56ba13;
L56b748:steps+=2;
{u32 x=8113676u,p=r4-4;ST(u32,4,p,x,5683016u);r4=p;}
goto L56ba13;
L56b752:steps+=2;
{u32 x=8113708u,p=r4-4;ST(u32,4,p,x,5683026u);r4=p;}
goto L56ba13;
L56b75c:steps+=2;
{u32 x=8113740u,p=r4-4;ST(u32,4,p,x,5683036u);r4=p;}
goto L56ba13;
L56b766:steps+=2;
{u32 x=8113772u,p=r4-4;ST(u32,4,p,x,5683046u);r4=p;}
goto L56ba13;
L56b770:steps+=2;
{u32 x=8113800u,p=r4-4;ST(u32,4,p,x,5683056u);r4=p;}
goto L56ba13;
L56b77a:steps+=2;
{u32 x=8113832u,p=r4-4;ST(u32,4,p,x,5683066u);r4=p;}
goto L56ba13;
L56b784:steps+=2;
{u32 x=8113864u,p=r4-4;ST(u32,4,p,x,5683076u);r4=p;}
goto L56ba13;
L56b78e:steps+=2;
{u32 x=8113896u,p=r4-4;ST(u32,4,p,x,5683086u);r4=p;}
goto L56ba13;
L56b798:steps+=2;
{u32 x=8113924u,p=r4-4;ST(u32,4,p,x,5683096u);r4=p;}
goto L56ba13;
L56b7a2:steps+=2;
{u32 x=8113972u,p=r4-4;ST(u32,4,p,x,5683106u);r4=p;}
goto L56ba13;
L56b7ac:steps+=2;
{u32 x=8113992u,p=r4-4;ST(u32,4,p,x,5683116u);r4=p;}
goto L56ba13;
L56b7b6:steps+=2;
{u32 x=8114020u,p=r4-4;ST(u32,4,p,x,5683126u);r4=p;}
goto L56ba13;
L56b7c0:steps+=2;
{u32 x=8114044u,p=r4-4;ST(u32,4,p,x,5683136u);r4=p;}
goto L56ba13;
L56b7ca:steps+=2;
{u32 x=8114068u,p=r4-4;ST(u32,4,p,x,5683146u);r4=p;}
goto L56ba13;
L56b7d4:steps+=2;
{u32 x=8114096u,p=r4-4;ST(u32,4,p,x,5683156u);r4=p;}
goto L56ba13;
L56b7de:steps+=2;
{u32 x=8114160u,p=r4-4;ST(u32,4,p,x,5683166u);r4=p;}
goto L56ba13;
L56b7e8:steps+=2;
{u32 x=8114188u,p=r4-4;ST(u32,4,p,x,5683176u);r4=p;}
goto L56ba13;
L56b7f2:steps+=2;
{u32 x=8114212u,p=r4-4;ST(u32,4,p,x,5683186u);r4=p;}
goto L56ba13;
L56b7fc:steps+=2;
{u32 x=8114244u,p=r4-4;ST(u32,4,p,x,5683196u);r4=p;}
goto L56ba13;
L56b806:steps+=2;
{u32 x=8114276u,p=r4-4;ST(u32,4,p,x,5683206u);r4=p;}
goto L56ba13;
L56b810:steps+=2;
{u32 x=8114308u,p=r4-4;ST(u32,4,p,x,5683216u);r4=p;}
goto L56ba13;
L56b81a:steps+=2;
{u32 x=8114336u,p=r4-4;ST(u32,4,p,x,5683226u);r4=p;}
goto L56ba13;
L56b824:steps+=2;
{u32 x=8114364u,p=r4-4;ST(u32,4,p,x,5683236u);r4=p;}
goto L56ba13;
L56b82e:steps+=2;
{u32 x=8114388u,p=r4-4;ST(u32,4,p,x,5683246u);r4=p;}
goto L56ba13;
L56b838:steps+=2;
{u32 x=8114416u,p=r4-4;ST(u32,4,p,x,5683256u);r4=p;}
goto L56ba13;
L56b842:steps+=2;
{u32 x=8114444u,p=r4-4;ST(u32,4,p,x,5683266u);r4=p;}
goto L56ba13;
L56b84c:steps+=2;
{u32 x=8114472u,p=r4-4;ST(u32,4,p,x,5683276u);r4=p;}
goto L56ba13;
L56b856:steps+=2;
{u32 x=8114872u,p=r4-4;ST(u32,4,p,x,5683286u);r4=p;}
goto L56ba13;
L56b860:steps+=2;
{u32 x=8114900u,p=r4-4;ST(u32,4,p,x,5683296u);r4=p;}
goto L56ba13;
L56b86a:steps+=2;
{u32 x=8114956u,p=r4-4;ST(u32,4,p,x,5683306u);r4=p;}
goto L56ba13;
L56b874:steps+=2;
{u32 x=8114988u,p=r4-4;ST(u32,4,p,x,5683316u);r4=p;}
goto L56ba13;
L56b87e:steps+=2;
{u32 x=8113508u,p=r4-4;ST(u32,4,p,x,5683326u);r4=p;}
goto L56ba13;
L56b888:steps+=2;
{u32 x=r0,y=(2289565706u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L56b9a0;
L56b893:steps+=1;
if(zf)goto L56b999;
L56b899:steps+=3;
r1=(2005530622u+r0);
{u32 x=r1,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56b9fb;
L56b8a8:steps+=2;
r2=LD(u8,1,(5685200u+r1),5683368u);
{pc=LD(u32,4,(5685104u+(r2<<2)),5683375u);if(steps>=X->end)goto out_flags;goto dispatch;}
L56b8b6:steps+=2;
{u32 x=8113108u,p=r4-4;ST(u32,4,p,x,5683382u);r4=p;}
goto L56ba13;
L56b8c0:steps+=2;
{u32 x=8113132u,p=r4-4;ST(u32,4,p,x,5683392u);r4=p;}
goto L56ba13;
L56b8ca:steps+=2;
{u32 x=8113164u,p=r4-4;ST(u32,4,p,x,5683402u);r4=p;}
goto L56ba13;
L56b8d4:steps+=2;
{u32 x=8113200u,p=r4-4;ST(u32,4,p,x,5683412u);r4=p;}
goto L56ba13;
L56b8de:steps+=2;
{u32 x=8113292u,p=r4-4;ST(u32,4,p,x,5683422u);r4=p;}
goto L56ba13;
L56b8e8:steps+=2;
{u32 x=8113376u,p=r4-4;ST(u32,4,p,x,5683432u);r4=p;}
goto L56ba13;
L56b8f2:steps+=2;
{u32 x=8113480u,p=r4-4;ST(u32,4,p,x,5683442u);r4=p;}
goto L56ba13;
L56b8fc:steps+=2;
{u32 x=8113944u,p=r4-4;ST(u32,4,p,x,5683452u);r4=p;}
goto L56ba13;
L56b906:steps+=2;
{u32 x=8114128u,p=r4-4;ST(u32,4,p,x,5683462u);r4=p;}
goto L56ba13;
L56b910:steps+=2;
{u32 x=8114504u,p=r4-4;ST(u32,4,p,x,5683472u);r4=p;}
goto L56ba13;
L56b91a:steps+=2;
{u32 x=8114532u,p=r4-4;ST(u32,4,p,x,5683482u);r4=p;}
goto L56ba13;
L56b924:steps+=2;
{u32 x=8114560u,p=r4-4;ST(u32,4,p,x,5683492u);r4=p;}
goto L56ba13;
L56b92e:steps+=2;
{u32 x=8114588u,p=r4-4;ST(u32,4,p,x,5683502u);r4=p;}
goto L56ba13;
L56b938:steps+=2;
{u32 x=8114624u,p=r4-4;ST(u32,4,p,x,5683512u);r4=p;}
goto L56ba13;
L56b942:steps+=2;
{u32 x=8114652u,p=r4-4;ST(u32,4,p,x,5683522u);r4=p;}
goto L56ba13;
L56b94c:steps+=2;
{u32 x=8114688u,p=r4-4;ST(u32,4,p,x,5683532u);r4=p;}
goto L56ba13;
L56b956:steps+=2;
{u32 x=8114720u,p=r4-4;ST(u32,4,p,x,5683542u);r4=p;}
goto L56ba13;
L56b960:steps+=2;
{u32 x=8114752u,p=r4-4;ST(u32,4,p,x,5683552u);r4=p;}
goto L56ba13;
L56b96a:steps+=2;
{u32 x=8114780u,p=r4-4;ST(u32,4,p,x,5683562u);r4=p;}
goto L56ba13;
L56b974:steps+=2;
{u32 x=8114808u,p=r4-4;ST(u32,4,p,x,5683572u);r4=p;}
goto L56ba13;
L56b97e:steps+=2;
{u32 x=8114840u,p=r4-4;ST(u32,4,p,x,5683582u);r4=p;}
goto L56ba13;
L56b988:steps+=2;
{u32 x=8114928u,p=r4-4;ST(u32,4,p,x,5683592u);r4=p;}
goto L56ba13;
L56b992:steps+=2;
{u32 x=8115020u,p=r4-4;ST(u32,4,p,x,5683602u);r4=p;}
goto L56ba13;
L56b999:steps+=2;
{u32 x=8110372u,p=r4-4;ST(u32,4,p,x,5683609u);r4=p;}
goto L56ba13;
L56b9a0:steps+=3;
r1=(2005401570u+r0);
{u32 x=r1,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56b9fb;
L56b9ae:steps+=2;
r1=LD(u8,1,(5685296u+r1),5683630u);
{pc=LD(u32,4,(5685256u+(r1<<2)),5683637u);if(steps>=X->end)goto out_flags;goto dispatch;}
L56b9bc:steps+=2;
{u32 x=8110388u,p=r4-4;ST(u32,4,p,x,5683644u);r4=p;}
goto L56ba13;
L56b9c3:steps+=2;
{u32 x=8110416u,p=r4-4;ST(u32,4,p,x,5683651u);r4=p;}
goto L56ba13;
L56b9ca:steps+=2;
{u32 x=8110432u,p=r4-4;ST(u32,4,p,x,5683658u);r4=p;}
goto L56ba13;
L56b9d1:steps+=2;
{u32 x=8110452u,p=r4-4;ST(u32,4,p,x,5683665u);r4=p;}
goto L56ba13;
L56b9d8:steps+=2;
{u32 x=8110492u,p=r4-4;ST(u32,4,p,x,5683672u);r4=p;}
goto L56ba13;
L56b9df:steps+=2;
{u32 x=8110532u,p=r4-4;ST(u32,4,p,x,5683679u);r4=p;}
goto L56ba13;
L56b9e6:steps+=2;
{u32 x=8110568u,p=r4-4;ST(u32,4,p,x,5683686u);r4=p;}
goto L56ba13;
L56b9ed:steps+=2;
{u32 x=8110592u,p=r4-4;ST(u32,4,p,x,5683693u);r4=p;}
goto L56ba13;
L56b9f4:steps+=2;
{u32 x=8110616u,p=r4-4;ST(u32,4,p,x,5683700u);r4=p;}
goto L56ba13;
L56b9fb:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5683707u);r4=p;}
r2=(8u+r4);
{u32 x=8115064u,p=r4-4;ST(u32,4,p,x,5683712u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5683717u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5683723u,5683718u);r4=p;pc=t;goto out;}
L56ba0b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5683730u);r4=p;}
L56ba13:steps+=2;
r1=r6;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5683738u,5683733u);r4=p;pc=t;goto out;}
L56ba1a:steps+=4;
r1=LD(u32,4,(56u+r4),5683738u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5683751u,5683746u);r4=p;pc=t;goto out;}
L56ba27:steps+=2;
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5683754u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56c0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5685472u:goto L56c0e0;
case 5685478u:goto L56c0e6;
case 5685533u:goto L56c11d;
case 5685566u:goto L56c13e;
case 5685583u:goto L56c14f;
default:goto out_flags;}
L56c0e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5685472u);r4=p;}
{u32 t=5823920u,p=r4-4;ST(u32,4,p,5685478u,5685473u);r4=p;pc=t;goto out;}
L56c0e6:steps+=11;
ST(u32,4,(8761112u),r0,5685478u);
ST(u8,1,(289u+r0),1u,5685483u);
r0=LD(u32,4,(8761112u),5685490u);
ST(u32,4,(4u+r0),r0,5685495u);
r0=LD(u32,4,(8761112u),5685498u);
ST(u32,4,(0u+r0),r0,5685503u);
r0=LD(u32,4,(8761112u),5685505u);
ST(u32,4,(8u+r0),r0,5685510u);
r6=8761120u;
ST(u32,4,(8761116u),0u,5685518u);
{u32 t=5687088u,p=r4-4;ST(u32,4,p,5685533u,5685528u);r4=p;pc=t;goto out;}
L56c11d:steps+=4;
ST(u8,1,(8546890u),1u,5685533u);
r0=8761108u;
{u32 x=LD(u32,4,r4,5685545u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5685546u);r4+=4;goto out;}
L56c13e:steps+=3;
r0=8761120u;
ST(u8,1,(8546890u),0u,5685571u);
{u32 t=5687104u,p=r4-4;ST(u32,4,p,5685583u,5685578u);r4=p;pc=t;goto out;}
L56c14f:steps+=1;
{pc=5787968u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56c170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5685616u:goto L56c170;
case 5685639u:goto L56c187;
case 5685654u:goto L56c196;
case 5685659u:goto L56c19b;
case 5685683u:goto L56c1b3;
case 5685698u:goto L56c1c2;
case 5685710u:goto L56c1ce;
case 5685722u:goto L56c1da;
case 5685733u:goto L56c1e5;
case 5685744u:goto L56c1f0;
case 5685753u:goto L56c1f9;
case 5685777u:goto L56c211;
case 5685789u:goto L56c21d;
case 5685812u:goto L56c234;
case 5685823u:goto L56c23f;
default:goto out_flags;}
L56c170:steps+=7;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5685619u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5685626u);
r0=LD(u32,4,(8546892u),5685630u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56c1ce;
L56c187:steps+=4;
r0=LD(u32,4,(8488408u),5685639u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2147483649u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L56c19b;
L56c196:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56c19b:steps+=7;
ST(u32,4,(8488408u),r0,5685659u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685667u);r4=p;}
r1=(4u+r4);
{u32 x=8115068u,p=r4-4;ST(u32,4,p,x,5685672u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5685677u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5685683u,5685678u);r4=p;pc=t;goto out;}
L56c1b3:steps+=4;
r2=(12u+r4);
{u32 x=8104788u,p=r4-4;ST(u32,4,p,x,5685687u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5685692u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5685698u,5685693u);r4=p;pc=t;goto out;}
L56c1c2:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546892u),r0,5685703u);
if(zf)goto L56c234;
L56c1ce:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5685710u);r4=p;}
{u32 x=8065184u,p=r4-4;ST(u32,4,p,x,5685711u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685716u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,5685722u,5685717u);r4=p;pc=t;goto out;}
L56c1da:steps+=3;
r0=LD(u32,4,(8546892u),5685722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685727u);r4=p;}
{u32 t=7570999u,p=r4-4;ST(u32,4,p,5685733u,5685728u);r4=p;pc=t;goto out;}
L56c1e5:steps+=4;
r0=r6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r1=(0u+r1);
L56c1f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5685744u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5685744u;goto out_flags;}goto L56c1f0;}
L56c1f9:steps+=6;
r1=LD(u32,4,(8546896u),5685753u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(100000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546896u),r1,5685769u);
if(((sf^of)|zf))goto L56c234;
L56c211:steps+=3;
r1=LD(u32,4,(8546892u),5685777u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5685783u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5685789u,5685784u);r4=p;pc=t;goto out;}
L56c21d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8546892u),0u,5685792u);
ST(u32,4,(8546896u),0u,5685802u);
L56c234:steps+=3;
r1=LD(u32,4,(52u+r4),5685812u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5685823u,5685818u);r4=p;pc=t;goto out;}
L56c23f:steps+=2;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5685826u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56c250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5685840u:goto L56c250;
case 5685873u:goto L56c271;
case 5685885u:goto L56c27d;
case 5685901u:goto L56c28d;
case 5685906u:goto L56c292;
case 5685930u:goto L56c2aa;
case 5685945u:goto L56c2b9;
case 5685957u:goto L56c2c5;
case 5685968u:goto L56c2d0;
case 5685972u:goto L56c2d4;
case 5685984u:goto L56c2e0;
case 5685995u:goto L56c2eb;
case 5686019u:goto L56c303;
case 5686031u:goto L56c30f;
case 5686054u:goto L56c326;
case 5686061u:goto L56c32d;
case 5686071u:goto L56c337;
case 5686074u:goto L56c33a;
case 5686085u:goto L56c345;
default:goto out_flags;}
L56c250:steps+=10;
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5685843u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5685850u);
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685858u);r4=p;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5685863u);r4=p;}
r1=LD(u32,4,(96u+r4),5685864u);
{u32 t=5695792u,p=r4-4;ST(u32,4,p,5685873u,5685868u);r4=p;pc=t;goto out;}
L56c271:steps+=4;
r0=LD(u32,4,(8546892u),5685873u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56c2c5;
L56c27d:steps+=4;
r2=LD(u32,4,(8488408u),5685885u);
r0=(1u+r2);
{u32 x=r0,y=(2147483649u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L56c292;
L56c28d:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56c292:steps+=7;
ST(u32,4,(8488408u),r0,5685906u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685914u);r4=p;}
r0=(32u+r4);
{u32 x=8115068u,p=r4-4;ST(u32,4,p,x,5685919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685924u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5685930u,5685925u);r4=p;pc=t;goto out;}
L56c2aa:steps+=4;
r1=(40u+r4);
{u32 x=8104788u,p=r4-4;ST(u32,4,p,x,5685934u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5685939u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5685945u,5685940u);r4=p;pc=t;goto out;}
L56c2b9:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546892u),r0,5685950u);
if(zf)goto L56c326;
L56c2c5:steps+=3;
{u32 x=LD(u32,4,(24u+r4),5685957u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r4),5685962u);
if(!cf)goto L56c2d4;
L56c2d0:steps+=1;
r1=(4u+r4);
L56c2d4:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5685972u);r4=p;}
{u32 x=8066224u,p=r4-4;ST(u32,4,p,x,5685973u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685978u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,5685984u,5685979u);r4=p;pc=t;goto out;}
L56c2e0:steps+=3;
r0=LD(u32,4,(8546892u),5685984u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685989u);r4=p;}
{u32 t=7570999u,p=r4-4;ST(u32,4,p,5685995u,5685990u);r4=p;pc=t;goto out;}
L56c2eb:steps+=6;
r0=LD(u32,4,(8546896u),5685995u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),5686000u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(100000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546896u),r0,5686012u);
if(((sf^of)|zf))goto L56c326;
L56c303:steps+=3;
r1=LD(u32,4,(8546892u),5686019u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686025u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5686031u,5686026u);r4=p;pc=t;goto out;}
L56c30f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8546892u),0u,5686034u);
ST(u32,4,(8546896u),0u,5686044u);
L56c326:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5686054u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56c33a;
L56c32d:steps+=3;
r2=LD(u32,4,(4u+r4),5686061u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686065u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5686071u,5686066u);r4=p;pc=t;goto out;}
L56c337:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56c33a:steps+=3;
r1=LD(u32,4,(80u+r4),5686074u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5686085u,5686080u);r4=p;pc=t;goto out;}
L56c345:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5686088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56c350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5686096u:goto L56c350;
case 5686139u:goto L56c37b;
case 5686158u:goto L56c38e;
case 5686187u:goto L56c3ab;
case 5686208u:goto L56c3c0;
case 5686238u:goto L56c3de;
default:goto out_flags;}
L56c350:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5686096u);r4=p;}
{u32 x=7822120u,p=r4-4;ST(u32,4,p,x,5686098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5686103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686109u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686110u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5686111u);r4=p;}
r0=LD(u32,4,(8474856u),5686112u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686119u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5686124u);
{u32 x=LD(u8,1,(8546890u),5686130u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56c3de;
L56c37b:steps+=3;
{u32 x=8761120u,p=r4-4;ST(u32,4,p,x,5686139u);r4=p;}
ST(u32,4,(12u+r4),8761120u,5686144u);
{u32 t=LD(u32,4,(7962788u),5686152u),p=r4-4;ST(u32,4,p,5686158u,5686152u);r4=p;pc=t;goto out;}
L56c38e:steps+=5;
ST(u32,4,(20u+r4),0u,5686158u);
{u32 x=8761108u,p=r4-4;ST(u32,4,p,x,5686166u);r4=p;}
r0=(32u+r4);
ST(u8,1,(8546889u),1u,5686175u);
{u32 t=5770944u,p=r4-4;ST(u32,4,p,5686187u,5686182u);r4=p;pc=t;goto out;}
L56c3ab:steps+=7;
r6=r0;
r0=LD(u32,4,(36u+r4),5686189u);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,5686193u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686198u);r4=p;}
r1=(4u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686202u);r4=p;}
{u32 t=7571168u,p=r4-4;ST(u32,4,p,5686208u,5686203u);r4=p;pc=t;goto out;}
L56c3c0:steps+=7;
r2=LD(u32,4,(52u+r4),5686208u);
r0=LD(u32,4,(44u+r4),5686212u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8761120u,p=r4-4;ST(u32,4,p,x,5686219u);r4=p;}
ST(u32,4,(268u+r6),r2,5686224u);
ST(u32,4,(0u+r6),r0,5686230u);
{u32 t=LD(u32,4,(7962792u),5686232u),p=r4-4;ST(u32,4,p,5686238u,5686232u);r4=p;pc=t;goto out;}
L56c3de:steps+=6;
r1=LD(u32,4,(12u+r4),5686238u);
ST(u32,4,(0u+X->fs),r1,5686242u);
{u32 x=LD(u32,4,r4,5686249u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5686250u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5686254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56c3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5686256u:goto L56c3f0;
case 5686303u:goto L56c41f;
case 5686322u:goto L56c432;
case 5686349u:goto L56c44d;
case 5686363u:goto L56c45b;
case 5686371u:goto L56c463;
case 5686376u:goto L56c468;
case 5686384u:goto L56c470;
case 5686401u:goto L56c481;
case 5686412u:goto L56c48c;
default:goto out_flags;}
L56c3f0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5686256u);r4=p;}
{u32 x=7822072u,p=r4-4;ST(u32,4,p,x,5686258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5686263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686269u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5686273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5686274u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5686275u);r4=p;}
r0=LD(u32,4,(8474856u),5686276u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686283u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,5686288u);
{u32 x=LD(u8,1,(8546890u),5686294u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56c48c;
L56c41f:steps+=3;
{u32 x=8761120u,p=r4-4;ST(u32,4,p,x,5686303u);r4=p;}
ST(u32,4,(20u+r4),8761120u,5686308u);
{u32 t=LD(u32,4,(7962788u),5686316u),p=r4-4;ST(u32,4,p,5686322u,5686316u);r4=p;pc=t;goto out;}
L56c432:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686326u);r4=p;}
r3=(48u+r4);
r0=8761108u;
ST(u32,4,(40u+r4),0u,5686336u);
{u32 t=5772032u,p=r4-4;ST(u32,4,p,5686349u,5686344u);r4=p;pc=t;goto out;}
L56c44d:steps+=4;
r6=LD(u32,4,(20u+r4),5686349u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8761112u),5686355u);
if(zf)goto L56c463;
L56c45b:steps+=2;
{u32 x=r6,y=(8761108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56c468;
L56c463:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5686376u,5686371u);r4=p;pc=t;goto out;}
L56c468:steps+=3;
r0=LD(u32,4,(24u+r4),5686376u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56c481;
L56c470:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686384u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5686385u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686390u);r4=p;}
{u32 x=8761108u,p=r4-4;ST(u32,4,p,x,5686391u);r4=p;}
{u32 t=5771184u,p=r4-4;ST(u32,4,p,5686401u,5686396u);r4=p;pc=t;goto out;}
L56c481:steps+=2;
{u32 x=8761120u,p=r4-4;ST(u32,4,p,x,5686401u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5686406u),p=r4-4;ST(u32,4,p,5686412u,5686406u);r4=p;pc=t;goto out;}
L56c48c:steps+=8;
r1=LD(u32,4,(28u+r4),5686412u);
ST(u32,4,(0u+X->fs),r1,5686416u);
{u32 x=LD(u32,4,r4,5686423u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5686424u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5686425u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5686426u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5686430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56c4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5686432u:goto L56c4a0;
case 5686448u:goto L56c4b0;
case 5686478u:goto L56c4ce;
case 5686489u:goto L56c4d9;
case 5686512u:goto L56c4f0;
case 5686529u:goto L56c501;
case 5686536u:goto L56c508;
case 5686554u:goto L56c51a;
case 5686560u:goto L56c520;
case 5686576u:goto L56c530;
case 5686587u:goto L56c53b;
case 5686603u:goto L56c54b;
case 5686610u:goto L56c552;
case 5686640u:goto L56c570;
case 5686654u:goto L56c57e;
case 5686662u:goto L56c586;
case 5686667u:goto L56c58b;
case 5686677u:goto L56c595;
case 5686681u:goto L56c599;
case 5686686u:goto L56c59e;
case 5686691u:goto L56c5a3;
case 5686696u:goto L56c5a8;
case 5686707u:goto L56c5b3;
case 5686712u:goto L56c5b8;
case 5686717u:goto L56c5bd;
case 5686722u:goto L56c5c2;
case 5686727u:goto L56c5c7;
case 5686732u:goto L56c5cc;
case 5686737u:goto L56c5d1;
case 5686742u:goto L56c5d6;
case 5686773u:goto L56c5f5;
case 5686787u:goto L56c603;
case 5686802u:goto L56c612;
case 5686810u:goto L56c61a;
case 5686815u:goto L56c61f;
case 5686831u:goto L56c62f;
case 5686850u:goto L56c642;
case 5686865u:goto L56c651;
case 5686880u:goto L56c660;
case 5686890u:goto L56c66a;
case 5686925u:goto L56c68d;
case 5686935u:goto L56c697;
case 5686946u:goto L56c6a2;
case 5686949u:goto L56c6a5;
case 5686960u:goto L56c6b0;
case 5686977u:goto L56c6c1;
default:goto out_flags;}
L56c4a0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5686432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=8236u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5686448u,5686443u);r4=p;pc=t;goto out;}
L56c4b0:steps+=8;
r0=LD(u32,4,(8474856u),5686448u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8232u+r4),r0,5686455u);
{u32 x=LD(u8,1,(8546890u),5686462u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5686469u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5686470u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5686471u);r4=p;}
if(zf)goto L56c6b0;
L56c4ce:steps+=2;
{u32 x=8761120u,p=r4-4;ST(u32,4,p,x,5686478u);r4=p;}
{u32 t=LD(u32,4,(7962788u),5686483u),p=r4-4;ST(u32,4,p,5686489u,5686483u);r4=p;pc=t;goto out;}
L56c4d9:steps+=4;
{u32 x=8115080u,p=r4-4;ST(u32,4,p,x,5686489u);r4=p;}
{u32 x=8115084u,p=r4-4;ST(u32,4,p,x,5686494u);r4=p;}
ST(u32,4,(24u+r4),0u,5686499u);
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5686512u,5686507u);r4=p;pc=t;goto out;}
L56c4f0:steps+=5;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5686519u);
if(zf)goto L56c6a5;
L56c501:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5686529u);r4=p;}
{u32 t=7562046u,p=r4-4;ST(u32,4,p,5686536u,5686531u);r4=p;pc=t;goto out;}
L56c508:steps+=5;
ST(u32,4,(36u+r4),r0,5686536u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686544u);r4=p;}
ST(u32,4,(44u+r4),r2,5686545u);
{u32 t=7576558u,p=r4-4;ST(u32,4,p,5686554u,5686549u);r4=p;pc=t;goto out;}
L56c51a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686554u);r4=p;}
{u32 t=7575020u,p=r4-4;ST(u32,4,p,5686560u,5686555u);r4=p;pc=t;goto out;}
L56c520:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686560u);r4=p;}
r1=(64u+r4);
{u32 x=8115100u,p=r4-4;ST(u32,4,p,x,5686565u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686570u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5686576u,5686571u);r4=p;pc=t;goto out;}
L56c530:steps+=4;
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686580u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5686581u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,5686587u,5686582u);r4=p;pc=t;goto out;}
L56c53b:steps+=4;
r3=LD(u32,4,(7963008u),5686587u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8047720u,p=r4-4;ST(u32,4,p,x,5686596u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5686603u,5686601u);r4=p;pc=t;goto out;}
L56c54b:steps+=3;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686607u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5686610u,5686608u);r4=p;pc=t;goto out;}
L56c552:steps+=6;
r1=LD(u32,4,(8761112u),5686610u);
r6=LD(u32,4,(0u+r1),5686616u);
r7=8761108u;
ST(u32,4,(24u+r4),r7,5686623u);
ST(u32,4,(28u+r4),r6,5686627u);
goto L56c570;
L56c570:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8761112u),5686642u);
ST(u32,4,(44u+r4),r2,5686648u);
if(zf)goto L56c586;
L56c57e:steps+=2;
{u32 x=r7,y=(8761108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56c58b;
L56c586:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5686667u,5686662u);r4=p;pc=t;goto out;}
L56c58b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(44u+r4),5686667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56c642;
L56c595:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56c59e;
L56c599:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5686686u,5686681u);r4=p;pc=t;goto out;}
L56c59e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5686686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56c5a8;
L56c5a3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5686696u,5686691u);r4=p;pc=t;goto out;}
L56c5a8:steps+=3;
{u32 x=LD(u32,4,(16u+r6),5686696u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=8115128u;
if(!((sf^of)|zf))goto L56c5b8;
L56c5b3:steps+=1;
r3=8037897u;
L56c5b8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5686712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56c5d6;
L56c5bd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5686722u,5686717u);r4=p;pc=t;goto out;}
L56c5c2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5686722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56c5d6;
L56c5c7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5686732u,5686727u);r4=p;pc=t;goto out;}
L56c5cc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5686732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56c5d6;
L56c5d1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5686742u,5686737u);r4=p;pc=t;goto out;}
L56c5d6:steps+=11;
r0=LD(u32,4,(16u+r6),5686742u);
r1=LD(u32,4,(284u+r6),5686745u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5686751u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686752u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686753u);r4=p;}
r2=(20u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686757u);r4=p;}
r0=(64u+r4);
{u32 x=8115132u,p=r4-4;ST(u32,4,p,x,5686762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686767u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5686773u,5686768u);r4=p;pc=t;goto out;}
L56c5f5:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686780u);r4=p;}
{u32 t=LD(u32,4,(7963008u),5686781u),p=r4-4;ST(u32,4,p,5686787u,5686781u);r4=p;pc=t;goto out;}
L56c603:steps+=5;
r0=LD(u32,4,(20u+r4),5686787u);
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686796u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,5686802u,5686797u);r4=p;pc=t;goto out;}
L56c612:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r7),5686805u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56c61f;
L56c61a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5686815u,5686810u);r4=p;pc=t;goto out;}
L56c61f:steps+=4;
r1=LD(u32,4,(16u+r6),5686815u);
{u32 x=LD(u32,4,(16u+r4),5686818u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5686818u);}
r6=(24u+r4);
{u32 t=5824096u,p=r4-4;ST(u32,4,p,5686831u,5686826u);r4=p;pc=t;goto out;}
L56c62f:steps+=4;
r6=LD(u32,4,(28u+r4),5686831u);
r7=LD(u32,4,(24u+r4),5686835u);
r3=LD(u32,4,(7963008u),5686839u);
{if(steps>=X->end){pc=5686640u;goto out_flags;}goto L56c570;}
L56c642:steps+=4;
r2=(48u+r4);
{u32 x=8115160u,p=r4-4;ST(u32,4,p,x,5686854u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686859u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5686865u,5686860u);r4=p;pc=t;goto out;}
L56c651:steps+=5;
r6=LD(u32,4,(28u+r4),5686865u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686873u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5686874u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,5686880u,5686875u);r4=p;pc=t;goto out;}
L56c660:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686887u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5686890u,5686888u);r4=p;pc=t;goto out;}
L56c66a:steps+=12;
r1=LD(u32,4,(16u+r4),5686890u);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(10u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686908u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686909u);r4=p;}
r2=(56u+r4);
{u32 x=8115224u,p=r4-4;ST(u32,4,p,x,5686914u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686919u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5686925u,5686920u);r4=p;pc=t;goto out;}
L56c68d:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686932u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5686935u,5686933u);r4=p;pc=t;goto out;}
L56c697:steps+=4;
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686939u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5686940u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,5686946u,5686941u);r4=p;pc=t;goto out;}
L56c6a2:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56c6a5:steps+=2;
{u32 x=8761120u,p=r4-4;ST(u32,4,p,x,5686949u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5686954u),p=r4-4;ST(u32,4,p,5686960u,5686954u);r4=p;pc=t;goto out;}
L56c6b0:steps+=6;
r1=LD(u32,4,(8244u+r4),5686960u);
{u32 x=LD(u32,4,r4,5686967u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5686968u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5686969u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5686977u,5686972u);r4=p;pc=t;goto out;}
L56c6c1:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5686979u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5686980u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56c6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5686992u:goto L56c6d0;
case 5687025u:goto L56c6f1;
case 5687039u:goto L56c6ff;
case 5687043u:goto L56c703;
case 5687050u:goto L56c70a;
case 5687057u:goto L56c711;
case 5687067u:goto L56c71b;
case 5687070u:goto L56c71e;
case 5687081u:goto L56c729;
default:goto out_flags;}
L56c6d0:steps+=10;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5686995u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5687002u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687010u);r4=p;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5687015u);r4=p;}
r1=LD(u32,4,(44u+r4),5687016u);
{u32 t=5695792u,p=r4-4;ST(u32,4,p,5687025u,5687020u);r4=p;pc=t;goto out;}
L56c6f1:steps+=4;
r0=LD(u32,4,(12u+r4),5687025u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r4),5687032u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56c703;
L56c6ff:steps+=1;
r0=(4u+r4);
L56c703:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687043u);r4=p;}
{u32 t=LD(u32,4,(7963008u),5687044u),p=r4-4;ST(u32,4,p,5687050u,5687044u);r4=p;pc=t;goto out;}
L56c70a:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5687050u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56c71e;
L56c711:steps+=3;
r2=LD(u32,4,(4u+r4),5687057u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5687061u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5687067u,5687062u);r4=p;pc=t;goto out;}
L56c71b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56c71e:steps+=3;
r1=LD(u32,4,(28u+r4),5687070u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5687081u,5687076u);r4=p;pc=t;goto out;}
L56c729:steps+=2;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5687084u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56c730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5687088u:goto L56c730;
case 5687095u:goto L56c737;
default:goto out_flags;}
L56c730:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5687088u);r4=p;}
{u32 t=LD(u32,4,(7962800u),5687089u),p=r4-4;ST(u32,4,p,5687095u,5687089u);r4=p;pc=t;goto out;}
L56c737:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5687097u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56c740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5687104u:goto L56c740;
case 5687111u:goto L56c747;
default:goto out_flags;}
L56c740:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687104u);r4=p;}
{u32 t=LD(u32,4,(7962780u),5687105u),p=r4-4;ST(u32,4,p,5687111u,5687105u);r4=p;pc=t;goto out;}
L56c747:steps+=1;
{pc=LD(u32,4,r4,5687111u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56c770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5687152u:goto L56c770;
case 5687216u:goto L56c7b0;
case 5687225u:goto L56c7b9;
case 5687238u:goto L56c7c6;
case 5687255u:goto L56c7d7;
case 5687265u:goto L56c7e1;
case 5687270u:goto L56c7e6;
case 5687273u:goto L56c7e9;
case 5687279u:goto L56c7ef;
case 5687289u:goto L56c7f9;
case 5687292u:goto L56c7fc;
case 5687318u:goto L56c816;
case 5687328u:goto L56c820;
case 5687331u:goto L56c823;
default:goto out_flags;}
L56c770:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5687152u);r4=p;}
{u32 x=7802744u,p=r4-4;ST(u32,4,p,x,5687154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5687159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687165u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5687169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5687170u);r4=p;}
r0=LD(u32,4,(8474856u),5687171u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687178u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,5687183u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r2;
ST(u32,4,(36u+r4),15u,5687193u);
ST(u32,4,(32u+r4),r3,5687201u);
ST(u8,1,(16u+r4),((r3>>0)&255u),5687205u);
r6=(1u+r0);
r4=(0u+r4);
L56c7b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5687216u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5687216u;goto out_flags;}goto L56c7b0;}
L56c7b9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687227u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5687228u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5687238u,5687233u);r4=p;pc=t;goto out;}
L56c7c6:steps+=4;
ST(u32,4,(76u+r4),r3,5687238u);
r3=(12u+r4);
r6=(40u+r4);
{u32 t=5689696u,p=r4-4;ST(u32,4,p,5687255u,5687250u);r4=p;pc=t;goto out;}
L56c7d7:steps+=3;
r1=8u;
{u32 x=LD(u32,4,(24u+r0),5687260u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56c7e6;
L56c7e1:steps+=2;
r6=LD(u32,4,(4u+r0),5687265u);
goto L56c7e9;
L56c7e6:steps+=1;
r6=(4u+r0);
L56c7e9:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5687273u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56c7fc;
L56c7ef:steps+=3;
r0=LD(u32,4,(44u+r4),5687279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687283u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5687289u,5687284u);r4=p;pc=t;goto out;}
L56c7f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56c7fc:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),5687294u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),7u,5687299u);
ST(u32,4,(60u+r4),r0,5687307u);
ST(u16,2,(44u+r4),((r0>>0)&65535u),5687311u);
if(cf)goto L56c823;
L56c816:steps+=3;
r1=LD(u32,4,(16u+r4),5687318u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5687322u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5687328u,5687323u);r4=p;pc=t;goto out;}
L56c820:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56c823:steps+=8;
r0=r6;
r1=LD(u32,4,(68u+r4),5687333u);
ST(u32,4,(0u+X->fs),r1,5687337u);
{u32 x=LD(u32,4,r4,5687344u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5687345u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5687346u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5687350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56c840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5687360u:goto L56c840;
case 5687444u:goto L56c894;
case 5687454u:goto L56c89e;
case 5687459u:goto L56c8a3;
case 5687462u:goto L56c8a6;
case 5687471u:goto L56c8af;
case 5687481u:goto L56c8b9;
case 5687484u:goto L56c8bc;
case 5687510u:goto L56c8d6;
case 5687520u:goto L56c8e0;
case 5687523u:goto L56c8e3;
default:goto out_flags;}
L56c840:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5687360u);r4=p;}
{u32 x=7802696u,p=r4-4;ST(u32,4,p,x,5687362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5687367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687373u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5687377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5687378u);r4=p;}
r0=LD(u32,4,(8474856u),5687379u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687386u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,5687391u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(84u+r4),5687397u)))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),5687401u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),15u,5687407u);
ST(u32,4,(32u+r4),1u,5687415u);
ST(u8,1,(17u+r4),((r0>>0)&255u),5687423u);
r3=(12u+r4);
r6=(40u+r4);
ST(u32,4,(76u+r4),r0,5687435u);
{u32 t=5689696u,p=r4-4;ST(u32,4,p,5687444u,5687439u);r4=p;pc=t;goto out;}
L56c894:steps+=3;
r1=8u;
{u32 x=LD(u32,4,(24u+r0),5687449u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56c8a3;
L56c89e:steps+=2;
r0=LD(u32,4,(4u+r0),5687454u);
goto L56c8a6;
L56c8a3:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56c8a6:steps+=3;
{u32 x=LD(u32,4,(64u+r4),5687462u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u16,2,(0u+r0),5687466u);
if(cf)goto L56c8bc;
L56c8af:steps+=3;
r1=LD(u32,4,(44u+r4),5687471u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5687475u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5687481u,5687476u);r4=p;pc=t;goto out;}
L56c8b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56c8bc:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),5687486u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),7u,5687491u);
ST(u32,4,(60u+r4),r0,5687499u);
ST(u16,2,(44u+r4),((r0>>0)&65535u),5687503u);
if(cf)goto L56c8e3;
L56c8d6:steps+=3;
r2=LD(u32,4,(16u+r4),5687510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5687514u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5687520u,5687515u);r4=p;pc=t;goto out;}
L56c8e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56c8e3:steps+=8;
r0=(r0&4294901760u)|((((u32)(((r6>>0)&65535u)))<<0)&65535u);
r1=LD(u32,4,(68u+r4),5687526u);
ST(u32,4,(0u+X->fs),r1,5687530u);
{u32 x=LD(u32,4,r4,5687537u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5687538u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5687539u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5687543u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56c900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5687552u:goto L56c900;
default:goto out_flags;}
L56c900:steps+=1;
{pc=5664400u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56c930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5687600u:goto L56c930;
default:goto out_flags;}
L56c930:steps+=2;
r0=8761144u;
{pc=5664304u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56c940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5687616u:goto L56c940;
case 5687646u:goto L56c95e;
case 5687663u:goto L56c96f;
case 5687687u:goto L56c987;
case 5687691u:goto L56c98b;
case 5687706u:goto L56c99a;
case 5687710u:goto L56c99e;
case 5687727u:goto L56c9af;
case 5687734u:goto L56c9b6;
case 5687753u:goto L56c9c9;
case 5687773u:goto L56c9dd;
default:goto out_flags;}
L56c940:steps+=7;
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5687622u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(156u+r4),r0,5687629u);
{u32 x=LD(u8,1,(8511140u),5687636u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5687643u);r4=p;}
if(zf)goto L56c9c9;
L56c95e:steps+=5;
{u32 x=156u,p=r4-4;ST(u32,4,p,x,5687646u);r4=p;}
r0=(8u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5687655u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687657u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5687663u,5687658u);r4=p;pc=t;goto out;}
L56c96f:steps+=6;
r6=LD(u32,4,(7963012u),5687663u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5687676u);r4=p;}
ST(u32,4,(8u+r4),156u,5687677u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5687687u,5687685u);r4=p;pc=t;goto out;}
L56c987:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56c9b6;
L56c98b:steps+=4;
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5687695u);r4=p;}
ST(u32,4,(8u+r4),148u,5687696u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5687706u,5687704u);r4=p;pc=t;goto out;}
L56c99a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56c9b6;
L56c99e:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5687712u);r4+=4;r6=x;}
r1=LD(u32,4,(156u+r4),5687713u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5687727u,5687722u);r4=p;pc=t;goto out;}
L56c9af:steps+=2;
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5687733u);r4+=4;goto out;}
L56c9b6:steps+=3;
{u32 x=LD(u32,4,(20u+r4),5687734u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8511140u),0u,5687739u);
ST(u8,1,(8765324u),zf,5687746u);
L56c9c9:steps+=5;
r1=LD(u32,4,(160u+r4),5687753u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8765324u),5687760u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5687765u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5687773u,5687768u);r4=p;pc=t;goto out;}
L56c9dd:steps+=2;
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5687779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56c9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5687792u:goto L56c9f0;
case 5687822u:goto L56ca0e;
case 5687839u:goto L56ca1f;
case 5687863u:goto L56ca37;
case 5687867u:goto L56ca3b;
case 5687882u:goto L56ca4a;
case 5687886u:goto L56ca4e;
case 5687903u:goto L56ca5f;
case 5687910u:goto L56ca66;
case 5687929u:goto L56ca79;
case 5687949u:goto L56ca8d;
default:goto out_flags;}
L56c9f0:steps+=7;
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5687798u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(156u+r4),r0,5687805u);
{u32 x=LD(u8,1,(8511141u),5687812u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5687819u);r4=p;}
if(zf)goto L56ca79;
L56ca0e:steps+=5;
{u32 x=156u,p=r4-4;ST(u32,4,p,x,5687822u);r4=p;}
r0=(8u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5687831u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687833u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5687839u,5687834u);r4=p;pc=t;goto out;}
L56ca1f:steps+=6;
r6=LD(u32,4,(7963012u),5687839u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5687852u);r4=p;}
ST(u32,4,(8u+r4),156u,5687853u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5687863u,5687861u);r4=p;pc=t;goto out;}
L56ca37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56ca66;
L56ca3b:steps+=4;
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5687871u);r4=p;}
ST(u32,4,(8u+r4),148u,5687872u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5687882u,5687880u);r4=p;pc=t;goto out;}
L56ca4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56ca66;
L56ca4e:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5687888u);r4+=4;r6=x;}
r1=LD(u32,4,(156u+r4),5687889u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5687903u,5687898u);r4=p;pc=t;goto out;}
L56ca5f:steps+=2;
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5687909u);r4+=4;goto out;}
L56ca66:steps+=3;
{u32 x=LD(u32,4,(8u+r4),5687910u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8511141u),0u,5687915u);
ST(u8,1,(8765325u),!cf,5687922u);
L56ca79:steps+=5;
r1=LD(u32,4,(160u+r4),5687929u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8765325u),5687936u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5687941u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5687949u,5687944u);r4=p;pc=t;goto out;}
L56ca8d:steps+=2;
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5687955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56caa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5687968u:goto L56caa0;
case 5688003u:goto L56cac3;
default:goto out_flags;}
L56caa0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5687968u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5687971u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687973u);r4=p;}
ST(u32,4,(24u+r6),15u,5687974u);
ST(u32,4,(20u+r6),r0,5687981u);
{u32 x=8495124u,p=r4-4;ST(u32,4,p,x,5687984u);r4=p;}
r1=r6;
ST(u32,4,(12u+r4),r0,5687991u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5687995u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5688003u,5687998u);r4=p;pc=t;goto out;}
L56cac3:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5688005u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5688006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56cad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5688016u:goto L56cad0;
case 5688070u:goto L56cb06;
case 5688078u:goto L56cb0e;
case 5688113u:goto L56cb31;
case 5688129u:goto L56cb41;
case 5688136u:goto L56cb48;
case 5688141u:goto L56cb4d;
case 5688145u:goto L56cb51;
case 5688156u:goto L56cb5c;
case 5688160u:goto L56cb60;
case 5688166u:goto L56cb66;
case 5688179u:goto L56cb73;
case 5688184u:goto L56cb78;
case 5688197u:goto L56cb85;
case 5688216u:goto L56cb98;
case 5688223u:goto L56cb9f;
case 5688233u:goto L56cba9;
case 5688236u:goto L56cbac;
case 5688260u:goto L56cbc4;
default:goto out_flags;}
L56cad0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5688016u);r4=p;}
{u32 x=7802648u,p=r4-4;ST(u32,4,p,x,5688018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5688023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688029u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5688033u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5688040u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5688044u);r4=p;}
r0=LD(u32,4,(8474856u),5688045u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688052u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5688057u);
r6=r1;
{u32 t=5687792u,p=r4-4;ST(u32,4,p,5688070u,5688065u);r4=p;pc=t;goto out;}
L56cb06:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56cbac;
L56cb0e:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5688078u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5688080u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5688082u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,5688087u);
ST(u32,4,(40u+r4),0u,5688095u);
ST(u8,1,(24u+r4),0u,5688103u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5688113u,5688108u);r4=p;pc=t;goto out;}
L56cb31:steps+=4;
ST(u32,4,(48u+r4),0u,5688113u);
r0=LD(u32,4,(28u+r4),5688121u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56cb85;
L56cb41:steps+=3;
r6=(4294967295u+r0);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56cb51;
L56cb48:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5688141u,5688136u);r4=p;pc=t;goto out;}
L56cb4d:steps+=1;
r0=LD(u32,4,(28u+r4),5688141u);
L56cb51:steps+=3;
{u32 x=LD(u32,4,(32u+r4),5688145u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r4),5688150u);
if(!cf)goto L56cb60;
L56cb5c:steps+=1;
r1=(12u+r4);
L56cb60:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r6<<0)),5688160u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56cb85;
L56cb66:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688169u);r4=p;}
r1=(12u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5688179u,5688174u);r4=p;pc=t;goto out;}
L56cb73:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5688179u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56cb85;
L56cb78:steps+=4;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5688184u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5688186u);r4=p;}
r1=(16u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5688197u,5688192u);r4=p;pc=t;goto out;}
L56cb85:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5688197u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5688199u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688205u);r4=p;}
r1=8495124u;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5688216u,5688211u);r4=p;pc=t;goto out;}
L56cb98:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5688216u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56cbac;
L56cb9f:steps+=3;
r1=LD(u32,4,(12u+r4),5688223u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5688227u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5688233u,5688228u);r4=p;pc=t;goto out;}
L56cba9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56cbac:steps+=7;
r1=LD(u32,4,(40u+r4),5688236u);
ST(u32,4,(0u+X->fs),r1,5688240u);
{u32 x=LD(u32,4,r4,5688247u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5688248u);r4+=4;r6=x;}
r1=LD(u32,4,(28u+r4),5688249u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5688260u,5688255u);r4=p;pc=t;goto out;}
L56cbc4:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5688263u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56cbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5688272u:goto L56cbd0;
case 5688366u:goto L56cc2e;
case 5688368u:goto L56cc30;
case 5688373u:goto L56cc35;
case 5688383u:goto L56cc3f;
case 5688388u:goto L56cc44;
case 5688391u:goto L56cc47;
case 5688407u:goto L56cc57;
case 5688421u:goto L56cc65;
case 5688426u:goto L56cc6a;
case 5688431u:goto L56cc6f;
case 5688433u:goto L56cc71;
case 5688449u:goto L56cc81;
case 5688471u:goto L56cc97;
case 5688476u:goto L56cc9c;
case 5688483u:goto L56cca3;
case 5688488u:goto L56cca8;
case 5688490u:goto L56ccaa;
case 5688500u:goto L56ccb4;
case 5688505u:goto L56ccb9;
case 5688510u:goto L56ccbe;
case 5688512u:goto L56ccc0;
case 5688516u:goto L56ccc4;
case 5688521u:goto L56ccc9;
case 5688526u:goto L56ccce;
case 5688528u:goto L56ccd0;
case 5688534u:goto L56ccd6;
case 5688539u:goto L56ccdb;
case 5688553u:goto L56cce9;
case 5688561u:goto L56ccf1;
case 5688566u:goto L56ccf6;
case 5688568u:goto L56ccf8;
case 5688578u:goto L56cd02;
case 5688583u:goto L56cd07;
case 5688588u:goto L56cd0c;
case 5688590u:goto L56cd0e;
case 5688594u:goto L56cd12;
case 5688599u:goto L56cd17;
case 5688604u:goto L56cd1c;
case 5688606u:goto L56cd1e;
case 5688612u:goto L56cd24;
case 5688617u:goto L56cd29;
case 5688626u:goto L56cd32;
case 5688631u:goto L56cd37;
case 5688635u:goto L56cd3b;
case 5688641u:goto L56cd41;
case 5688648u:goto L56cd48;
case 5688651u:goto L56cd4b;
case 5688678u:goto L56cd66;
case 5688686u:goto L56cd6e;
case 5688691u:goto L56cd73;
case 5688693u:goto L56cd75;
case 5688703u:goto L56cd7f;
case 5688708u:goto L56cd84;
case 5688713u:goto L56cd89;
case 5688715u:goto L56cd8b;
case 5688719u:goto L56cd8f;
case 5688724u:goto L56cd94;
case 5688729u:goto L56cd99;
case 5688731u:goto L56cd9b;
case 5688737u:goto L56cda1;
case 5688742u:goto L56cda6;
case 5688751u:goto L56cdaf;
case 5688756u:goto L56cdb4;
case 5688760u:goto L56cdb8;
case 5688766u:goto L56cdbe;
case 5688773u:goto L56cdc5;
case 5688776u:goto L56cdc8;
case 5688800u:goto L56cde0;
case 5688807u:goto L56cde7;
case 5688812u:goto L56cdec;
case 5688814u:goto L56cdee;
case 5688824u:goto L56cdf8;
case 5688829u:goto L56cdfd;
case 5688834u:goto L56ce02;
case 5688836u:goto L56ce04;
case 5688840u:goto L56ce08;
case 5688845u:goto L56ce0d;
case 5688850u:goto L56ce12;
case 5688852u:goto L56ce14;
case 5688858u:goto L56ce1a;
case 5688863u:goto L56ce1f;
case 5688872u:goto L56ce28;
case 5688877u:goto L56ce2d;
case 5688881u:goto L56ce31;
case 5688887u:goto L56ce37;
case 5688894u:goto L56ce3e;
case 5688897u:goto L56ce41;
case 5688909u:goto L56ce4d;
case 5688914u:goto L56ce52;
case 5688918u:goto L56ce56;
case 5688932u:goto L56ce64;
default:goto out_flags;}
L56cbd0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5688272u);r4=p;}
{u32 x=7802601u,p=r4-4;ST(u32,4,p,x,5688274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5688279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688285u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5688289u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5688290u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5688291u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5688292u);r4=p;}
r0=LD(u32,4,(8474856u),5688293u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688300u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5688305u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,5688315u);
r5=(4u+r6);
ST(u32,4,(24u+r6),15u,5688322u);
ST(u32,4,(20u+r6),r3,5688329u);
ST(u32,4,(36u+r4),r6,5688332u);
ST(u8,1,(0u+r5),((r3>>0)&255u),5688336u);
r7=LD(u32,4,(100u+r4),5688339u);
ST(u32,4,(92u+r4),r3,5688343u);
r0=LD(u32,4,(20u+r7),5688347u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),1u,5688352u);
if(!cf)goto L56ce64;
L56cc2e:steps+=1;
if((cf|zf))goto L56cc35;
L56cc30:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5688373u,5688368u);r4=p;pc=t;goto out;}
L56cc35:steps+=3;
r1=16u;
{u32 x=LD(u32,4,(24u+r7),5688378u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56cc44;
L56cc3f:steps+=2;
r0=LD(u32,4,(4u+r7),5688383u);
goto L56cc47;
L56cc44:steps+=1;
r0=(4u+r7);
L56cc47:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r3<<0)),5688391u));
{u32 x=r0,y=(4294967287u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(54u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56cde0;
L56cc57:steps+=2;
r0=LD(u8,1,(5688968u+r0),5688407u);
{pc=LD(u32,4,(5688956u+(r0<<2)),5688414u);if(steps>=X->end)goto out_flags;goto dispatch;}
L56cc65:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5688421u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56cc6f;
L56cc6a:steps+=2;
r1=LD(u32,4,(0u+r5),5688426u);
goto L56cc71;
L56cc6f:steps+=1;
r1=r5;
L56cc71:steps+=6;
r0=LD(u32,4,(20u+r6),5688433u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5688438u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688439u);r4=p;}
r1=(36u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5688449u,5688444u);r4=p;pc=t;goto out;}
L56cc81:steps+=8;
r1=LD(u32,4,(32u+r4),5688449u);
r2=LD(u32,4,(28u+r4),5688453u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5688457u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5688458u);r4=p;}
{u32 x=43u,p=r4-4;ST(u32,4,p,x,5688459u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688465u);r4=p;}
{u32 t=5763888u,p=r4-4;ST(u32,4,p,5688471u,5688466u);r4=p;pc=t;goto out;}
L56cc97:steps+=1;
goto L56ce56;
L56cc9c:steps+=3;
r2=LD(u32,4,(24u+r6),5688476u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56cca8;
L56cca3:steps+=2;
r0=LD(u32,4,(0u+r5),5688483u);
goto L56ccaa;
L56cca8:steps+=1;
r0=r5;
L56ccaa:steps+=4;
r1=LD(u32,4,(20u+r6),5688490u);
r7=(0u+r1+(r0<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56ccd6;
L56ccb4:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56ccbe;
L56ccb9:steps+=2;
r0=LD(u32,4,(0u+r5),5688505u);
goto L56ccc0;
L56ccbe:steps+=1;
r0=r5;
L56ccc0:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56ccd6;
L56ccc4:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56ccce;
L56ccc9:steps+=2;
r0=LD(u32,4,(0u+r5),5688521u);
goto L56ccd0;
L56ccce:steps+=1;
r0=r5;
L56ccd0:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56ccdb;
L56ccd6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5688539u,5688534u);r4=p;pc=t;goto out;}
L56ccdb:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5688539u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5688540u);r4=p;}
{u32 x=37u,p=r4-4;ST(u32,4,p,x,5688541u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5688547u);r4=p;}
{u32 t=5763888u,p=r4-4;ST(u32,4,p,5688553u,5688548u);r4=p;pc=t;goto out;}
L56cce9:steps+=3;
r1=LD(u32,4,(24u+r6),5688553u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56ccf6;
L56ccf1:steps+=2;
r0=LD(u32,4,(0u+r5),5688561u);
goto L56ccf8;
L56ccf6:steps+=1;
r0=r5;
L56ccf8:steps+=4;
r2=LD(u32,4,(20u+r6),5688568u);
r7=(0u+r2+(r0<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56cd24;
L56cd02:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56cd0c;
L56cd07:steps+=2;
r0=LD(u32,4,(0u+r5),5688583u);
goto L56cd0e;
L56cd0c:steps+=1;
r0=r5;
L56cd0e:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56cd24;
L56cd12:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56cd1c;
L56cd17:steps+=2;
r0=LD(u32,4,(0u+r5),5688599u);
goto L56cd1e;
L56cd1c:steps+=1;
r0=r5;
L56cd1e:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56cd29;
L56cd24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5688617u,5688612u);r4=p;pc=t;goto out;}
L56cd29:steps+=3;
r0=LD(u32,4,(100u+r4),5688617u);
{u32 x=r3,y=(LD(u32,4,(20u+r0),5688621u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56cd3b;
L56cd32:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5688631u,5688626u);r4=p;pc=t;goto out;}
L56cd37:steps+=1;
r0=LD(u32,4,(100u+r4),5688631u);
L56cd3b:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5688635u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56cd48;
L56cd41:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5688644u);
goto L56cd4b;
L56cd48:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56cd4b:steps+=9;
r2=LD(u8,1,(0u+r0+(r3<<0)),5688651u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5688655u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=LD(u8,1,(8115260u+r2),5688659u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5688666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688667u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5688672u);r4=p;}
{u32 t=5763888u,p=r4-4;ST(u32,4,p,5688678u,5688673u);r4=p;pc=t;goto out;}
L56cd66:steps+=3;
r1=LD(u32,4,(24u+r6),5688678u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56cd73;
L56cd6e:steps+=2;
r0=LD(u32,4,(0u+r5),5688686u);
goto L56cd75;
L56cd73:steps+=1;
r0=r5;
L56cd75:steps+=4;
r2=LD(u32,4,(20u+r6),5688693u);
r7=(0u+r2+(r0<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56cda1;
L56cd7f:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56cd89;
L56cd84:steps+=2;
r0=LD(u32,4,(0u+r5),5688708u);
goto L56cd8b;
L56cd89:steps+=1;
r0=r5;
L56cd8b:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56cda1;
L56cd8f:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56cd99;
L56cd94:steps+=2;
r0=LD(u32,4,(0u+r5),5688724u);
goto L56cd9b;
L56cd99:steps+=1;
r0=r5;
L56cd9b:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56cda6;
L56cda1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5688742u,5688737u);r4=p;pc=t;goto out;}
L56cda6:steps+=3;
r0=LD(u32,4,(100u+r4),5688742u);
{u32 x=r3,y=(LD(u32,4,(20u+r0),5688746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56cdb8;
L56cdaf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5688756u,5688751u);r4=p;pc=t;goto out;}
L56cdb4:steps+=1;
r0=LD(u32,4,(100u+r4),5688756u);
L56cdb8:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5688760u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56cdc5;
L56cdbe:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5688769u);
goto L56cdc8;
L56cdc5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56cdc8:steps+=9;
r2=LD(u8,1,(0u+r0+(r3<<0)),5688776u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5688780u);r4=p;}
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u8,1,(8115260u+r2),5688784u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5688791u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688792u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5688797u);r4=p;}
goto L56ce4d;
L56cde0:steps+=3;
r2=LD(u32,4,(24u+r6),5688800u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56cdec;
L56cde7:steps+=2;
r0=LD(u32,4,(0u+r5),5688807u);
goto L56cdee;
L56cdec:steps+=1;
r0=r5;
L56cdee:steps+=4;
r1=LD(u32,4,(20u+r6),5688814u);
r7=(0u+r1+(r0<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56ce1a;
L56cdf8:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56ce02;
L56cdfd:steps+=2;
r0=LD(u32,4,(0u+r5),5688829u);
goto L56ce04;
L56ce02:steps+=1;
r0=r5;
L56ce04:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56ce1a;
L56ce08:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56ce12;
L56ce0d:steps+=2;
r0=LD(u32,4,(0u+r5),5688845u);
goto L56ce14;
L56ce12:steps+=1;
r0=r5;
L56ce14:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56ce1f;
L56ce1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5688863u,5688858u);r4=p;pc=t;goto out;}
L56ce1f:steps+=3;
r0=LD(u32,4,(100u+r4),5688863u);
{u32 x=r3,y=(LD(u32,4,(20u+r0),5688867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56ce31;
L56ce28:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5688877u,5688872u);r4=p;pc=t;goto out;}
L56ce2d:steps+=1;
r0=LD(u32,4,(100u+r4),5688877u);
L56ce31:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5688881u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56ce3e;
L56ce37:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5688890u);
goto L56ce41;
L56ce3e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56ce41:steps+=6;
r2=LD(u8,1,(0u+r0+(r3<<0)),5688897u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5688901u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5688902u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5688903u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688908u);r4=p;}
L56ce4d:steps+=1;
{u32 t=5763888u,p=r4-4;ST(u32,4,p,5688914u,5688909u);r4=p;pc=t;goto out;}
L56ce52:steps+=1;
r7=LD(u32,4,(100u+r4),5688914u);
L56ce56:steps+=4;
r0=LD(u32,4,(20u+r7),5688918u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5688373u;goto out_flags;}goto L56cc35;}
L56ce64:steps+=10;
r0=r6;
r1=LD(u32,4,(84u+r4),5688934u);
ST(u32,4,(0u+X->fs),r1,5688938u);
{u32 x=LD(u32,4,r4,5688945u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5688946u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5688947u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5688948u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5688949u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5688953u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56cec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5689024u:goto L56cec0;
case 5689105u:goto L56cf11;
case 5689112u:goto L56cf18;
case 5689117u:goto L56cf1d;
case 5689123u:goto L56cf23;
case 5689128u:goto L56cf28;
case 5689130u:goto L56cf2a;
case 5689140u:goto L56cf34;
case 5689161u:goto L56cf49;
case 5689171u:goto L56cf53;
default:goto out_flags;}
L56cec0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5689024u);r4=p;}
{u32 x=7802537u,p=r4-4;ST(u32,4,p,x,5689026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5689031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689037u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5689041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5689042u);r4=p;}
r0=LD(u32,4,(8474856u),5689043u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689050u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5689055u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5689063u);
ST(u32,4,(24u+r7),15u,5689067u);
ST(u32,4,(20u+r7),r1,5689074u);
ST(u32,4,(20u+r4),r7,5689077u);
ST(u8,1,(4u+r7),((r1>>0)&255u),5689081u);
ST(u32,4,(32u+r4),r1,5689084u);
r0=LD(u32,4,(20u+r3),5689088u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1u,5689095u);
if((cf|zf))goto L56cf53;
L56cf11:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r3);
if((cf|zf))goto L56cf1d;
L56cf18:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5689117u,5689112u);r4=p;pc=t;goto out;}
L56cf1d:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5689117u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56cf28;
L56cf23:steps+=2;
r0=LD(u32,4,(0u+r5),5689123u);
goto L56cf2a;
L56cf28:steps+=1;
r0=r5;
L56cf2a:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),5689130u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689134u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,5689140u,5689135u);r4=p;pc=t;goto out;}
L56cf34:steps+=7;
ST(u8,1,(16u+r4),((r0>>0)&255u),5689140u);
r1=LD(u32,4,(16u+r4),5689144u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5689151u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5689152u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5689161u,5689156u);r4=p;pc=t;goto out;}
L56cf49:steps+=4;
r0=LD(u32,4,(20u+r3),5689161u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5689117u;goto out_flags;}goto L56cf1d;}
L56cf53:steps+=8;
r0=r7;
r1=LD(u32,4,(24u+r4),5689173u);
ST(u32,4,(0u+X->fs),r1,5689177u);
{u32 x=LD(u32,4,r4,5689184u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5689185u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5689186u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5689190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56cf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5689200u:goto L56cf70;
case 5689280u:goto L56cfc0;
case 5689285u:goto L56cfc5;
case 5689290u:goto L56cfca;
case 5689296u:goto L56cfd0;
case 5689301u:goto L56cfd5;
case 5689303u:goto L56cfd7;
case 5689313u:goto L56cfe1;
case 5689329u:goto L56cff1;
case 5689339u:goto L56cffb;
default:goto out_flags;}
L56cf70:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5689200u);r4=p;}
{u32 x=7802473u,p=r4-4;ST(u32,4,p,x,5689202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5689207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689213u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5689217u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5689218u);r4=p;}
r0=LD(u32,4,(8474856u),5689219u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689226u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5689231u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r6,5689239u);
ST(u32,4,(24u+r7),7u,5689243u);
ST(u32,4,(20u+r7),r6,5689250u);
ST(u32,4,(16u+r4),r7,5689253u);
ST(u16,2,(4u+r7),((r6>>0)&65535u),5689257u);
ST(u32,4,(28u+r4),r6,5689261u);
r0=LD(u32,4,(20u+r3),5689265u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),1u,5689270u);
if(!cf)goto L56cffb;
L56cfc0:steps+=2;
r5=(4u+r3);
if((cf|zf))goto L56cfca;
L56cfc5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5689290u,5689285u);r4=p;pc=t;goto out;}
L56cfca:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5689290u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56cfd5;
L56cfd0:steps+=2;
r0=LD(u32,4,(0u+r5),5689296u);
goto L56cfd7;
L56cfd5:steps+=1;
r0=r5;
L56cfd7:steps+=3;
r0=LD(u16,2,(0u+r0+(r6<<1)),5689303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689307u);r4=p;}
{u32 t=7580193u,p=r4-4;ST(u32,4,p,5689313u,5689308u);r4=p;pc=t;goto out;}
L56cfe1:steps+=6;
r0=((r0>>0)&65535u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689319u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5689320u);r4=p;}
r1=r7;
{u32 t=5778464u,p=r4-4;ST(u32,4,p,5689329u,5689324u);r4=p;pc=t;goto out;}
L56cff1:steps+=4;
r0=LD(u32,4,(20u+r3),5689329u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5689290u;goto out_flags;}goto L56cfca;}
L56cffb:steps+=8;
r0=r7;
r1=LD(u32,4,(20u+r4),5689341u);
ST(u32,4,(0u+X->fs),r1,5689345u);
{u32 x=LD(u32,4,r4,5689352u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5689353u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5689354u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5689358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56d010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5689360u:goto L56d010;
case 5689441u:goto L56d061;
case 5689448u:goto L56d068;
case 5689453u:goto L56d06d;
case 5689459u:goto L56d073;
case 5689464u:goto L56d078;
case 5689466u:goto L56d07a;
case 5689476u:goto L56d084;
case 5689497u:goto L56d099;
case 5689507u:goto L56d0a3;
default:goto out_flags;}
L56d010:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5689360u);r4=p;}
{u32 x=7802409u,p=r4-4;ST(u32,4,p,x,5689362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5689367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689373u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5689377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5689378u);r4=p;}
r0=LD(u32,4,(8474856u),5689379u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689386u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5689391u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5689399u);
ST(u32,4,(24u+r7),15u,5689403u);
ST(u32,4,(20u+r7),r1,5689410u);
ST(u32,4,(20u+r4),r7,5689413u);
ST(u8,1,(4u+r7),((r1>>0)&255u),5689417u);
ST(u32,4,(32u+r4),r1,5689420u);
r0=LD(u32,4,(20u+r3),5689424u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1u,5689431u);
if((cf|zf))goto L56d0a3;
L56d061:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r3);
if((cf|zf))goto L56d06d;
L56d068:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5689453u,5689448u);r4=p;pc=t;goto out;}
L56d06d:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5689453u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d078;
L56d073:steps+=2;
r0=LD(u32,4,(0u+r5),5689459u);
goto L56d07a;
L56d078:steps+=1;
r0=r5;
L56d07a:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),5689466u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689470u);r4=p;}
{u32 t=7559555u,p=r4-4;ST(u32,4,p,5689476u,5689471u);r4=p;pc=t;goto out;}
L56d084:steps+=7;
ST(u8,1,(16u+r4),((r0>>0)&255u),5689476u);
r1=LD(u32,4,(16u+r4),5689480u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5689487u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5689488u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5689497u,5689492u);r4=p;pc=t;goto out;}
L56d099:steps+=4;
r0=LD(u32,4,(20u+r3),5689497u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5689453u;goto out_flags;}goto L56d06d;}
L56d0a3:steps+=8;
r0=r7;
r1=LD(u32,4,(24u+r4),5689509u);
ST(u32,4,(0u+X->fs),r1,5689513u);
{u32 x=LD(u32,4,r4,5689520u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5689521u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5689522u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5689526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56d0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5689536u:goto L56d0c0;
case 5689616u:goto L56d110;
case 5689621u:goto L56d115;
case 5689626u:goto L56d11a;
case 5689632u:goto L56d120;
case 5689637u:goto L56d125;
case 5689639u:goto L56d127;
case 5689649u:goto L56d131;
case 5689665u:goto L56d141;
case 5689675u:goto L56d14b;
default:goto out_flags;}
L56d0c0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5689536u);r4=p;}
{u32 x=7802345u,p=r4-4;ST(u32,4,p,x,5689538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5689543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689549u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5689553u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5689554u);r4=p;}
r0=LD(u32,4,(8474856u),5689555u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689562u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5689567u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r6,5689575u);
ST(u32,4,(24u+r7),7u,5689579u);
ST(u32,4,(20u+r7),r6,5689586u);
ST(u32,4,(16u+r4),r7,5689589u);
ST(u16,2,(4u+r7),((r6>>0)&65535u),5689593u);
ST(u32,4,(28u+r4),r6,5689597u);
r0=LD(u32,4,(20u+r3),5689601u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),1u,5689606u);
if(!cf)goto L56d14b;
L56d110:steps+=2;
r5=(4u+r3);
if((cf|zf))goto L56d11a;
L56d115:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5689626u,5689621u);r4=p;pc=t;goto out;}
L56d11a:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5689626u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d125;
L56d120:steps+=2;
r0=LD(u32,4,(0u+r5),5689632u);
goto L56d127;
L56d125:steps+=1;
r0=r5;
L56d127:steps+=3;
r0=LD(u16,2,(0u+r0+(r6<<1)),5689639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689643u);r4=p;}
{u32 t=7559555u,p=r4-4;ST(u32,4,p,5689649u,5689644u);r4=p;pc=t;goto out;}
L56d131:steps+=6;
r0=((r0>>0)&65535u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689655u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5689656u);r4=p;}
r1=r7;
{u32 t=5778464u,p=r4-4;ST(u32,4,p,5689665u,5689660u);r4=p;pc=t;goto out;}
L56d141:steps+=4;
r0=LD(u32,4,(20u+r3),5689665u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5689626u;goto out_flags;}goto L56d11a;}
L56d14b:steps+=8;
r0=r7;
r1=LD(u32,4,(20u+r4),5689677u);
ST(u32,4,(0u+X->fs),r1,5689681u);
{u32 x=LD(u32,4,r4,5689688u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5689689u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5689690u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5689694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56d160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5689696u:goto L56d160;
case 5689782u:goto L56d1b6;
case 5689787u:goto L56d1bb;
case 5689797u:goto L56d1c5;
case 5689801u:goto L56d1c9;
case 5689810u:goto L56d1d2;
case 5689813u:goto L56d1d5;
case 5689820u:goto L56d1dc;
case 5689829u:goto L56d1e5;
case 5689836u:goto L56d1ec;
case 5689841u:goto L56d1f1;
case 5689847u:goto L56d1f7;
case 5689852u:goto L56d1fc;
case 5689854u:goto L56d1fe;
case 5689872u:goto L56d210;
case 5689882u:goto L56d21a;
default:goto out_flags;}
L56d160:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5689696u);r4=p;}
{u32 x=7802281u,p=r4-4;ST(u32,4,p,x,5689698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5689703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689709u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5689713u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5689714u);r4=p;}
r0=LD(u32,4,(8474856u),5689715u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689722u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5689727u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5689735u);
r5=(4u+r6);
ST(u32,4,(24u+r6),7u,5689742u);
ST(u32,4,(20u+r6),r0,5689749u);
ST(u32,4,(16u+r4),r6,5689752u);
ST(u16,2,(0u+r5),((r0>>0)&65535u),5689756u);
ST(u32,4,(28u+r4),r0,5689760u);
r0=LD(u32,4,(20u+r3),5689764u);
r7=LD(u32,4,(20u+r6),5689767u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),1u,5689772u);
if(!(cf|zf))goto L56d1dc;
L56d1b6:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5689782u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56d1dc;
L56d1bb:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5689787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689789u);r4=p;}
r1=r6;
{u32 t=5342688u,p=r4-4;ST(u32,4,p,5689797u,5689792u);r4=p;pc=t;goto out;}
L56d1c5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56d1dc;
L56d1c9:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5689801u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5689805u);
if(cf)goto L56d1d5;
L56d1d2:steps+=1;
r5=LD(u32,4,(0u+r5),5689810u);
L56d1d5:steps+=1;
ST(u16,2,(0u+r5+(r7<<1)),0u,5689813u);
L56d1dc:steps+=4;
r0=LD(u32,4,(20u+r3),5689820u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56d21a;
L56d1e5:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r3);
if((cf|zf))goto L56d1f1;
L56d1ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5689841u,5689836u);r4=p;pc=t;goto out;}
L56d1f1:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5689841u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d1fc;
L56d1f7:steps+=2;
r0=LD(u32,4,(0u+r5),5689847u);
goto L56d1fe;
L56d1fc:steps+=1;
r0=r5;
L56d1fe:steps+=6;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),5689854u)))<<0)&65535u);
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689862u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5689863u);r4=p;}
r1=r6;
{u32 t=5778464u,p=r4-4;ST(u32,4,p,5689872u,5689867u);r4=p;pc=t;goto out;}
L56d210:steps+=4;
r0=LD(u32,4,(20u+r3),5689872u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5689841u;goto out_flags;}goto L56d1f1;}
L56d21a:steps+=8;
r0=r6;
r1=LD(u32,4,(20u+r4),5689884u);
ST(u32,4,(0u+X->fs),r1,5689888u);
{u32 x=LD(u32,4,r4,5689895u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5689896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5689897u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5689901u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56d230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5689904u:goto L56d230;
case 5689928u:goto L56d248;
case 5689980u:goto L56d27c;
case 5689992u:goto L56d288;
case 5690001u:goto L56d291;
case 5690009u:goto L56d299;
case 5690019u:goto L56d2a3;
case 5690025u:goto L56d2a9;
case 5690029u:goto L56d2ad;
case 5690031u:goto L56d2af;
case 5690047u:goto L56d2bf;
case 5690071u:goto L56d2d7;
case 5690080u:goto L56d2e0;
case 5690095u:goto L56d2ef;
case 5690100u:goto L56d2f4;
case 5690105u:goto L56d2f9;
case 5690117u:goto L56d305;
case 5690119u:goto L56d307;
case 5690128u:goto L56d310;
case 5690139u:goto L56d31b;
case 5690147u:goto L56d323;
case 5690151u:goto L56d327;
case 5690159u:goto L56d32f;
case 5690172u:goto L56d33c;
case 5690187u:goto L56d34b;
case 5690219u:goto L56d36b;
case 5690226u:goto L56d372;
case 5690236u:goto L56d37c;
case 5690239u:goto L56d37f;
case 5690273u:goto L56d3a1;
default:goto out_flags;}
L56d230:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5689904u);r4=p;}
{u32 x=7802203u,p=r4-4;ST(u32,4,p,x,5689906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5689911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689917u);r4=p;}
r0=16420u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5689928u,5689923u);r4=p;pc=t;goto out;}
L56d248:steps+=16;
r0=LD(u32,4,(8474856u),5689928u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16416u+r4),r0,5689935u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5689942u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5689943u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5689944u);r4=p;}
r0=LD(u32,4,(8474856u),5689945u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689952u);r4=p;}
r0=(16436u+r4);
ST(u32,4,(0u+X->fs),r0,5689960u);
r7=r1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(24u+r7),5689970u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r5,5689974u);
if(cf)goto L56d288;
L56d27c:steps+=4;
r0=LD(u32,4,(4u+r7),5689980u);
r3=(4u+r7);
ST(u32,4,(16u+r4),r3,5689986u);
goto L56d291;
L56d288:steps+=3;
r0=(4u+r7);
ST(u32,4,(16u+r4),r0,5689995u);
r3=r0;
L56d291:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5690001u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690002u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5690003u);r4=p;}
{u32 t=7579789u,p=r4-4;ST(u32,4,p,5690009u,5690004u);r4=p;pc=t;goto out;}
L56d299:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56d2f4;
L56d2a3:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5690019u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d2ad;
L56d2a9:steps+=2;
r0=LD(u32,4,(0u+r3),5690025u);
goto L56d2af;
L56d2ad:steps+=1;
r0=r3;
L56d2af:steps+=5;
{u32 x=16384u,p=r4-4;ST(u32,4,p,x,5690031u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690036u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690041u);r4=p;}
{u32 t=7579789u,p=r4-4;ST(u32,4,p,5690047u,5690042u);r4=p;pc=t;goto out;}
L56d2bf:steps+=6;
r0=(60u+r4);
ST(u32,4,(24u+r6),15u,5690051u);
ST(u32,4,(20u+r6),r5,5690058u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4u+r6),0u,5690064u);
r2=(1u+r0);
L56d2d7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5690071u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5690071u;goto out_flags;}goto L56d2d7;}
L56d2e0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690082u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690087u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5690095u,5690090u);r4=p;pc=t;goto out;}
L56d2ef:steps+=1;
goto L56d37f;
L56d2f4:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56d307;
L56d2f9:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5690105u);r4=p;}
r1=r6;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5690117u,5690112u);r4=p;pc=t;goto out;}
L56d305:steps+=1;
goto L56d37f;
L56d307:steps+=3;
r3=(1u+r0);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690122u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5690128u,5690123u);r4=p;pc=t;goto out;}
L56d310:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r7),5690131u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(cf)goto L56d323;
L56d31b:steps+=3;
r2=LD(u32,4,(16u+r4),5690139u);
r0=LD(u32,4,(0u+r2),5690143u);
goto L56d327;
L56d323:steps+=1;
r0=LD(u32,4,(16u+r4),5690147u);
L56d327:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690151u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690152u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5690153u);r4=p;}
{u32 t=7579789u,p=r4-4;ST(u32,4,p,5690159u,5690154u);r4=p;pc=t;goto out;}
L56d32f:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5690162u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5690172u,5690167u);r4=p;pc=t;goto out;}
L56d33c:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5690174u);r4=p;}
ST(u32,4,(16448u+r4),r7,5690175u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5690187u,5690182u);r4=p;pc=t;goto out;}
L56d34b:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5690190u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5690192u);r4=p;}
r0=(28u+r4);
ST(u32,4,(24u+r6),15u,5690197u);
ST(u32,4,(20u+r6),r7,5690204u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690207u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5690210u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5690219u,5690214u);r4=p;pc=t;goto out;}
L56d36b:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5690219u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d37f;
L56d372:steps+=3;
r1=LD(u32,4,(24u+r4),5690226u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690230u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5690236u,5690231u);r4=p;pc=t;goto out;}
L56d37c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56d37f:steps+=10;
r0=r6;
r1=LD(u32,4,(16436u+r4),5690241u);
ST(u32,4,(0u+X->fs),r1,5690248u);
{u32 x=LD(u32,4,r4,5690255u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5690256u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5690257u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5690258u);r4+=4;r3=x;}
r1=LD(u32,4,(16416u+r4),5690259u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5690273u,5690268u);r4=p;pc=t;goto out;}
L56d3a1:steps+=2;
{u32 x=r4,y=(16432u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5690279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56d3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5690288u:goto L56d3b0;
case 5690323u:goto L56d3d3;
default:goto out_flags;}
L56d3b0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690288u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5690291u);r4=p;}
ST(u32,4,(20u+r6),r0,5690293u);
ST(u32,4,(24u+r6),15u,5690296u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690303u);r4=p;}
ST(u32,4,(8u+r4),r0,5690304u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5690308u);
r0=LD(u32,4,(16u+r4),5690311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690315u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5690323u,5690318u);r4=p;pc=t;goto out;}
L56d3d3:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5690325u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5690326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56d3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5690336u:goto L56d3e0;
case 5690353u:goto L56d3f1;
default:goto out_flags;}
L56d3e0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690336u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5690337u);r4=p;}
r6=r0;
ST(u32,4,(4u+r4),0u,5690340u);
{u32 t=5689904u,p=r4-4;ST(u32,4,p,5690353u,5690348u);r4=p;pc=t;goto out;}
L56d3f1:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5690355u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5690356u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5690357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56d400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5690368u:goto L56d400;
case 5690403u:goto L56d423;
default:goto out_flags;}
L56d400:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690368u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5690371u);r4=p;}
ST(u32,4,(20u+r6),r0,5690373u);
ST(u32,4,(24u+r6),15u,5690376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690383u);r4=p;}
ST(u32,4,(8u+r4),r0,5690384u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5690388u);
r0=LD(u32,4,(16u+r4),5690391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690395u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5690403u,5690398u);r4=p;pc=t;goto out;}
L56d423:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5690405u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5690406u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56d430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5690416u:goto L56d430;
case 5690433u:goto L56d441;
default:goto out_flags;}
L56d430:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690416u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5690417u);r4=p;}
r6=r0;
ST(u32,4,(4u+r4),0u,5690420u);
{u32 t=5689696u,p=r4-4;ST(u32,4,p,5690433u,5690428u);r4=p;pc=t;goto out;}
L56d441:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5690435u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5690436u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5690437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56d4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5690608u:goto L56d4f0;
case 5690626u:goto L56d502;
default:goto out_flags;}
L56d4f0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5690609u);r4=p;}
r6=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690612u);r4=p;}
ST(u32,4,(8u+r4),0u,5690613u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5690626u,5690621u);r4=p;pc=t;goto out;}
L56d502:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,5690631u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5690632u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5690633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56d530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5690672u:goto L56d530;
case 5690691u:goto L56d543;
case 5690693u:goto L56d545;
case 5690698u:goto L56d54a;
case 5690704u:goto L56d550;
case 5690709u:goto L56d555;
case 5690712u:goto L56d558;
case 5690722u:goto L56d562;
case 5690729u:goto L56d569;
case 5690739u:goto L56d573;
case 5690747u:goto L56d57b;
case 5690752u:goto L56d580;
case 5690757u:goto L56d585;
case 5690762u:goto L56d58a;
case 5690768u:goto L56d590;
case 5690773u:goto L56d595;
case 5690776u:goto L56d598;
case 5690786u:goto L56d5a2;
case 5690793u:goto L56d5a9;
case 5690798u:goto L56d5ae;
case 5690813u:goto L56d5bd;
default:goto out_flags;}
L56d530:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5690674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5690675u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r7),5690678u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r5,5690685u);
if(!(sf^of))goto L56d573;
L56d543:steps+=1;
if((cf|zf))goto L56d54a;
L56d545:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5690698u,5690693u);r4=p;pc=t;goto out;}
L56d54a:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5690698u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d555;
L56d550:steps+=2;
r0=LD(u32,4,(4u+r7),5690704u);
goto L56d558;
L56d555:steps+=1;
r0=(4u+r7);
L56d558:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r5<<0)),5690712u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690716u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,5690722u,5690717u);r4=p;pc=t;goto out;}
L56d562:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56d573;
L56d569:steps+=4;
r0=LD(u32,4,(20u+r7),5690729u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5690691u;goto out_flags;}goto L56d543;}
L56d573:steps+=3;
r3=LD(u32,4,(20u+r7),5690739u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(sf)goto L56d5ae;
L56d57b:steps+=1;
goto L56d580;
L56d580:steps+=2;
{u32 x=r3,y=(LD(u32,4,(20u+r7),5690752u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56d58a;
L56d585:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5690762u,5690757u);r4=p;pc=t;goto out;}
L56d58a:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5690762u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d595;
L56d590:steps+=2;
r0=LD(u32,4,(4u+r7),5690768u);
goto L56d598;
L56d595:steps+=1;
r0=(4u+r7);
L56d598:steps+=3;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r3<<0)),5690776u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690780u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,5690786u,5690781u);r4=p;pc=t;goto out;}
L56d5a2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56d5ae;
L56d5a9:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!sf){if(steps>=X->end){pc=5690752u;goto out_flags;}goto L56d580;}
L56d5ae:steps+=6;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690803u);r4=p;}
r1=r5;
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5690813u,5690808u);r4=p;pc=t;goto out;}
L56d5bd:steps+=6;
r0=r6;
{u32 x=LD(u32,4,r4,5690815u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5690816u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5690817u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5690818u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5690819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56d5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5690832u:goto L56d5d0;
case 5690851u:goto L56d5e3;
case 5690853u:goto L56d5e5;
case 5690858u:goto L56d5ea;
case 5690864u:goto L56d5f0;
case 5690869u:goto L56d5f5;
case 5690872u:goto L56d5f8;
case 5690882u:goto L56d602;
case 5690889u:goto L56d609;
case 5690899u:goto L56d613;
case 5690907u:goto L56d61b;
case 5690912u:goto L56d620;
case 5690917u:goto L56d625;
case 5690922u:goto L56d62a;
case 5690928u:goto L56d630;
case 5690933u:goto L56d635;
case 5690936u:goto L56d638;
case 5690946u:goto L56d642;
case 5690953u:goto L56d649;
case 5690958u:goto L56d64e;
case 5690973u:goto L56d65d;
default:goto out_flags;}
L56d5d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690832u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690833u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5690834u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5690835u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r7),5690838u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r5,5690845u);
if(!(sf^of))goto L56d613;
L56d5e3:steps+=1;
if((cf|zf))goto L56d5ea;
L56d5e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5690858u,5690853u);r4=p;pc=t;goto out;}
L56d5ea:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5690858u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d5f5;
L56d5f0:steps+=2;
r0=LD(u32,4,(4u+r7),5690864u);
goto L56d5f8;
L56d5f5:steps+=1;
r0=(4u+r7);
L56d5f8:steps+=3;
r0=LD(u16,2,(0u+r0+(r5<<1)),5690872u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690876u);r4=p;}
{u32 t=7578293u,p=r4-4;ST(u32,4,p,5690882u,5690877u);r4=p;pc=t;goto out;}
L56d602:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56d613;
L56d609:steps+=4;
r0=LD(u32,4,(20u+r7),5690889u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5690851u;goto out_flags;}goto L56d5e3;}
L56d613:steps+=3;
r3=LD(u32,4,(20u+r7),5690899u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(sf)goto L56d64e;
L56d61b:steps+=1;
goto L56d620;
L56d620:steps+=2;
{u32 x=r3,y=(LD(u32,4,(20u+r7),5690912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56d62a;
L56d625:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5690922u,5690917u);r4=p;pc=t;goto out;}
L56d62a:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5690922u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d635;
L56d630:steps+=2;
r0=LD(u32,4,(4u+r7),5690928u);
goto L56d638;
L56d635:steps+=1;
r0=(4u+r7);
L56d638:steps+=3;
r1=LD(u16,2,(0u+r0+(r3<<1)),5690936u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690940u);r4=p;}
{u32 t=7578293u,p=r4-4;ST(u32,4,p,5690946u,5690941u);r4=p;pc=t;goto out;}
L56d642:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56d64e;
L56d649:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!sf){if(steps>=X->end){pc=5690912u;goto out_flags;}goto L56d620;}
L56d64e:steps+=6;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690963u);r4=p;}
r1=r5;
r2=r7;
{u32 t=5764768u,p=r4-4;ST(u32,4,p,5690973u,5690968u);r4=p;pc=t;goto out;}
L56d65d:steps+=6;
r0=r6;
{u32 x=LD(u32,4,r4,5690975u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5690976u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5690977u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5690978u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5690979u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56d670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5690992u:goto L56d670;
case 5691008u:goto L56d680;
case 5691015u:goto L56d687;
case 5691025u:goto L56d691;
case 5691028u:goto L56d694;
case 5691033u:goto L56d699;
case 5691060u:goto L56d6b4;
case 5691064u:goto L56d6b8;
case 5691069u:goto L56d6bd;
case 5691079u:goto L56d6c7;
case 5691087u:goto L56d6cf;
case 5691089u:goto L56d6d1;
case 5691094u:goto L56d6d6;
case 5691102u:goto L56d6de;
case 5691111u:goto L56d6e7;
case 5691115u:goto L56d6eb;
case 5691123u:goto L56d6f3;
case 5691133u:goto L56d6fd;
case 5691149u:goto L56d70d;
case 5691154u:goto L56d712;
case 5691158u:goto L56d716;
case 5691162u:goto L56d71a;
case 5691166u:goto L56d71e;
case 5691170u:goto L56d722;
case 5691180u:goto L56d72c;
case 5691184u:goto L56d730;
case 5691201u:goto L56d741;
case 5691213u:goto L56d74d;
case 5691221u:goto L56d755;
case 5691229u:goto L56d75d;
case 5691233u:goto L56d761;
case 5691237u:goto L56d765;
case 5691242u:goto L56d76a;
case 5691247u:goto L56d76f;
case 5691252u:goto L56d774;
case 5691263u:goto L56d77f;
case 5691270u:goto L56d786;
case 5691276u:goto L56d78c;
case 5691281u:goto L56d791;
case 5691291u:goto L56d79b;
case 5691294u:goto L56d79e;
case 5691301u:goto L56d7a5;
case 5691312u:goto L56d7b0;
case 5691322u:goto L56d7ba;
case 5691325u:goto L56d7bd;
default:goto out_flags;}
L56d670:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690992u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690993u);r4=p;}
r3=LD(u32,4,(32u+r4),5690994u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5691000u);
if(!zf)goto L56d699;
L56d680:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5691008u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d694;
L56d687:steps+=3;
r0=LD(u32,4,(16u+r4),5691015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5691019u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5691025u,5691020u);r4=p;pc=t;goto out;}
L56d691:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56d694:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5691030u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5691031u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5691032u);r4+=4;goto out;}
L56d699:steps+=9;
r2=LD(u32,4,(36u+r4),5691033u);
r0=LD(u32,4,(16u+r4),5691037u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5691041u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5691042u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=10u;
ST(u8,1,(15u+r4),0u,5691053u);
if(!cf)goto L56d6b8;
L56d6b4:steps+=1;
r0=(24u+r4);
L56d6b8:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5691064u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56d6c7;
L56d6bd:steps+=2;
ST(u8,1,(15u+r4),1u,5691069u);
r7=1u;
L56d6c7:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56d77f;
L56d6cf:steps+=1;
if((cf|zf))goto L56d6de;
L56d6d1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5691094u,5691089u);r4=p;pc=t;goto out;}
L56d6d6:steps+=2;
r2=LD(u32,4,(44u+r4),5691094u);
r3=LD(u32,4,(40u+r4),5691098u);
L56d6de:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),5691105u);
if(!cf)goto L56d6eb;
L56d6e7:steps+=1;
r0=(24u+r4);
L56d6eb:steps+=3;
{u32 x=r5,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),5691118u)))<<0)&255u);
if(!zf)goto L56d70d;
L56d6f3:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56d75d;
L56d6fd:steps+=6;
r1=LD(u32,4,(0u+r6),5691133u);
r0=(u32)(i32)(i8)(((r0>>0)&255u));
r1=(0u+r1+(r1<<2));
r1=(4294967248u+r0+(r1<<1));
ST(u32,4,(0u+r6),r1,5691145u);
goto L56d774;
L56d70d:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56d75d;
L56d712:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L56d71a;
L56d716:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56d730;
L56d71a:steps+=2;
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L56d722;
L56d71e:steps+=2;
{u32 x=((r0>>0)&255u),y=(70u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56d72c;
L56d722:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56d75d;
L56d72c:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L56d741;
L56d730:steps+=7;
r1=LD(u32,4,(0u+r6),5691184u);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,5691197u);
goto L56d774;
L56d741:steps+=5;
r1=LD(u32,4,(0u+r6),5691201u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r0>>0)&255u),y=(70u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
if(!((sf^of)|zf))goto L56d755;
L56d74d:steps+=3;
r1=(4294967241u+r1+(r0<<0));
ST(u32,4,(0u+r6),r1,5691217u);
goto L56d774;
L56d755:steps+=3;
r1=(4294967209u+r1+(r0<<0));
ST(u32,4,(0u+r6),r1,5691225u);
goto L56d774;
L56d75d:steps+=2;
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56d765;
L56d761:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56d7a5;
L56d765:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56d7a5;
L56d76a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5691242u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56d7a5;
L56d76f:steps+=1;
r5=16u;
L56d774:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5691102u;goto out_flags;}goto L56d6de;}
L56d77f:steps+=2;
{u32 x=LD(u8,1,(15u+r4),5691263u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56d78c;
L56d786:steps+=3;
r0=LD(u32,4,(0u+r6),5691270u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,5691274u);
L56d78c:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d79e;
L56d791:steps+=3;
r1=LD(u32,4,(24u+r4),5691281u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691285u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5691291u,5691286u);r4=p;pc=t;goto out;}
L56d79b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56d79e:steps+=6;
{u32 x=LD(u32,4,r4,5691294u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5691295u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5691298u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5691299u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5691300u);r4+=4;goto out;}
L56d7a5:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5691304u);
if(cf)goto L56d7bd;
L56d7b0:steps+=3;
r2=LD(u32,4,(24u+r4),5691312u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5691316u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5691322u,5691317u);r4=p;pc=t;goto out;}
L56d7ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56d7bd:steps+=6;
{u32 x=LD(u32,4,r4,5691325u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5691326u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5691329u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5691330u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5691331u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56d7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5691344u:goto L56d7d0;
case 5691360u:goto L56d7e0;
case 5691367u:goto L56d7e7;
case 5691377u:goto L56d7f1;
case 5691380u:goto L56d7f4;
case 5691385u:goto L56d7f9;
case 5691412u:goto L56d814;
case 5691416u:goto L56d818;
case 5691422u:goto L56d81e;
case 5691432u:goto L56d828;
case 5691440u:goto L56d830;
case 5691442u:goto L56d832;
case 5691447u:goto L56d837;
case 5691455u:goto L56d83f;
case 5691464u:goto L56d848;
case 5691468u:goto L56d84c;
case 5691477u:goto L56d855;
case 5691486u:goto L56d85e;
case 5691502u:goto L56d86e;
case 5691507u:goto L56d873;
case 5691513u:goto L56d879;
case 5691519u:goto L56d87f;
case 5691525u:goto L56d885;
case 5691531u:goto L56d88b;
case 5691540u:goto L56d894;
case 5691546u:goto L56d89a;
case 5691563u:goto L56d8ab;
case 5691577u:goto L56d8b9;
case 5691585u:goto L56d8c1;
case 5691593u:goto L56d8c9;
case 5691599u:goto L56d8cf;
case 5691605u:goto L56d8d5;
case 5691610u:goto L56d8da;
case 5691615u:goto L56d8df;
case 5691620u:goto L56d8e4;
case 5691631u:goto L56d8ef;
case 5691638u:goto L56d8f6;
case 5691644u:goto L56d8fc;
case 5691649u:goto L56d901;
case 5691659u:goto L56d90b;
case 5691662u:goto L56d90e;
case 5691669u:goto L56d915;
case 5691680u:goto L56d920;
case 5691690u:goto L56d92a;
case 5691693u:goto L56d92d;
default:goto out_flags;}
L56d7d0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691344u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5691345u);r4=p;}
r3=LD(u32,4,(32u+r4),5691346u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5691352u);
if(!zf)goto L56d7f9;
L56d7e0:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5691360u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d7f4;
L56d7e7:steps+=3;
r0=LD(u32,4,(16u+r4),5691367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5691371u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5691377u,5691372u);r4=p;pc=t;goto out;}
L56d7f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56d7f4:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5691382u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5691383u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5691384u);r4+=4;goto out;}
L56d7f9:steps+=9;
r2=LD(u32,4,(36u+r4),5691385u);
r0=LD(u32,4,(16u+r4),5691389u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5691393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5691394u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=10u;
ST(u8,1,(15u+r4),0u,5691405u);
if(!cf)goto L56d818;
L56d814:steps+=1;
r0=(24u+r4);
L56d818:steps+=2;
{u32 x=LD(u16,2,(0u+r0),5691416u),y=(45u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56d828;
L56d81e:steps+=2;
ST(u8,1,(15u+r4),1u,5691422u);
r7=1u;
L56d828:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56d8ef;
L56d830:steps+=1;
if((cf|zf))goto L56d83f;
L56d832:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5691447u,5691442u);r4=p;pc=t;goto out;}
L56d837:steps+=2;
r2=LD(u32,4,(44u+r4),5691447u);
r3=LD(u32,4,(40u+r4),5691451u);
L56d83f:steps+=3;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),5691458u);
if(!cf)goto L56d84c;
L56d848:steps+=1;
r0=(24u+r4);
L56d84c:steps+=3;
{u32 x=r5,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(0u+r0+(r7<<1)),5691471u);
if(!zf)goto L56d86e;
L56d855:steps+=3;
r1=(4294967248u+r0);
{u32 x=((r1>>0)&65535u),y=(9u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56d8c9;
L56d85e:steps+=6;
r1=LD(u32,4,(0u+r6),5691486u);
r0=((r0>>0)&65535u);
r1=(0u+r1+(r1<<2));
r1=(4294967248u+r0+(r1<<1));
ST(u32,4,(0u+r6),r1,5691498u);
goto L56d8e4;
L56d86e:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56d8c9;
L56d873:steps+=2;
{u32 x=((r0>>0)&65535u),y=(48u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d87f;
L56d879:steps+=2;
{u32 x=((r0>>0)&65535u),y=(57u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56d89a;
L56d87f:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d88b;
L56d885:steps+=2;
{u32 x=((r0>>0)&65535u),y=(70u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56d894;
L56d88b:steps+=3;
r1=(4294967199u+r0);
{u32 x=((r1>>0)&65535u),y=(5u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56d8c9;
L56d894:steps+=2;
{u32 x=((r0>>0)&65535u),y=(57u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56d8ab;
L56d89a:steps+=7;
r1=LD(u32,4,(0u+r6),5691546u);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=((r0>>0)&65535u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,5691559u);
goto L56d8e4;
L56d8ab:steps+=5;
r1=LD(u32,4,(0u+r6),5691563u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r0>>0)&65535u),y=(70u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=((r0>>0)&65535u);
if(!(cf|zf))goto L56d8c1;
L56d8b9:steps+=3;
r1=(4294967241u+r1+(r0<<0));
ST(u32,4,(0u+r6),r1,5691581u);
goto L56d8e4;
L56d8c1:steps+=3;
r1=(4294967209u+r1+(r0<<0));
ST(u32,4,(0u+r6),r1,5691589u);
goto L56d8e4;
L56d8c9:steps+=2;
{u32 x=((r0>>0)&65535u),y=(120u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56d8d5;
L56d8cf:steps+=2;
{u32 x=((r0>>0)&65535u),y=(88u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56d915;
L56d8d5:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56d915;
L56d8da:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5691610u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56d915;
L56d8df:steps+=1;
r5=16u;
L56d8e4:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5691455u;goto out_flags;}goto L56d83f;}
L56d8ef:steps+=2;
{u32 x=LD(u8,1,(15u+r4),5691631u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56d8fc;
L56d8f6:steps+=3;
r0=LD(u32,4,(0u+r6),5691638u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,5691642u);
L56d8fc:steps+=2;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d90e;
L56d901:steps+=3;
r1=LD(u32,4,(24u+r4),5691649u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691653u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5691659u,5691654u);r4=p;pc=t;goto out;}
L56d90b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56d90e:steps+=6;
{u32 x=LD(u32,4,r4,5691662u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5691663u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5691666u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5691667u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5691668u);r4+=4;goto out;}
L56d915:steps+=3;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5691672u);
if(cf)goto L56d92d;
L56d920:steps+=3;
r2=LD(u32,4,(24u+r4),5691680u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5691684u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5691690u,5691685u);r4=p;pc=t;goto out;}
L56d92a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56d92d:steps+=6;
{u32 x=LD(u32,4,r4,5691693u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5691694u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5691697u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5691698u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5691699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56d940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5691712u:goto L56d940;
case 5691730u:goto L56d952;
case 5691737u:goto L56d959;
case 5691747u:goto L56d963;
case 5691750u:goto L56d966;
case 5691759u:goto L56d96f;
case 5691781u:goto L56d985;
case 5691785u:goto L56d989;
case 5691790u:goto L56d98e;
case 5691800u:goto L56d998;
case 5691804u:goto L56d99c;
case 5691806u:goto L56d99e;
case 5691811u:goto L56d9a3;
case 5691823u:goto L56d9af;
case 5691830u:goto L56d9b6;
case 5691834u:goto L56d9ba;
case 5691847u:goto L56d9c7;
case 5691880u:goto L56d9e8;
case 5691882u:goto L56d9ea;
case 5691890u:goto L56d9f2;
case 5691893u:goto L56d9f5;
case 5691907u:goto L56da03;
case 5691909u:goto L56da05;
case 5691916u:goto L56da0c;
case 5691932u:goto L56da1c;
case 5691939u:goto L56da23;
case 5691943u:goto L56da27;
case 5691956u:goto L56da34;
case 5691993u:goto L56da59;
case 5692002u:goto L56da62;
case 5692008u:goto L56da68;
case 5692013u:goto L56da6d;
case 5692019u:goto L56da73;
case 5692022u:goto L56da76;
case 5692031u:goto L56da7f;
case 5692033u:goto L56da81;
case 5692046u:goto L56da8e;
case 5692052u:goto L56da94;
case 5692104u:goto L56dac8;
case 5692112u:goto L56dad0;
case 5692130u:goto L56dae2;
case 5692133u:goto L56dae5;
case 5692139u:goto L56daeb;
case 5692149u:goto L56daf5;
case 5692153u:goto L56daf9;
case 5692155u:goto L56dafb;
case 5692160u:goto L56db00;
case 5692166u:goto L56db06;
case 5692174u:goto L56db0e;
case 5692177u:goto L56db11;
case 5692190u:goto L56db1e;
case 5692223u:goto L56db3f;
case 5692225u:goto L56db41;
case 5692235u:goto L56db4b;
case 5692238u:goto L56db4e;
case 5692252u:goto L56db5c;
case 5692254u:goto L56db5e;
case 5692261u:goto L56db65;
case 5692271u:goto L56db6f;
case 5692279u:goto L56db77;
case 5692282u:goto L56db7a;
case 5692295u:goto L56db87;
case 5692332u:goto L56dbac;
case 5692341u:goto L56dbb5;
case 5692347u:goto L56dbbb;
case 5692352u:goto L56dbc0;
case 5692361u:goto L56dbc9;
case 5692364u:goto L56dbcc;
case 5692372u:goto L56dbd4;
case 5692374u:goto L56dbd6;
case 5692387u:goto L56dbe3;
case 5692396u:goto L56dbec;
default:goto out_flags;}
L56d940:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5691712u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691712u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(24u+r4),5691714u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5691721u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691721u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5691725u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5691726u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5691727u);r4=p;}
if(!zf)goto L56d96f;
L56d952:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5691730u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56d966;
L56d959:steps+=3;
r0=LD(u32,4,(32u+r4),5691737u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5691741u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5691747u,5691742u);r4=p;pc=t;goto out;}
L56d963:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56d966:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5691752u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5691753u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5691754u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5691758u);r4+=4;goto out;}
L56d96f:steps+=7;
r5=LD(u32,4,(52u+r4),5691759u);
r2=LD(u32,4,(32u+r4),5691763u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(15u+r4),0u,5691772u);
r0=r2;
if(!cf)goto L56d989;
L56d985:steps+=1;
r0=(32u+r4);
L56d989:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5691785u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56d998;
L56d98e:steps+=2;
ST(u8,1,(15u+r4),1u,5691790u);
r6=1u;
L56d998:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56d9f5;
L56d99c:steps+=1;
if((cf|zf))goto L56d9af;
L56d99e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5691811u,5691806u);r4=p;pc=t;goto out;}
L56d9a3:steps+=3;
r5=LD(u32,4,(52u+r4),5691811u);
r1=LD(u32,4,(48u+r4),5691815u);
r2=LD(u32,4,(32u+r4),5691819u);
L56d9af:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L56d9ba;
L56d9b6:steps+=1;
r0=(32u+r4);
L56d9ba:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5691834u)))<<0)&255u);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56d9ea;
L56d9c7:steps+=11;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5691853u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5691862u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691862u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5691866u;if(X->exec(X->cpu,4,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691866u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5691868u;if(X->exec(X->cpu,27,70239903327928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691868u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5691874u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691874u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5691876u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691876u;}LOAD_REGS;LOAD_FLAGS;
if(cf){if(steps>=X->end){pc=5691823u;goto out_flags;}goto L56d9af;}
L56d9e8:steps+=1;
goto L56d9f5;
L56d9ea:steps+=2;
{u32 x=((r0>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56da81;
L56d9f2:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L56d9f5:steps+=4;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5691895u;if(X->exec(X->cpu,4,70239903327920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691895u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5691901u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691901u;}LOAD_REGS;LOAD_FLAGS;
if(!cf)goto L56da59;
L56da03:steps+=1;
if((cf|zf))goto L56da1c;
L56da05:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5691909u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691909u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5691916u,5691911u);r4=p;pc=t;goto out;}
L56da0c:steps+=4;
r5=LD(u32,4,(52u+r4),5691916u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5691920u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691920u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(48u+r4),5691924u);
r2=LD(u32,4,(32u+r4),5691928u);
L56da1c:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L56da27;
L56da23:steps+=1;
r0=(32u+r4);
L56da27:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5691943u)))<<0)&255u);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56da7f;
L56da34:steps+=12;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5691962u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5691971u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691971u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5691975u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691975u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5691977u;if(X->exec(X->cpu,18,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691977u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5691979u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691979u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5691981u;if(X->exec(X->cpu,20,70239903327928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691981u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5691987u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691987u;}LOAD_REGS;LOAD_FLAGS;
if(cf){if(steps>=X->end){pc=5691932u;goto out_flags;}goto L56da1c;}
L56da59:steps+=3;
{u32 x=LD(u8,1,(15u+r4),5691993u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5691998u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691998u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L56da68;
L56da62:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692002u;if(X->exec(X->cpu,4,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692002u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692004u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692004u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692006u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692006u;}LOAD_REGS;LOAD_FLAGS;
L56da68:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56da76;
L56da6d:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5692013u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5692019u,5692014u);r4=p;pc=t;goto out;}
L56da73:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56da76:steps+=6;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5692024u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5692025u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5692026u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5692030u);r4+=4;goto out;}
L56da7f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692031u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692031u;}LOAD_REGS;LOAD_FLAGS;
L56da81:steps+=4;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5692036u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692036u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692038u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692038u;}LOAD_REGS;LOAD_FLAGS;
if(cf){if(steps>=X->end){pc=5691750u;goto out_flags;}goto L56d966;}
L56da8e:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5692046u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5692052u,5692047u);r4=p;pc=t;goto out;}
L56da94:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5692055u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5692056u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5692059u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5692063u);r4+=4;goto out;}
L56dac8:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5692106u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5692107u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5692110u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5692111u);r4+=4;goto out;}
L56dad0:steps+=6;
r2=LD(u32,4,(32u+r5),5692112u);
r0=LD(u32,4,(12u+r5),5692115u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(15u+r4),0u,5692123u);
if(!cf)goto L56dae5;
L56dae2:steps+=1;
r0=(12u+r5);
L56dae5:steps+=2;
{u32 x=LD(u16,2,(0u+r0),5692133u),y=(45u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56daf5;
L56daeb:steps+=2;
ST(u8,1,(15u+r4),1u,5692139u);
r6=1u;
L56daf5:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56db4e;
L56daf9:steps+=1;
if((cf|zf))goto L56db06;
L56dafb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5692160u,5692155u);r4=p;pc=t;goto out;}
L56db00:steps+=2;
r2=LD(u32,4,(32u+r5),5692160u);
r1=LD(u32,4,(28u+r5),5692163u);
L56db06:steps+=3;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r5),5692169u);
if(!cf)goto L56db11;
L56db0e:steps+=1;
r0=(12u+r5);
L56db11:steps+=4;
r0=LD(u16,2,(0u+r0+(r6<<1)),5692177u);
r3=(4294967248u+r0);
{u32 x=((r3>>0)&65535u),y=(9u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56db41;
L56db1e:steps+=11;
r0=((r0>>0)&65535u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5692196u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5692205u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692205u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692209u;if(X->exec(X->cpu,4,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692209u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692211u;if(X->exec(X->cpu,27,70239903327928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692211u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692217u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692217u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692219u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692219u;}LOAD_REGS;LOAD_FLAGS;
if(cf){if(steps>=X->end){pc=5692166u;goto out_flags;}goto L56db06;}
L56db3f:steps+=1;
goto L56db4e;
L56db41:steps+=2;
{u32 x=((r0>>0)&65535u),y=(46u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56dbd6;
L56db4b:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L56db4e:steps+=4;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5692240u;if(X->exec(X->cpu,4,70239903327920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692240u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692246u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692246u;}LOAD_REGS;LOAD_FLAGS;
if(!cf)goto L56dbac;
L56db5c:steps+=1;
if((cf|zf))goto L56db6f;
L56db5e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692254u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692254u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5692261u,5692256u);r4=p;pc=t;goto out;}
L56db65:steps+=3;
r2=LD(u32,4,(32u+r5),5692261u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5692264u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692264u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(28u+r5),5692268u);
L56db6f:steps+=3;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r5),5692274u);
if(!cf)goto L56db7a;
L56db77:steps+=1;
r0=(12u+r5);
L56db7a:steps+=4;
r0=LD(u16,2,(0u+r0+(r6<<1)),5692282u);
r3=(4294967248u+r0);
{u32 x=((r3>>0)&65535u),y=(9u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56dbd4;
L56db87:steps+=12;
r0=((r0>>0)&65535u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5692301u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5692310u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692310u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692314u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692314u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692316u;if(X->exec(X->cpu,18,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692316u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692318u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692320u;if(X->exec(X->cpu,20,70239903327928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692320u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692326u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692326u;}LOAD_REGS;LOAD_FLAGS;
if(cf){if(steps>=X->end){pc=5692271u;goto out_flags;}goto L56db6f;}
L56dbac:steps+=3;
{u32 x=LD(u8,1,(15u+r4),5692332u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5692337u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692337u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L56dbbb;
L56dbb5:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692341u;if(X->exec(X->cpu,4,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692341u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692343u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692343u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692345u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692345u;}LOAD_REGS;LOAD_FLAGS;
L56dbbb:steps+=2;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56dbcc;
L56dbc0:steps+=3;
r2=LD(u32,4,(12u+r5),5692352u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5692355u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5692361u,5692356u);r4=p;pc=t;goto out;}
L56dbc9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56dbcc:steps+=6;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5692366u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5692367u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5692370u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5692371u);r4+=4;goto out;}
L56dbd4:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692372u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692372u;}LOAD_REGS;LOAD_FLAGS;
L56dbd6:steps+=4;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5692377u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692377u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692379u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692379u;}LOAD_REGS;LOAD_FLAGS;
if(cf){if(steps>=X->end){pc=5692104u;goto out_flags;}goto L56dac8;}
L56dbe3:steps+=3;
r1=LD(u32,4,(12u+r5),5692387u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5692390u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5692396u,5692391u);r4=p;pc=t;goto out;}
L56dbec:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5692399u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5692402u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5692405u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5692406u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56dc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5692416u:goto L56dc00;
case 5692477u:goto L56dc3d;
case 5692499u:goto L56dc53;
case 5692504u:goto L56dc58;
case 5692512u:goto L56dc60;
case 5692517u:goto L56dc65;
case 5692524u:goto L56dc6c;
case 5692529u:goto L56dc71;
case 5692533u:goto L56dc75;
case 5692543u:goto L56dc7f;
case 5692550u:goto L56dc86;
case 5692560u:goto L56dc90;
case 5692586u:goto L56dcaa;
case 5692599u:goto L56dcb7;
case 5692604u:goto L56dcbc;
case 5692612u:goto L56dcc4;
default:goto out_flags;}
L56dc00:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5692416u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5692419u);r4=p;}
{u32 x=7844704u,p=r4-4;ST(u32,4,p,x,5692421u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5692426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5692432u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5692436u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5692437u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5692438u);r4=p;}
r0=LD(u32,4,(8474856u),5692439u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5692446u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5692450u);
ST(u32,4,(4294967280u+r5),r4,5692456u);
r0=LD(u32,4,(8u+r5),5692459u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5692462u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5692464u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5692466u);r4=p;}
r1=8495152u;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5692477u,5692472u);r4=p;pc=t;goto out;}
L56dc3d:steps+=4;
ST(u32,4,(4294967292u+r5),0u,5692477u);
{u32 x=LD(u32,4,(8495176u),5692484u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8495156u),5692491u);
if(!cf)goto L56dc58;
L56dc53:steps+=1;
r2=8495156u;
L56dc58:steps+=2;
r1=(4294967276u+r5);
{u32 t=5626592u,p=r4-4;ST(u32,4,p,5692512u,5692507u);r4=p;pc=t;goto out;}
L56dc60:steps+=1;
{u32 t=5626992u,p=r4-4;ST(u32,4,p,5692517u,5692512u);r4=p;pc=t;goto out;}
L56dc65:steps+=3;
r1=LD(u32,4,(4294967276u+r5),5692517u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56dc7f;
L56dc6c:steps+=1;
{u32 t=5311472u,p=r4-4;ST(u32,4,p,5692529u,5692524u);r4=p;pc=t;goto out;}
L56dc71:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56dc7f;
L56dc75:steps+=5;
r2=LD(u32,4,(0u+r0),5692533u);
r1=r0;
r0=LD(u32,4,(0u+r2),5692537u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5692539u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5692543u,5692541u);r4=p;pc=t;goto out;}
L56dc7f:steps+=1;
ST(u32,4,(4294967292u+r5),4294967295u,5692543u);
L56dc86:steps+=2;
{u32 x=8763700u,p=r4-4;ST(u32,4,p,x,5692550u);r4=p;}
{u32 t=5620960u,p=r4-4;ST(u32,4,p,5692560u,5692555u);r4=p;pc=t;goto out;}
L56dc90:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8763704u),r0,5692563u);
r1=LD(u32,4,(4294967284u+r5),5692568u);
ST(u32,4,(0u+X->fs),r1,5692571u);
{u32 x=LD(u32,4,r4,5692578u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5692579u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5692580u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5692581u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5692584u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5692585u);r4+=4;goto out;}
L56dcaa:steps+=3;
r2=8106320u;
r1=(4294967272u+r5);
{u32 t=5626592u,p=r4-4;ST(u32,4,p,5692599u,5692594u);r4=p;pc=t;goto out;}
L56dcb7:steps+=1;
{u32 t=5626992u,p=r4-4;ST(u32,4,p,5692604u,5692599u);r4=p;pc=t;goto out;}
L56dcbc:steps+=2;
r1=(4294967272u+r5);
{u32 t=5311728u,p=r4-4;ST(u32,4,p,5692612u,5692607u);r4=p;pc=t;goto out;}
L56dcc4:steps+=2;
r0=5692550u;
{pc=LD(u32,4,r4,5692617u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56dcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5692624u:goto L56dcd0;
case 5692695u:goto L56dd17;
case 5692723u:goto L56dd33;
case 5692728u:goto L56dd38;
case 5692739u:goto L56dd43;
case 5692741u:goto L56dd45;
case 5692764u:goto L56dd5c;
case 5692782u:goto L56dd6e;
case 5692786u:goto L56dd72;
case 5692793u:goto L56dd79;
case 5692797u:goto L56dd7d;
case 5692810u:goto L56dd8a;
case 5692820u:goto L56dd94;
case 5692861u:goto L56ddbd;
case 5692872u:goto L56ddc8;
case 5692889u:goto L56ddd9;
case 5692894u:goto L56ddde;
case 5692898u:goto L56dde2;
case 5692937u:goto L56de09;
case 5692939u:goto L56de0b;
case 5692943u:goto L56de0f;
case 5692950u:goto L56de16;
case 5692956u:goto L56de1c;
case 5692989u:goto L56de3d;
case 5692996u:goto L56de44;
case 5693006u:goto L56de4e;
case 5693009u:goto L56de51;
case 5693041u:goto L56de71;
default:goto out_flags;}
L56dcd0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5692624u);r4=p;}
{u32 x=7822024u,p=r4-4;ST(u32,4,p,x,5692626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5692631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5692637u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5692641u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,5692648u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5692652u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5692653u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5692654u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5692655u);r4=p;}
r0=LD(u32,4,(8474856u),5692656u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5692663u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5692671u);
r3=r1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
ST(u32,4,(24u+r4),r7,5692685u);
ST(u32,4,(28u+r4),r5,5692689u);
if(!zf)goto L56dd38;
L56dd17:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5692695u);r4=p;}
ST(u32,4,(24u+r7),15u,5692697u);
ST(u32,4,(20u+r7),r5,5692704u);
{u32 x=8050012u,p=r4-4;ST(u32,4,p,x,5692707u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,5692714u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5692723u,5692718u);r4=p;pc=t;goto out;}
L56dd33:steps+=1;
goto L56de51;
L56dd38:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5692733u);
if(zf)goto L56dd45;
L56dd43:steps+=1;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L56dd45:steps+=5;
r1=LD(u32,4,(8763704u),5692741u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5692751u);r4=p;}
r6=(128u+r4);
{u32 t=5615408u,p=r4-4;ST(u32,4,p,5692764u,5692759u);r4=p;pc=t;goto out;}
L56dd5c:steps+=4;
ST(u32,4,(136u+r4),r5,5692764u);
{u32 x=LD(u32,4,(56u+r4),5692771u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(36u+r4),5692776u);
if(!cf)goto L56dd72;
L56dd6e:steps+=1;
r5=(36u+r4);
L56dd72:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r5),5692786u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56ddde;
L56dd79:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56ddde;
L56dd7d:steps+=4;
r1=LD(u32,4,(8763704u),5692797u);
r2=LD(u32,4,(0u+r1),5692803u);
r0=LD(u32,4,(8u+r2),5692805u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5692810u,5692808u);r4=p;pc=t;goto out;}
L56dd8a:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),((r0>>0)&255u),5692814u);
if(zf)goto L56de0b;
L56dd94:steps+=17;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692825u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692825u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r0;
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(10u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5692843u;if(X->exec(X->cpu,2,296352743424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692843u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r3>>0)&255u),5692853u);
r3=r2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56de0b;
L56ddbd:steps+=4;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r5),5692861u));
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5692820u;goto out_flags;}goto L56dd94;}
L56ddc8:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(22u+r4),5692872u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r0>>0)&255u),5692879u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(1u+r5),5692883u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5692820u;goto out_flags;}goto L56dd94;}
L56ddd9:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=5692820u;goto out_flags;}goto L56dd94;}
L56ddde:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56de0f;
L56dde2:steps+=16;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5692903u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692903u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(10u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5692919u;if(X->exec(X->cpu,2,571230650368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692919u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r3>>0)&255u),5692929u);
r3=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5692898u;goto out_flags;}goto L56dde2;}
L56de09:steps+=1;
goto L56de0f;
L56de0b:steps+=1;
r7=LD(u32,4,(24u+r4),5692939u);
L56de0f:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5692943u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56de1c;
L56de16:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),45u,5692953u);
L56de1c:steps+=9;
r0=(124u+r4);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5692962u);r4=p;}
ST(u32,4,(24u+r7),15u,5692963u);
ST(u32,4,(20u+r7),0u,5692970u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5692977u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,5692980u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5692989u,5692984u);r4=p;pc=t;goto out;}
L56de3d:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5692989u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56de51;
L56de44:steps+=3;
r1=LD(u32,4,(36u+r4),5692996u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5693000u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5693006u,5693001u);r4=p;pc=t;goto out;}
L56de4e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56de51:steps+=11;
r0=r7;
r1=LD(u32,4,(128u+r4),5693011u);
ST(u32,4,(0u+X->fs),r1,5693018u);
{u32 x=LD(u32,4,r4,5693025u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5693026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5693027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5693028u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5693029u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),5693030u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5693041u,5693036u);r4=p;pc=t;goto out;}
L56de71:steps+=2;
{u32 x=r4,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5693044u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56de80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5693056u:goto L56de80;
case 5693100u:goto L56deac;
case 5693126u:goto L56dec6;
case 5693135u:goto L56decf;
case 5693146u:goto L56deda;
case 5693163u:goto L56deeb;
default:goto out_flags;}
L56de80:steps+=10;
{u32 x=r4,y=(264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5693062u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(260u+r4),r0,5693069u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5693076u);r4=p;}
r0=(8u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5693081u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693086u);r4=p;}
ST(u32,4,(12u+r4),0u,5693087u);
{u32 t=7579008u,p=r4-4;ST(u32,4,p,5693100u,5693095u);r4=p;pc=t;goto out;}
L56deac:steps+=6;
r1=r0;
ST(u32,4,(24u+r6),15u,5693102u);
ST(u32,4,(20u+r6),0u,5693109u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4u+r6),0u,5693119u);
r7=(1u+r1);
L56dec6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5693126u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5693126u;goto out_flags;}goto L56dec6;}
L56decf:steps+=5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5693137u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693138u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5693146u,5693141u);r4=p;pc=t;goto out;}
L56deda:steps+=5;
r1=LD(u32,4,(264u+r4),5693146u);
{u32 x=LD(u32,4,r4,5693153u);r4+=4;r7=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5693163u,5693158u);r4=p;pc=t;goto out;}
L56deeb:steps+=2;
{u32 x=r4,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5693169u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56df00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5693184u:goto L56df00;
case 5693237u:goto L56df35;
case 5693256u:goto L56df48;
case 5693263u:goto L56df4f;
case 5693273u:goto L56df59;
case 5693276u:goto L56df5c;
default:goto out_flags;}
L56df00:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5693184u);r4=p;}
{u32 x=7821976u,p=r4-4;ST(u32,4,p,x,5693186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5693191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693197u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5693201u);r4=p;}
r0=LD(u32,4,(8474856u),5693202u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693209u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5693214u);
r6=(16u+r4);
ST(u32,4,(12u+r4),0u,5693224u);
{u32 t=5693056u,p=r4-4;ST(u32,4,p,5693237u,5693232u);r4=p;pc=t;goto out;}
L56df35:steps+=4;
r2=LD(u32,4,(60u+r4),5693237u);
r6=r7;
ST(u32,4,(52u+r4),0u,5693243u);
{u32 t=5693296u,p=r4-4;ST(u32,4,p,5693256u,5693251u);r4=p;pc=t;goto out;}
L56df48:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5693256u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56df5c;
L56df4f:steps+=3;
r0=LD(u32,4,(20u+r4),5693263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693267u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5693273u,5693268u);r4=p;pc=t;goto out;}
L56df59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56df5c:steps+=7;
r0=r7;
r1=LD(u32,4,(44u+r4),5693278u);
ST(u32,4,(0u+X->fs),r1,5693282u);
{u32 x=LD(u32,4,r4,5693289u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5693290u);r4+=4;r6=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5693294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56df70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5693296u:goto L56df70;
case 5693313u:goto L56df81;
default:goto out_flags;}
L56df70:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5693296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693297u);r4=p;}
r1=r6;
ST(u32,4,(4u+r4),0u,5693300u);
{u32 t=5837920u,p=r4-4;ST(u32,4,p,5693313u,5693308u);r4=p;pc=t;goto out;}
L56df81:steps+=3;
r0=r6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5693318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56dfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5693360u:goto L56dfb0;
case 5693397u:goto L56dfd5;
case 5693409u:goto L56dfe1;
case 5693423u:goto L56dfef;
case 5693435u:goto L56dffb;
case 5693447u:goto L56e007;
case 5693459u:goto L56e013;
case 5693469u:goto L56e01d;
case 5693481u:goto L56e029;
case 5693491u:goto L56e033;
case 5693501u:goto L56e03d;
case 5693511u:goto L56e047;
case 5693519u:goto L56e04f;
case 5693531u:goto L56e05b;
case 5693539u:goto L56e063;
case 5693590u:goto L56e096;
case 5693598u:goto L56e09e;
case 5693695u:goto L56e0ff;
case 5693699u:goto L56e103;
case 5693706u:goto L56e10a;
case 5693718u:goto L56e116;
case 5693722u:goto L56e11a;
case 5693735u:goto L56e127;
case 5693739u:goto L56e12b;
case 5693749u:goto L56e135;
case 5693754u:goto L56e13a;
case 5693757u:goto L56e13d;
case 5693765u:goto L56e145;
case 5693769u:goto L56e149;
case 5693771u:goto L56e14b;
case 5693778u:goto L56e152;
case 5693795u:goto L56e163;
case 5693799u:goto L56e167;
case 5693806u:goto L56e16e;
case 5693823u:goto L56e17f;
default:goto out_flags;}
L56dfb0:steps+=12;
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5693363u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5693370u);
r0=LD(u32,4,(76u+r4),5693374u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5693378u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5693379u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5693380u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5693381u);r4=p;}
{u32 x=8115284u,p=r4-4;ST(u32,4,p,x,5693382u);r4=p;}
ST(u32,4,(44u+r4),r0,5693387u);
{u32 t=LD(u32,4,(7962948u),5693391u),p=r4-4;ST(u32,4,p,5693397u,5693391u);r4=p;pc=t;goto out;}
L56dfd5:steps+=4;
r7=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e16e;
L56dfe1:steps+=4;
r6=LD(u32,4,(7962944u),5693409u);
{u32 x=8115300u,p=r4-4;ST(u32,4,p,x,5693415u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5693420u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5693423u,5693421u);r4=p;pc=t;goto out;}
L56dfef:steps+=4;
{u32 x=8115320u,p=r4-4;ST(u32,4,p,x,5693423u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5693428u);r4=p;}
ST(u32,4,(36u+r4),r0,5693429u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5693435u,5693433u);r4=p;pc=t;goto out;}
L56dffb:steps+=4;
{u32 x=8115348u,p=r4-4;ST(u32,4,p,x,5693435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5693440u);r4=p;}
ST(u32,4,(32u+r4),r0,5693441u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5693447u,5693445u);r4=p;pc=t;goto out;}
L56e007:steps+=4;
{u32 x=8115380u,p=r4-4;ST(u32,4,p,x,5693447u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5693452u);r4=p;}
ST(u32,4,(44u+r4),r0,5693453u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5693459u,5693457u);r4=p;pc=t;goto out;}
L56e013:steps+=4;
{u32 x=8115408u,p=r4-4;ST(u32,4,p,x,5693459u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5693464u);r4=p;}
r5=r0;
{u32 t=r6,p=r4-4;ST(u32,4,p,5693469u,5693467u);r4=p;pc=t;goto out;}
L56e01d:steps+=4;
{u32 x=8115428u,p=r4-4;ST(u32,4,p,x,5693469u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5693474u);r4=p;}
ST(u32,4,(28u+r4),r0,5693475u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5693481u,5693479u);r4=p;pc=t;goto out;}
L56e029:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5693481u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e167;
L56e033:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5693491u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e167;
L56e03d:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5693501u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e167;
L56e047:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e167;
L56e04f:steps+=3;
r6=LD(u32,4,(20u+r4),5693519u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e167;
L56e05b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e167;
L56e063:steps+=21;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5693543u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5693544u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5693545u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5693546u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5693547u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5693548u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5693549u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5693550u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5693551u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5693552u);r4=p;}
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5693558u);r4=p;}
ST(u32,4,(76u+r4),r3,5693559u);
ST(u8,1,(120u+r4),((r3>>0)&255u),5693563u);
ST(u8,1,(121u+r4),((r3>>0)&255u),5693567u);
ST(u8,1,(122u+r4),((r3>>0)&255u),5693571u);
ST(u8,1,(123u+r4),((r3>>0)&255u),5693575u);
ST(u8,1,(124u+r4),((r3>>0)&255u),5693579u);
ST(u8,1,(125u+r4),1u,5693583u);
{u32 t=r5,p=r4-4;ST(u32,4,p,5693590u,5693588u);r4=p;pc=t;goto out;}
L56e096:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e14b;
L56e09e:steps+=24;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5693604u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5693605u);r4=p;}
r2=(52u+r4);
ST(u32,4,(52u+r4),r0,5693610u);
ST(u32,4,(56u+r4),r0,5693614u);
ST(u32,4,(60u+r4),r0,5693618u);
ST(u32,4,(72u+r4),r0,5693622u);
ST(u32,4,(76u+r4),r0,5693626u);
ST(u32,4,(80u+r4),r0,5693630u);
ST(u32,4,(64u+r4),r0,5693634u);
ST(u32,4,(68u+r4),r0,5693638u);
r0=LD(u32,4,(40u+r4),5693642u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5693646u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5693647u);r4=p;}
ST(u32,4,(60u+r4),2097151u,5693649u);
ST(u32,4,(64u+r4),2u,5693657u);
ST(u32,4,(68u+r4),3u,5693665u);
ST(u32,4,(80u+r4),r3,5693673u);
ST(u32,4,(84u+r4),5u,5693677u);
ST(u32,4,(88u+r4),r0,5693685u);
ST(u32,4,(36u+r4),r3,5693689u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5693695u,5693693u);r4=p;pc=t;goto out;}
L56e0ff:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56e14b;
L56e103:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5693699u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5693706u,5693701u);r4=p;pc=t;goto out;}
L56e10a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5693711u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5693713u);r4=p;}
{u32 t=LD(u32,4,(44u+r4),5693714u),p=r4-4;ST(u32,4,p,5693718u,5693714u);r4=p;pc=t;goto out;}
L56e116:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e14b;
L56e11a:steps+=6;
r0=LD(u32,4,(20u+r4),5693722u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5693726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693727u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5693728u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5693730u);r4=p;}
{u32 t=LD(u32,4,(40u+r4),5693731u),p=r4-4;ST(u32,4,p,5693735u,5693731u);r4=p;pc=t;goto out;}
L56e127:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e14b;
L56e12b:steps+=3;
r0=LD(u32,4,(40u+r4),5693739u);
{u32 x=LD(u32,4,(24u+r0),5693743u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56e13a;
L56e135:steps+=2;
r0=LD(u32,4,(4u+r0),5693749u);
goto L56e13d;
L56e13a:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56e13d:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5693757u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5693758u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693760u);r4=p;}
{u32 t=LD(u32,4,(40u+r4),5693761u),p=r4-4;ST(u32,4,p,5693765u,5693761u);r4=p;pc=t;goto out;}
L56e145:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e14b;
L56e149:steps+=1;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L56e14b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5693771u);r4=p;}
{u32 t=LD(u32,4,(7962932u),5693772u),p=r4-4;ST(u32,4,p,5693778u,5693772u);r4=p;pc=t;goto out;}
L56e152:steps+=8;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5693780u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5693781u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5693782u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5693783u);r4+=4;r3=x;}
r1=LD(u32,4,(68u+r4),5693784u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5693795u,5693790u);r4=p;pc=t;goto out;}
L56e163:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5693798u);r4+=4;goto out;}
L56e167:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5693799u);r4=p;}
{u32 t=LD(u32,4,(7962932u),5693800u),p=r4-4;ST(u32,4,p,5693806u,5693800u);r4=p;pc=t;goto out;}
L56e16e:steps+=8;
r1=LD(u32,4,(84u+r4),5693806u);
{u32 x=LD(u32,4,r4,5693810u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5693811u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5693812u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5693813u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5693823u,5693818u);r4=p;pc=t;goto out;}
L56e17f:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5693826u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56e190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5693840u:goto L56e190;
case 5693947u:goto L56e1fb;
case 5693963u:goto L56e20b;
case 5693970u:goto L56e212;
case 5693980u:goto L56e21c;
case 5693983u:goto L56e21f;
case 5693990u:goto L56e226;
case 5693997u:goto L56e22d;
case 5694002u:goto L56e232;
case 5694006u:goto L56e236;
case 5694021u:goto L56e245;
case 5694025u:goto L56e249;
case 5694031u:goto L56e24f;
case 5694038u:goto L56e256;
case 5694043u:goto L56e25b;
case 5694053u:goto L56e265;
case 5694057u:goto L56e269;
case 5694063u:goto L56e26f;
case 5694079u:goto L56e27f;
case 5694098u:goto L56e292;
case 5694111u:goto L56e29f;
case 5694116u:goto L56e2a4;
case 5694119u:goto L56e2a7;
case 5694131u:goto L56e2b3;
case 5694143u:goto L56e2bf;
case 5694153u:goto L56e2c9;
case 5694156u:goto L56e2cc;
case 5694174u:goto L56e2de;
case 5694184u:goto L56e2e8;
case 5694194u:goto L56e2f2;
case 5694204u:goto L56e2fc;
case 5694210u:goto L56e302;
case 5694221u:goto L56e30d;
case 5694248u:goto L56e328;
case 5694275u:goto L56e343;
case 5694296u:goto L56e358;
case 5694313u:goto L56e369;
case 5694336u:goto L56e380;
case 5694346u:goto L56e38a;
case 5694349u:goto L56e38d;
case 5694353u:goto L56e391;
case 5694360u:goto L56e398;
case 5694381u:goto L56e3ad;
case 5694399u:goto L56e3bf;
case 5694403u:goto L56e3c3;
case 5694406u:goto L56e3c6;
case 5694410u:goto L56e3ca;
case 5694414u:goto L56e3ce;
case 5694420u:goto L56e3d4;
case 5694430u:goto L56e3de;
case 5694433u:goto L56e3e1;
case 5694449u:goto L56e3f1;
case 5694457u:goto L56e3f9;
case 5694468u:goto L56e404;
case 5694482u:goto L56e412;
case 5694487u:goto L56e417;
case 5694490u:goto L56e41a;
case 5694496u:goto L56e420;
case 5694503u:goto L56e427;
case 5694507u:goto L56e42b;
case 5694513u:goto L56e431;
case 5694523u:goto L56e43b;
case 5694526u:goto L56e43e;
case 5694530u:goto L56e442;
case 5694563u:goto L56e463;
default:goto out_flags;}
L56e190:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5693840u);r4=p;}
{u32 x=7844646u,p=r4-4;ST(u32,4,p,x,5693842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5693847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693853u);r4=p;}
{u32 x=r4,y=(424u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5693860u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(416u+r4),r0,5693867u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5693874u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5693875u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5693876u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5693877u);r4=p;}
r0=LD(u32,4,(8474856u),5693878u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693885u);r4=p;}
r0=(444u+r4);
ST(u32,4,(0u+X->fs),r0,5693893u);
r0=LD(u32,4,(460u+r4),5693899u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5693908u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5693910u);r4=p;}
r5=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693916u);r4=p;}
r1=(72u+r4);
ST(u32,4,(40u+r4),r0,5693921u);
ST(u8,1,(35u+r4),1u,5693925u);
ST(u32,4,(96u+r4),r5,5693930u);
ST(u32,4,(92u+r4),r3,5693934u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5693938u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5693947u,5693942u);r4=p;pc=t;goto out;}
L56e1fb:steps+=4;
ST(u32,4,(452u+r4),r3,5693947u);
r0=LD(u32,4,(80u+r4),5693954u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56e226;
L56e20b:steps+=2;
{u32 x=LD(u32,4,(84u+r4),5693963u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56e21f;
L56e212:steps+=3;
r0=LD(u32,4,(64u+r4),5693970u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693974u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5693980u,5693975u);r4=p;pc=t;goto out;}
L56e21c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56e21f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L56e442;
L56e226:steps+=3;
r6=(4294967295u+r0);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56e236;
L56e22d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5694002u,5693997u);r4=p;pc=t;goto out;}
L56e232:steps+=1;
r0=LD(u32,4,(80u+r4),5694002u);
L56e236:steps+=4;
r1=LD(u32,4,(64u+r4),5694006u);
r7=16u;
{u32 x=LD(u32,4,(84u+r4),5694015u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56e249;
L56e245:steps+=1;
r1=(64u+r4);
L56e249:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r6<<0)),5694025u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56e26f;
L56e24f:steps+=3;
r6=(4294967295u+r0);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56e25b;
L56e256:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5694043u,5694038u);r4=p;pc=t;goto out;}
L56e25b:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5694043u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5694047u);
if(!cf)goto L56e269;
L56e265:steps+=1;
r0=(64u+r4);
L56e269:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5694057u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e27f;
L56e26f:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5694063u);r4=p;}
{u32 x=8093924u,p=r4-4;ST(u32,4,p,x,5694065u);r4=p;}
r1=(68u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5694079u,5694074u);r4=p;pc=t;goto out;}
L56e27f:steps+=5;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5694083u);r4=p;}
r7=8115436u;
r6=(36u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5694098u,5694093u);r4=p;pc=t;goto out;}
L56e292:steps+=4;
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5694106u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56e2a4;
L56e29f:steps+=2;
r0=LD(u32,4,(4u+r0),5694111u);
goto L56e2a7;
L56e2a4:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56e2a7:steps+=4;
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5694123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694124u);r4=p;}
{u32 t=LD(u32,4,(7962844u),5694125u),p=r4-4;ST(u32,4,p,5694131u,5694125u);r4=p;pc=t;goto out;}
L56e2b3:steps+=4;
{u32 x=LD(u32,4,(56u+r4),5694131u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(24u+r4),r6,5694137u);
if(cf)goto L56e2cc;
L56e2bf:steps+=3;
r0=LD(u32,4,(36u+r4),5694143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694147u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5694153u,5694148u);r4=p;pc=t;goto out;}
L56e2c9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56e2cc:steps+=5;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r5,5694159u);
ST(u32,4,(52u+r4),r3,5694163u);
ST(u8,1,(36u+r4),0u,5694167u);
if(!zf)goto L56e2fc;
L56e2de:steps+=2;
{u32 x=LD(u32,4,(84u+r4),5694174u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5693983u;goto out_flags;}goto L56e21f;}
L56e2e8:steps+=3;
r1=LD(u32,4,(64u+r4),5694184u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5694188u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5694194u,5694189u);r4=p;pc=t;goto out;}
L56e2f2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L56e442;
L56e2fc:steps+=1;
r5=LD(u32,4,(7962964u),5694204u);
L56e302:steps+=2;
{u32 x=LD(u8,1,(116u+r4),5694210u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e398;
L56e30d:steps+=6;
r7=8115440u;
r6=(160u+r4);
r1=2u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5694240u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5694240u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L56e3e1;
L56e328:steps+=6;
r7=8093920u;
r6=(160u+r4);
r1=3u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5694267u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5694267u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L56e3e1;
L56e343:steps+=5;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5694279u);r4=p;}
r7=(164u+r4);
r6=(92u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5694296u,5694291u);r4=p;pc=t;goto out;}
L56e358:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694299u);r4=p;}
ST(u8,1,(456u+r4),1u,5694300u);
{u32 t=5693840u,p=r4-4;ST(u32,4,p,5694313u,5694308u);r4=p;pc=t;goto out;}
L56e369:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(452u+r4),0u,5694321u);
{u32 x=LD(u32,4,(112u+r4),5694329u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56e38d;
L56e380:steps+=3;
r2=LD(u32,4,(92u+r4),5694336u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5694340u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5694346u,5694341u);r4=p;pc=t;goto out;}
L56e38a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56e38d:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e3e1;
L56e391:steps+=2;
ST(u8,1,(23u+r4),0u,5694353u);
goto L56e3e1;
L56e398:steps+=5;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694364u);r4=p;}
r7=(164u+r4);
r6=(92u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5694381u,5694376u);r4=p;pc=t;goto out;}
L56e3ad:steps+=5;
r0=LD(u32,4,(96u+r4),5694381u);
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(112u+r4),5694393u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56e3c3;
L56e3bf:steps+=1;
r0=(92u+r4);
L56e3c3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694403u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5694406u,5694404u);r4=p;pc=t;goto out;}
L56e3c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56e3ce;
L56e3ca:steps+=1;
ST(u8,1,(23u+r4),((r0>>0)&255u),5694410u);
L56e3ce:steps+=2;
{u32 x=LD(u32,4,(112u+r4),5694414u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56e3e1;
L56e3d4:steps+=3;
r1=LD(u32,4,(92u+r4),5694420u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5694424u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5694430u,5694425u);r4=p;pc=t;goto out;}
L56e3de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56e3e1:steps+=5;
r0=LD(u32,4,(24u+r4),5694433u);
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5694441u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694442u);r4=p;}
{u32 t=LD(u32,4,(7962960u),5694443u),p=r4-4;ST(u32,4,p,5694449u,5694443u);r4=p;pc=t;goto out;}
L56e3f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5694210u;goto out_flags;}goto L56e302;}
L56e3f9:steps+=3;
r1=LD(u32,4,(24u+r4),5694457u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5694461u);r4=p;}
{u32 t=LD(u32,4,(7962956u),5694462u),p=r4-4;ST(u32,4,p,5694468u,5694462u);r4=p;pc=t;goto out;}
L56e404:steps+=4;
r0=LD(u32,4,(28u+r4),5694468u);
r6=16u;
{u32 x=LD(u32,4,(24u+r0),5694477u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56e417;
L56e412:steps+=2;
r0=LD(u32,4,(4u+r0),5694482u);
goto L56e41a;
L56e417:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56e41a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694490u);r4=p;}
{u32 t=7756296u,p=r4-4;ST(u32,4,p,5694496u,5694491u);r4=p;pc=t;goto out;}
L56e420:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56e42b;
L56e427:steps+=1;
ST(u8,1,(23u+r4),((r0>>0)&255u),5694503u);
L56e42b:steps+=2;
{u32 x=LD(u32,4,(84u+r4),5694507u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56e43e;
L56e431:steps+=3;
r2=LD(u32,4,(64u+r4),5694513u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5694517u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5694523u,5694518u);r4=p;pc=t;goto out;}
L56e43b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56e43e:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5694526u)))<<0)&255u);
L56e442:steps+=10;
r1=LD(u32,4,(444u+r4),5694530u);
ST(u32,4,(0u+X->fs),r1,5694537u);
{u32 x=LD(u32,4,r4,5694544u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5694545u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5694546u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5694547u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5694548u);r4+=4;r3=x;}
r1=LD(u32,4,(416u+r4),5694549u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5694563u,5694558u);r4=p;pc=t;goto out;}
L56e463:steps+=2;
{u32 x=r4,y=(436u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5694569u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56e470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5694576u:goto L56e470;
case 5694609u:goto L56e491;
case 5694614u:goto L56e496;
case 5694617u:goto L56e499;
case 5694628u:goto L56e4a4;
case 5694633u:goto L56e4a9;
case 5694649u:goto L56e4b9;
case 5694656u:goto L56e4c0;
case 5694663u:goto L56e4c7;
case 5694679u:goto L56e4d7;
default:goto out_flags;}
L56e470:steps+=7;
{u32 x=r4,y=(328u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5694582u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(324u+r4),r0,5694589u);
r0=LD(u32,4,(332u+r4),5694596u);
{u32 x=LD(u32,4,(24u+r0),5694603u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56e496;
L56e491:steps+=2;
r0=LD(u32,4,(4u+r0),5694609u);
goto L56e499;
L56e496:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56e499:steps+=4;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5694620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694621u);r4=p;}
{u32 t=LD(u32,4,(7962844u),5694622u),p=r4-4;ST(u32,4,p,5694628u,5694622u);r4=p;pc=t;goto out;}
L56e4a4:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56e4c0;
L56e4a9:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(324u+r4),5694635u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5694649u,5694644u);r4=p;pc=t;goto out;}
L56e4b9:steps+=2;
{u32 x=r4,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5694655u);r4+=4;goto out;}
L56e4c0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694656u);r4=p;}
{u32 t=LD(u32,4,(7962956u),5694657u),p=r4-4;ST(u32,4,p,5694663u,5694657u);r4=p;pc=t;goto out;}
L56e4c7:steps+=4;
r1=LD(u32,4,(324u+r4),5694663u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5694679u,5694674u);r4=p;pc=t;goto out;}
L56e4d7:steps+=2;
{u32 x=r4,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5694685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56e4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5694688u:goto L56e4e0;
case 5694739u:goto L56e513;
case 5694756u:goto L56e524;
case 5694763u:goto L56e52b;
case 5694787u:goto L56e543;
case 5694796u:goto L56e54c;
case 5694813u:goto L56e55d;
case 5694830u:goto L56e56e;
case 5694846u:goto L56e57e;
case 5694857u:goto L56e589;
case 5694867u:goto L56e593;
case 5694870u:goto L56e596;
case 5694892u:goto L56e5ac;
case 5694902u:goto L56e5b6;
case 5694905u:goto L56e5b9;
default:goto out_flags;}
L56e4e0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5694688u);r4=p;}
{u32 x=7844592u,p=r4-4;ST(u32,4,p,x,5694690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5694695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694701u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5694705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5694706u);r4=p;}
r0=LD(u32,4,(8474856u),5694707u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694714u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5694719u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(8765328u),5694727u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,5694733u);
if(!zf)goto L56e52b;
L56e513:steps+=4;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5694739u);r4=p;}
{u32 x=8765328u,p=r4-4;ST(u32,4,p,x,5694744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5694749u);r4=p;}
{u32 t=LD(u32,4,(7962784u),5694750u),p=r4-4;ST(u32,4,p,5694756u,5694750u);r4=p;pc=t;goto out;}
L56e524:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694756u);r4=p;}
{u32 t=LD(u32,4,(7963000u),5694757u),p=r4-4;ST(u32,4,p,5694763u,5694757u);r4=p;pc=t;goto out;}
L56e52b:steps+=5;
r0=8765328u;
ST(u32,4,(40u+r4),15u,5694768u);
ST(u32,4,(36u+r4),r3,5694776u);
ST(u8,1,(20u+r4),((r3>>0)&255u),5694780u);
r2=(1u+r0);
L56e543:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5694787u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5694787u;goto out_flags;}goto L56e543;}
L56e54c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694798u);r4=p;}
{u32 x=8765328u,p=r4-4;ST(u32,4,p,x,5694799u);r4=p;}
r1=(24u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5694813u,5694808u);r4=p;pc=t;goto out;}
L56e55d:steps+=4;
r0=(16u+r4);
r6=(44u+r4);
ST(u32,4,(80u+r4),r3,5694821u);
{u32 t=5695280u,p=r4-4;ST(u32,4,p,5694830u,5694825u);r4=p;pc=t;goto out;}
L56e56e:steps+=4;
r2=LD(u32,4,(88u+r4),5694830u);
r6=r7;
ST(u8,1,(80u+r4),1u,5694836u);
{u32 t=5693296u,p=r4-4;ST(u32,4,p,5694846u,5694841u);r4=p;pc=t;goto out;}
L56e57e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(68u+r4),5694851u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56e596;
L56e589:steps+=3;
r0=LD(u32,4,(48u+r4),5694857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694861u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5694867u,5694862u);r4=p;pc=t;goto out;}
L56e593:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56e596:steps+=5;
{u32 x=LD(u32,4,(40u+r4),5694870u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),15u,5694874u);
ST(u32,4,(64u+r4),r3,5694882u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5694886u);
if(cf)goto L56e5b9;
L56e5ac:steps+=3;
r1=LD(u32,4,(20u+r4),5694892u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5694896u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5694902u,5694897u);r4=p;pc=t;goto out;}
L56e5b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56e5b9:steps+=8;
r0=r7;
r1=LD(u32,4,(72u+r4),5694907u);
ST(u32,4,(0u+X->fs),r1,5694911u);
{u32 x=LD(u32,4,r4,5694918u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5694919u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5694920u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5694924u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56e5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5694928u:goto L56e5d0;
case 5695012u:goto L56e624;
case 5695035u:goto L56e63b;
case 5695045u:goto L56e645;
case 5695064u:goto L56e658;
case 5695074u:goto L56e662;
case 5695078u:goto L56e666;
case 5695084u:goto L56e66c;
case 5695093u:goto L56e675;
case 5695103u:goto L56e67f;
case 5695106u:goto L56e682;
case 5695125u:goto L56e695;
case 5695130u:goto L56e69a;
case 5695140u:goto L56e6a4;
case 5695144u:goto L56e6a8;
case 5695150u:goto L56e6ae;
case 5695159u:goto L56e6b7;
case 5695169u:goto L56e6c1;
case 5695172u:goto L56e6c4;
case 5695198u:goto L56e6de;
default:goto out_flags;}
L56e5d0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5694928u);r4=p;}
{u32 x=7802152u,p=r4-4;ST(u32,4,p,x,5694930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5694935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694941u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5694945u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5694952u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5694956u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5694957u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5694958u);r4=p;}
r0=LD(u32,4,(8474856u),5694959u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694966u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5694971u);
r0=LD(u32,4,(92u+r4),5694977u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5694983u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5694985u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694986u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5694991u);
ST(u32,4,(48u+r4),r3,5694999u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5695003u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5695012u,5695007u);r4=p;pc=t;goto out;}
L56e624:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5695012u);r4=p;}
{u32 x=8115444u,p=r4-4;ST(u32,4,p,x,5695014u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695023u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r3,5695026u);
{u32 t=5283728u,p=r4-4;ST(u32,4,p,5695035u,5695030u);r4=p;pc=t;goto out;}
L56e63b:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=16u;
if(zf)goto L56e69a;
L56e645:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695045u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(48u+r4);
r2=(20u+r4);
r7=(1u+r0);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5695064u,5695059u);r4=p;pc=t;goto out;}
L56e658:steps+=3;
{u32 x=LD(u32,4,(68u+r4),5695064u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),5695068u);
if(!cf)goto L56e666;
L56e662:steps+=1;
r0=(48u+r4);
L56e666:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695078u);r4=p;}
{u32 t=7577494u,p=r4-4;ST(u32,4,p,5695084u,5695079u);r4=p;pc=t;goto out;}
L56e66c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),5695087u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56e682;
L56e675:steps+=3;
r1=LD(u32,4,(48u+r4),5695093u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695097u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5695103u,5695098u);r4=p;pc=t;goto out;}
L56e67f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56e682:steps+=6;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5695106u);r4=p;}
{u32 x=8115444u,p=r4-4;ST(u32,4,p,x,5695108u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695117u);r4=p;}
r0=r7;
{u32 t=5283728u,p=r4-4;ST(u32,4,p,5695125u,5695120u);r4=p;pc=t;goto out;}
L56e695:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5695045u;goto out_flags;}goto L56e645;}
L56e69a:steps+=3;
{u32 x=LD(u32,4,(40u+r4),5695130u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),5695134u);
if(!cf)goto L56e6a8;
L56e6a4:steps+=1;
r0=(20u+r4);
L56e6a8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695144u);r4=p;}
{u32 t=7577494u,p=r4-4;ST(u32,4,p,5695150u,5695145u);r4=p;pc=t;goto out;}
L56e6ae:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(40u+r4),5695153u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56e6c4;
L56e6b7:steps+=3;
r0=LD(u32,4,(20u+r4),5695159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695163u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5695169u,5695164u);r4=p;pc=t;goto out;}
L56e6c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56e6c4:steps+=9;
r1=LD(u32,4,(76u+r4),5695172u);
ST(u32,4,(0u+X->fs),r1,5695176u);
{u32 x=LD(u32,4,r4,5695183u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5695184u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5695185u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5695186u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),5695187u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5695198u,5695193u);r4=p;pc=t;goto out;}
L56e6de:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5695201u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56e6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5695216u:goto L56e6f0;
case 5695231u:goto L56e6ff;
default:goto out_flags;}
L56e6f0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695216u);r4=p;}
r1=r6;
ST(u32,4,(0u+r4),0u,5695219u);
{u32 t=5842960u,p=r4-4;ST(u32,4,p,5695231u,5695226u);r4=p;pc=t;goto out;}
L56e6ff:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5695233u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5695234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56e710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5695248u:goto L56e710;
case 5695269u:goto L56e725;
default:goto out_flags;}
L56e710:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695248u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695249u);r4=p;}
r0=LD(u32,4,(12u+r4),5695250u);
r1=r6;
ST(u32,4,(4u+r4),0u,5695256u);
{u32 t=5843136u,p=r4-4;ST(u32,4,p,5695269u,5695264u);r4=p;pc=t;goto out;}
L56e725:steps+=3;
r0=r6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5695274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56e730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5695280u:goto L56e730;
case 5695295u:goto L56e73f;
default:goto out_flags;}
L56e730:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695280u);r4=p;}
r1=r6;
ST(u32,4,(0u+r4),0u,5695283u);
{u32 t=5843360u,p=r4-4;ST(u32,4,p,5695295u,5695290u);r4=p;pc=t;goto out;}
L56e73f:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5695297u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5695298u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56e750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5695312u:goto L56e750;
case 5695333u:goto L56e765;
default:goto out_flags;}
L56e750:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695312u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695313u);r4=p;}
r0=LD(u32,4,(12u+r4),5695314u);
r1=r6;
ST(u32,4,(4u+r4),0u,5695320u);
{u32 t=5843520u,p=r4-4;ST(u32,4,p,5695333u,5695328u);r4=p;pc=t;goto out;}
L56e765:steps+=3;
r0=r6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5695338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56e770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5695344u:goto L56e770;
case 5695365u:goto L56e785;
case 5695372u:goto L56e78c;
case 5695377u:goto L56e791;
case 5695386u:goto L56e79a;
case 5695391u:goto L56e79f;
case 5695393u:goto L56e7a1;
case 5695399u:goto L56e7a7;
case 5695404u:goto L56e7ac;
case 5695409u:goto L56e7b1;
case 5695415u:goto L56e7b7;
case 5695418u:goto L56e7ba;
case 5695424u:goto L56e7c0;
case 5695434u:goto L56e7ca;
case 5695441u:goto L56e7d1;
case 5695471u:goto L56e7ef;
default:goto out_flags;}
L56e770:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695344u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5695345u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5695346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5695347u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r7),5695350u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),0u,5695355u);
if(((sf^of)|zf))goto L56e7d1;
L56e785:steps+=3;
r3=(4294967295u+r0);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56e791;
L56e78c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5695377u,5695372u);r4=p;pc=t;goto out;}
L56e791:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5695377u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r7);
if(cf)goto L56e79f;
L56e79a:steps+=2;
r0=LD(u32,4,(0u+r5),5695386u);
goto L56e7a1;
L56e79f:steps+=1;
r0=r5;
L56e7a1:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r3<<0)),5695393u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e7c0;
L56e7a7:steps+=2;
{u32 x=r3,y=(LD(u32,4,(20u+r7),5695399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56e7b1;
L56e7ac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5695409u,5695404u);r4=p;pc=t;goto out;}
L56e7b1:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5695409u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56e7ba;
L56e7b7:steps+=1;
r5=LD(u32,4,(0u+r5),5695415u);
L56e7ba:steps+=2;
{u32 x=LD(u8,1,(0u+r3+(r5<<0)),5695418u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56e7d1;
L56e7c0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5695424u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5695434u,5695429u);r4=p;pc=t;goto out;}
L56e7ca:steps+=6;
r0=r6;
{u32 x=LD(u32,4,r4,5695436u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5695437u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5695438u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5695439u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5695440u);r4+=4;goto out;}
L56e7d1:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5695441u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5695443u);r4=p;}
ST(u32,4,(24u+r6),15u,5695445u);
ST(u32,4,(20u+r6),0u,5695452u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5695459u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5695462u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5695471u,5695466u);r4=p;pc=t;goto out;}
L56e7ef:steps+=6;
r0=r6;
{u32 x=LD(u32,4,r4,5695473u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5695474u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5695475u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5695476u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5695477u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56e800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5695488u:goto L56e800;
case 5695504u:goto L56e810;
case 5695515u:goto L56e81b;
case 5695520u:goto L56e820;
case 5695526u:goto L56e826;
case 5695531u:goto L56e82b;
case 5695534u:goto L56e82e;
case 5695542u:goto L56e836;
case 5695546u:goto L56e83a;
case 5695554u:goto L56e842;
case 5695563u:goto L56e84b;
case 5695587u:goto L56e863;
case 5695593u:goto L56e869;
case 5695619u:goto L56e883;
default:goto out_flags;}
L56e800:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695488u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5695489u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r7),5695492u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5695495u);r4=p;}
r6=r0;
ST(u32,4,(8u+r4),r3,5695498u);
if(zf)goto L56e869;
L56e810:steps+=5;
r0=LD(u32,4,(20u+r7),5695504u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5695507u);r4=p;}
r5=(4294967295u+r0);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56e820;
L56e81b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5695520u,5695515u);r4=p;pc=t;goto out;}
L56e820:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5695520u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56e82b;
L56e826:steps+=2;
r0=LD(u32,4,(4u+r7),5695526u);
goto L56e82e;
L56e82b:steps+=1;
r0=(4u+r7);
L56e82e:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r5<<0)),5695534u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5695539u);r4+=4;r5=x;}
if(zf)goto L56e84b;
L56e836:steps+=2;
{u32 x=((r0>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e84b;
L56e83a:steps+=3;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5695546u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5695548u);r4=p;}
{u32 t=5843696u,p=r4-4;ST(u32,4,p,5695554u,5695549u);r4=p;pc=t;goto out;}
L56e842:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,5695559u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5695560u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5695561u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5695562u);r4+=4;goto out;}
L56e84b:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5695563u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5695565u);r4=p;}
ST(u32,4,(24u+r6),15u,5695566u);
ST(u32,4,(20u+r6),r3,5695573u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5695576u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5695579u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5695587u,5695582u);r4=p;pc=t;goto out;}
L56e863:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,5695589u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5695590u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5695591u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5695592u);r4+=4;goto out;}
L56e869:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5695593u);r4=p;}
ST(u32,4,(24u+r6),15u,5695594u);
ST(u32,4,(20u+r6),r3,5695601u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5695604u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5695611u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5695619u,5695614u);r4=p;pc=t;goto out;}
L56e883:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,5695621u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5695622u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5695623u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5695624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56e890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5695632u:goto L56e890;
case 5695672u:goto L56e8b8;
case 5695677u:goto L56e8bd;
case 5695680u:goto L56e8c0;
case 5695692u:goto L56e8cc;
case 5695699u:goto L56e8d3;
case 5695715u:goto L56e8e3;
case 5695749u:goto L56e905;
case 5695760u:goto L56e910;
case 5695781u:goto L56e925;
default:goto out_flags;}
L56e890:steps+=12;
{u32 x=r4,y=(324u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5695638u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(320u+r4),r0,5695645u);
r0=LD(u32,4,(328u+r4),5695652u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5695659u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5695660u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5695661u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(24u+r0),5695666u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56e8bd;
L56e8b8:steps+=2;
r0=LD(u32,4,(4u+r0),5695672u);
goto L56e8c0;
L56e8bd:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56e8c0:steps+=4;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695685u);r4=p;}
{u32 t=LD(u32,4,(7962844u),5695686u),p=r4-4;ST(u32,4,p,5695692u,5695686u);r4=p;pc=t;goto out;}
L56e8cc:steps+=3;
r3=r0;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e910;
L56e8d3:steps+=6;
r2=LD(u32,4,(36u+r4),5695699u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5695703u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5695705u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5695707u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695709u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5695715u,5695710u);r4=p;pc=t;goto out;}
L56e8e3:steps+=11;
r1=LD(u32,4,(32u+r4),5695715u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5695725u);r4=p;}
{u32 x=r0,y=(3577643008u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=10000000u,p=r4-4;ST(u32,4,p,x,5695731u);r4=p;}
{u32 x=r2,y=(27111902u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695742u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695743u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5695749u,5695744u);r4=p;pc=t;goto out;}
L56e905:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5695749u);r4=p;}
r6=r0;
r7=r2;
{u32 t=LD(u32,4,(7962956u),5695754u),p=r4-4;ST(u32,4,p,5695760u,5695754u);r4=p;pc=t;goto out;}
L56e910:steps+=8;
r1=LD(u32,4,(332u+r4),5695760u);
r2=r7;
{u32 x=LD(u32,4,r4,5695769u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5695772u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5695773u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5695781u,5695776u);r4=p;pc=t;goto out;}
L56e925:steps+=2;
{u32 x=r4,y=(324u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5695787u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56e930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5695792u:goto L56e930;
case 5695895u:goto L56e997;
case 5695902u:goto L56e99e;
case 5695906u:goto L56e9a2;
case 5695923u:goto L56e9b3;
case 5695928u:goto L56e9b8;
case 5695933u:goto L56e9bd;
case 5695937u:goto L56e9c1;
case 5695945u:goto L56e9c9;
case 5695957u:goto L56e9d5;
case 5695972u:goto L56e9e4;
case 5695977u:goto L56e9e9;
case 5696006u:goto L56ea06;
case 5696015u:goto L56ea0f;
case 5696028u:goto L56ea1c;
case 5696041u:goto L56ea29;
case 5696069u:goto L56ea45;
case 5696076u:goto L56ea4c;
case 5696086u:goto L56ea56;
case 5696089u:goto L56ea59;
case 5696124u:goto L56ea7c;
default:goto out_flags;}
L56e930:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5695792u);r4=p;}
{u32 x=7802091u,p=r4-4;ST(u32,4,p,x,5695794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5695799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695805u);r4=p;}
{u32 x=r4,y=(204u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5695812u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(200u+r4),r0,5695819u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5695826u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5695827u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5695828u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5695829u);r4=p;}
r0=LD(u32,4,(8474856u),5695830u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695837u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,5695845u);
r0=LD(u32,4,(244u+r4),5695851u);
r5=LD(u32,4,(240u+r4),5695858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695865u);r4=p;}
r3=r1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5695868u);r4=p;}
ST(u32,4,(28u+r4),r0,5695869u);
r6=160u;
r0=(64u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5695882u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695885u);r4=p;}
ST(u32,4,(40u+r4),r7,5695886u);
{u32 t=7577952u,p=r4-4;ST(u32,4,p,5695895u,5695890u);r4=p;pc=t;goto out;}
L56e997:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L56e9b8;
L56e99e:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L56e9b8;
L56e9a2:steps+=5;
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695910u);r4=p;}
r1=r5;
ST(u8,1,(60u+r4+(r0<<0)),0u,5695913u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5695923u,5695918u);r4=p;pc=t;goto out;}
L56e9b3:steps+=1;
goto L56ea59;
L56e9b8:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56e9c1;
L56e9bd:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56e9e9;
L56e9c1:steps+=2;
{u32 x=r6,y=(1000000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56e9e9;
L56e9c9:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(1u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695950u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5695951u);r4=p;}
{u32 t=7562740u,p=r4-4;ST(u32,4,p,5695957u,5695952u);r4=p;pc=t;goto out;}
L56e9d5:steps+=7;
r7=r0;
r0=LD(u32,4,(28u+r4),5695959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695963u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5695964u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5695965u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5695966u);r4=p;}
{u32 t=7577952u,p=r4-4;ST(u32,4,p,5695972u,5695967u);r4=p;pc=t;goto out;}
L56e9e4:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5695928u;goto out_flags;}goto L56e9b8;}
L56e9e9:steps+=8;
ST(u8,1,(0u+r7+(r0<<0)),0u,5695977u);
r3=15u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
ST(u32,4,(52u+r4),r3,5695990u);
ST(u32,4,(48u+r4),r6,5695994u);
ST(u8,1,(32u+r4),0u,5695998u);
r2=(1u+r0);
L56ea06:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5696006u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5696006u;goto out_flags;}goto L56ea06;}
L56ea0f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696017u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5696018u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5696028u,5696023u);r4=p;pc=t;goto out;}
L56ea1c:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5696028u);r4=p;}
ST(u32,4,(236u+r4),r6,5696029u);
{u32 t=7562106u,p=r4-4;ST(u32,4,p,5696041u,5696036u);r4=p;pc=t;goto out;}
L56ea29:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5696044u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5696046u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5696051u);r4=p;}
ST(u32,4,(24u+r5),r3,5696052u);
ST(u32,4,(20u+r5),r6,5696055u);
r1=r5;
ST(u8,1,(4u+r5),0u,5696060u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5696069u,5696064u);r4=p;pc=t;goto out;}
L56ea45:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5696069u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56ea59;
L56ea4c:steps+=3;
r2=LD(u32,4,(32u+r4),5696076u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5696080u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5696086u,5696081u);r4=p;pc=t;goto out;}
L56ea56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56ea59:steps+=11;
r0=r5;
r1=LD(u32,4,(224u+r4),5696091u);
ST(u32,4,(0u+X->fs),r1,5696098u);
{u32 x=LD(u32,4,r4,5696105u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5696106u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5696107u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5696108u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5696109u);r4+=4;r3=x;}
r1=LD(u32,4,(200u+r4),5696110u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5696124u,5696119u);r4=p;pc=t;goto out;}
L56ea7c:steps+=2;
{u32 x=r4,y=(216u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5696130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56ea90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5696144u:goto L56ea90;
case 5696168u:goto L56eaa8;
default:goto out_flags;}
L56ea90:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5696144u);r4=p;}
r1=LD(u32,4,(8u+r4),5696145u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5696154u);r4=p;}
ST(u32,4,(8u+r4),0u,5696155u);
{u32 t=5695792u,p=r4-4;ST(u32,4,p,5696168u,5696163u);r4=p;pc=t;goto out;}
L56eaa8:steps+=3;
r0=r6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5696173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56eab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5696176u:goto L56eab0;
case 5696276u:goto L56eb14;
case 5696283u:goto L56eb1b;
case 5696287u:goto L56eb1f;
case 5696304u:goto L56eb30;
case 5696309u:goto L56eb35;
case 5696314u:goto L56eb3a;
case 5696318u:goto L56eb3e;
case 5696326u:goto L56eb46;
case 5696338u:goto L56eb52;
case 5696353u:goto L56eb61;
case 5696358u:goto L56eb66;
case 5696387u:goto L56eb83;
case 5696398u:goto L56eb8e;
case 5696413u:goto L56eb9d;
case 5696426u:goto L56ebaa;
case 5696454u:goto L56ebc6;
case 5696461u:goto L56ebcd;
case 5696471u:goto L56ebd7;
case 5696474u:goto L56ebda;
case 5696508u:goto L56ebfc;
default:goto out_flags;}
L56eab0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5696176u);r4=p;}
{u32 x=7802027u,p=r4-4;ST(u32,4,p,x,5696178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5696183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696189u);r4=p;}
{u32 x=r4,y=(364u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5696196u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(360u+r4),r0,5696203u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5696210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5696211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5696212u);r4=p;}
r0=LD(u32,4,(8474856u),5696213u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696220u);r4=p;}
r0=(380u+r4);
ST(u32,4,(0u+X->fs),r0,5696228u);
r0=LD(u32,4,(400u+r4),5696234u);
r5=LD(u32,4,(396u+r4),5696241u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696248u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5696249u);r4=p;}
ST(u32,4,(24u+r4),r0,5696250u);
r6=160u;
r0=(60u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5696263u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696266u);r4=p;}
ST(u32,4,(36u+r4),r7,5696267u);
{u32 t=7577748u,p=r4-4;ST(u32,4,p,5696276u,5696271u);r4=p;pc=t;goto out;}
L56eb14:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L56eb35;
L56eb1b:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L56eb35;
L56eb1f:steps+=5;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5696291u);r4=p;}
r1=r3;
ST(u16,2,(56u+r4+(r0<<1)),((r7>>0)&65535u),5696294u);
{u32 t=5566240u,p=r4-4;ST(u32,4,p,5696304u,5696299u);r4=p;pc=t;goto out;}
L56eb30:steps+=1;
goto L56ebda;
L56eb35:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56eb3e;
L56eb3a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56eb66;
L56eb3e:steps+=2;
{u32 x=r6,y=(1000000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56eb66;
L56eb46:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(1u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5696331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5696332u);r4=p;}
{u32 t=7562740u,p=r4-4;ST(u32,4,p,5696338u,5696333u);r4=p;pc=t;goto out;}
L56eb52:steps+=7;
r7=r0;
r0=LD(u32,4,(24u+r4),5696340u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696344u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5696345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5696346u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5696347u);r4=p;}
{u32 t=7577748u,p=r4-4;ST(u32,4,p,5696353u,5696348u);r4=p;pc=t;goto out;}
L56eb61:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5696309u;goto out_flags;}goto L56eb35;}
L56eb66:steps+=8;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r7+(r0<<1)),((r6>>0)&65535u),5696360u);
r5=7u;
r0=r7;
ST(u32,4,(48u+r4),r5,5696371u);
ST(u32,4,(44u+r4),r6,5696375u);
ST(u16,2,(28u+r4),((r6>>0)&65535u),5696379u);
r2=(2u+r0);
L56eb83:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5696387u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5696387u;goto out_flags;}goto L56eb83;}
L56eb8e:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696402u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5696403u);r4=p;}
r1=(32u+r4);
{u32 t=5588384u,p=r4-4;ST(u32,4,p,5696413u,5696408u);r4=p;pc=t;goto out;}
L56eb9d:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5696413u);r4=p;}
ST(u32,4,(392u+r4),r6,5696414u);
{u32 t=7562106u,p=r4-4;ST(u32,4,p,5696426u,5696421u);r4=p;pc=t;goto out;}
L56ebaa:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5696429u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5696431u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5696436u);r4=p;}
ST(u32,4,(24u+r3),r5,5696437u);
ST(u32,4,(20u+r3),r6,5696440u);
r1=r3;
ST(u16,2,(4u+r3),((r6>>0)&65535u),5696445u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5696454u,5696449u);r4=p;pc=t;goto out;}
L56ebc6:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5696454u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56ebda;
L56ebcd:steps+=3;
r2=LD(u32,4,(28u+r4),5696461u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5696465u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5696471u,5696466u);r4=p;pc=t;goto out;}
L56ebd7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56ebda:steps+=10;
r0=r3;
r1=LD(u32,4,(380u+r4),5696476u);
ST(u32,4,(0u+X->fs),r1,5696483u);
{u32 x=LD(u32,4,r4,5696490u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5696491u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5696492u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5696493u);r4+=4;r5=x;}
r1=LD(u32,4,(360u+r4),5696494u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5696508u,5696503u);r4=p;pc=t;goto out;}
L56ebfc:steps+=2;
{u32 x=r4,y=(376u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5696514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56ec10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5696528u:goto L56ec10;
case 5696555u:goto L56ec2b;
default:goto out_flags;}
L56ec10:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5696528u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5696529u);r4=p;}
r0=(16u+r4);
r3=r1;
r1=LD(u32,4,(12u+r4),5696536u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696540u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5696541u);r4=p;}
ST(u32,4,(12u+r4),0u,5696542u);
{u32 t=5696176u,p=r4-4;ST(u32,4,p,5696555u,5696550u);r4=p;pc=t;goto out;}
L56ec2b:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{u32 x=LD(u32,4,r4,5696560u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5696561u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5696562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56ec40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5696576u:goto L56ec40;
case 5696686u:goto L56ecae;
case 5696721u:goto L56ecd1;
case 5696734u:goto L56ecde;
case 5696752u:goto L56ecf0;
case 5696754u:goto L56ecf2;
case 5696776u:goto L56ed08;
case 5696791u:goto L56ed17;
case 5696814u:goto L56ed2e;
case 5696865u:goto L56ed61;
case 5696876u:goto L56ed6c;
case 5696882u:goto L56ed72;
case 5696887u:goto L56ed77;
case 5696893u:goto L56ed7d;
case 5696897u:goto L56ed81;
case 5696902u:goto L56ed86;
case 5696911u:goto L56ed8f;
case 5696916u:goto L56ed94;
case 5696937u:goto L56eda9;
case 5696939u:goto L56edab;
case 5696955u:goto L56edbb;
case 5696966u:goto L56edc6;
case 5696970u:goto L56edca;
case 5696972u:goto L56edcc;
case 5696976u:goto L56edd0;
case 5696981u:goto L56edd5;
case 5696985u:goto L56edd9;
case 5696987u:goto L56eddb;
case 5696991u:goto L56eddf;
case 5696996u:goto L56ede4;
case 5696998u:goto L56ede6;
case 5697007u:goto L56edef;
case 5697012u:goto L56edf4;
case 5697023u:goto L56edff;
case 5697032u:goto L56ee08;
case 5697036u:goto L56ee0c;
case 5697038u:goto L56ee0e;
case 5697050u:goto L56ee1a;
case 5697058u:goto L56ee22;
case 5697060u:goto L56ee24;
case 5697064u:goto L56ee28;
case 5697069u:goto L56ee2d;
case 5697073u:goto L56ee31;
case 5697088u:goto L56ee40;
case 5697092u:goto L56ee44;
case 5697097u:goto L56ee49;
case 5697108u:goto L56ee54;
case 5697112u:goto L56ee58;
case 5697114u:goto L56ee5a;
case 5697126u:goto L56ee66;
case 5697131u:goto L56ee6b;
case 5697133u:goto L56ee6d;
case 5697137u:goto L56ee71;
case 5697142u:goto L56ee76;
case 5697160u:goto L56ee88;
case 5697164u:goto L56ee8c;
case 5697166u:goto L56ee8e;
case 5697170u:goto L56ee92;
case 5697175u:goto L56ee97;
case 5697179u:goto L56ee9b;
case 5697181u:goto L56ee9d;
case 5697185u:goto L56eea1;
case 5697190u:goto L56eea6;
case 5697194u:goto L56eeaa;
case 5697196u:goto L56eeac;
case 5697205u:goto L56eeb5;
case 5697210u:goto L56eeba;
case 5697219u:goto L56eec3;
case 5697227u:goto L56eecb;
case 5697231u:goto L56eecf;
case 5697233u:goto L56eed1;
case 5697248u:goto L56eee0;
case 5697256u:goto L56eee8;
case 5697258u:goto L56eeea;
case 5697262u:goto L56eeee;
case 5697267u:goto L56eef3;
case 5697297u:goto L56ef11;
case 5697318u:goto L56ef26;
case 5697324u:goto L56ef2c;
case 5697331u:goto L56ef33;
case 5697335u:goto L56ef37;
case 5697339u:goto L56ef3b;
case 5697346u:goto L56ef42;
case 5697350u:goto L56ef46;
case 5697360u:goto L56ef50;
case 5697365u:goto L56ef55;
case 5697373u:goto L56ef5d;
case 5697390u:goto L56ef6e;
case 5697397u:goto L56ef75;
case 5697401u:goto L56ef79;
case 5697414u:goto L56ef86;
case 5697425u:goto L56ef91;
case 5697429u:goto L56ef95;
case 5697433u:goto L56ef99;
case 5697438u:goto L56ef9e;
case 5697446u:goto L56efa6;
case 5697457u:goto L56efb1;
case 5697467u:goto L56efbb;
case 5697474u:goto L56efc2;
case 5697478u:goto L56efc6;
case 5697482u:goto L56efca;
case 5697489u:goto L56efd1;
case 5697493u:goto L56efd5;
case 5697503u:goto L56efdf;
case 5697508u:goto L56efe4;
case 5697519u:goto L56efef;
case 5697523u:goto L56eff3;
case 5697532u:goto L56effc;
case 5697542u:goto L56f006;
case 5697544u:goto L56f008;
case 5697548u:goto L56f00c;
case 5697553u:goto L56f011;
case 5697557u:goto L56f015;
case 5697559u:goto L56f017;
case 5697563u:goto L56f01b;
case 5697568u:goto L56f020;
case 5697572u:goto L56f024;
case 5697574u:goto L56f026;
case 5697583u:goto L56f02f;
case 5697588u:goto L56f034;
case 5697597u:goto L56f03d;
case 5697607u:goto L56f047;
case 5697611u:goto L56f04b;
case 5697613u:goto L56f04d;
case 5697628u:goto L56f05c;
case 5697633u:goto L56f061;
case 5697635u:goto L56f063;
case 5697639u:goto L56f067;
case 5697644u:goto L56f06c;
case 5697686u:goto L56f096;
case 5697697u:goto L56f0a1;
case 5697707u:goto L56f0ab;
case 5697710u:goto L56f0ae;
case 5697748u:goto L56f0d4;
case 5697758u:goto L56f0de;
case 5697761u:goto L56f0e1;
case 5697776u:goto L56f0f0;
case 5697789u:goto L56f0fd;
case 5697821u:goto L56f11d;
default:goto out_flags;}
L56ec40:steps+=32;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5696576u);r4=p;}
{u32 x=7821913u,p=r4-4;ST(u32,4,p,x,5696578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5696583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696589u);r4=p;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5696596u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,5696603u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5696607u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5696608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5696609u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5696610u);r4=p;}
r0=LD(u32,4,(8474856u),5696611u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696618u);r4=p;}
r0=(148u+r4);
ST(u32,4,(0u+X->fs),r0,5696626u);
r0=LD(u32,4,(164u+r4),5696632u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(156u+r4),r3,5696641u);
r7=r2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5696650u);r4=p;}
ST(u32,4,(84u+r4),r3,5696652u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5696656u);r4=p;}
ST(u32,4,(48u+r4),r1,5696657u);
ST(u32,4,(24u+r7),15u,5696661u);
ST(u32,4,(20u+r7),r3,5696668u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696671u);r4=p;}
r1=r7;
ST(u32,4,(80u+r4),r7,5696674u);
ST(u8,1,(4u+r7),((r3>>0)&255u),5696678u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5696686u,5696681u);r4=p;pc=t;goto out;}
L56ecae:steps+=9;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5696686u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5696692u);r4=p;}
ST(u32,4,(164u+r4),r3,5696693u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5696700u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),1u,5696703u);
ST(u8,1,(36u+r4),37u,5696711u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5696721u,5696716u);r4=p;pc=t;goto out;}
L56ecd1:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5696724u);
if(zf)goto L56f0fd;
L56ecde:steps+=3;
ST(u8,1,(28u+r4),37u,5696734u);
ST(u8,1,(24u+r4),37u,5696739u);
goto L56ecf2;
L56ecf0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L56ecf2:steps+=8;
r6=LD(u32,4,(32u+r4),5696754u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5696758u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696764u);r4=p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5696768u);r4=p;}
r0=r6;
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5696776u,5696771u);r4=p;pc=t;goto out;}
L56ed08:steps+=4;
r5=r0;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r5,5696781u);
if(zf)goto L56f0fd;
L56ed17:steps+=8;
r1=r5;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5696793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5696802u);r4=p;}
r1=r6;
r6=(116u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5696814u,5696809u);r4=p;pc=t;goto out;}
L56ed2e:steps+=10;
ST(u32,4,(156u+r4),1u,5696814u);
ST(u32,4,(108u+r4),15u,5696825u);
ST(u32,4,(104u+r4),r3,5696833u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5696837u);
r3=LD(u32,4,(40u+r4),5696841u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5696849u);r4=p;}
r0=r6;
ST(u8,1,(160u+r4),2u,5696852u);
{u32 t=5765072u,p=r4-4;ST(u32,4,p,5696865u,5696860u);r4=p;pc=t;goto out;}
L56ed61:steps+=4;
r6=LD(u32,4,(44u+r4),5696865u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r3),5696871u);
if(zf)goto L56ed72;
L56ed6c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),5696876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56ed77;
L56ed72:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5696887u,5696882u);r4=p;pc=t;goto out;}
L56ed77:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5696887u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56edab;
L56ed7d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56ed86;
L56ed81:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5696902u,5696897u);r4=p;pc=t;goto out;}
L56ed86:steps+=3;
r0=LD(u32,4,(48u+r4),5696902u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5696906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56ed94;
L56ed8f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5696916u,5696911u);r4=p;pc=t;goto out;}
L56ed94:steps+=7;
r0=LD(u32,4,(48u+r4),5696916u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5696920u);r4=p;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5696925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696927u);r4=p;}
r1=(96u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5696937u,5696932u);r4=p;pc=t;goto out;}
L56eda9:steps+=1;
goto L56edbb;
L56edab:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5696939u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5696941u);r4=p;}
r1=(92u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5696955u,5696950u);r4=p;pc=t;goto out;}
L56edbb:steps+=4;
r2=LD(u32,4,(24u+r7),5696955u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r7);
if(cf)goto L56edca;
L56edc6:steps+=2;
r3=LD(u32,4,(0u+r0),5696966u);
goto L56edcc;
L56edca:steps+=1;
r3=r0;
L56edcc:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56edef;
L56edd0:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56edd9;
L56edd5:steps+=2;
r1=LD(u32,4,(0u+r0),5696981u);
goto L56eddb;
L56edd9:steps+=1;
r1=r0;
L56eddb:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56edef;
L56eddf:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56ede6;
L56ede4:steps+=1;
r0=LD(u32,4,(0u+r0),5696996u);
L56ede6:steps+=4;
r1=LD(u32,4,(20u+r7),5696998u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56edf4;
L56edef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5697012u,5697007u);r4=p;pc=t;goto out;}
L56edf4:steps+=4;
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
ST(u32,4,(76u+r4),r3,5697017u);
if(zf)goto L56ee31;
L56edff:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5697023u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r7);
if(cf)goto L56ee0c;
L56ee08:steps+=2;
r1=LD(u32,4,(0u+r0),5697032u);
goto L56ee0e;
L56ee0c:steps+=1;
r1=r0;
L56ee0e:steps+=5;
r2=(0u+r3+(r5<<0));
r5=LD(u32,4,(20u+r7),5697041u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56ee28;
L56ee1a:steps+=3;
r1=LD(u32,4,(24u+r7),5697050u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56ee24;
L56ee22:steps+=1;
r0=LD(u32,4,(0u+r0),5697058u);
L56ee24:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56ee2d;
L56ee28:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5697069u,5697064u);r4=p;pc=t;goto out;}
L56ee2d:steps+=1;
r5=LD(u32,4,(36u+r4),5697069u);
L56ee31:steps+=5;
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,5697078u);
ST(u32,4,(64u+r4),r3,5697082u);
if(zf)goto L56ee76;
L56ee40:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56ee49;
L56ee44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5697097u,5697092u);r4=p;pc=t;goto out;}
L56ee49:steps+=4;
r5=LD(u32,4,(24u+r6),5697097u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(cf)goto L56ee58;
L56ee54:steps+=2;
r1=LD(u32,4,(0u+r0),5697108u);
goto L56ee5a;
L56ee58:steps+=1;
r1=r0;
L56ee5a:steps+=5;
r6=LD(u32,4,(20u+r6),5697114u);
r2=(1u+r3);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56ee71;
L56ee66:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56ee6d;
L56ee6b:steps+=1;
r0=LD(u32,4,(0u+r0),5697131u);
L56ee6d:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56ee76;
L56ee71:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5697142u,5697137u);r4=p;pc=t;goto out;}
L56ee76:steps+=6;
r0=LD(u32,4,(24u+r7),5697142u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,5697151u);
r3=(4u+r7);
if(cf)goto L56ee8c;
L56ee88:steps+=2;
r6=LD(u32,4,(0u+r3),5697160u);
goto L56ee8e;
L56ee8c:steps+=1;
r6=r3;
L56ee8e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56eeb5;
L56ee92:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56ee9b;
L56ee97:steps+=2;
r1=LD(u32,4,(0u+r3),5697175u);
goto L56ee9d;
L56ee9b:steps+=1;
r1=r3;
L56ee9d:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56eeb5;
L56eea1:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56eeaa;
L56eea6:steps+=2;
r0=LD(u32,4,(0u+r3),5697190u);
goto L56eeac;
L56eeaa:steps+=1;
r0=r3;
L56eeac:steps+=4;
r2=LD(u32,4,(20u+r7),5697196u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56eeba;
L56eeb5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5697210u,5697205u);r4=p;pc=t;goto out;}
L56eeba:steps+=3;
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r6,5697213u);
if(zf)goto L56eef3;
L56eec3:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5697219u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(cf)goto L56eecf;
L56eecb:steps+=2;
r1=LD(u32,4,(0u+r0),5697227u);
goto L56eed1;
L56eecf:steps+=1;
r1=r0;
L56eed1:steps+=6;
r2=LD(u32,4,(32u+r4),5697233u);
r3=LD(u32,4,(20u+r7),5697237u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56eeee;
L56eee0:steps+=3;
r1=LD(u32,4,(24u+r7),5697248u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56eeea;
L56eee8:steps+=1;
r0=LD(u32,4,(0u+r0),5697256u);
L56eeea:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56eef3;
L56eeee:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5697267u,5697262u);r4=p;pc=t;goto out;}
L56eef3:steps+=12;
r1=LD(u32,4,(64u+r4),5697267u);
r2=LD(u32,4,(60u+r4),5697271u);
r0=LD(u32,4,(32u+r4),5697275u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697279u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697282u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697283u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5697284u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697289u);r4=p;}
r0=r7;
{u32 t=4325920u,p=r4-4;ST(u32,4,p,5697297u,5697292u);r4=p;pc=t;goto out;}
L56ef11:steps+=5;
r2=LD(u32,4,(108u+r4),5697297u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(104u+r4),5697304u);
r5=LD(u32,4,(88u+r4),5697308u);
if(cf)goto L56eff3;
L56ef26:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r5;
if(zf)goto L56ef50;
L56ef2c:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(!cf)goto L56ef37;
L56ef33:steps+=1;
r0=(88u+r4);
L56ef37:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56ef50;
L56ef3b:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(!cf)goto L56ef46;
L56ef42:steps+=1;
r0=(88u+r4);
L56ef46:steps+=4;
r1=LD(u32,4,(104u+r4),5697350u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56ef5d;
L56ef50:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5697365u,5697360u);r4=p;pc=t;goto out;}
L56ef55:steps+=2;
r2=LD(u32,4,(108u+r4),5697365u);
r5=LD(u32,4,(88u+r4),5697369u);
L56ef5d:steps+=5;
r0=(84u+r4);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,5697380u);
ST(u32,4,(56u+r4),r6,5697384u);
if(zf)goto L56efa6;
L56ef6e:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(!cf)goto L56ef79;
L56ef75:steps+=1;
r1=(88u+r4);
L56ef79:steps+=5;
r5=LD(u32,4,(104u+r4),5697401u);
r0=(0u+r6+(r3<<0));
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56ef99;
L56ef86:steps+=4;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(88u+r4),5697417u);
r1=r5;
if(!cf)goto L56ef95;
L56ef91:steps+=1;
r1=(88u+r4);
L56ef95:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56efa6;
L56ef99:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5697438u,5697433u);r4=p;pc=t;goto out;}
L56ef9e:steps+=2;
r2=LD(u32,4,(108u+r4),5697438u);
r5=LD(u32,4,(88u+r4),5697442u);
L56efa6:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r6,5697451u);
if(cf)goto L56effc;
L56efb1:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
ST(u32,4,(36u+r4),r1,5697461u);
if(zf)goto L56efdf;
L56efbb:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(!cf)goto L56efc6;
L56efc2:steps+=1;
r0=(88u+r4);
L56efc6:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56efdf;
L56efca:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(!cf)goto L56efd5;
L56efd1:steps+=1;
r0=(88u+r4);
L56efd5:steps+=4;
r2=LD(u32,4,(104u+r4),5697493u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56efe4;
L56efdf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5697508u,5697503u);r4=p;pc=t;goto out;}
L56efe4:steps+=4;
r1=LD(u32,4,(24u+r7),5697508u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r7);
if(cf)goto L56f006;
L56efef:steps+=2;
r6=LD(u32,4,(0u+r3),5697519u);
goto L56f008;
L56eff3:steps+=2;
r6=(88u+r4);
{if(steps>=X->end){pc=5697324u;goto out_flags;}goto L56ef2c;}
L56effc:steps+=3;
r1=(88u+r4);
ST(u32,4,(36u+r4),r1,5697536u);
{if(steps>=X->end){pc=5697467u;goto out_flags;}goto L56efbb;}
L56f006:steps+=1;
r6=r3;
L56f008:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56f02f;
L56f00c:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56f015;
L56f011:steps+=2;
r0=LD(u32,4,(0u+r3),5697553u);
goto L56f017;
L56f015:steps+=1;
r0=r3;
L56f017:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56f02f;
L56f01b:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56f024;
L56f020:steps+=2;
r0=LD(u32,4,(0u+r3),5697568u);
goto L56f026;
L56f024:steps+=1;
r0=r3;
L56f026:steps+=4;
r1=LD(u32,4,(20u+r7),5697574u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56f034;
L56f02f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5697588u,5697583u);r4=p;pc=t;goto out;}
L56f034:steps+=3;
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r6,5697591u);
if(zf)goto L56f06c;
L56f03d:steps+=4;
r5=LD(u32,4,(24u+r7),5697597u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(cf)goto L56f04b;
L56f047:steps+=2;
r1=LD(u32,4,(0u+r0),5697607u);
goto L56f04d;
L56f04b:steps+=1;
r1=r0;
L56f04d:steps+=6;
r2=LD(u32,4,(32u+r4),5697613u);
r3=LD(u32,4,(20u+r7),5697617u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56f067;
L56f05c:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56f063;
L56f061:steps+=1;
r0=LD(u32,4,(0u+r0),5697633u);
L56f063:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56f06c;
L56f067:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5697644u,5697639u);r4=p;pc=t;goto out;}
L56f06c:steps+=18;
r1=LD(u32,4,(56u+r4),5697644u);
r2=LD(u32,4,(52u+r4),5697648u);
r0=LD(u32,4,(32u+r4),5697652u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697656u);r4=p;}
r1=LD(u32,4,(40u+r4),5697657u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697661u);r4=p;}
r2=LD(u32,4,(76u+r4),5697662u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697666u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697673u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697674u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5697675u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697676u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5697677u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697678u);r4=p;}
r6=r7;
{u32 t=5857920u,p=r4-4;ST(u32,4,p,5697686u,5697681u);r4=p;pc=t;goto out;}
L56f096:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(108u+r4),5697691u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56f0ae;
L56f0a1:steps+=3;
r0=LD(u32,4,(88u+r4),5697697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697701u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5697707u,5697702u);r4=p;pc=t;goto out;}
L56f0ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56f0ae:steps+=6;
ST(u8,1,(156u+r4),0u,5697710u);
{u32 x=LD(u32,4,(136u+r4),5697718u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),15u,5697725u);
ST(u32,4,(104u+r4),0u,5697733u);
ST(u8,1,(88u+r4),0u,5697741u);
if(cf)goto L56f0e1;
L56f0d4:steps+=3;
r1=LD(u32,4,(116u+r4),5697748u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697752u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5697758u,5697753u);r4=p;pc=t;goto out;}
L56f0de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56f0e1:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5697761u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697767u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5697768u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5697776u,5697771u);r4=p;pc=t;goto out;}
L56f0f0:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5697779u);
if(!zf){if(steps>=X->end){pc=5696752u;goto out_flags;}goto L56ecf0;}
L56f0fd:steps+=11;
r0=r7;
r1=LD(u32,4,(148u+r4),5697791u);
ST(u32,4,(0u+X->fs),r1,5697798u);
{u32 x=LD(u32,4,r4,5697805u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5697806u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5697807u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5697808u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5697809u);r4+=4;r3=x;}
r1=LD(u32,4,(120u+r4),5697810u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5697821u,5697816u);r4=p;pc=t;goto out;}
L56f11d:steps+=2;
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5697827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56f130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5697840u:goto L56f130;
case 5697945u:goto L56f199;
case 5697947u:goto L56f19b;
case 5697952u:goto L56f1a0;
case 5697958u:goto L56f1a6;
case 5697963u:goto L56f1ab;
case 5697966u:goto L56f1ae;
case 5697981u:goto L56f1bd;
case 5698001u:goto L56f1d1;
case 5698012u:goto L56f1dc;
case 5698034u:goto L56f1f2;
case 5698065u:goto L56f211;
case 5698069u:goto L56f215;
case 5698079u:goto L56f21f;
case 5698102u:goto L56f236;
case 5698106u:goto L56f23a;
case 5698116u:goto L56f244;
case 5698139u:goto L56f25b;
case 5698143u:goto L56f25f;
case 5698153u:goto L56f269;
case 5698176u:goto L56f280;
case 5698180u:goto L56f284;
case 5698190u:goto L56f28e;
case 5698204u:goto L56f29c;
case 5698208u:goto L56f2a0;
case 5698218u:goto L56f2aa;
case 5698232u:goto L56f2b8;
case 5698236u:goto L56f2bc;
case 5698246u:goto L56f2c6;
case 5698260u:goto L56f2d4;
case 5698264u:goto L56f2d8;
case 5698274u:goto L56f2e2;
case 5698285u:goto L56f2ed;
case 5698294u:goto L56f2f6;
case 5698305u:goto L56f301;
case 5698324u:goto L56f314;
case 5698333u:goto L56f31d;
case 5698353u:goto L56f331;
case 5698381u:goto L56f34d;
case 5698391u:goto L56f357;
case 5698403u:goto L56f363;
case 5698409u:goto L56f369;
case 5698434u:goto L56f382;
case 5698441u:goto L56f389;
case 5698444u:goto L56f38c;
case 5698452u:goto L56f394;
case 5698464u:goto L56f3a0;
case 5698474u:goto L56f3aa;
case 5698477u:goto L56f3ad;
case 5698481u:goto L56f3b1;
case 5698495u:goto L56f3bf;
case 5698509u:goto L56f3cd;
case 5698538u:goto L56f3ea;
default:goto out_flags;}
L56f130:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5697840u);r4=p;}
{u32 x=7821817u,p=r4-4;ST(u32,4,p,x,5697842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5697847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697853u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5697857u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5697864u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5697868u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5697869u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5697870u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5697871u);r4=p;}
r0=LD(u32,4,(8474856u),5697872u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697879u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,5697884u);
r6=r1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(36u+r4),r5,5697894u);
r3=r2;
ST(u32,4,(24u+r6),15u,5697900u);
ST(u32,4,(20u+r6),r5,5697907u);
ST(u32,4,(32u+r4),r6,5697910u);
ST(u32,4,(44u+r4),r3,5697914u);
ST(u8,1,(4u+r6),0u,5697918u);
ST(u32,4,(116u+r4),r5,5697922u);
r0=LD(u32,4,(20u+r3),5697926u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),1u,5697931u);
if(!cf)goto L56f3cd;
L56f199:steps+=1;
if((cf|zf))goto L56f1a0;
L56f19b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5697952u,5697947u);r4=p;pc=t;goto out;}
L56f1a0:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5697952u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56f1ab;
L56f1a6:steps+=2;
r0=LD(u32,4,(4u+r3),5697958u);
goto L56f1ae;
L56f1ab:steps+=1;
r0=(4u+r3);
L56f1ae:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r5<<0)),5697966u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(38u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),((r0>>0)&255u),5697971u);
if(!zf)goto L56f3b1;
L56f1bd:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5697981u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697987u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5697988u);r4=p;}
r0=r5;
ST(u8,1,(36u+r4),59u,5697991u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5698001u,5697996u);r4=p;pc=t;goto out;}
L56f1d1:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56f3b1;
L56f1dc:steps+=8;
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5698019u);r4=p;}
r1=(1u+r5);
r6=(80u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5698034u,5698029u);r4=p;pc=t;goto out;}
L56f1f2:steps+=9;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5698034u);r4=p;}
ST(u32,4,(120u+r4),1u,5698036u);
r2=LD(u32,4,(100u+r4),5698044u);
{u32 x=8115448u,p=r4-4;ST(u32,4,p,x,5698048u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5698053u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5698054u);r4=p;}
r1=r6;
r5=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5698065u,5698060u);r4=p;pc=t;goto out;}
L56f211:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56f21f;
L56f215:steps+=2;
ST(u8,1,(20u+r4),60u,5698069u);
goto L56f394;
L56f21f:steps+=7;
r0=LD(u32,4,(96u+r4),5698079u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5698083u);r4=p;}
{u32 x=8115452u,p=r4-4;ST(u32,4,p,x,5698085u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5698090u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5698091u);r4=p;}
r1=(92u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5698102u,5698097u);r4=p;pc=t;goto out;}
L56f236:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56f244;
L56f23a:steps+=2;
ST(u8,1,(20u+r4),38u,5698106u);
goto L56f394;
L56f244:steps+=7;
r1=LD(u32,4,(96u+r4),5698116u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5698120u);r4=p;}
{u32 x=8115456u,p=r4-4;ST(u32,4,p,x,5698122u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5698127u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5698128u);r4=p;}
r1=(92u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5698139u,5698134u);r4=p;pc=t;goto out;}
L56f25b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56f269;
L56f25f:steps+=2;
ST(u8,1,(20u+r4),62u,5698143u);
goto L56f394;
L56f269:steps+=7;
r2=LD(u32,4,(96u+r4),5698153u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5698157u);r4=p;}
{u32 x=8115460u,p=r4-4;ST(u32,4,p,x,5698159u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5698164u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5698165u);r4=p;}
r1=(92u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5698176u,5698171u);r4=p;pc=t;goto out;}
L56f280:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56f28e;
L56f284:steps+=2;
ST(u8,1,(20u+r4),34u,5698180u);
goto L56f394;
L56f28e:steps+=3;
r6=8115468u;
r1=(76u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5698204u,5698199u);r4=p;pc=t;goto out;}
L56f29c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56f2aa;
L56f2a0:steps+=2;
ST(u8,1,(20u+r4),39u,5698208u);
goto L56f394;
L56f2aa:steps+=3;
r6=8115476u;
r1=(76u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5698232u,5698227u);r4=p;pc=t;goto out;}
L56f2b8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56f2c6;
L56f2bc:steps+=2;
ST(u8,1,(20u+r4),32u,5698236u);
goto L56f394;
L56f2c6:steps+=3;
r6=8115484u;
r1=(76u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5698260u,5698255u);r4=p;pc=t;goto out;}
L56f2d4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56f2e2;
L56f2d8:steps+=2;
ST(u8,1,(20u+r4),10u,5698264u);
goto L56f394;
L56f2e2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5698274u);r4=p;}
r1=(80u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5698285u,5698280u);r4=p;pc=t;goto out;}
L56f2ed:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5698285u),y=(35u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56f394;
L56f2f6:steps+=2;
{u32 x=LD(u32,4,(96u+r4),5698294u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56f394;
L56f301:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5698305u);r4=p;}
r1=(80u+r4);
ST(u32,4,(32u+r4),38u,5698311u);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5698324u,5698319u);r4=p;pc=t;goto out;}
L56f314:steps+=3;
{u32 x=LD(u8,1,(0u+r0),5698324u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(76u+r4);
if(!zf)goto L56f369;
L56f31d:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5698333u);r4=p;}
r1=2u;
r6=(52u+r4);
r3=(32u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5698353u,5698348u);r4=p;pc=t;goto out;}
L56f331:steps+=7;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(68u+r4),r4,5698358u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5698362u);r4=p;}
r7=8110116u;
ST(u8,1,(148u+r4),2u,5698368u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5698381u,5698376u);r4=p;pc=t;goto out;}
L56f34d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r3;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5698391u,5698386u);r4=p;pc=t;goto out;}
L56f357:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(48u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5698403u,5698398u);r4=p;pc=t;goto out;}
L56f363:steps+=2;
r3=LD(u32,4,(44u+r4),5698403u);
goto L56f38c;
L56f369:steps+=7;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(68u+r4),r4,5698414u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5698418u);r4=p;}
r1=1u;
r7=(60u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5698434u,5698429u);r4=p;pc=t;goto out;}
L56f382:steps+=2;
r6=r7;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5698441u,5698436u);r4=p;pc=t;goto out;}
L56f389:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56f38c:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r4),5698444u)))<<0)&255u);
ST(u8,1,(20u+r4),((r0>>0)&255u),5698448u);
L56f394:steps+=3;
ST(u8,1,(116u+r4),0u,5698452u);
{u32 x=LD(u32,4,(100u+r4),5698457u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56f3ad;
L56f3a0:steps+=3;
r1=LD(u32,4,(80u+r4),5698464u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5698468u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5698474u,5698469u);r4=p;pc=t;goto out;}
L56f3aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56f3ad:steps+=1;
r6=LD(u32,4,(32u+r4),5698477u);
L56f3b1:steps+=5;
r2=LD(u32,4,(20u+r4),5698481u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5698485u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5698486u);r4=p;}
r1=r6;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5698495u,5698490u);r4=p;pc=t;goto out;}
L56f3bf:steps+=4;
r0=LD(u32,4,(20u+r3),5698495u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5697952u;goto out_flags;}goto L56f1a0;}
L56f3cd:steps+=11;
r0=r6;
r1=LD(u32,4,(108u+r4),5698511u);
ST(u32,4,(0u+X->fs),r1,5698515u);
{u32 x=LD(u32,4,r4,5698522u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5698523u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5698524u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5698525u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5698526u);r4+=4;r3=x;}
r1=LD(u32,4,(84u+r4),5698527u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5698538u,5698533u);r4=p;pc=t;goto out;}
L56f3ea:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5698541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56f3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5698544u:goto L56f3f0;
case 5698649u:goto L56f459;
case 5698651u:goto L56f45b;
case 5698656u:goto L56f460;
case 5698662u:goto L56f466;
case 5698667u:goto L56f46b;
case 5698670u:goto L56f46e;
case 5698684u:goto L56f47c;
case 5698706u:goto L56f492;
case 5698717u:goto L56f49d;
case 5698741u:goto L56f4b5;
case 5698772u:goto L56f4d4;
case 5698776u:goto L56f4d8;
case 5698786u:goto L56f4e2;
case 5698809u:goto L56f4f9;
case 5698813u:goto L56f4fd;
case 5698823u:goto L56f507;
case 5698846u:goto L56f51e;
case 5698850u:goto L56f522;
case 5698860u:goto L56f52c;
case 5698883u:goto L56f543;
case 5698887u:goto L56f547;
case 5698897u:goto L56f551;
case 5698911u:goto L56f55f;
case 5698915u:goto L56f563;
case 5698925u:goto L56f56d;
case 5698939u:goto L56f57b;
case 5698943u:goto L56f57f;
case 5698953u:goto L56f589;
case 5698967u:goto L56f597;
case 5698971u:goto L56f59b;
case 5698981u:goto L56f5a5;
case 5698992u:goto L56f5b0;
case 5699002u:goto L56f5ba;
case 5699013u:goto L56f5c5;
case 5699032u:goto L56f5d8;
case 5699046u:goto L56f5e6;
case 5699062u:goto L56f5f6;
case 5699085u:goto L56f60d;
case 5699095u:goto L56f617;
case 5699107u:goto L56f623;
case 5699109u:goto L56f625;
case 5699130u:goto L56f63a;
case 5699137u:goto L56f641;
case 5699140u:goto L56f644;
case 5699149u:goto L56f64d;
case 5699161u:goto L56f659;
case 5699171u:goto L56f663;
case 5699174u:goto L56f666;
case 5699178u:goto L56f66a;
case 5699182u:goto L56f66e;
case 5699192u:goto L56f678;
case 5699206u:goto L56f686;
case 5699235u:goto L56f6a3;
default:goto out_flags;}
L56f3f0:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5698544u);r4=p;}
{u32 x=7801961u,p=r4-4;ST(u32,4,p,x,5698546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5698551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5698557u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5698561u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5698568u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5698572u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5698573u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5698574u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5698575u);r4=p;}
r0=LD(u32,4,(8474856u),5698576u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5698583u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,5698588u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,5698598u);
r6=r2;
ST(u32,4,(24u+r7),7u,5698604u);
ST(u32,4,(20u+r7),r3,5698611u);
ST(u32,4,(28u+r4),r7,5698614u);
ST(u32,4,(24u+r4),r6,5698618u);
ST(u16,2,(4u+r7),((r3>>0)&65535u),5698622u);
ST(u32,4,(108u+r4),r3,5698626u);
r0=LD(u32,4,(20u+r6),5698630u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),1u,5698635u);
if(!cf)goto L56f686;
L56f459:steps+=1;
if((cf|zf))goto L56f460;
L56f45b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5698656u,5698651u);r4=p;pc=t;goto out;}
L56f460:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5698656u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56f46b;
L56f466:steps+=2;
r0=LD(u32,4,(4u+r6),5698662u);
goto L56f46e;
L56f46b:steps+=1;
r0=(4u+r6);
L56f46e:steps+=3;
r5=LD(u16,2,(0u+r0+(r3<<1)),5698670u);
{u32 x=((r5>>0)&65535u),y=(38u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56f66e;
L56f47c:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5698688u);r4=p;}
r2=r3;
r1=r6;
ST(u32,4,(24u+r4),59u,5698693u);
{u32 t=5778640u,p=r4-4;ST(u32,4,p,5698706u,5698701u);r4=p;pc=t;goto out;}
L56f492:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56f66a;
L56f49d:steps+=8;
r2=LD(u32,4,(24u+r4),5698717u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5698728u);r4=p;}
r1=(1u+r3);
r6=(72u+r4);
{u32 t=5764768u,p=r4-4;ST(u32,4,p,5698741u,5698736u);r4=p;pc=t;goto out;}
L56f4b5:steps+=7;
ST(u32,4,(108u+r4),1u,5698741u);
r0=LD(u32,4,(88u+r4),5698749u);
r3=r7;
{u32 x=8115488u,p=r4-4;ST(u32,4,p,x,5698755u);r4=p;}
r7=2u;
r1=r6;
{u32 t=5850992u,p=r4-4;ST(u32,4,p,5698772u,5698767u);r4=p;pc=t;goto out;}
L56f4d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56f4e2;
L56f4d8:steps+=2;
r5=60u;
goto L56f64d;
L56f4e2:steps+=5;
r0=LD(u32,4,(88u+r4),5698786u);
{u32 x=8115496u,p=r4-4;ST(u32,4,p,x,5698790u);r4=p;}
r7=3u;
r1=(72u+r4);
{u32 t=5850992u,p=r4-4;ST(u32,4,p,5698809u,5698804u);r4=p;pc=t;goto out;}
L56f4f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56f507;
L56f4fd:steps+=2;
r5=38u;
goto L56f64d;
L56f507:steps+=5;
r0=LD(u32,4,(88u+r4),5698823u);
{u32 x=8115504u,p=r4-4;ST(u32,4,p,x,5698827u);r4=p;}
r7=2u;
r1=(72u+r4);
{u32 t=5850992u,p=r4-4;ST(u32,4,p,5698846u,5698841u);r4=p;pc=t;goto out;}
L56f51e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56f52c;
L56f522:steps+=2;
r5=62u;
goto L56f64d;
L56f52c:steps+=5;
r0=LD(u32,4,(88u+r4),5698860u);
{u32 x=8115512u,p=r4-4;ST(u32,4,p,x,5698864u);r4=p;}
r7=4u;
r1=(72u+r4);
{u32 t=5850992u,p=r4-4;ST(u32,4,p,5698883u,5698878u);r4=p;pc=t;goto out;}
L56f543:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56f551;
L56f547:steps+=2;
r5=34u;
goto L56f64d;
L56f551:steps+=3;
r6=8115524u;
r1=(68u+r4);
{u32 t=5837728u,p=r4-4;ST(u32,4,p,5698911u,5698906u);r4=p;pc=t;goto out;}
L56f55f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56f56d;
L56f563:steps+=2;
r5=39u;
goto L56f64d;
L56f56d:steps+=3;
r6=8115536u;
r1=(68u+r4);
{u32 t=5837728u,p=r4-4;ST(u32,4,p,5698939u,5698934u);r4=p;pc=t;goto out;}
L56f57b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56f589;
L56f57f:steps+=2;
r5=32u;
goto L56f64d;
L56f589:steps+=3;
r6=8115548u;
r1=(68u+r4);
{u32 t=5837728u,p=r4-4;ST(u32,4,p,5698967u,5698962u);r4=p;pc=t;goto out;}
L56f597:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56f5a5;
L56f59b:steps+=2;
r5=10u;
goto L56f64d;
L56f5a5:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5698981u);r4=p;}
r1=(72u+r4);
{u32 t=5764576u,p=r4-4;ST(u32,4,p,5698992u,5698987u);r4=p;pc=t;goto out;}
L56f5b0:steps+=2;
{u32 x=LD(u16,2,(0u+r0),5698992u),y=(35u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56f64d;
L56f5ba:steps+=2;
{u32 x=LD(u32,4,(88u+r4),5699002u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56f64d;
L56f5c5:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5699013u);r4=p;}
r1=(72u+r4);
ST(u32,4,(24u+r4),38u,5699019u);
{u32 t=5764576u,p=r4-4;ST(u32,4,p,5699032u,5699027u);r4=p;pc=t;goto out;}
L56f5d8:steps+=4;
{u32 x=LD(u16,2,(0u+r0),5699032u),y=(120u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r7=(20u+r4);
r2=(68u+r4);
if(!zf)goto L56f625;
L56f5e6:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5699046u);r4=p;}
r1=2u;
r6=(44u+r4);
{u32 t=5764768u,p=r4-4;ST(u32,4,p,5699062u,5699057u);r4=p;pc=t;goto out;}
L56f5f6:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(64u+r4),r4,5699067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5699071u);r4=p;}
ST(u8,1,(140u+r4),2u,5699072u);
{u32 t=5843904u,p=r4-4;ST(u32,4,p,5699085u,5699080u);r4=p;pc=t;goto out;}
L56f60d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r7;
{u32 t=5691344u,p=r4-4;ST(u32,4,p,5699095u,5699090u);r4=p;pc=t;goto out;}
L56f617:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(40u+r4);
{u32 t=5333888u,p=r4-4;ST(u32,4,p,5699107u,5699102u);r4=p;pc=t;goto out;}
L56f623:steps+=1;
goto L56f644;
L56f625:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(64u+r4),r4,5699114u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5699118u);r4=p;}
r1=1u;
{u32 t=5764768u,p=r4-4;ST(u32,4,p,5699130u,5699125u);r4=p;pc=t;goto out;}
L56f63a:steps+=2;
r6=r7;
{u32 t=5691344u,p=r4-4;ST(u32,4,p,5699137u,5699132u);r4=p;pc=t;goto out;}
L56f641:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56f644:steps+=2;
r2=(r2&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(20u+r4),5699140u))))<<0)&65535u);
r5=((r2>>0)&65535u);
L56f64d:steps+=3;
ST(u8,1,(108u+r4),0u,5699149u);
{u32 x=LD(u32,4,(92u+r4),5699154u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56f666;
L56f659:steps+=3;
r0=LD(u32,4,(72u+r4),5699161u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5699165u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5699171u,5699166u);r4=p;pc=t;goto out;}
L56f663:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56f666:steps+=1;
r6=LD(u32,4,(24u+r4),5699174u);
L56f66a:steps+=1;
r7=LD(u32,4,(28u+r4),5699178u);
L56f66e:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5699182u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5699183u);r4=p;}
r1=r7;
{u32 t=5778464u,p=r4-4;ST(u32,4,p,5699192u,5699187u);r4=p;pc=t;goto out;}
L56f678:steps+=4;
r0=LD(u32,4,(20u+r6),5699192u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5698656u;goto out_flags;}goto L56f460;}
L56f686:steps+=11;
r0=r7;
r1=LD(u32,4,(100u+r4),5699208u);
ST(u32,4,(0u+X->fs),r1,5699212u);
{u32 x=LD(u32,4,r4,5699219u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5699220u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5699221u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5699222u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5699223u);r4+=4;r3=x;}
r1=LD(u32,4,(76u+r4),5699224u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5699235u,5699230u);r4=p;pc=t;goto out;}
L56f6a3:steps+=2;
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5699238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56f6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5699248u:goto L56f6b0;
case 5699339u:goto L56f70b;
case 5699341u:goto L56f70d;
case 5699346u:goto L56f712;
case 5699352u:goto L56f718;
case 5699357u:goto L56f71d;
case 5699360u:goto L56f720;
case 5699371u:goto L56f72b;
case 5699375u:goto L56f72f;
case 5699389u:goto L56f73d;
case 5699394u:goto L56f742;
case 5699398u:goto L56f746;
case 5699400u:goto L56f748;
case 5699411u:goto L56f753;
case 5699425u:goto L56f761;
case 5699439u:goto L56f76f;
case 5699441u:goto L56f771;
case 5699455u:goto L56f77f;
case 5699457u:goto L56f781;
case 5699471u:goto L56f78f;
case 5699473u:goto L56f791;
case 5699487u:goto L56f79f;
case 5699489u:goto L56f7a1;
case 5699503u:goto L56f7af;
case 5699505u:goto L56f7b1;
case 5699519u:goto L56f7bf;
case 5699521u:goto L56f7c1;
case 5699535u:goto L56f7cf;
case 5699549u:goto L56f7dd;
default:goto out_flags;}
L56f6b0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5699248u);r4=p;}
{u32 x=7821737u,p=r4-4;ST(u32,4,p,x,5699250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5699255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5699261u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5699265u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5699266u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5699267u);r4=p;}
r0=LD(u32,4,(8474856u),5699268u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5699275u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,5699280u);
r5=LD(u32,4,(44u+r4),5699286u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,5699292u);
ST(u32,4,(24u+r6),15u,5699296u);
ST(u32,4,(20u+r6),r7,5699303u);
ST(u32,4,(24u+r4),r6,5699306u);
ST(u8,1,(4u+r6),0u,5699310u);
ST(u32,4,(36u+r4),r7,5699314u);
r0=LD(u32,4,(20u+r5),5699318u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),1u,5699325u);
if(!cf)goto L56f7dd;
L56f70b:steps+=1;
if((cf|zf))goto L56f712;
L56f70d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5699346u,5699341u);r4=p;pc=t;goto out;}
L56f712:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5699346u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56f71d;
L56f718:steps+=2;
r0=LD(u32,4,(4u+r5),5699352u);
goto L56f720;
L56f71d:steps+=1;
r0=(4u+r5);
L56f720:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),5699360u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),5699365u);
if(!zf)goto L56f746;
L56f72b:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56f742;
L56f72f:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5699375u);r4=p;}
{u32 x=8104308u,p=r4-4;ST(u32,4,p,x,5699377u);r4=p;}
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5699389u,5699384u);r4=p;pc=t;goto out;}
L56f73d:steps+=1;
goto L56f7cf;
L56f742:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L56f748;
L56f746:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L56f748:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(4294967286u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56f7c1;
L56f753:steps+=2;
r0=LD(u8,1,(5699600u+r0),5699411u);
{pc=LD(u32,4,(5699572u+(r0<<2)),5699418u);if(steps>=X->end)goto out_flags;goto dispatch;}
L56f761:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5699425u);r4=p;}
{u32 x=8115564u,p=r4-4;ST(u32,4,p,x,5699427u);r4=p;}
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5699439u,5699434u);r4=p;pc=t;goto out;}
L56f76f:steps+=1;
goto L56f7cf;
L56f771:steps+=4;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5699441u);r4=p;}
{u32 x=8115572u,p=r4-4;ST(u32,4,p,x,5699443u);r4=p;}
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5699455u,5699450u);r4=p;pc=t;goto out;}
L56f77f:steps+=1;
goto L56f7cf;
L56f781:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5699457u);r4=p;}
{u32 x=8115580u,p=r4-4;ST(u32,4,p,x,5699459u);r4=p;}
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5699471u,5699466u);r4=p;pc=t;goto out;}
L56f78f:steps+=1;
goto L56f7cf;
L56f791:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5699473u);r4=p;}
{u32 x=8115588u,p=r4-4;ST(u32,4,p,x,5699475u);r4=p;}
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5699487u,5699482u);r4=p;pc=t;goto out;}
L56f79f:steps+=1;
goto L56f7cf;
L56f7a1:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5699489u);r4=p;}
{u32 x=8115596u,p=r4-4;ST(u32,4,p,x,5699491u);r4=p;}
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5699503u,5699498u);r4=p;pc=t;goto out;}
L56f7af:steps+=1;
goto L56f7cf;
L56f7b1:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5699505u);r4=p;}
{u32 x=8115604u,p=r4-4;ST(u32,4,p,x,5699507u);r4=p;}
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5699519u,5699514u);r4=p;pc=t;goto out;}
L56f7bf:steps+=1;
goto L56f7cf;
L56f7c1:steps+=5;
r1=LD(u32,4,(16u+r4),5699521u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5699525u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5699526u);r4=p;}
r1=r6;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5699535u,5699530u);r4=p;pc=t;goto out;}
L56f7cf:steps+=4;
r0=LD(u32,4,(20u+r5),5699535u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5699346u;goto out_flags;}goto L56f712;}
L56f7dd:steps+=9;
r0=r6;
r1=LD(u32,4,(28u+r4),5699551u);
ST(u32,4,(0u+X->fs),r1,5699555u);
{u32 x=LD(u32,4,r4,5699562u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5699563u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5699564u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5699565u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5699569u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
