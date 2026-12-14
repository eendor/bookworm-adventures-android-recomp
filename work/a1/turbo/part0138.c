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
u32 a1_f67cf50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6803280u:goto L67cf50;
case 6803416u:goto L67cfd8;
case 6803427u:goto L67cfe3;
case 6803439u:goto L67cfef;
case 6803454u:goto L67cffe;
default:goto out_flags;}
L67cf50:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6803280u);r4=p;}
{u32 x=7886609u,p=r4-4;ST(u32,4,p,x,6803282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6803287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6803293u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6803297u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6803298u);r4=p;}
r0=LD(u32,4,(8474856u),6803299u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6803306u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6803311u);
r6=r1;
ST(u32,4,(20u+r4),r6,6803319u);
r7=(224u+r6);
r0=(264u+r6);
ST(u32,4,(0u+r6),8145972u,6803335u);
ST(u32,4,(136u+r6),8146432u,6803341u);
ST(u32,4,(0u+r7),8146464u,6803351u);
ST(u32,4,(0u+r0),8146504u,6803357u);
ST(u32,4,(268u+r6),8146544u,6803363u);
ST(u32,4,(272u+r6),8146564u,6803373u);
ST(u32,4,(276u+r6),8146572u,6803383u);
ST(u32,4,(280u+r6),8146580u,6803393u);
ST(u32,4,(32u+r4),1u,6803403u);
{u32 t=6673056u,p=r4-4;ST(u32,4,p,6803416u,6803411u);r4=p;pc=t;goto out;}
L67cfd8:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6803416u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6803418u);r4=p;}
r1=r6;
{u32 t=5345056u,p=r4-4;ST(u32,4,p,6803427u,6803422u);r4=p;pc=t;goto out;}
L67cfe3:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,6803429u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,6803439u,6803434u);r4=p;pc=t;goto out;}
L67cfef:steps+=3;
r1=r6;
ST(u32,4,(32u+r4),4294967295u,6803441u);
{u32 t=5371840u,p=r4-4;ST(u32,4,p,6803454u,6803449u);r4=p;pc=t;goto out;}
L67cffe:steps+=7;
r1=LD(u32,4,(24u+r4),6803454u);
ST(u32,4,(0u+X->fs),r1,6803458u);
{u32 x=LD(u32,4,r4,6803465u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6803466u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6803467u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6803471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6803472u:goto L67d010;
default:goto out_flags;}
L67d010:steps+=2;
r0=(4294967032u+r1);
{pc=LD(u32,4,r4,6803478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6803488u:goto L67d020;
default:goto out_flags;}
L67d020:steps+=2;
r0=(4294967032u+r1);
{pc=LD(u32,4,r4,6803494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6803504u:goto L67d030;
case 6803545u:goto L67d059;
default:goto out_flags;}
L67d030:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6803504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(224u+r1),6803510u);
r0=LD(u32,4,(32u+r0),6803516u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6803525u);r4=p;}
{u32 x=r1,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039504u,p=r4-4;ST(u32,4,p,x,6803533u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6803542u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6803545u,6803543u);r4=p;pc=t;goto out;}
L67d059:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6803547u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6803548u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6803552u:goto L67d060;
case 6803606u:goto L67d096;
case 6803627u:goto L67d0ab;
default:goto out_flags;}
L67d060:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6803552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6803564u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6803567u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6803568u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6803569u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(288u+r7),r0,6803581u);
ST(u32,4,(16u+r4),r1,6803587u);
ST(u32,4,(20u+r4),r0,6803591u);
r3=(224u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6803606u,6803601u);r4=p;pc=t;goto out;}
L67d096:steps+=8;
r0=LD(u32,4,(0u+r3),6803606u);
r2=LD(u32,4,(32u+r0),6803608u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6803611u);r4=p;}
{u32 x=8039528u,p=r4-4;ST(u32,4,p,x,6803613u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6803622u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6803627u,6803625u);r4=p;pc=t;goto out;}
L67d0ab:steps+=7;
ST(u32,4,(288u+r7),0u,6803627u);
{u32 x=LD(u32,4,r4,6803637u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6803638u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6803639u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6803642u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6803643u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6803648u:goto L67d0c0;
case 6803702u:goto L67d0f6;
case 6803723u:goto L67d10b;
case 6803744u:goto L67d120;
default:goto out_flags;}
L67d0c0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6803648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6803660u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6803663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6803664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6803665u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(288u+r7),r0,6803677u);
ST(u32,4,(16u+r4),r1,6803683u);
ST(u32,4,(20u+r4),r0,6803687u);
r3=(224u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6803702u,6803697u);r4=p;pc=t;goto out;}
L67d0f6:steps+=8;
r0=LD(u32,4,(0u+r3),6803702u);
r2=LD(u32,4,(32u+r0),6803704u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6803707u);r4=p;}
{u32 x=8039536u,p=r4-4;ST(u32,4,p,x,6803709u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6803718u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6803723u,6803721u);r4=p;pc=t;goto out;}
L67d10b:steps+=7;
ST(u32,4,(288u+r7),0u,6803723u);
{u32 x=LD(u32,4,r4,6803733u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6803734u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6803735u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6803738u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6803739u);r4+=8;goto out;}
L67d120:steps+=1;
{pc=LD(u32,4,r4,6803744u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6803760u:goto L67d130;
default:goto out_flags;}
L67d130:steps+=1;
{pc=5356032u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6803776u:goto L67d140;
case 6803872u:goto L67d1a0;
case 6803882u:goto L67d1aa;
default:goto out_flags;}
L67d140:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6803776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6803788u);r4=p;}
r6=LD(u32,4,(8547524u),6803789u);
r0=LD(u32,4,(120u+r6),6803795u);
r2=LD(u32,4,(8u+r0),6803798u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6803801u);r4=p;}
r7=LD(u32,4,(8u+r5),6803802u);
ST(u32,4,(8u+r2),r7,6803805u);
ST(u32,4,(0u+r2),4u,6803808u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6803819u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6803819u);}
r0=LD(u32,4,(120u+r6),6803822u);
r2=LD(u32,4,(8u+r0),6803825u);
r6=LD(u32,4,(12u+r5),6803828u);
ST(u32,4,(0u+r2),4u,6803831u);
ST(u32,4,(8u+r2),r6,6803837u);
{u32 x=LD(u32,4,(8u+r0),6803840u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6803840u);}
r0=LD(u32,4,(224u+r1),6803843u);
r0=LD(u32,4,(32u+r0),6803849u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6803852u);r4=p;}
{u32 x=r1,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039548u,p=r4-4;ST(u32,4,p,x,6803860u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6803869u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6803872u,6803870u);r4=p;pc=t;goto out;}
L67d1a0:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6803876u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6803882u,6803877u);r4=p;pc=t;goto out;}
L67d1aa:steps+=5;
{u32 x=LD(u32,4,r4,6803882u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6803883u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6803886u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6803887u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6803904u:goto L67d1c0;
case 6803945u:goto L67d1e9;
case 6803952u:goto L67d1f0;
default:goto out_flags;}
L67d1c0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6803904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(224u+r1),6803910u);
r0=LD(u32,4,(32u+r0),6803916u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6803925u);r4=p;}
{u32 x=r1,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039564u,p=r4-4;ST(u32,4,p,x,6803933u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6803942u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6803945u,6803943u);r4=p;pc=t;goto out;}
L67d1e9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6803947u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6803948u);r4+=4;goto out;}
L67d1f0:steps+=1;
{pc=LD(u32,4,r4,6803952u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6803968u:goto L67d200;
case 6804009u:goto L67d229;
case 6804016u:goto L67d230;
default:goto out_flags;}
L67d200:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6803968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(224u+r1),6803974u);
r0=LD(u32,4,(32u+r0),6803980u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6803989u);r4=p;}
{u32 x=r1,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039576u,p=r4-4;ST(u32,4,p,x,6803997u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6804006u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6804009u,6804007u);r4=p;pc=t;goto out;}
L67d229:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6804011u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6804012u);r4+=4;goto out;}
L67d230:steps+=1;
{pc=LD(u32,4,r4,6804016u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804032u:goto L67d240;
case 6804128u:goto L67d2a0;
default:goto out_flags;}
L67d240:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6804032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6804044u);r4=p;}
r6=LD(u32,4,(8547524u),6804045u);
r0=LD(u32,4,(120u+r6),6804051u);
r2=LD(u32,4,(8u+r0),6804054u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6804057u);r4=p;}
r7=LD(u32,4,(8u+r5),6804058u);
ST(u32,4,(8u+r2),r7,6804061u);
ST(u32,4,(0u+r2),4u,6804064u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6804075u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6804075u);}
r0=LD(u32,4,(120u+r6),6804078u);
r2=LD(u32,4,(8u+r0),6804081u);
r6=LD(u32,4,(12u+r5),6804084u);
ST(u32,4,(0u+r2),4u,6804087u);
ST(u32,4,(8u+r2),r6,6804093u);
{u32 x=LD(u32,4,(8u+r0),6804096u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6804096u);}
r0=LD(u32,4,(224u+r1),6804099u);
r0=LD(u32,4,(32u+r0),6804105u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6804108u);r4=p;}
{u32 x=r1,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039588u,p=r4-4;ST(u32,4,p,x,6804116u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6804125u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6804128u,6804126u);r4=p;pc=t;goto out;}
L67d2a0:steps+=5;
{u32 x=LD(u32,4,r4,6804128u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6804129u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6804132u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6804133u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804144u:goto L67d2b0;
default:goto out_flags;}
L67d2b0:steps+=1;
{pc=5374720u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804160u:goto L67d2c0;
case 6804256u:goto L67d320;
default:goto out_flags;}
L67d2c0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6804160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6804172u);r4=p;}
r6=LD(u32,4,(8547524u),6804173u);
r0=LD(u32,4,(120u+r6),6804179u);
r2=LD(u32,4,(8u+r0),6804182u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6804185u);r4=p;}
r7=LD(u32,4,(8u+r5),6804186u);
ST(u32,4,(8u+r2),r7,6804189u);
ST(u32,4,(0u+r2),4u,6804192u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6804203u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6804203u);}
r0=LD(u32,4,(120u+r6),6804206u);
r2=LD(u32,4,(8u+r0),6804209u);
r6=LD(u32,4,(12u+r5),6804212u);
ST(u32,4,(0u+r2),4u,6804215u);
ST(u32,4,(8u+r2),r6,6804221u);
{u32 x=LD(u32,4,(8u+r0),6804224u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6804224u);}
r0=LD(u32,4,(224u+r1),6804227u);
r0=LD(u32,4,(32u+r0),6804233u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6804236u);r4=p;}
{u32 x=r1,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039600u,p=r4-4;ST(u32,4,p,x,6804244u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6804253u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6804256u,6804254u);r4=p;pc=t;goto out;}
L67d320:steps+=5;
{u32 x=LD(u32,4,r4,6804256u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6804257u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6804260u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6804261u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804272u:goto L67d330;
default:goto out_flags;}
L67d330:steps+=1;
{pc=5374464u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804288u:goto L67d340;
case 6804337u:goto L67d371;
default:goto out_flags;}
L67d340:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6804288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6804294u);
r2=LD(u32,4,(16u+r5),6804297u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6804306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6804307u);r4=p;}
r0=LD(u32,4,(12u+r5),6804308u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6804311u);r4=p;}
r2=LD(u32,4,(8u+r5),6804312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6804315u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6804316u);r4=p;}
{u32 x=8039612u,p=r4-4;ST(u32,4,p,x,6804317u);r4=p;}
{u32 x=r1,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,6804337u,6804332u);r4=p;pc=t;goto out;}
L67d371:steps+=4;
{u32 x=LD(u32,4,r4,6804337u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6804340u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6804341u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804352u:goto L67d380;
default:goto out_flags;}
L67d380:steps+=1;
{pc=5374688u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804368u:goto L67d390;
case 6804417u:goto L67d3c1;
case 6804432u:goto L67d3d0;
default:goto out_flags;}
L67d390:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6804368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6804374u);
r2=LD(u32,4,(16u+r5),6804377u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6804386u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6804387u);r4=p;}
r0=LD(u32,4,(12u+r5),6804388u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6804391u);r4=p;}
r2=LD(u32,4,(8u+r5),6804392u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6804395u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6804396u);r4=p;}
{u32 x=8039624u,p=r4-4;ST(u32,4,p,x,6804397u);r4=p;}
{u32 x=r1,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,6804417u,6804412u);r4=p;pc=t;goto out;}
L67d3c1:steps+=4;
{u32 x=LD(u32,4,r4,6804417u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6804420u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6804421u);r4+=20;goto out;}
L67d3d0:steps+=1;
{pc=LD(u32,4,r4,6804432u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804448u:goto L67d3e0;
case 6804517u:goto L67d425;
case 6804528u:goto L67d430;
default:goto out_flags;}
L67d3e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6804448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6804454u);
r0=LD(u32,4,(120u+r0),6804459u);
r2=LD(u32,4,(8u+r0),6804462u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6804471u);r4=p;}
r6=LD(u32,4,(8u+r5),6804472u);
ST(u32,4,(0u+r2),4u,6804475u);
ST(u32,4,(8u+r2),r6,6804481u);
{u32 x=LD(u32,4,(8u+r0),6804484u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6804484u);}
r2=LD(u32,4,(224u+r1),6804488u);
r2=LD(u32,4,(32u+r2),6804494u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6804497u);r4=p;}
{u32 x=r1,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039632u,p=r4-4;ST(u32,4,p,x,6804505u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6804514u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6804517u,6804515u);r4=p;pc=t;goto out;}
L67d425:steps+=4;
{u32 x=LD(u32,4,r4,6804517u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6804520u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6804521u);r4+=8;goto out;}
L67d430:steps+=1;
{pc=LD(u32,4,r4,6804528u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804544u:goto L67d440;
case 6804594u:goto L67d472;
case 6804618u:goto L67d48a;
default:goto out_flags;}
L67d440:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6804544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6804556u)))<<0)&255u);
r2=LD(u32,4,(8547524u),6804559u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6804565u);r4=p;}
r6=(224u+r1);
r1=(4u+r4);
ST(u8,1,(4u+r4),((r0>>0)&255u),6804576u);
r0=LD(u32,4,(120u+r2),6804580u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6804583u);r4=p;}
ST(u8,1,(9u+r4),0u,6804584u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6804594u,6804589u);r4=p;pc=t;goto out;}
L67d472:steps+=9;
r0=LD(u32,4,(0u+r6),6804594u);
r2=LD(u32,4,(32u+r0),6804596u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6804602u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,6804604u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6804613u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6804618u,6804616u);r4=p;pc=t;goto out;}
L67d48a:steps+=4;
{u32 x=LD(u32,4,r4,6804618u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6804621u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6804622u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804640u:goto L67d4a0;
default:goto out_flags;}
L67d4a0:steps+=1;
{pc=5357264u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804656u:goto L67d4b0;
case 6804725u:goto L67d4f5;
case 6804736u:goto L67d500;
default:goto out_flags;}
L67d4b0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6804656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6804662u);
r0=LD(u32,4,(120u+r0),6804667u);
r2=LD(u32,4,(8u+r0),6804670u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6804679u);r4=p;}
r6=LD(u32,4,(8u+r5),6804680u);
ST(u32,4,(0u+r2),4u,6804683u);
ST(u32,4,(8u+r2),r6,6804689u);
{u32 x=LD(u32,4,(8u+r0),6804692u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6804692u);}
r2=LD(u32,4,(224u+r1),6804696u);
r2=LD(u32,4,(32u+r2),6804702u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6804705u);r4=p;}
{u32 x=r1,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039652u,p=r4-4;ST(u32,4,p,x,6804713u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6804722u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6804725u,6804723u);r4=p;pc=t;goto out;}
L67d4f5:steps+=4;
{u32 x=LD(u32,4,r4,6804725u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6804728u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6804729u);r4+=8;goto out;}
L67d500:steps+=1;
{pc=LD(u32,4,r4,6804736u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804752u:goto L67d510;
case 6804821u:goto L67d555;
default:goto out_flags;}
L67d510:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6804752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6804758u);
r0=LD(u32,4,(120u+r0),6804763u);
r2=LD(u32,4,(8u+r0),6804766u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6804775u);r4=p;}
r6=LD(u32,4,(8u+r5),6804776u);
ST(u32,4,(0u+r2),4u,6804779u);
ST(u32,4,(8u+r2),r6,6804785u);
{u32 x=LD(u32,4,(8u+r0),6804788u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6804788u);}
r2=LD(u32,4,(224u+r1),6804792u);
r2=LD(u32,4,(32u+r2),6804798u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6804801u);r4=p;}
{u32 x=r1,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039660u,p=r4-4;ST(u32,4,p,x,6804809u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6804818u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6804821u,6804819u);r4=p;pc=t;goto out;}
L67d555:steps+=4;
{u32 x=LD(u32,4,r4,6804821u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6804824u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6804825u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804832u:goto L67d560;
default:goto out_flags;}
L67d560:steps+=1;
{pc=5357184u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804848u:goto L67d570;
case 6804889u:goto L67d599;
default:goto out_flags;}
L67d570:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6804848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(224u+r1),6804854u);
r0=LD(u32,4,(32u+r0),6804860u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6804869u);r4=p;}
{u32 x=r1,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039668u,p=r4-4;ST(u32,4,p,x,6804877u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6804886u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6804889u,6804887u);r4=p;pc=t;goto out;}
L67d599:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6804891u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6804892u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804896u:goto L67d5a0;
default:goto out_flags;}
L67d5a0:steps+=1;
{pc=5357200u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804912u:goto L67d5b0;
case 6804953u:goto L67d5d9;
default:goto out_flags;}
L67d5b0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6804912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(224u+r1),6804918u);
r0=LD(u32,4,(32u+r0),6804924u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6804933u);r4=p;}
{u32 x=r1,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039680u,p=r4-4;ST(u32,4,p,x,6804941u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6804950u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6804953u,6804951u);r4=p;pc=t;goto out;}
L67d5d9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6804955u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6804956u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804960u:goto L67d5e0;
default:goto out_flags;}
L67d5e0:steps+=1;
{pc=5357040u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804976u:goto L67d5f0;
case 6805017u:goto L67d619;
case 6805026u:goto L67d622;
case 6805040u:goto L67d630;
default:goto out_flags;}
L67d5f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6804976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(224u+r1),6804982u);
r0=LD(u32,4,(32u+r0),6804988u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6804997u);r4=p;}
{u32 x=r1,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,6805005u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6805014u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6805017u,6805015u);r4=p;pc=t;goto out;}
L67d619:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6805020u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6805026u,6805021u);r4=p;pc=t;goto out;}
L67d622:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6805028u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6805029u);r4+=4;goto out;}
L67d630:steps+=1;
{pc=LD(u32,4,r4,6805040u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805056u:goto L67d640;
case 6805146u:goto L67d69a;
case 6805168u:goto L67d6b0;
default:goto out_flags;}
L67d640:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6805056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805068u);r4=p;}
r6=LD(u32,4,(8547524u),6805069u);
r0=LD(u32,4,(120u+r6),6805075u);
r2=LD(u32,4,(8u+r0),6805078u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6805081u);r4=p;}
r7=LD(u32,4,(8u+r5),6805082u);
ST(u32,4,(8u+r2),r7,6805085u);
ST(u32,4,(0u+r2),4u,6805088u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6805099u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6805099u);}
r0=LD(u32,4,(120u+r6),6805102u);
r2=LD(u32,4,(8u+r0),6805105u);
r6=LD(u32,4,(12u+r5),6805108u);
ST(u32,4,(0u+r2),4u,6805111u);
ST(u32,4,(8u+r2),r6,6805117u);
{u32 x=LD(u32,4,(8u+r0),6805120u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6805120u);}
r0=LD(u32,4,(88u+r1),6805123u);
r0=LD(u32,4,(32u+r0),6805126u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6805129u);r4=p;}
{u32 x=r1,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039704u,p=r4-4;ST(u32,4,p,x,6805134u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6805143u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6805146u,6805144u);r4=p;pc=t;goto out;}
L67d69a:steps+=5;
{u32 x=LD(u32,4,r4,6805146u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6805147u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6805150u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6805151u);r4+=12;goto out;}
L67d6b0:steps+=1;
{pc=LD(u32,4,r4,6805168u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805184u:goto L67d6c0;
case 6805247u:goto L67d6ff;
case 6805264u:goto L67d710;
default:goto out_flags;}
L67d6c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6805184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6805190u);
r0=LD(u32,4,(120u+r0),6805195u);
r2=LD(u32,4,(8u+r0),6805198u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805207u);r4=p;}
r6=LD(u32,4,(8u+r5),6805208u);
ST(u32,4,(0u+r2),4u,6805211u);
ST(u32,4,(8u+r2),r6,6805217u);
{u32 x=LD(u32,4,(8u+r0),6805220u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6805220u);}
r2=LD(u32,4,(88u+r1),6805224u);
r2=LD(u32,4,(32u+r2),6805227u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6805230u);r4=p;}
{u32 x=r1,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039716u,p=r4-4;ST(u32,4,p,x,6805235u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6805244u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6805247u,6805245u);r4=p;pc=t;goto out;}
L67d6ff:steps+=4;
{u32 x=LD(u32,4,r4,6805247u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6805250u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6805251u);r4+=8;goto out;}
L67d710:steps+=1;
{pc=LD(u32,4,r4,6805264u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805280u:goto L67d720;
case 6805374u:goto L67d77e;
case 6805392u:goto L67d790;
default:goto out_flags;}
L67d720:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6805280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805292u);r4=p;}
r6=LD(u32,4,(8547524u),6805293u);
r0=LD(u32,4,(120u+r6),6805299u);
r2=LD(u32,4,(8u+r0),6805302u);
ST(u32,4,(0u+r2),4u,6805305u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6805311u);r4=p;}
r7=LD(u32,4,(8u+r5),6805312u);
ST(u32,4,(8u+r2),r7,6805315u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6805325u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6805325u);}
r0=LD(u32,4,(120u+r6),6805328u);
r6=LD(u32,4,(8u+r0),6805331u);
{u32 x=r1,y=(4294967244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(12u+r5),6805337u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,6805340u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6805349u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,6805351u);r4=p;}
ST(u32,4,(8u+r6),r2,6805356u);
{u32 x=LD(u32,4,(8u+r0),6805359u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6805359u);}
r0=LD(u32,4,(0u+r1),6805362u);
r0=LD(u32,4,(32u+r0),6805364u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6805371u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6805374u,6805372u);r4=p;pc=t;goto out;}
L67d77e:steps+=5;
{u32 x=LD(u32,4,r4,6805374u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6805375u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6805378u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6805379u);r4+=12;goto out;}
L67d790:steps+=1;
{pc=LD(u32,4,r4,6805392u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805408u:goto L67d7a0;
case 6805471u:goto L67d7df;
case 6805488u:goto L67d7f0;
default:goto out_flags;}
L67d7a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6805408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6805414u);
r0=LD(u32,4,(120u+r0),6805419u);
r2=LD(u32,4,(8u+r0),6805422u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805431u);r4=p;}
r6=LD(u32,4,(8u+r5),6805432u);
ST(u32,4,(0u+r2),4u,6805435u);
ST(u32,4,(8u+r2),r6,6805441u);
{u32 x=LD(u32,4,(8u+r0),6805444u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6805444u);}
r2=LD(u32,4,(88u+r1),6805448u);
r2=LD(u32,4,(32u+r2),6805451u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6805454u);r4=p;}
{u32 x=r1,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039748u,p=r4-4;ST(u32,4,p,x,6805459u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6805468u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6805471u,6805469u);r4=p;pc=t;goto out;}
L67d7df:steps+=4;
{u32 x=LD(u32,4,r4,6805471u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6805474u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6805475u);r4+=8;goto out;}
L67d7f0:steps+=1;
{pc=LD(u32,4,r4,6805488u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805504u:goto L67d800;
case 6805567u:goto L67d83f;
case 6805584u:goto L67d850;
default:goto out_flags;}
L67d800:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6805504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6805510u);
r0=LD(u32,4,(120u+r0),6805515u);
r2=LD(u32,4,(8u+r0),6805518u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805527u);r4=p;}
r6=LD(u32,4,(8u+r5),6805528u);
ST(u32,4,(0u+r2),4u,6805531u);
ST(u32,4,(8u+r2),r6,6805537u);
{u32 x=LD(u32,4,(8u+r0),6805540u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6805540u);}
r2=LD(u32,4,(88u+r1),6805544u);
r2=LD(u32,4,(32u+r2),6805547u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6805550u);r4=p;}
{u32 x=r1,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039768u,p=r4-4;ST(u32,4,p,x,6805555u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6805564u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6805567u,6805565u);r4=p;pc=t;goto out;}
L67d83f:steps+=4;
{u32 x=LD(u32,4,r4,6805567u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6805570u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6805571u);r4+=8;goto out;}
L67d850:steps+=1;
{pc=LD(u32,4,r4,6805584u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805600u:goto L67d860;
case 6805642u:goto L67d88a;
case 6805664u:goto L67d8a0;
default:goto out_flags;}
L67d860:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6805600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6805606u);
r2=LD(u32,4,(12u+r5),6805609u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6805618u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6805619u);r4=p;}
r0=LD(u32,4,(8u+r5),6805620u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6805623u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6805624u);r4=p;}
{u32 x=8039788u,p=r4-4;ST(u32,4,p,x,6805625u);r4=p;}
{u32 x=r1,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6805642u,6805637u);r4=p;pc=t;goto out;}
L67d88a:steps+=4;
{u32 x=LD(u32,4,r4,6805642u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6805645u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6805646u);r4+=16;goto out;}
L67d8a0:steps+=1;
{pc=LD(u32,4,r4,6805664u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805680u:goto L67d8b0;
case 6805743u:goto L67d8ef;
case 6805760u:goto L67d900;
default:goto out_flags;}
L67d8b0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6805680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6805686u);
r0=LD(u32,4,(120u+r0),6805691u);
r2=LD(u32,4,(8u+r0),6805694u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805703u);r4=p;}
r6=LD(u32,4,(8u+r5),6805704u);
ST(u32,4,(0u+r2),4u,6805707u);
ST(u32,4,(8u+r2),r6,6805713u);
{u32 x=LD(u32,4,(8u+r0),6805716u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6805716u);}
r2=LD(u32,4,(88u+r1),6805720u);
r2=LD(u32,4,(32u+r2),6805723u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6805726u);r4=p;}
{u32 x=r1,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039804u,p=r4-4;ST(u32,4,p,x,6805731u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6805740u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6805743u,6805741u);r4=p;pc=t;goto out;}
L67d8ef:steps+=4;
{u32 x=LD(u32,4,r4,6805743u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6805746u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6805747u);r4+=8;goto out;}
L67d900:steps+=1;
{pc=LD(u32,4,r4,6805760u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805776u:goto L67d910;
case 6805814u:goto L67d936;
case 6805824u:goto L67d940;
default:goto out_flags;}
L67d910:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6805776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6805782u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6805782u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),6805785u);
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805794u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6805798u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6805798u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6805801u);r4=p;}
{u32 x=r1,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
{u32 t=4257440u,p=r4-4;ST(u32,4,p,6805814u,6805809u);r4=p;pc=t;goto out;}
L67d936:steps+=4;
{u32 x=LD(u32,4,r4,6805814u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6805817u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6805818u);r4+=16;goto out;}
L67d940:steps+=1;
{pc=LD(u32,4,r4,6805824u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805840u:goto L67d950;
case 6805893u:goto L67d985;
case 6805914u:goto L67d99a;
default:goto out_flags;}
L67d950:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6805840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6805852u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805853u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6805854u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6805860u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6805868u);r4=p;}
ST(u32,4,(20u+r1),r0,6805870u);
ST(u32,4,(24u+r1),15u,6805873u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6805880u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6805881u);
r0=LD(u32,4,(12u+r5),6805884u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6805887u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6805893u,6805888u);r4=p;pc=t;goto out;}
L67d985:steps+=6;
r1=LD(u32,4,(8u+r5),6805893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6805896u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039836u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,6805914u,6805909u);r4=p;pc=t;goto out;}
L67d99a:steps+=6;
{u32 x=LD(u32,4,r4,6805914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6805915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6805916u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6805919u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6805920u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805936u:goto L67d9b0;
default:goto out_flags;}
L67d9b0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6805938u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67d9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805952u:goto L67d9c0;
case 6806042u:goto L67da1a;
case 6806052u:goto L67da24;
default:goto out_flags;}
L67d9c0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6805952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805964u);r4=p;}
r6=LD(u32,4,(8547524u),6805965u);
r0=LD(u32,4,(120u+r6),6805971u);
r2=LD(u32,4,(8u+r0),6805974u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6805977u);r4=p;}
r7=LD(u32,4,(8u+r5),6805978u);
ST(u32,4,(8u+r2),r7,6805981u);
ST(u32,4,(0u+r2),4u,6805984u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6805995u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6805995u);}
r0=LD(u32,4,(120u+r6),6805998u);
r2=LD(u32,4,(8u+r0),6806001u);
r6=LD(u32,4,(12u+r5),6806004u);
ST(u32,4,(0u+r2),4u,6806007u);
ST(u32,4,(8u+r2),r6,6806013u);
{u32 x=LD(u32,4,(8u+r0),6806016u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6806016u);}
r0=LD(u32,4,(4294967252u+r1),6806019u);
r0=LD(u32,4,(32u+r0),6806022u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6806025u);r4=p;}
{u32 x=r1,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039852u,p=r4-4;ST(u32,4,p,x,6806030u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6806039u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6806042u,6806040u);r4=p;pc=t;goto out;}
L67da1a:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6806046u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6806052u,6806047u);r4=p;pc=t;goto out;}
L67da24:steps+=5;
{u32 x=LD(u32,4,r4,6806052u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6806053u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6806056u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6806057u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67da30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806064u:goto L67da30;
default:goto out_flags;}
L67da30:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6806066u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67da40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806080u:goto L67da40;
case 6806150u:goto L67da86;
case 6806174u:goto L67da9e;
case 6806184u:goto L67daa8;
default:goto out_flags;}
L67da40:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6806080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),6806092u)))<<0)&255u);
r2=LD(u32,4,(8547524u),6806095u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806101u);r4=p;}
ST(u8,1,(8u+r4),((r0>>0)&255u),6806102u);
r0=LD(u32,4,(120u+r2),6806106u);
r6=(4294967252u+r1);
r1=LD(u32,4,(8u+r0),6806112u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6806115u);r4=p;}
r7=LD(u32,4,(8u+r5),6806116u);
ST(u32,4,(0u+r1),4u,6806119u);
ST(u32,4,(8u+r1),r7,6806125u);
{u32 x=LD(u32,4,(8u+r0),6806128u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6806128u);}
r0=LD(u32,4,(120u+r2),6806132u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6806139u);r4=p;}
ST(u8,1,(17u+r4),0u,6806140u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6806150u,6806145u);r4=p;pc=t;goto out;}
L67da86:steps+=9;
r2=LD(u32,4,(0u+r6),6806150u);
r2=LD(u32,4,(32u+r2),6806152u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6806158u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,6806160u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6806169u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6806174u,6806172u);r4=p;pc=t;goto out;}
L67da9e:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6806178u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6806184u,6806179u);r4=p;pc=t;goto out;}
L67daa8:steps+=5;
{u32 x=LD(u32,4,r4,6806184u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6806185u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6806188u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6806189u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67dab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806192u:goto L67dab0;
default:goto out_flags;}
L67dab0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6806194u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67dac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806208u:goto L67dac0;
case 6806261u:goto L67daf5;
case 6806282u:goto L67db0a;
case 6806288u:goto L67db10;
case 6806304u:goto L67db20;
default:goto out_flags;}
L67dac0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6806208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6806220u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806221u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6806222u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6806228u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6806236u);r4=p;}
ST(u32,4,(20u+r1),r0,6806238u);
ST(u32,4,(24u+r1),15u,6806241u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6806248u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6806249u);
r0=LD(u32,4,(12u+r5),6806252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6806255u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6806261u,6806256u);r4=p;pc=t;goto out;}
L67daf5:steps+=6;
r1=LD(u32,4,(8u+r5),6806261u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6806264u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039876u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,6806282u,6806277u);r4=p;pc=t;goto out;}
L67db0a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6806282u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6806288u,6806283u);r4=p;pc=t;goto out;}
L67db10:steps+=6;
{u32 x=LD(u32,4,r4,6806288u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6806289u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6806290u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6806293u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6806294u);r4+=12;goto out;}
L67db20:steps+=1;
{pc=LD(u32,4,r4,6806304u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67db30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806320u:goto L67db30;
case 6806362u:goto L67db5a;
case 6806384u:goto L67db70;
default:goto out_flags;}
L67db30:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6806320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6806326u);
r2=LD(u32,4,(12u+r5),6806329u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6806338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6806339u);r4=p;}
r0=LD(u32,4,(8u+r5),6806340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6806343u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6806344u);r4=p;}
{u32 x=8039888u,p=r4-4;ST(u32,4,p,x,6806345u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6806362u,6806357u);r4=p;pc=t;goto out;}
L67db5a:steps+=4;
{u32 x=LD(u32,4,r4,6806362u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6806365u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6806366u);r4+=16;goto out;}
L67db70:steps+=1;
{pc=LD(u32,4,r4,6806384u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67db80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806400u:goto L67db80;
case 6806463u:goto L67dbbf;
case 6806480u:goto L67dbd0;
default:goto out_flags;}
L67db80:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6806400u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6806406u);
r0=LD(u32,4,(120u+r0),6806411u);
r2=LD(u32,4,(8u+r0),6806414u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806423u);r4=p;}
r6=LD(u32,4,(8u+r5),6806424u);
ST(u32,4,(0u+r2),4u,6806427u);
ST(u32,4,(8u+r2),r6,6806433u);
{u32 x=LD(u32,4,(8u+r0),6806436u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6806436u);}
r2=LD(u32,4,(4294967240u+r1),6806440u);
r2=LD(u32,4,(32u+r2),6806443u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6806446u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039900u,p=r4-4;ST(u32,4,p,x,6806451u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6806460u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6806463u,6806461u);r4=p;pc=t;goto out;}
L67dbbf:steps+=4;
{u32 x=LD(u32,4,r4,6806463u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6806466u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6806467u);r4+=8;goto out;}
L67dbd0:steps+=1;
{pc=LD(u32,4,r4,6806480u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67dbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806496u:goto L67dbe0;
case 6806538u:goto L67dc0a;
default:goto out_flags;}
L67dbe0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6806496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6806502u);
r2=LD(u32,4,(12u+r5),6806505u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6806514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6806515u);r4=p;}
r0=LD(u32,4,(8u+r5),6806516u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6806519u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6806520u);r4=p;}
{u32 x=8039912u,p=r4-4;ST(u32,4,p,x,6806521u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6806538u,6806533u);r4=p;pc=t;goto out;}
L67dc0a:steps+=4;
{u32 x=LD(u32,4,r4,6806538u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6806541u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6806542u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67dc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806560u:goto L67dc20;
default:goto out_flags;}
L67dc20:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,6806565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67dc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806576u:goto L67dc30;
default:goto out_flags;}
L67dc30:steps+=2;
r0=236u;
{pc=LD(u32,4,r4,6806581u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67dc40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806592u:goto L67dc40;
case 6806718u:goto L67dcbe;
case 6806729u:goto L67dcc9;
case 6806741u:goto L67dcd5;
case 6806748u:goto L67dcdc;
default:goto out_flags;}
L67dc40:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6806592u);r4=p;}
{u32 x=7886529u,p=r4-4;ST(u32,4,p,x,6806594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6806599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6806605u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806609u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6806610u);r4=p;}
r0=LD(u32,4,(8474856u),6806611u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6806618u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6806623u);
r6=r1;
ST(u32,4,(20u+r4),r6,6806631u);
r7=(236u+r6);
r0=(276u+r6);
ST(u32,4,(0u+r6),8147140u,6806647u);
ST(u32,4,(0u+r7),8147548u,6806653u);
ST(u32,4,(0u+r0),8147588u,6806659u);
ST(u32,4,(280u+r6),8147628u,6806665u);
ST(u32,4,(284u+r6),8147648u,6806675u);
ST(u32,4,(288u+r6),8147656u,6806685u);
ST(u32,4,(292u+r6),8147664u,6806695u);
ST(u32,4,(32u+r4),1u,6806705u);
{u32 t=6673056u,p=r4-4;ST(u32,4,p,6806718u,6806713u);r4=p;pc=t;goto out;}
L67dcbe:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6806718u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6806720u);r4=p;}
r1=r6;
{u32 t=5345056u,p=r4-4;ST(u32,4,p,6806729u,6806724u);r4=p;pc=t;goto out;}
L67dcc9:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,6806731u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,6806741u,6806736u);r4=p;pc=t;goto out;}
L67dcd5:steps+=2;
r1=r6;
{u32 t=5355728u,p=r4-4;ST(u32,4,p,6806748u,6806743u);r4=p;pc=t;goto out;}
L67dcdc:steps+=7;
r1=LD(u32,4,(24u+r4),6806748u);
ST(u32,4,(0u+X->fs),r1,6806752u);
{u32 x=LD(u32,4,r4,6806759u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6806760u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6806761u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6806765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67dcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806768u:goto L67dcf0;
default:goto out_flags;}
L67dcf0:steps+=2;
r0=(4294967020u+r1);
{pc=LD(u32,4,r4,6806774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67dd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806784u:goto L67dd00;
default:goto out_flags;}
L67dd00:steps+=2;
r0=(4294967020u+r1);
{pc=LD(u32,4,r4,6806790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67dd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806800u:goto L67dd10;
case 6806841u:goto L67dd39;
default:goto out_flags;}
L67dd10:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6806800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(236u+r1),6806806u);
r0=LD(u32,4,(32u+r0),6806812u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6806821u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039504u,p=r4-4;ST(u32,4,p,x,6806829u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6806838u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6806841u,6806839u);r4=p;pc=t;goto out;}
L67dd39:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6806843u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6806844u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67dd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806848u:goto L67dd40;
case 6806902u:goto L67dd76;
case 6806923u:goto L67dd8b;
default:goto out_flags;}
L67dd40:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6806848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6806860u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6806863u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806864u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6806865u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(300u+r7),r0,6806877u);
ST(u32,4,(16u+r4),r1,6806883u);
ST(u32,4,(20u+r4),r0,6806887u);
r3=(236u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6806902u,6806897u);r4=p;pc=t;goto out;}
L67dd76:steps+=8;
r0=LD(u32,4,(0u+r3),6806902u);
r2=LD(u32,4,(32u+r0),6806904u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6806907u);r4=p;}
{u32 x=8039528u,p=r4-4;ST(u32,4,p,x,6806909u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6806918u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6806923u,6806921u);r4=p;pc=t;goto out;}
L67dd8b:steps+=7;
ST(u32,4,(300u+r7),0u,6806923u);
{u32 x=LD(u32,4,r4,6806933u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6806934u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6806935u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6806938u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6806939u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67dda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806944u:goto L67dda0;
case 6806998u:goto L67ddd6;
case 6807019u:goto L67ddeb;
case 6807040u:goto L67de00;
default:goto out_flags;}
L67dda0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6806944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6806956u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6806959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806960u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6806961u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(300u+r7),r0,6806973u);
ST(u32,4,(16u+r4),r1,6806979u);
ST(u32,4,(20u+r4),r0,6806983u);
r3=(236u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6806998u,6806993u);r4=p;pc=t;goto out;}
L67ddd6:steps+=8;
r0=LD(u32,4,(0u+r3),6806998u);
r2=LD(u32,4,(32u+r0),6807000u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6807003u);r4=p;}
{u32 x=8039536u,p=r4-4;ST(u32,4,p,x,6807005u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6807014u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6807019u,6807017u);r4=p;pc=t;goto out;}
L67ddeb:steps+=7;
ST(u32,4,(300u+r7),0u,6807019u);
{u32 x=LD(u32,4,r4,6807029u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6807030u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6807031u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6807034u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6807035u);r4+=8;goto out;}
L67de00:steps+=1;
{pc=LD(u32,4,r4,6807040u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67de10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807056u:goto L67de10;
default:goto out_flags;}
L67de10:steps+=1;
{pc=5356032u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67de20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807072u:goto L67de20;
case 6807168u:goto L67de80;
case 6807178u:goto L67de8a;
default:goto out_flags;}
L67de20:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6807072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6807084u);r4=p;}
r6=LD(u32,4,(8547524u),6807085u);
r0=LD(u32,4,(120u+r6),6807091u);
r2=LD(u32,4,(8u+r0),6807094u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6807097u);r4=p;}
r7=LD(u32,4,(8u+r5),6807098u);
ST(u32,4,(8u+r2),r7,6807101u);
ST(u32,4,(0u+r2),4u,6807104u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6807115u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6807115u);}
r0=LD(u32,4,(120u+r6),6807118u);
r2=LD(u32,4,(8u+r0),6807121u);
r6=LD(u32,4,(12u+r5),6807124u);
ST(u32,4,(0u+r2),4u,6807127u);
ST(u32,4,(8u+r2),r6,6807133u);
{u32 x=LD(u32,4,(8u+r0),6807136u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6807136u);}
r0=LD(u32,4,(236u+r1),6807139u);
r0=LD(u32,4,(32u+r0),6807145u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6807148u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039548u,p=r4-4;ST(u32,4,p,x,6807156u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6807165u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6807168u,6807166u);r4=p;pc=t;goto out;}
L67de80:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6807172u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6807178u,6807173u);r4=p;pc=t;goto out;}
L67de8a:steps+=5;
{u32 x=LD(u32,4,r4,6807178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6807179u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6807182u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6807183u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67dea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807200u:goto L67dea0;
case 6807241u:goto L67dec9;
case 6807248u:goto L67ded0;
default:goto out_flags;}
L67dea0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6807200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(236u+r1),6807206u);
r0=LD(u32,4,(32u+r0),6807212u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6807221u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039564u,p=r4-4;ST(u32,4,p,x,6807229u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6807238u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6807241u,6807239u);r4=p;pc=t;goto out;}
L67dec9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6807243u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6807244u);r4+=4;goto out;}
L67ded0:steps+=1;
{pc=LD(u32,4,r4,6807248u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67dee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807264u:goto L67dee0;
case 6807305u:goto L67df09;
case 6807312u:goto L67df10;
default:goto out_flags;}
L67dee0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6807264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(236u+r1),6807270u);
r0=LD(u32,4,(32u+r0),6807276u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6807285u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039576u,p=r4-4;ST(u32,4,p,x,6807293u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6807302u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6807305u,6807303u);r4=p;pc=t;goto out;}
L67df09:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6807307u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6807308u);r4+=4;goto out;}
L67df10:steps+=1;
{pc=LD(u32,4,r4,6807312u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67df20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807328u:goto L67df20;
case 6807424u:goto L67df80;
case 6807440u:goto L67df90;
default:goto out_flags;}
L67df20:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6807328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6807340u);r4=p;}
r6=LD(u32,4,(8547524u),6807341u);
r0=LD(u32,4,(120u+r6),6807347u);
r2=LD(u32,4,(8u+r0),6807350u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6807353u);r4=p;}
r7=LD(u32,4,(8u+r5),6807354u);
ST(u32,4,(8u+r2),r7,6807357u);
ST(u32,4,(0u+r2),4u,6807360u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6807371u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6807371u);}
r0=LD(u32,4,(120u+r6),6807374u);
r2=LD(u32,4,(8u+r0),6807377u);
r6=LD(u32,4,(12u+r5),6807380u);
ST(u32,4,(0u+r2),4u,6807383u);
ST(u32,4,(8u+r2),r6,6807389u);
{u32 x=LD(u32,4,(8u+r0),6807392u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6807392u);}
r0=LD(u32,4,(236u+r1),6807395u);
r0=LD(u32,4,(32u+r0),6807401u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6807404u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039588u,p=r4-4;ST(u32,4,p,x,6807412u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6807421u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6807424u,6807422u);r4=p;pc=t;goto out;}
L67df80:steps+=5;
{u32 x=LD(u32,4,r4,6807424u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6807425u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6807428u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6807429u);r4+=12;goto out;}
L67df90:steps+=1;
{pc=LD(u32,4,r4,6807440u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67dfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807456u:goto L67dfa0;
case 6807552u:goto L67e000;
default:goto out_flags;}
L67dfa0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6807456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6807468u);r4=p;}
r6=LD(u32,4,(8547524u),6807469u);
r0=LD(u32,4,(120u+r6),6807475u);
r2=LD(u32,4,(8u+r0),6807478u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6807481u);r4=p;}
r7=LD(u32,4,(8u+r5),6807482u);
ST(u32,4,(8u+r2),r7,6807485u);
ST(u32,4,(0u+r2),4u,6807488u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6807499u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6807499u);}
r0=LD(u32,4,(120u+r6),6807502u);
r2=LD(u32,4,(8u+r0),6807505u);
r6=LD(u32,4,(12u+r5),6807508u);
ST(u32,4,(0u+r2),4u,6807511u);
ST(u32,4,(8u+r2),r6,6807517u);
{u32 x=LD(u32,4,(8u+r0),6807520u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6807520u);}
r0=LD(u32,4,(236u+r1),6807523u);
r0=LD(u32,4,(32u+r0),6807529u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6807532u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039600u,p=r4-4;ST(u32,4,p,x,6807540u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6807549u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6807552u,6807550u);r4=p;pc=t;goto out;}
L67e000:steps+=5;
{u32 x=LD(u32,4,r4,6807552u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6807553u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6807556u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6807557u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807568u:goto L67e010;
default:goto out_flags;}
L67e010:steps+=1;
{pc=5392880u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807584u:goto L67e020;
case 6807633u:goto L67e051;
case 6807648u:goto L67e060;
default:goto out_flags;}
L67e020:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6807584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6807590u);
r2=LD(u32,4,(16u+r5),6807593u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6807602u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6807603u);r4=p;}
r0=LD(u32,4,(12u+r5),6807604u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6807607u);r4=p;}
r2=LD(u32,4,(8u+r5),6807608u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6807611u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6807612u);r4=p;}
{u32 x=8039612u,p=r4-4;ST(u32,4,p,x,6807613u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,6807633u,6807628u);r4=p;pc=t;goto out;}
L67e051:steps+=4;
{u32 x=LD(u32,4,r4,6807633u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6807636u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6807637u);r4+=20;goto out;}
L67e060:steps+=1;
{pc=LD(u32,4,r4,6807648u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807664u:goto L67e070;
case 6807713u:goto L67e0a1;
case 6807728u:goto L67e0b0;
default:goto out_flags;}
L67e070:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6807664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6807670u);
r2=LD(u32,4,(16u+r5),6807673u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6807682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6807683u);r4=p;}
r0=LD(u32,4,(12u+r5),6807684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6807687u);r4=p;}
r2=LD(u32,4,(8u+r5),6807688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6807691u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6807692u);r4=p;}
{u32 x=8039624u,p=r4-4;ST(u32,4,p,x,6807693u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,6807713u,6807708u);r4=p;pc=t;goto out;}
L67e0a1:steps+=4;
{u32 x=LD(u32,4,r4,6807713u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6807716u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6807717u);r4+=20;goto out;}
L67e0b0:steps+=1;
{pc=LD(u32,4,r4,6807728u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807744u:goto L67e0c0;
case 6807813u:goto L67e105;
case 6807824u:goto L67e110;
default:goto out_flags;}
L67e0c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6807744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6807750u);
r0=LD(u32,4,(120u+r0),6807755u);
r2=LD(u32,4,(8u+r0),6807758u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6807767u);r4=p;}
r6=LD(u32,4,(8u+r5),6807768u);
ST(u32,4,(0u+r2),4u,6807771u);
ST(u32,4,(8u+r2),r6,6807777u);
{u32 x=LD(u32,4,(8u+r0),6807780u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6807780u);}
r2=LD(u32,4,(236u+r1),6807784u);
r2=LD(u32,4,(32u+r2),6807790u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6807793u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039632u,p=r4-4;ST(u32,4,p,x,6807801u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6807810u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6807813u,6807811u);r4=p;pc=t;goto out;}
L67e105:steps+=4;
{u32 x=LD(u32,4,r4,6807813u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6807816u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6807817u);r4+=8;goto out;}
L67e110:steps+=1;
{pc=LD(u32,4,r4,6807824u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807840u:goto L67e120;
case 6807890u:goto L67e152;
case 6807914u:goto L67e16a;
default:goto out_flags;}
L67e120:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6807840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6807852u)))<<0)&255u);
r2=LD(u32,4,(8547524u),6807855u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6807861u);r4=p;}
r6=(236u+r1);
r1=(4u+r4);
ST(u8,1,(4u+r4),((r0>>0)&255u),6807872u);
r0=LD(u32,4,(120u+r2),6807876u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6807879u);r4=p;}
ST(u8,1,(9u+r4),0u,6807880u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6807890u,6807885u);r4=p;pc=t;goto out;}
L67e152:steps+=9;
r0=LD(u32,4,(0u+r6),6807890u);
r2=LD(u32,4,(32u+r0),6807892u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6807898u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,6807900u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6807909u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6807914u,6807912u);r4=p;pc=t;goto out;}
L67e16a:steps+=4;
{u32 x=LD(u32,4,r4,6807914u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6807917u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6807918u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807936u:goto L67e180;
default:goto out_flags;}
L67e180:steps+=1;
{pc=5357264u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807952u:goto L67e190;
case 6808021u:goto L67e1d5;
case 6808032u:goto L67e1e0;
default:goto out_flags;}
L67e190:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6807952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6807958u);
r0=LD(u32,4,(120u+r0),6807963u);
r2=LD(u32,4,(8u+r0),6807966u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6807975u);r4=p;}
r6=LD(u32,4,(8u+r5),6807976u);
ST(u32,4,(0u+r2),4u,6807979u);
ST(u32,4,(8u+r2),r6,6807985u);
{u32 x=LD(u32,4,(8u+r0),6807988u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6807988u);}
r2=LD(u32,4,(236u+r1),6807992u);
r2=LD(u32,4,(32u+r2),6807998u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6808001u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039652u,p=r4-4;ST(u32,4,p,x,6808009u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6808018u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6808021u,6808019u);r4=p;pc=t;goto out;}
L67e1d5:steps+=4;
{u32 x=LD(u32,4,r4,6808021u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6808024u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6808025u);r4+=8;goto out;}
L67e1e0:steps+=1;
{pc=LD(u32,4,r4,6808032u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808048u:goto L67e1f0;
case 6808117u:goto L67e235;
default:goto out_flags;}
L67e1f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6808048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6808054u);
r0=LD(u32,4,(120u+r0),6808059u);
r2=LD(u32,4,(8u+r0),6808062u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808071u);r4=p;}
r6=LD(u32,4,(8u+r5),6808072u);
ST(u32,4,(0u+r2),4u,6808075u);
ST(u32,4,(8u+r2),r6,6808081u);
{u32 x=LD(u32,4,(8u+r0),6808084u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6808084u);}
r2=LD(u32,4,(236u+r1),6808088u);
r2=LD(u32,4,(32u+r2),6808094u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6808097u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039660u,p=r4-4;ST(u32,4,p,x,6808105u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6808114u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6808117u,6808115u);r4=p;pc=t;goto out;}
L67e235:steps+=4;
{u32 x=LD(u32,4,r4,6808117u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6808120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6808121u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808128u:goto L67e240;
default:goto out_flags;}
L67e240:steps+=1;
{pc=5357184u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808144u:goto L67e250;
case 6808185u:goto L67e279;
default:goto out_flags;}
L67e250:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6808144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(236u+r1),6808150u);
r0=LD(u32,4,(32u+r0),6808156u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6808165u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039668u,p=r4-4;ST(u32,4,p,x,6808173u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6808182u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6808185u,6808183u);r4=p;pc=t;goto out;}
L67e279:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6808187u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6808188u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808192u:goto L67e280;
default:goto out_flags;}
L67e280:steps+=1;
{pc=5357200u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808208u:goto L67e290;
case 6808249u:goto L67e2b9;
default:goto out_flags;}
L67e290:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6808208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(236u+r1),6808214u);
r0=LD(u32,4,(32u+r0),6808220u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6808229u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039680u,p=r4-4;ST(u32,4,p,x,6808237u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6808246u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6808249u,6808247u);r4=p;pc=t;goto out;}
L67e2b9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6808251u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6808252u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808256u:goto L67e2c0;
default:goto out_flags;}
L67e2c0:steps+=1;
{pc=5357040u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808272u:goto L67e2d0;
case 6808313u:goto L67e2f9;
case 6808322u:goto L67e302;
case 6808336u:goto L67e310;
default:goto out_flags;}
L67e2d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6808272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(236u+r1),6808278u);
r0=LD(u32,4,(32u+r0),6808284u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6808293u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,6808301u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6808310u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6808313u,6808311u);r4=p;pc=t;goto out;}
L67e2f9:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6808316u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6808322u,6808317u);r4=p;pc=t;goto out;}
L67e302:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6808324u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6808325u);r4+=4;goto out;}
L67e310:steps+=1;
{pc=LD(u32,4,r4,6808336u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808352u:goto L67e320;
case 6808442u:goto L67e37a;
case 6808464u:goto L67e390;
default:goto out_flags;}
L67e320:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6808352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808364u);r4=p;}
r6=LD(u32,4,(8547524u),6808365u);
r0=LD(u32,4,(120u+r6),6808371u);
r2=LD(u32,4,(8u+r0),6808374u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6808377u);r4=p;}
r7=LD(u32,4,(8u+r5),6808378u);
ST(u32,4,(8u+r2),r7,6808381u);
ST(u32,4,(0u+r2),4u,6808384u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6808395u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6808395u);}
r0=LD(u32,4,(120u+r6),6808398u);
r2=LD(u32,4,(8u+r0),6808401u);
r6=LD(u32,4,(12u+r5),6808404u);
ST(u32,4,(0u+r2),4u,6808407u);
ST(u32,4,(8u+r2),r6,6808413u);
{u32 x=LD(u32,4,(8u+r0),6808416u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6808416u);}
r0=LD(u32,4,(4294967256u+r1),6808419u);
r0=LD(u32,4,(32u+r0),6808422u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6808425u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039704u,p=r4-4;ST(u32,4,p,x,6808430u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6808439u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6808442u,6808440u);r4=p;pc=t;goto out;}
L67e37a:steps+=5;
{u32 x=LD(u32,4,r4,6808442u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6808443u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6808446u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6808447u);r4+=12;goto out;}
L67e390:steps+=1;
{pc=LD(u32,4,r4,6808464u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808480u:goto L67e3a0;
case 6808543u:goto L67e3df;
case 6808560u:goto L67e3f0;
default:goto out_flags;}
L67e3a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6808480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6808486u);
r0=LD(u32,4,(120u+r0),6808491u);
r2=LD(u32,4,(8u+r0),6808494u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808503u);r4=p;}
r6=LD(u32,4,(8u+r5),6808504u);
ST(u32,4,(0u+r2),4u,6808507u);
ST(u32,4,(8u+r2),r6,6808513u);
{u32 x=LD(u32,4,(8u+r0),6808516u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6808516u);}
r2=LD(u32,4,(4294967256u+r1),6808520u);
r2=LD(u32,4,(32u+r2),6808523u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6808526u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039716u,p=r4-4;ST(u32,4,p,x,6808531u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6808540u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6808543u,6808541u);r4=p;pc=t;goto out;}
L67e3df:steps+=4;
{u32 x=LD(u32,4,r4,6808543u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6808546u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6808547u);r4+=8;goto out;}
L67e3f0:steps+=1;
{pc=LD(u32,4,r4,6808560u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808576u:goto L67e400;
case 6808670u:goto L67e45e;
case 6808688u:goto L67e470;
default:goto out_flags;}
L67e400:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6808576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808588u);r4=p;}
r6=LD(u32,4,(8547524u),6808589u);
r0=LD(u32,4,(120u+r6),6808595u);
r2=LD(u32,4,(8u+r0),6808598u);
ST(u32,4,(0u+r2),4u,6808601u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6808607u);r4=p;}
r7=LD(u32,4,(8u+r5),6808608u);
ST(u32,4,(8u+r2),r7,6808611u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6808621u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6808621u);}
r0=LD(u32,4,(120u+r6),6808624u);
r6=LD(u32,4,(8u+r0),6808627u);
{u32 x=r1,y=(4294967244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(12u+r5),6808633u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,6808636u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6808645u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,6808647u);r4=p;}
ST(u32,4,(8u+r6),r2,6808652u);
{u32 x=LD(u32,4,(8u+r0),6808655u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6808655u);}
r0=LD(u32,4,(0u+r1),6808658u);
r0=LD(u32,4,(32u+r0),6808660u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6808667u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6808670u,6808668u);r4=p;pc=t;goto out;}
L67e45e:steps+=5;
{u32 x=LD(u32,4,r4,6808670u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6808671u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6808674u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6808675u);r4+=12;goto out;}
L67e470:steps+=1;
{pc=LD(u32,4,r4,6808688u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808704u:goto L67e480;
case 6808767u:goto L67e4bf;
case 6808784u:goto L67e4d0;
default:goto out_flags;}
L67e480:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6808704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6808710u);
r0=LD(u32,4,(120u+r0),6808715u);
r2=LD(u32,4,(8u+r0),6808718u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808727u);r4=p;}
r6=LD(u32,4,(8u+r5),6808728u);
ST(u32,4,(0u+r2),4u,6808731u);
ST(u32,4,(8u+r2),r6,6808737u);
{u32 x=LD(u32,4,(8u+r0),6808740u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6808740u);}
r2=LD(u32,4,(4294967256u+r1),6808744u);
r2=LD(u32,4,(32u+r2),6808747u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6808750u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039748u,p=r4-4;ST(u32,4,p,x,6808755u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6808764u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6808767u,6808765u);r4=p;pc=t;goto out;}
L67e4bf:steps+=4;
{u32 x=LD(u32,4,r4,6808767u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6808770u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6808771u);r4+=8;goto out;}
L67e4d0:steps+=1;
{pc=LD(u32,4,r4,6808784u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808800u:goto L67e4e0;
case 6808863u:goto L67e51f;
case 6808880u:goto L67e530;
default:goto out_flags;}
L67e4e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6808800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6808806u);
r0=LD(u32,4,(120u+r0),6808811u);
r2=LD(u32,4,(8u+r0),6808814u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808823u);r4=p;}
r6=LD(u32,4,(8u+r5),6808824u);
ST(u32,4,(0u+r2),4u,6808827u);
ST(u32,4,(8u+r2),r6,6808833u);
{u32 x=LD(u32,4,(8u+r0),6808836u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6808836u);}
r2=LD(u32,4,(4294967256u+r1),6808840u);
r2=LD(u32,4,(32u+r2),6808843u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6808846u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039768u,p=r4-4;ST(u32,4,p,x,6808851u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6808860u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6808863u,6808861u);r4=p;pc=t;goto out;}
L67e51f:steps+=4;
{u32 x=LD(u32,4,r4,6808863u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6808866u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6808867u);r4+=8;goto out;}
L67e530:steps+=1;
{pc=LD(u32,4,r4,6808880u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808896u:goto L67e540;
case 6808938u:goto L67e56a;
case 6808960u:goto L67e580;
default:goto out_flags;}
L67e540:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6808896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6808902u);
r2=LD(u32,4,(12u+r5),6808905u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6808914u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6808915u);r4=p;}
r0=LD(u32,4,(8u+r5),6808916u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6808919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6808920u);r4=p;}
{u32 x=8039788u,p=r4-4;ST(u32,4,p,x,6808921u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6808938u,6808933u);r4=p;pc=t;goto out;}
L67e56a:steps+=4;
{u32 x=LD(u32,4,r4,6808938u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6808941u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6808942u);r4+=16;goto out;}
L67e580:steps+=1;
{pc=LD(u32,4,r4,6808960u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808976u:goto L67e590;
case 6809039u:goto L67e5cf;
case 6809056u:goto L67e5e0;
default:goto out_flags;}
L67e590:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6808976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6808982u);
r0=LD(u32,4,(120u+r0),6808987u);
r2=LD(u32,4,(8u+r0),6808990u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808999u);r4=p;}
r6=LD(u32,4,(8u+r5),6809000u);
ST(u32,4,(0u+r2),4u,6809003u);
ST(u32,4,(8u+r2),r6,6809009u);
{u32 x=LD(u32,4,(8u+r0),6809012u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6809012u);}
r2=LD(u32,4,(4294967256u+r1),6809016u);
r2=LD(u32,4,(32u+r2),6809019u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6809022u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039804u,p=r4-4;ST(u32,4,p,x,6809027u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809036u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6809039u,6809037u);r4=p;pc=t;goto out;}
L67e5cf:steps+=4;
{u32 x=LD(u32,4,r4,6809039u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6809042u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6809043u);r4+=8;goto out;}
L67e5e0:steps+=1;
{pc=LD(u32,4,r4,6809056u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809072u:goto L67e5f0;
case 6809110u:goto L67e616;
case 6809120u:goto L67e620;
default:goto out_flags;}
L67e5f0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6809072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6809078u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6809078u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),6809081u);
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6809090u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6809094u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6809094u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809097u);r4=p;}
{u32 x=r1,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
{u32 t=4257440u,p=r4-4;ST(u32,4,p,6809110u,6809105u);r4=p;pc=t;goto out;}
L67e616:steps+=4;
{u32 x=LD(u32,4,r4,6809110u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6809113u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6809114u);r4+=16;goto out;}
L67e620:steps+=1;
{pc=LD(u32,4,r4,6809120u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809136u:goto L67e630;
case 6809189u:goto L67e665;
case 6809210u:goto L67e67a;
default:goto out_flags;}
L67e630:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6809136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6809148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6809149u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6809150u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6809156u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6809164u);r4=p;}
ST(u32,4,(20u+r1),r0,6809166u);
ST(u32,4,(24u+r1),15u,6809169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809176u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6809177u);
r0=LD(u32,4,(12u+r5),6809180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809183u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6809189u,6809184u);r4=p;pc=t;goto out;}
L67e665:steps+=6;
r1=LD(u32,4,(8u+r5),6809189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6809192u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039836u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,6809210u,6809205u);r4=p;pc=t;goto out;}
L67e67a:steps+=6;
{u32 x=LD(u32,4,r4,6809210u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6809211u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6809212u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6809215u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6809216u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809232u:goto L67e690;
default:goto out_flags;}
L67e690:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6809234u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809248u:goto L67e6a0;
case 6809338u:goto L67e6fa;
case 6809348u:goto L67e704;
default:goto out_flags;}
L67e6a0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6809248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6809260u);r4=p;}
r6=LD(u32,4,(8547524u),6809261u);
r0=LD(u32,4,(120u+r6),6809267u);
r2=LD(u32,4,(8u+r0),6809270u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6809273u);r4=p;}
r7=LD(u32,4,(8u+r5),6809274u);
ST(u32,4,(8u+r2),r7,6809277u);
ST(u32,4,(0u+r2),4u,6809280u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6809291u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6809291u);}
r0=LD(u32,4,(120u+r6),6809294u);
r2=LD(u32,4,(8u+r0),6809297u);
r6=LD(u32,4,(12u+r5),6809300u);
ST(u32,4,(0u+r2),4u,6809303u);
ST(u32,4,(8u+r2),r6,6809309u);
{u32 x=LD(u32,4,(8u+r0),6809312u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6809312u);}
r0=LD(u32,4,(4294967252u+r1),6809315u);
r0=LD(u32,4,(32u+r0),6809318u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6809321u);r4=p;}
{u32 x=r1,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039852u,p=r4-4;ST(u32,4,p,x,6809326u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6809335u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6809338u,6809336u);r4=p;pc=t;goto out;}
L67e6fa:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6809342u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6809348u,6809343u);r4=p;pc=t;goto out;}
L67e704:steps+=5;
{u32 x=LD(u32,4,r4,6809348u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6809349u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6809352u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6809353u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809360u:goto L67e710;
default:goto out_flags;}
L67e710:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6809362u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809376u:goto L67e720;
case 6809446u:goto L67e766;
case 6809470u:goto L67e77e;
case 6809480u:goto L67e788;
default:goto out_flags;}
L67e720:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6809376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),6809388u)))<<0)&255u);
r2=LD(u32,4,(8547524u),6809391u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6809397u);r4=p;}
ST(u8,1,(8u+r4),((r0>>0)&255u),6809398u);
r0=LD(u32,4,(120u+r2),6809402u);
r6=(4294967252u+r1);
r1=LD(u32,4,(8u+r0),6809408u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6809411u);r4=p;}
r7=LD(u32,4,(8u+r5),6809412u);
ST(u32,4,(0u+r1),4u,6809415u);
ST(u32,4,(8u+r1),r7,6809421u);
{u32 x=LD(u32,4,(8u+r0),6809424u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6809424u);}
r0=LD(u32,4,(120u+r2),6809428u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6809435u);r4=p;}
ST(u8,1,(17u+r4),0u,6809436u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6809446u,6809441u);r4=p;pc=t;goto out;}
L67e766:steps+=9;
r2=LD(u32,4,(0u+r6),6809446u);
r2=LD(u32,4,(32u+r2),6809448u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6809454u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,6809456u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809465u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6809470u,6809468u);r4=p;pc=t;goto out;}
L67e77e:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809474u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6809480u,6809475u);r4=p;pc=t;goto out;}
L67e788:steps+=5;
{u32 x=LD(u32,4,r4,6809480u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6809481u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6809484u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6809485u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809488u:goto L67e790;
default:goto out_flags;}
L67e790:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6809490u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809504u:goto L67e7a0;
case 6809557u:goto L67e7d5;
case 6809578u:goto L67e7ea;
case 6809584u:goto L67e7f0;
case 6809600u:goto L67e800;
default:goto out_flags;}
L67e7a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6809504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6809516u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6809517u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6809518u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6809524u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6809532u);r4=p;}
ST(u32,4,(20u+r1),r0,6809534u);
ST(u32,4,(24u+r1),15u,6809537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809544u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6809545u);
r0=LD(u32,4,(12u+r5),6809548u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809551u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6809557u,6809552u);r4=p;pc=t;goto out;}
L67e7d5:steps+=6;
r1=LD(u32,4,(8u+r5),6809557u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6809560u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039876u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,6809578u,6809573u);r4=p;pc=t;goto out;}
L67e7ea:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809578u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6809584u,6809579u);r4=p;pc=t;goto out;}
L67e7f0:steps+=6;
{u32 x=LD(u32,4,r4,6809584u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6809585u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6809586u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6809589u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6809590u);r4+=12;goto out;}
L67e800:steps+=1;
{pc=LD(u32,4,r4,6809600u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809616u:goto L67e810;
case 6809658u:goto L67e83a;
case 6809680u:goto L67e850;
default:goto out_flags;}
L67e810:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6809616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6809622u);
r2=LD(u32,4,(12u+r5),6809625u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6809634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809635u);r4=p;}
r0=LD(u32,4,(8u+r5),6809636u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6809639u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809640u);r4=p;}
{u32 x=8039888u,p=r4-4;ST(u32,4,p,x,6809641u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6809658u,6809653u);r4=p;pc=t;goto out;}
L67e83a:steps+=4;
{u32 x=LD(u32,4,r4,6809658u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6809661u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6809662u);r4+=16;goto out;}
L67e850:steps+=1;
{pc=LD(u32,4,r4,6809680u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809696u:goto L67e860;
case 6809759u:goto L67e89f;
case 6809776u:goto L67e8b0;
default:goto out_flags;}
L67e860:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6809696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6809702u);
r0=LD(u32,4,(120u+r0),6809707u);
r2=LD(u32,4,(8u+r0),6809710u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6809719u);r4=p;}
r6=LD(u32,4,(8u+r5),6809720u);
ST(u32,4,(0u+r2),4u,6809723u);
ST(u32,4,(8u+r2),r6,6809729u);
{u32 x=LD(u32,4,(8u+r0),6809732u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6809732u);}
r2=LD(u32,4,(4294967240u+r1),6809736u);
r2=LD(u32,4,(32u+r2),6809739u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6809742u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039900u,p=r4-4;ST(u32,4,p,x,6809747u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809756u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6809759u,6809757u);r4=p;pc=t;goto out;}
L67e89f:steps+=4;
{u32 x=LD(u32,4,r4,6809759u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6809762u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6809763u);r4+=8;goto out;}
L67e8b0:steps+=1;
{pc=LD(u32,4,r4,6809776u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809792u:goto L67e8c0;
case 6809834u:goto L67e8ea;
default:goto out_flags;}
L67e8c0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6809792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6809798u);
r2=LD(u32,4,(12u+r5),6809801u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6809810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809811u);r4=p;}
r0=LD(u32,4,(8u+r5),6809812u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6809815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809816u);r4=p;}
{u32 x=8039912u,p=r4-4;ST(u32,4,p,x,6809817u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6809834u,6809829u);r4=p;pc=t;goto out;}
L67e8ea:steps+=4;
{u32 x=LD(u32,4,r4,6809834u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6809837u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6809838u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809856u:goto L67e900;
default:goto out_flags;}
L67e900:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,6809861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809872u:goto L67e910;
default:goto out_flags;}
L67e910:steps+=2;
r0=336u;
{pc=LD(u32,4,r4,6809877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809888u:goto L67e920;
case 6810024u:goto L67e9a8;
case 6810035u:goto L67e9b3;
case 6810047u:goto L67e9bf;
case 6810062u:goto L67e9ce;
default:goto out_flags;}
L67e920:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6809888u);r4=p;}
{u32 x=7886449u,p=r4-4;ST(u32,4,p,x,6809890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6809895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809901u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6809905u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6809906u);r4=p;}
r0=LD(u32,4,(8474856u),6809907u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809914u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6809919u);
r6=r1;
ST(u32,4,(20u+r4),r6,6809927u);
r7=(336u+r6);
r0=(376u+r6);
ST(u32,4,(0u+r6),8148276u,6809943u);
ST(u32,4,(136u+r6),8148700u,6809949u);
ST(u32,4,(0u+r7),8148732u,6809959u);
ST(u32,4,(0u+r0),8148772u,6809965u);
ST(u32,4,(380u+r6),8148812u,6809971u);
ST(u32,4,(384u+r6),8148832u,6809981u);
ST(u32,4,(388u+r6),8148840u,6809991u);
ST(u32,4,(392u+r6),8148848u,6810001u);
ST(u32,4,(32u+r4),1u,6810011u);
{u32 t=6673056u,p=r4-4;ST(u32,4,p,6810024u,6810019u);r4=p;pc=t;goto out;}
L67e9a8:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6810024u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6810026u);r4=p;}
r1=r6;
{u32 t=5345056u,p=r4-4;ST(u32,4,p,6810035u,6810030u);r4=p;pc=t;goto out;}
L67e9b3:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,6810037u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,6810047u,6810042u);r4=p;pc=t;goto out;}
L67e9bf:steps+=3;
r1=r6;
ST(u32,4,(32u+r4),4294967295u,6810049u);
{u32 t=5397408u,p=r4-4;ST(u32,4,p,6810062u,6810057u);r4=p;pc=t;goto out;}
L67e9ce:steps+=7;
r1=LD(u32,4,(24u+r4),6810062u);
ST(u32,4,(0u+X->fs),r1,6810066u);
{u32 x=LD(u32,4,r4,6810073u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6810074u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6810075u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6810079u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810080u:goto L67e9e0;
default:goto out_flags;}
L67e9e0:steps+=2;
r0=(4294966920u+r1);
{pc=LD(u32,4,r4,6810086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67e9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810096u:goto L67e9f0;
default:goto out_flags;}
L67e9f0:steps+=2;
r0=(4294966920u+r1);
{pc=LD(u32,4,r4,6810102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ea00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810112u:goto L67ea00;
case 6810153u:goto L67ea29;
default:goto out_flags;}
L67ea00:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6810112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(336u+r1),6810118u);
r0=LD(u32,4,(32u+r0),6810124u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6810133u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039504u,p=r4-4;ST(u32,4,p,x,6810141u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810150u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6810153u,6810151u);r4=p;pc=t;goto out;}
L67ea29:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6810155u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6810156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ea30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810160u:goto L67ea30;
case 6810214u:goto L67ea66;
case 6810235u:goto L67ea7b;
default:goto out_flags;}
L67ea30:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6810160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6810172u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6810175u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6810176u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6810177u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(400u+r7),r0,6810189u);
ST(u32,4,(16u+r4),r1,6810195u);
ST(u32,4,(20u+r4),r0,6810199u);
r3=(336u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6810214u,6810209u);r4=p;pc=t;goto out;}
L67ea66:steps+=8;
r0=LD(u32,4,(0u+r3),6810214u);
r2=LD(u32,4,(32u+r0),6810216u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6810219u);r4=p;}
{u32 x=8039528u,p=r4-4;ST(u32,4,p,x,6810221u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6810230u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6810235u,6810233u);r4=p;pc=t;goto out;}
L67ea7b:steps+=7;
ST(u32,4,(400u+r7),0u,6810235u);
{u32 x=LD(u32,4,r4,6810245u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6810246u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6810247u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6810250u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6810251u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ea90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810256u:goto L67ea90;
case 6810310u:goto L67eac6;
case 6810331u:goto L67eadb;
case 6810352u:goto L67eaf0;
default:goto out_flags;}
L67ea90:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6810256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6810268u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6810271u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6810272u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6810273u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(400u+r7),r0,6810285u);
ST(u32,4,(16u+r4),r1,6810291u);
ST(u32,4,(20u+r4),r0,6810295u);
r3=(336u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6810310u,6810305u);r4=p;pc=t;goto out;}
L67eac6:steps+=8;
r0=LD(u32,4,(0u+r3),6810310u);
r2=LD(u32,4,(32u+r0),6810312u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6810315u);r4=p;}
{u32 x=8039536u,p=r4-4;ST(u32,4,p,x,6810317u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6810326u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6810331u,6810329u);r4=p;pc=t;goto out;}
L67eadb:steps+=7;
ST(u32,4,(400u+r7),0u,6810331u);
{u32 x=LD(u32,4,r4,6810341u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6810342u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6810343u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6810346u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6810347u);r4+=8;goto out;}
L67eaf0:steps+=1;
{pc=LD(u32,4,r4,6810352u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67eb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810368u:goto L67eb00;
default:goto out_flags;}
L67eb00:steps+=1;
{pc=5356032u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67eb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810384u:goto L67eb10;
case 6810480u:goto L67eb70;
case 6810490u:goto L67eb7a;
default:goto out_flags;}
L67eb10:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6810384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6810396u);r4=p;}
r6=LD(u32,4,(8547524u),6810397u);
r0=LD(u32,4,(120u+r6),6810403u);
r2=LD(u32,4,(8u+r0),6810406u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6810409u);r4=p;}
r7=LD(u32,4,(8u+r5),6810410u);
ST(u32,4,(8u+r2),r7,6810413u);
ST(u32,4,(0u+r2),4u,6810416u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6810427u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6810427u);}
r0=LD(u32,4,(120u+r6),6810430u);
r2=LD(u32,4,(8u+r0),6810433u);
r6=LD(u32,4,(12u+r5),6810436u);
ST(u32,4,(0u+r2),4u,6810439u);
ST(u32,4,(8u+r2),r6,6810445u);
{u32 x=LD(u32,4,(8u+r0),6810448u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6810448u);}
r0=LD(u32,4,(336u+r1),6810451u);
r0=LD(u32,4,(32u+r0),6810457u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6810460u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039548u,p=r4-4;ST(u32,4,p,x,6810468u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810477u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6810480u,6810478u);r4=p;pc=t;goto out;}
L67eb70:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6810484u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6810490u,6810485u);r4=p;pc=t;goto out;}
L67eb7a:steps+=5;
{u32 x=LD(u32,4,r4,6810490u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6810491u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6810494u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6810495u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67eb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810512u:goto L67eb90;
case 6810553u:goto L67ebb9;
case 6810560u:goto L67ebc0;
default:goto out_flags;}
L67eb90:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6810512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(336u+r1),6810518u);
r0=LD(u32,4,(32u+r0),6810524u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6810533u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039564u,p=r4-4;ST(u32,4,p,x,6810541u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810550u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6810553u,6810551u);r4=p;pc=t;goto out;}
L67ebb9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6810555u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6810556u);r4+=4;goto out;}
L67ebc0:steps+=1;
{pc=LD(u32,4,r4,6810560u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ebd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810576u:goto L67ebd0;
case 6810617u:goto L67ebf9;
case 6810624u:goto L67ec00;
default:goto out_flags;}
L67ebd0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6810576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(336u+r1),6810582u);
r0=LD(u32,4,(32u+r0),6810588u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6810597u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039576u,p=r4-4;ST(u32,4,p,x,6810605u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810614u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6810617u,6810615u);r4=p;pc=t;goto out;}
L67ebf9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6810619u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6810620u);r4+=4;goto out;}
L67ec00:steps+=1;
{pc=LD(u32,4,r4,6810624u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ec10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810640u:goto L67ec10;
case 6810736u:goto L67ec70;
default:goto out_flags;}
L67ec10:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6810640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6810652u);r4=p;}
r6=LD(u32,4,(8547524u),6810653u);
r0=LD(u32,4,(120u+r6),6810659u);
r2=LD(u32,4,(8u+r0),6810662u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6810665u);r4=p;}
r7=LD(u32,4,(8u+r5),6810666u);
ST(u32,4,(8u+r2),r7,6810669u);
ST(u32,4,(0u+r2),4u,6810672u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6810683u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6810683u);}
r0=LD(u32,4,(120u+r6),6810686u);
r2=LD(u32,4,(8u+r0),6810689u);
r6=LD(u32,4,(12u+r5),6810692u);
ST(u32,4,(0u+r2),4u,6810695u);
ST(u32,4,(8u+r2),r6,6810701u);
{u32 x=LD(u32,4,(8u+r0),6810704u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6810704u);}
r0=LD(u32,4,(336u+r1),6810707u);
r0=LD(u32,4,(32u+r0),6810713u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6810716u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039588u,p=r4-4;ST(u32,4,p,x,6810724u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810733u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6810736u,6810734u);r4=p;pc=t;goto out;}
L67ec70:steps+=5;
{u32 x=LD(u32,4,r4,6810736u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6810737u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6810740u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6810741u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ec80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810752u:goto L67ec80;
default:goto out_flags;}
L67ec80:steps+=1;
{pc=5400096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ec90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810768u:goto L67ec90;
case 6810864u:goto L67ecf0;
default:goto out_flags;}
L67ec90:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6810768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6810780u);r4=p;}
r6=LD(u32,4,(8547524u),6810781u);
r0=LD(u32,4,(120u+r6),6810787u);
r2=LD(u32,4,(8u+r0),6810790u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6810793u);r4=p;}
r7=LD(u32,4,(8u+r5),6810794u);
ST(u32,4,(8u+r2),r7,6810797u);
ST(u32,4,(0u+r2),4u,6810800u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6810811u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6810811u);}
r0=LD(u32,4,(120u+r6),6810814u);
r2=LD(u32,4,(8u+r0),6810817u);
r6=LD(u32,4,(12u+r5),6810820u);
ST(u32,4,(0u+r2),4u,6810823u);
ST(u32,4,(8u+r2),r6,6810829u);
{u32 x=LD(u32,4,(8u+r0),6810832u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6810832u);}
r0=LD(u32,4,(336u+r1),6810835u);
r0=LD(u32,4,(32u+r0),6810841u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6810844u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039600u,p=r4-4;ST(u32,4,p,x,6810852u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810861u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6810864u,6810862u);r4=p;pc=t;goto out;}
L67ecf0:steps+=5;
{u32 x=LD(u32,4,r4,6810864u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6810865u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6810868u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6810869u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ed00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810880u:goto L67ed00;
default:goto out_flags;}
L67ed00:steps+=1;
{pc=5400032u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ed10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810896u:goto L67ed10;
case 6810945u:goto L67ed41;
default:goto out_flags;}
L67ed10:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6810896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6810902u);
r2=LD(u32,4,(16u+r5),6810905u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6810914u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6810915u);r4=p;}
r0=LD(u32,4,(12u+r5),6810916u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810919u);r4=p;}
r2=LD(u32,4,(8u+r5),6810920u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6810923u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810924u);r4=p;}
{u32 x=8039612u,p=r4-4;ST(u32,4,p,x,6810925u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,6810945u,6810940u);r4=p;pc=t;goto out;}
L67ed41:steps+=4;
{u32 x=LD(u32,4,r4,6810945u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6810948u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6810949u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ed50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810960u:goto L67ed50;
default:goto out_flags;}
L67ed50:steps+=1;
{pc=5400368u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ed60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810976u:goto L67ed60;
case 6811025u:goto L67ed91;
case 6811040u:goto L67eda0;
default:goto out_flags;}
L67ed60:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6810976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6810982u);
r2=LD(u32,4,(16u+r5),6810985u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6810994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6810995u);r4=p;}
r0=LD(u32,4,(12u+r5),6810996u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810999u);r4=p;}
r2=LD(u32,4,(8u+r5),6811000u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6811003u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6811004u);r4=p;}
{u32 x=8039624u,p=r4-4;ST(u32,4,p,x,6811005u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,6811025u,6811020u);r4=p;pc=t;goto out;}
L67ed91:steps+=4;
{u32 x=LD(u32,4,r4,6811025u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6811028u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6811029u);r4+=20;goto out;}
L67eda0:steps+=1;
{pc=LD(u32,4,r4,6811040u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67edb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6811056u:goto L67edb0;
case 6811125u:goto L67edf5;
case 6811136u:goto L67ee00;
default:goto out_flags;}
L67edb0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6811056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6811062u);
r0=LD(u32,4,(120u+r0),6811067u);
r2=LD(u32,4,(8u+r0),6811070u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6811079u);r4=p;}
r6=LD(u32,4,(8u+r5),6811080u);
ST(u32,4,(0u+r2),4u,6811083u);
ST(u32,4,(8u+r2),r6,6811089u);
{u32 x=LD(u32,4,(8u+r0),6811092u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6811092u);}
r2=LD(u32,4,(336u+r1),6811096u);
r2=LD(u32,4,(32u+r2),6811102u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6811105u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039632u,p=r4-4;ST(u32,4,p,x,6811113u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6811122u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6811125u,6811123u);r4=p;pc=t;goto out;}
L67edf5:steps+=4;
{u32 x=LD(u32,4,r4,6811125u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6811128u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6811129u);r4+=8;goto out;}
L67ee00:steps+=1;
{pc=LD(u32,4,r4,6811136u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ee10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6811152u:goto L67ee10;
case 6811202u:goto L67ee42;
case 6811226u:goto L67ee5a;
default:goto out_flags;}
L67ee10:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6811152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6811164u)))<<0)&255u);
r2=LD(u32,4,(8547524u),6811167u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6811173u);r4=p;}
r6=(336u+r1);
r1=(4u+r4);
ST(u8,1,(4u+r4),((r0>>0)&255u),6811184u);
r0=LD(u32,4,(120u+r2),6811188u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6811191u);r4=p;}
ST(u8,1,(9u+r4),0u,6811192u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6811202u,6811197u);r4=p;pc=t;goto out;}
L67ee42:steps+=9;
r0=LD(u32,4,(0u+r6),6811202u);
r2=LD(u32,4,(32u+r0),6811204u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6811210u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,6811212u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6811221u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6811226u,6811224u);r4=p;pc=t;goto out;}
L67ee5a:steps+=4;
{u32 x=LD(u32,4,r4,6811226u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6811229u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6811230u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ee70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6811248u:goto L67ee70;
default:goto out_flags;}
L67ee70:steps+=1;
{pc=5357264u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ee80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6811264u:goto L67ee80;
case 6811333u:goto L67eec5;
case 6811344u:goto L67eed0;
default:goto out_flags;}
L67ee80:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6811264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6811270u);
r0=LD(u32,4,(120u+r0),6811275u);
r2=LD(u32,4,(8u+r0),6811278u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6811287u);r4=p;}
r6=LD(u32,4,(8u+r5),6811288u);
ST(u32,4,(0u+r2),4u,6811291u);
ST(u32,4,(8u+r2),r6,6811297u);
{u32 x=LD(u32,4,(8u+r0),6811300u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6811300u);}
r2=LD(u32,4,(336u+r1),6811304u);
r2=LD(u32,4,(32u+r2),6811310u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6811313u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039652u,p=r4-4;ST(u32,4,p,x,6811321u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6811330u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6811333u,6811331u);r4=p;pc=t;goto out;}
L67eec5:steps+=4;
{u32 x=LD(u32,4,r4,6811333u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6811336u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6811337u);r4+=8;goto out;}
L67eed0:steps+=1;
{pc=LD(u32,4,r4,6811344u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67eee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6811360u:goto L67eee0;
case 6811429u:goto L67ef25;
default:goto out_flags;}
L67eee0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6811360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6811366u);
r0=LD(u32,4,(120u+r0),6811371u);
r2=LD(u32,4,(8u+r0),6811374u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6811383u);r4=p;}
r6=LD(u32,4,(8u+r5),6811384u);
ST(u32,4,(0u+r2),4u,6811387u);
ST(u32,4,(8u+r2),r6,6811393u);
{u32 x=LD(u32,4,(8u+r0),6811396u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6811396u);}
r2=LD(u32,4,(336u+r1),6811400u);
r2=LD(u32,4,(32u+r2),6811406u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6811409u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039660u,p=r4-4;ST(u32,4,p,x,6811417u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6811426u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6811429u,6811427u);r4=p;pc=t;goto out;}
L67ef25:steps+=4;
{u32 x=LD(u32,4,r4,6811429u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6811432u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6811433u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ef30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6811440u:goto L67ef30;
default:goto out_flags;}
L67ef30:steps+=1;
{pc=5357184u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ef40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6811456u:goto L67ef40;
case 6811497u:goto L67ef69;
default:goto out_flags;}
L67ef40:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6811456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(336u+r1),6811462u);
r0=LD(u32,4,(32u+r0),6811468u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6811477u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039668u,p=r4-4;ST(u32,4,p,x,6811485u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6811494u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6811497u,6811495u);r4=p;pc=t;goto out;}
L67ef69:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6811499u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6811500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ef70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6811504u:goto L67ef70;
default:goto out_flags;}
L67ef70:steps+=1;
{pc=5357200u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ef80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6811520u:goto L67ef80;
case 6811561u:goto L67efa9;
default:goto out_flags;}
L67ef80:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6811520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(336u+r1),6811526u);
r0=LD(u32,4,(32u+r0),6811532u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6811541u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039680u,p=r4-4;ST(u32,4,p,x,6811549u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6811558u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6811561u,6811559u);r4=p;pc=t;goto out;}
L67efa9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6811563u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6811564u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67efb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6811568u:goto L67efb0;
default:goto out_flags;}
L67efb0:steps+=1;
{pc=5357040u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67efc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6811584u:goto L67efc0;
case 6811625u:goto L67efe9;
case 6811634u:goto L67eff2;
case 6811648u:goto L67f000;
default:goto out_flags;}
L67efc0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6811584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(336u+r1),6811590u);
r0=LD(u32,4,(32u+r0),6811596u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6811605u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,6811613u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6811622u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6811625u,6811623u);r4=p;pc=t;goto out;}
L67efe9:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6811628u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6811634u,6811629u);r4=p;pc=t;goto out;}
L67eff2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6811636u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6811637u);r4+=4;goto out;}
L67f000:steps+=1;
{pc=LD(u32,4,r4,6811648u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6811664u:goto L67f010;
case 6811760u:goto L67f070;
case 6811776u:goto L67f080;
default:goto out_flags;}
L67f010:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6811664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6811676u);r4=p;}
r6=LD(u32,4,(8547524u),6811677u);
r0=LD(u32,4,(120u+r6),6811683u);
r2=LD(u32,4,(8u+r0),6811686u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6811689u);r4=p;}
r7=LD(u32,4,(8u+r5),6811690u);
ST(u32,4,(8u+r2),r7,6811693u);
ST(u32,4,(0u+r2),4u,6811696u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6811707u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6811707u);}
r0=LD(u32,4,(120u+r6),6811710u);
r2=LD(u32,4,(8u+r0),6811713u);
r6=LD(u32,4,(12u+r5),6811716u);
ST(u32,4,(0u+r2),4u,6811719u);
ST(u32,4,(8u+r2),r6,6811725u);
{u32 x=LD(u32,4,(8u+r0),6811728u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6811728u);}
r0=LD(u32,4,(200u+r1),6811731u);
r0=LD(u32,4,(32u+r0),6811737u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6811740u);r4=p;}
{u32 x=r1,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039704u,p=r4-4;ST(u32,4,p,x,6811748u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6811757u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6811760u,6811758u);r4=p;pc=t;goto out;}
L67f070:steps+=5;
{u32 x=LD(u32,4,r4,6811760u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6811761u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6811764u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6811765u);r4+=12;goto out;}
L67f080:steps+=1;
{pc=LD(u32,4,r4,6811776u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6811792u:goto L67f090;
case 6811861u:goto L67f0d5;
case 6811872u:goto L67f0e0;
default:goto out_flags;}
L67f090:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6811792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6811798u);
r0=LD(u32,4,(120u+r0),6811803u);
r2=LD(u32,4,(8u+r0),6811806u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6811815u);r4=p;}
r6=LD(u32,4,(8u+r5),6811816u);
ST(u32,4,(0u+r2),4u,6811819u);
ST(u32,4,(8u+r2),r6,6811825u);
{u32 x=LD(u32,4,(8u+r0),6811828u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6811828u);}
r2=LD(u32,4,(200u+r1),6811832u);
r2=LD(u32,4,(32u+r2),6811838u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6811841u);r4=p;}
{u32 x=r1,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039716u,p=r4-4;ST(u32,4,p,x,6811849u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6811858u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6811861u,6811859u);r4=p;pc=t;goto out;}
L67f0d5:steps+=4;
{u32 x=LD(u32,4,r4,6811861u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6811864u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6811865u);r4+=8;goto out;}
L67f0e0:steps+=1;
{pc=LD(u32,4,r4,6811872u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6811888u:goto L67f0f0;
case 6811982u:goto L67f14e;
case 6812000u:goto L67f160;
default:goto out_flags;}
L67f0f0:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6811888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6811900u);r4=p;}
r6=LD(u32,4,(8547524u),6811901u);
r0=LD(u32,4,(120u+r6),6811907u);
r2=LD(u32,4,(8u+r0),6811910u);
ST(u32,4,(0u+r2),4u,6811913u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6811919u);r4=p;}
r7=LD(u32,4,(8u+r5),6811920u);
ST(u32,4,(8u+r2),r7,6811923u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6811933u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6811933u);}
r0=LD(u32,4,(120u+r6),6811936u);
r6=LD(u32,4,(8u+r0),6811939u);
{u32 x=r1,y=(4294967244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(12u+r5),6811945u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,6811948u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6811957u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,6811959u);r4=p;}
ST(u32,4,(8u+r6),r2,6811964u);
{u32 x=LD(u32,4,(8u+r0),6811967u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6811967u);}
r0=LD(u32,4,(0u+r1),6811970u);
r0=LD(u32,4,(32u+r0),6811972u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6811979u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6811982u,6811980u);r4=p;pc=t;goto out;}
L67f14e:steps+=5;
{u32 x=LD(u32,4,r4,6811982u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6811983u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6811986u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6811987u);r4+=12;goto out;}
L67f160:steps+=1;
{pc=LD(u32,4,r4,6812000u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6812016u:goto L67f170;
case 6812085u:goto L67f1b5;
case 6812096u:goto L67f1c0;
default:goto out_flags;}
L67f170:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6812016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6812022u);
r0=LD(u32,4,(120u+r0),6812027u);
r2=LD(u32,4,(8u+r0),6812030u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6812039u);r4=p;}
r6=LD(u32,4,(8u+r5),6812040u);
ST(u32,4,(0u+r2),4u,6812043u);
ST(u32,4,(8u+r2),r6,6812049u);
{u32 x=LD(u32,4,(8u+r0),6812052u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6812052u);}
r2=LD(u32,4,(200u+r1),6812056u);
r2=LD(u32,4,(32u+r2),6812062u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6812065u);r4=p;}
{u32 x=r1,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039748u,p=r4-4;ST(u32,4,p,x,6812073u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812082u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6812085u,6812083u);r4=p;pc=t;goto out;}
L67f1b5:steps+=4;
{u32 x=LD(u32,4,r4,6812085u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6812088u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6812089u);r4+=8;goto out;}
L67f1c0:steps+=1;
{pc=LD(u32,4,r4,6812096u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6812112u:goto L67f1d0;
case 6812181u:goto L67f215;
case 6812192u:goto L67f220;
default:goto out_flags;}
L67f1d0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6812112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6812118u);
r0=LD(u32,4,(120u+r0),6812123u);
r2=LD(u32,4,(8u+r0),6812126u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6812135u);r4=p;}
r6=LD(u32,4,(8u+r5),6812136u);
ST(u32,4,(0u+r2),4u,6812139u);
ST(u32,4,(8u+r2),r6,6812145u);
{u32 x=LD(u32,4,(8u+r0),6812148u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6812148u);}
r2=LD(u32,4,(200u+r1),6812152u);
r2=LD(u32,4,(32u+r2),6812158u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6812161u);r4=p;}
{u32 x=r1,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039768u,p=r4-4;ST(u32,4,p,x,6812169u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812178u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6812181u,6812179u);r4=p;pc=t;goto out;}
L67f215:steps+=4;
{u32 x=LD(u32,4,r4,6812181u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6812184u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6812185u);r4+=8;goto out;}
L67f220:steps+=1;
{pc=LD(u32,4,r4,6812192u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6812208u:goto L67f230;
case 6812253u:goto L67f25d;
case 6812272u:goto L67f270;
default:goto out_flags;}
L67f230:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6812208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6812214u);
r2=LD(u32,4,(12u+r5),6812217u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6812226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812227u);r4=p;}
r0=LD(u32,4,(8u+r5),6812228u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6812231u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812232u);r4=p;}
{u32 x=8039788u,p=r4-4;ST(u32,4,p,x,6812233u);r4=p;}
{u32 x=r1,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6812253u,6812248u);r4=p;pc=t;goto out;}
L67f25d:steps+=4;
{u32 x=LD(u32,4,r4,6812253u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6812256u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6812257u);r4+=16;goto out;}
L67f270:steps+=1;
{pc=LD(u32,4,r4,6812272u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6812288u:goto L67f280;
case 6812357u:goto L67f2c5;
case 6812368u:goto L67f2d0;
default:goto out_flags;}
L67f280:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6812288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6812294u);
r0=LD(u32,4,(120u+r0),6812299u);
r2=LD(u32,4,(8u+r0),6812302u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6812311u);r4=p;}
r6=LD(u32,4,(8u+r5),6812312u);
ST(u32,4,(0u+r2),4u,6812315u);
ST(u32,4,(8u+r2),r6,6812321u);
{u32 x=LD(u32,4,(8u+r0),6812324u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6812324u);}
r2=LD(u32,4,(200u+r1),6812328u);
r2=LD(u32,4,(32u+r2),6812334u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6812337u);r4=p;}
{u32 x=r1,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039804u,p=r4-4;ST(u32,4,p,x,6812345u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812354u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6812357u,6812355u);r4=p;pc=t;goto out;}
L67f2c5:steps+=4;
{u32 x=LD(u32,4,r4,6812357u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6812360u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6812361u);r4+=8;goto out;}
L67f2d0:steps+=1;
{pc=LD(u32,4,r4,6812368u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6812384u:goto L67f2e0;
case 6812422u:goto L67f306;
case 6812432u:goto L67f310;
default:goto out_flags;}
L67f2e0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6812384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6812390u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6812390u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),6812393u);
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6812402u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6812406u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6812406u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812409u);r4=p;}
{u32 x=r1,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
{u32 t=4257440u,p=r4-4;ST(u32,4,p,6812422u,6812417u);r4=p;pc=t;goto out;}
L67f306:steps+=4;
{u32 x=LD(u32,4,r4,6812422u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6812425u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6812426u);r4+=16;goto out;}
L67f310:steps+=1;
{pc=LD(u32,4,r4,6812432u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6812448u:goto L67f320;
case 6812501u:goto L67f355;
case 6812522u:goto L67f36a;
default:goto out_flags;}
L67f320:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6812448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6812460u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6812461u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6812462u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6812468u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6812476u);r4=p;}
ST(u32,4,(20u+r1),r0,6812478u);
ST(u32,4,(24u+r1),15u,6812481u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812488u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6812489u);
r0=LD(u32,4,(12u+r5),6812492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812495u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6812501u,6812496u);r4=p;pc=t;goto out;}
L67f355:steps+=6;
r1=LD(u32,4,(8u+r5),6812501u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6812504u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039836u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,6812522u,6812517u);r4=p;pc=t;goto out;}
L67f36a:steps+=6;
{u32 x=LD(u32,4,r4,6812522u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6812523u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6812524u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6812527u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6812528u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6812544u:goto L67f380;
default:goto out_flags;}
L67f380:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6812546u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6812560u:goto L67f390;
case 6812650u:goto L67f3ea;
case 6812660u:goto L67f3f4;
default:goto out_flags;}
L67f390:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6812560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6812572u);r4=p;}
r6=LD(u32,4,(8547524u),6812573u);
r0=LD(u32,4,(120u+r6),6812579u);
r2=LD(u32,4,(8u+r0),6812582u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6812585u);r4=p;}
r7=LD(u32,4,(8u+r5),6812586u);
ST(u32,4,(8u+r2),r7,6812589u);
ST(u32,4,(0u+r2),4u,6812592u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6812603u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6812603u);}
r0=LD(u32,4,(120u+r6),6812606u);
r2=LD(u32,4,(8u+r0),6812609u);
r6=LD(u32,4,(12u+r5),6812612u);
ST(u32,4,(0u+r2),4u,6812615u);
ST(u32,4,(8u+r2),r6,6812621u);
{u32 x=LD(u32,4,(8u+r0),6812624u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6812624u);}
r0=LD(u32,4,(4294967252u+r1),6812627u);
r0=LD(u32,4,(32u+r0),6812630u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6812633u);r4=p;}
{u32 x=r1,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039852u,p=r4-4;ST(u32,4,p,x,6812638u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6812647u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6812650u,6812648u);r4=p;pc=t;goto out;}
L67f3ea:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6812654u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6812660u,6812655u);r4=p;pc=t;goto out;}
L67f3f4:steps+=5;
{u32 x=LD(u32,4,r4,6812660u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6812661u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6812664u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6812665u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6812672u:goto L67f400;
default:goto out_flags;}
L67f400:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6812674u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6812688u:goto L67f410;
case 6812758u:goto L67f456;
case 6812782u:goto L67f46e;
case 6812792u:goto L67f478;
default:goto out_flags;}
L67f410:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6812688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),6812700u)))<<0)&255u);
r2=LD(u32,4,(8547524u),6812703u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6812709u);r4=p;}
ST(u8,1,(8u+r4),((r0>>0)&255u),6812710u);
r0=LD(u32,4,(120u+r2),6812714u);
r6=(4294967252u+r1);
r1=LD(u32,4,(8u+r0),6812720u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6812723u);r4=p;}
r7=LD(u32,4,(8u+r5),6812724u);
ST(u32,4,(0u+r1),4u,6812727u);
ST(u32,4,(8u+r1),r7,6812733u);
{u32 x=LD(u32,4,(8u+r0),6812736u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6812736u);}
r0=LD(u32,4,(120u+r2),6812740u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6812747u);r4=p;}
ST(u8,1,(17u+r4),0u,6812748u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6812758u,6812753u);r4=p;pc=t;goto out;}
L67f456:steps+=9;
r2=LD(u32,4,(0u+r6),6812758u);
r2=LD(u32,4,(32u+r2),6812760u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6812766u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,6812768u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812777u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6812782u,6812780u);r4=p;pc=t;goto out;}
L67f46e:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812786u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6812792u,6812787u);r4=p;pc=t;goto out;}
L67f478:steps+=5;
{u32 x=LD(u32,4,r4,6812792u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6812793u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6812796u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6812797u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6812800u:goto L67f480;
default:goto out_flags;}
L67f480:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6812802u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6812816u:goto L67f490;
case 6812869u:goto L67f4c5;
case 6812890u:goto L67f4da;
case 6812896u:goto L67f4e0;
case 6812912u:goto L67f4f0;
default:goto out_flags;}
L67f490:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6812816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6812828u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6812829u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6812830u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6812836u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6812844u);r4=p;}
ST(u32,4,(20u+r1),r0,6812846u);
ST(u32,4,(24u+r1),15u,6812849u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812856u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6812857u);
r0=LD(u32,4,(12u+r5),6812860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812863u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6812869u,6812864u);r4=p;pc=t;goto out;}
L67f4c5:steps+=6;
r1=LD(u32,4,(8u+r5),6812869u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6812872u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039876u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,6812890u,6812885u);r4=p;pc=t;goto out;}
L67f4da:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812890u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6812896u,6812891u);r4=p;pc=t;goto out;}
L67f4e0:steps+=6;
{u32 x=LD(u32,4,r4,6812896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6812897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6812898u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6812901u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6812902u);r4+=12;goto out;}
L67f4f0:steps+=1;
{pc=LD(u32,4,r4,6812912u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6812928u:goto L67f500;
case 6812970u:goto L67f52a;
case 6812992u:goto L67f540;
default:goto out_flags;}
L67f500:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6812928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6812934u);
r2=LD(u32,4,(12u+r5),6812937u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6812946u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812947u);r4=p;}
r0=LD(u32,4,(8u+r5),6812948u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6812951u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812952u);r4=p;}
{u32 x=8039888u,p=r4-4;ST(u32,4,p,x,6812953u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6812970u,6812965u);r4=p;pc=t;goto out;}
L67f52a:steps+=4;
{u32 x=LD(u32,4,r4,6812970u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6812973u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6812974u);r4+=16;goto out;}
L67f540:steps+=1;
{pc=LD(u32,4,r4,6812992u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6813008u:goto L67f550;
case 6813071u:goto L67f58f;
case 6813088u:goto L67f5a0;
default:goto out_flags;}
L67f550:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6813008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6813014u);
r0=LD(u32,4,(120u+r0),6813019u);
r2=LD(u32,4,(8u+r0),6813022u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6813031u);r4=p;}
r6=LD(u32,4,(8u+r5),6813032u);
ST(u32,4,(0u+r2),4u,6813035u);
ST(u32,4,(8u+r2),r6,6813041u);
{u32 x=LD(u32,4,(8u+r0),6813044u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6813044u);}
r2=LD(u32,4,(4294967240u+r1),6813048u);
r2=LD(u32,4,(32u+r2),6813051u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6813054u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039900u,p=r4-4;ST(u32,4,p,x,6813059u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813068u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6813071u,6813069u);r4=p;pc=t;goto out;}
L67f58f:steps+=4;
{u32 x=LD(u32,4,r4,6813071u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6813074u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6813075u);r4+=8;goto out;}
L67f5a0:steps+=1;
{pc=LD(u32,4,r4,6813088u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6813104u:goto L67f5b0;
case 6813146u:goto L67f5da;
default:goto out_flags;}
L67f5b0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6813104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6813110u);
r2=LD(u32,4,(12u+r5),6813113u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6813122u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813123u);r4=p;}
r0=LD(u32,4,(8u+r5),6813124u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6813127u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813128u);r4=p;}
{u32 x=8039912u,p=r4-4;ST(u32,4,p,x,6813129u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6813146u,6813141u);r4=p;pc=t;goto out;}
L67f5da:steps+=4;
{u32 x=LD(u32,4,r4,6813146u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6813149u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6813150u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6813168u:goto L67f5f0;
case 6813215u:goto L67f61f;
case 6813226u:goto L67f62a;
case 6813250u:goto L67f642;
case 6813259u:goto L67f64b;
case 6813276u:goto L67f65c;
case 6813312u:goto L67f680;
case 6813339u:goto L67f69b;
case 6813346u:goto L67f6a2;
case 6813356u:goto L67f6ac;
case 6813359u:goto L67f6af;
case 6813382u:goto L67f6c6;
case 6813392u:goto L67f6d0;
case 6813395u:goto L67f6d3;
default:goto out_flags;}
L67f5f0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6813168u);r4=p;}
{u32 x=7896096u,p=r4-4;ST(u32,4,p,x,6813170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6813175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813181u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6813185u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6813186u);r4=p;}
r0=LD(u32,4,(8474856u),6813187u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813194u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6813199u);
r5=LD(u32,4,(84u+r4),6813205u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6813209u);r4=p;}
{u32 t=6815616u,p=r4-4;ST(u32,4,p,6813215u,6813210u);r4=p;pc=t;goto out;}
L67f61f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6813217u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67f6d3;
L67f62a:steps+=5;
r0=8039236u;
ST(u32,4,(64u+r4),15u,6813231u);
ST(u32,4,(60u+r4),r3,6813239u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6813243u);
r2=(1u+r0);
L67f642:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6813250u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6813250u;goto out_flags;}goto L67f642;}
L67f64b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813261u);r4=p;}
{u32 x=8039236u,p=r4-4;ST(u32,4,p,x,6813262u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6813276u,6813271u);r4=p;pc=t;goto out;}
L67f65c:steps+=8;
ST(u32,4,(76u+r4),r3,6813276u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6813280u);r4=p;}
{u32 x=8134992u,p=r4-4;ST(u32,4,p,x,6813282u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,6813291u);
ST(u32,4,(40u+r4),r3,6813299u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6813303u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6813312u,6813307u);r4=p;pc=t;goto out;}
L67f680:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6813312u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6813317u);
r1=LD(u32,4,(8547524u),6813322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813328u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6813329u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6813339u,6813334u);r4=p;pc=t;goto out;}
L67f69b:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6813339u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67f6af;
L67f6a2:steps+=3;
r2=LD(u32,4,(16u+r4),6813346u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6813350u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6813356u,6813351u);r4=p;pc=t;goto out;}
L67f6ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67f6af:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6813359u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6813364u);
ST(u32,4,(32u+r4),r3,6813372u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6813376u);
if(cf)goto L67f6d3;
L67f6c6:steps+=3;
r0=LD(u32,4,(44u+r4),6813382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813386u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6813392u,6813387u);r4=p;pc=t;goto out;}
L67f6d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67f6d3:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6813397u);
ST(u32,4,(0u+X->fs),r1,6813401u);
{u32 x=LD(u32,4,r4,6813408u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6813409u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6813410u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6813414u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6813424u:goto L67f6f0;
case 6813471u:goto L67f71f;
case 6813482u:goto L67f72a;
case 6813506u:goto L67f742;
case 6813515u:goto L67f74b;
case 6813532u:goto L67f75c;
case 6813560u:goto L67f778;
case 6813569u:goto L67f781;
case 6813586u:goto L67f792;
case 6813613u:goto L67f7ad;
case 6813620u:goto L67f7b4;
case 6813630u:goto L67f7be;
case 6813633u:goto L67f7c1;
case 6813656u:goto L67f7d8;
case 6813666u:goto L67f7e2;
case 6813669u:goto L67f7e5;
default:goto out_flags;}
L67f6f0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6813424u);r4=p;}
{u32 x=7896048u,p=r4-4;ST(u32,4,p,x,6813426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6813431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813437u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6813441u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6813442u);r4=p;}
r0=LD(u32,4,(8474856u),6813443u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813450u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6813455u);
r5=LD(u32,4,(84u+r4),6813461u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6813465u);r4=p;}
{u32 t=6815952u,p=r4-4;ST(u32,4,p,6813471u,6813466u);r4=p;pc=t;goto out;}
L67f71f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6813473u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67f7e5;
L67f72a:steps+=5;
r0=8138984u;
ST(u32,4,(64u+r4),15u,6813487u);
ST(u32,4,(60u+r4),r3,6813495u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6813499u);
r2=(1u+r0);
L67f742:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6813506u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6813506u;goto out_flags;}goto L67f742;}
L67f74b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813517u);r4=p;}
{u32 x=8138984u,p=r4-4;ST(u32,4,p,x,6813518u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6813532u,6813527u);r4=p;pc=t;goto out;}
L67f75c:steps+=6;
ST(u32,4,(76u+r4),r3,6813532u);
r0=8135008u;
ST(u32,4,(36u+r4),15u,6813541u);
ST(u32,4,(32u+r4),r3,6813549u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6813553u);
r2=(1u+r0);
L67f778:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6813560u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6813560u;goto out_flags;}goto L67f778;}
L67f781:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813571u);r4=p;}
{u32 x=8135008u,p=r4-4;ST(u32,4,p,x,6813572u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6813586u,6813581u);r4=p;pc=t;goto out;}
L67f792:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6813586u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6813591u);
r1=LD(u32,4,(8547524u),6813596u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813602u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6813603u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6813613u,6813608u);r4=p;pc=t;goto out;}
L67f7ad:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6813613u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67f7c1;
L67f7b4:steps+=3;
r2=LD(u32,4,(16u+r4),6813620u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6813624u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6813630u,6813625u);r4=p;pc=t;goto out;}
L67f7be:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67f7c1:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6813633u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6813638u);
ST(u32,4,(32u+r4),r3,6813646u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6813650u);
if(cf)goto L67f7e5;
L67f7d8:steps+=3;
r0=LD(u32,4,(44u+r4),6813656u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813660u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6813666u,6813661u);r4=p;pc=t;goto out;}
L67f7e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67f7e5:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6813671u);
ST(u32,4,(0u+X->fs),r1,6813675u);
{u32 x=LD(u32,4,r4,6813682u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6813683u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6813684u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6813688u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6813696u:goto L67f800;
case 6813743u:goto L67f82f;
case 6813754u:goto L67f83a;
case 6813778u:goto L67f852;
case 6813787u:goto L67f85b;
case 6813804u:goto L67f86c;
case 6813832u:goto L67f888;
case 6813841u:goto L67f891;
case 6813858u:goto L67f8a2;
case 6813885u:goto L67f8bd;
case 6813892u:goto L67f8c4;
case 6813902u:goto L67f8ce;
case 6813905u:goto L67f8d1;
case 6813928u:goto L67f8e8;
case 6813938u:goto L67f8f2;
case 6813941u:goto L67f8f5;
default:goto out_flags;}
L67f800:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6813696u);r4=p;}
{u32 x=7896000u,p=r4-4;ST(u32,4,p,x,6813698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6813703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813709u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6813713u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6813714u);r4=p;}
r0=LD(u32,4,(8474856u),6813715u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813722u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6813727u);
r5=LD(u32,4,(84u+r4),6813733u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6813737u);r4=p;}
{u32 t=6816288u,p=r4-4;ST(u32,4,p,6813743u,6813738u);r4=p;pc=t;goto out;}
L67f82f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6813745u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67f8f5;
L67f83a:steps+=5;
r0=8139212u;
ST(u32,4,(64u+r4),15u,6813759u);
ST(u32,4,(60u+r4),r3,6813767u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6813771u);
r2=(1u+r0);
L67f852:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6813778u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6813778u;goto out_flags;}goto L67f852;}
L67f85b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813789u);r4=p;}
{u32 x=8139212u,p=r4-4;ST(u32,4,p,x,6813790u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6813804u,6813799u);r4=p;pc=t;goto out;}
L67f86c:steps+=6;
ST(u32,4,(76u+r4),r3,6813804u);
r0=8135024u;
ST(u32,4,(36u+r4),15u,6813813u);
ST(u32,4,(32u+r4),r3,6813821u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6813825u);
r2=(1u+r0);
L67f888:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6813832u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6813832u;goto out_flags;}goto L67f888;}
L67f891:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813843u);r4=p;}
{u32 x=8135024u,p=r4-4;ST(u32,4,p,x,6813844u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6813858u,6813853u);r4=p;pc=t;goto out;}
L67f8a2:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6813858u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6813863u);
r1=LD(u32,4,(8547524u),6813868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813874u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6813875u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6813885u,6813880u);r4=p;pc=t;goto out;}
L67f8bd:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6813885u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67f8d1;
L67f8c4:steps+=3;
r2=LD(u32,4,(16u+r4),6813892u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6813896u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6813902u,6813897u);r4=p;pc=t;goto out;}
L67f8ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67f8d1:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6813905u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6813910u);
ST(u32,4,(32u+r4),r3,6813918u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6813922u);
if(cf)goto L67f8f5;
L67f8e8:steps+=3;
r0=LD(u32,4,(44u+r4),6813928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813932u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6813938u,6813933u);r4=p;pc=t;goto out;}
L67f8f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67f8f5:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6813943u);
ST(u32,4,(0u+X->fs),r1,6813947u);
{u32 x=LD(u32,4,r4,6813954u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6813955u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6813956u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6813960u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67f910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6813968u:goto L67f910;
case 6814015u:goto L67f93f;
case 6814026u:goto L67f94a;
case 6814050u:goto L67f962;
case 6814059u:goto L67f96b;
case 6814076u:goto L67f97c;
case 6814104u:goto L67f998;
case 6814113u:goto L67f9a1;
case 6814130u:goto L67f9b2;
case 6814157u:goto L67f9cd;
case 6814164u:goto L67f9d4;
case 6814174u:goto L67f9de;
case 6814177u:goto L67f9e1;
case 6814200u:goto L67f9f8;
case 6814210u:goto L67fa02;
case 6814213u:goto L67fa05;
default:goto out_flags;}
L67f910:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6813968u);r4=p;}
{u32 x=7895952u,p=r4-4;ST(u32,4,p,x,6813970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6813975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813981u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6813985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6813986u);r4=p;}
r0=LD(u32,4,(8474856u),6813987u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813994u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6813999u);
r5=LD(u32,4,(84u+r4),6814005u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6814009u);r4=p;}
{u32 t=6816624u,p=r4-4;ST(u32,4,p,6814015u,6814010u);r4=p;pc=t;goto out;}
L67f93f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6814017u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67fa05;
L67f94a:steps+=5;
r0=8139324u;
ST(u32,4,(64u+r4),15u,6814031u);
ST(u32,4,(60u+r4),r3,6814039u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6814043u);
r2=(1u+r0);
L67f962:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814050u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6814050u;goto out_flags;}goto L67f962;}
L67f96b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814061u);r4=p;}
{u32 x=8139324u,p=r4-4;ST(u32,4,p,x,6814062u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6814076u,6814071u);r4=p;pc=t;goto out;}
L67f97c:steps+=6;
ST(u32,4,(76u+r4),r3,6814076u);
r0=8135044u;
ST(u32,4,(36u+r4),15u,6814085u);
ST(u32,4,(32u+r4),r3,6814093u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6814097u);
r2=(1u+r0);
L67f998:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6814104u;goto out_flags;}goto L67f998;}
L67f9a1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814115u);r4=p;}
{u32 x=8135044u,p=r4-4;ST(u32,4,p,x,6814116u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6814130u,6814125u);r4=p;pc=t;goto out;}
L67f9b2:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6814130u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6814135u);
r1=LD(u32,4,(8547524u),6814140u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814146u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6814147u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6814157u,6814152u);r4=p;pc=t;goto out;}
L67f9cd:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6814157u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67f9e1;
L67f9d4:steps+=3;
r2=LD(u32,4,(16u+r4),6814164u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6814168u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6814174u,6814169u);r4=p;pc=t;goto out;}
L67f9de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67f9e1:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6814177u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6814182u);
ST(u32,4,(32u+r4),r3,6814190u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6814194u);
if(cf)goto L67fa05;
L67f9f8:steps+=3;
r0=LD(u32,4,(44u+r4),6814200u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814204u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6814210u,6814205u);r4=p;pc=t;goto out;}
L67fa02:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67fa05:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6814215u);
ST(u32,4,(0u+X->fs),r1,6814219u);
{u32 x=LD(u32,4,r4,6814226u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6814227u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814228u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6814232u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67fa20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6814240u:goto L67fa20;
default:goto out_flags;}
L67fa20:steps+=2;
ST(u32,4,(0u+r0),r1,6814240u);
{pc=LD(u32,4,r4,6814242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67fa30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6814256u:goto L67fa30;
case 6814303u:goto L67fa5f;
case 6814314u:goto L67fa6a;
case 6814338u:goto L67fa82;
case 6814347u:goto L67fa8b;
case 6814364u:goto L67fa9c;
case 6814392u:goto L67fab8;
case 6814401u:goto L67fac1;
case 6814418u:goto L67fad2;
case 6814445u:goto L67faed;
case 6814452u:goto L67faf4;
case 6814462u:goto L67fafe;
case 6814465u:goto L67fb01;
case 6814488u:goto L67fb18;
case 6814498u:goto L67fb22;
case 6814501u:goto L67fb25;
default:goto out_flags;}
L67fa30:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6814256u);r4=p;}
{u32 x=7895904u,p=r4-4;ST(u32,4,p,x,6814258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6814263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814269u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6814273u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6814274u);r4=p;}
r0=LD(u32,4,(8474856u),6814275u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814282u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6814287u);
r5=LD(u32,4,(84u+r4),6814293u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6814297u);r4=p;}
{u32 t=6816960u,p=r4-4;ST(u32,4,p,6814303u,6814298u);r4=p;pc=t;goto out;}
L67fa5f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6814305u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67fb25;
L67fa6a:steps+=5;
r0=8139504u;
ST(u32,4,(64u+r4),15u,6814319u);
ST(u32,4,(60u+r4),r3,6814327u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6814331u);
r2=(1u+r0);
L67fa82:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814338u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6814338u;goto out_flags;}goto L67fa82;}
L67fa8b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814349u);r4=p;}
{u32 x=8139504u,p=r4-4;ST(u32,4,p,x,6814350u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6814364u,6814359u);r4=p;pc=t;goto out;}
L67fa9c:steps+=6;
ST(u32,4,(76u+r4),r3,6814364u);
r0=8135060u;
ST(u32,4,(36u+r4),15u,6814373u);
ST(u32,4,(32u+r4),r3,6814381u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6814385u);
r2=(1u+r0);
L67fab8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814392u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6814392u;goto out_flags;}goto L67fab8;}
L67fac1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814403u);r4=p;}
{u32 x=8135060u,p=r4-4;ST(u32,4,p,x,6814404u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6814418u,6814413u);r4=p;pc=t;goto out;}
L67fad2:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6814418u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6814423u);
r1=LD(u32,4,(8547524u),6814428u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814434u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6814435u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6814445u,6814440u);r4=p;pc=t;goto out;}
L67faed:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6814445u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67fb01;
L67faf4:steps+=3;
r2=LD(u32,4,(16u+r4),6814452u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6814456u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6814462u,6814457u);r4=p;pc=t;goto out;}
L67fafe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67fb01:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6814465u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6814470u);
ST(u32,4,(32u+r4),r3,6814478u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6814482u);
if(cf)goto L67fb25;
L67fb18:steps+=3;
r0=LD(u32,4,(44u+r4),6814488u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814492u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6814498u,6814493u);r4=p;pc=t;goto out;}
L67fb22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67fb25:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6814503u);
ST(u32,4,(0u+X->fs),r1,6814507u);
{u32 x=LD(u32,4,r4,6814514u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6814515u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814516u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6814520u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67fb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6814528u:goto L67fb40;
default:goto out_flags;}
L67fb40:steps+=2;
ST(u32,4,(0u+r0),r1,6814528u);
{pc=LD(u32,4,r4,6814530u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67fb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6814544u:goto L67fb50;
case 6814591u:goto L67fb7f;
case 6814602u:goto L67fb8a;
case 6814626u:goto L67fba2;
case 6814635u:goto L67fbab;
case 6814652u:goto L67fbbc;
case 6814680u:goto L67fbd8;
case 6814689u:goto L67fbe1;
case 6814706u:goto L67fbf2;
case 6814733u:goto L67fc0d;
case 6814740u:goto L67fc14;
case 6814750u:goto L67fc1e;
case 6814753u:goto L67fc21;
case 6814776u:goto L67fc38;
case 6814786u:goto L67fc42;
case 6814789u:goto L67fc45;
default:goto out_flags;}
L67fb50:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6814544u);r4=p;}
{u32 x=7895856u,p=r4-4;ST(u32,4,p,x,6814546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6814551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814557u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6814561u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6814562u);r4=p;}
r0=LD(u32,4,(8474856u),6814563u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814570u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6814575u);
r5=LD(u32,4,(84u+r4),6814581u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6814585u);r4=p;}
{u32 t=6817296u,p=r4-4;ST(u32,4,p,6814591u,6814586u);r4=p;pc=t;goto out;}
L67fb7f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6814593u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67fc45;
L67fb8a:steps+=5;
r0=8139928u;
ST(u32,4,(64u+r4),15u,6814607u);
ST(u32,4,(60u+r4),r3,6814615u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6814619u);
r2=(1u+r0);
L67fba2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814626u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6814626u;goto out_flags;}goto L67fba2;}
L67fbab:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814637u);r4=p;}
{u32 x=8139928u,p=r4-4;ST(u32,4,p,x,6814638u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6814652u,6814647u);r4=p;pc=t;goto out;}
L67fbbc:steps+=6;
ST(u32,4,(76u+r4),r3,6814652u);
r0=8135076u;
ST(u32,4,(36u+r4),15u,6814661u);
ST(u32,4,(32u+r4),r3,6814669u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6814673u);
r2=(1u+r0);
L67fbd8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6814680u;goto out_flags;}goto L67fbd8;}
L67fbe1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814691u);r4=p;}
{u32 x=8135076u,p=r4-4;ST(u32,4,p,x,6814692u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6814706u,6814701u);r4=p;pc=t;goto out;}
L67fbf2:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6814706u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6814711u);
r1=LD(u32,4,(8547524u),6814716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814722u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6814723u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6814733u,6814728u);r4=p;pc=t;goto out;}
L67fc0d:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6814733u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67fc21;
L67fc14:steps+=3;
r2=LD(u32,4,(16u+r4),6814740u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6814744u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6814750u,6814745u);r4=p;pc=t;goto out;}
L67fc1e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67fc21:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6814753u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6814758u);
ST(u32,4,(32u+r4),r3,6814766u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6814770u);
if(cf)goto L67fc45;
L67fc38:steps+=3;
r0=LD(u32,4,(44u+r4),6814776u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814780u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6814786u,6814781u);r4=p;pc=t;goto out;}
L67fc42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67fc45:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6814791u);
ST(u32,4,(0u+X->fs),r1,6814795u);
{u32 x=LD(u32,4,r4,6814802u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6814803u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814804u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6814808u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67fc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6814816u:goto L67fc60;
default:goto out_flags;}
L67fc60:steps+=2;
ST(u32,4,(0u+r0),r1,6814816u);
{pc=LD(u32,4,r4,6814818u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67fc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6814832u:goto L67fc70;
case 6814879u:goto L67fc9f;
case 6814890u:goto L67fcaa;
case 6814914u:goto L67fcc2;
case 6814923u:goto L67fccb;
case 6814940u:goto L67fcdc;
case 6814968u:goto L67fcf8;
case 6814977u:goto L67fd01;
case 6814994u:goto L67fd12;
case 6815021u:goto L67fd2d;
case 6815028u:goto L67fd34;
case 6815038u:goto L67fd3e;
case 6815041u:goto L67fd41;
case 6815064u:goto L67fd58;
case 6815074u:goto L67fd62;
case 6815077u:goto L67fd65;
default:goto out_flags;}
L67fc70:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6814832u);r4=p;}
{u32 x=7895808u,p=r4-4;ST(u32,4,p,x,6814834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6814839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814845u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6814849u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6814850u);r4=p;}
r0=LD(u32,4,(8474856u),6814851u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814858u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6814863u);
r5=LD(u32,4,(84u+r4),6814869u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6814873u);r4=p;}
{u32 t=6817632u,p=r4-4;ST(u32,4,p,6814879u,6814874u);r4=p;pc=t;goto out;}
L67fc9f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6814881u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67fd65;
L67fcaa:steps+=5;
r0=8140100u;
ST(u32,4,(64u+r4),15u,6814895u);
ST(u32,4,(60u+r4),r3,6814903u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6814907u);
r2=(1u+r0);
L67fcc2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814914u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6814914u;goto out_flags;}goto L67fcc2;}
L67fccb:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814925u);r4=p;}
{u32 x=8140100u,p=r4-4;ST(u32,4,p,x,6814926u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6814940u,6814935u);r4=p;pc=t;goto out;}
L67fcdc:steps+=6;
ST(u32,4,(76u+r4),r3,6814940u);
r0=8135096u;
ST(u32,4,(36u+r4),15u,6814949u);
ST(u32,4,(32u+r4),r3,6814957u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6814961u);
r2=(1u+r0);
L67fcf8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814968u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6814968u;goto out_flags;}goto L67fcf8;}
L67fd01:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814979u);r4=p;}
{u32 x=8135096u,p=r4-4;ST(u32,4,p,x,6814980u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6814994u,6814989u);r4=p;pc=t;goto out;}
L67fd12:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6814994u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6814999u);
r1=LD(u32,4,(8547524u),6815004u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815010u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6815011u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6815021u,6815016u);r4=p;pc=t;goto out;}
L67fd2d:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6815021u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67fd41;
L67fd34:steps+=3;
r2=LD(u32,4,(16u+r4),6815028u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6815032u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6815038u,6815033u);r4=p;pc=t;goto out;}
L67fd3e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67fd41:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6815041u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6815046u);
ST(u32,4,(32u+r4),r3,6815054u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6815058u);
if(cf)goto L67fd65;
L67fd58:steps+=3;
r0=LD(u32,4,(44u+r4),6815064u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815068u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6815074u,6815069u);r4=p;pc=t;goto out;}
L67fd62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67fd65:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6815079u);
ST(u32,4,(0u+X->fs),r1,6815083u);
{u32 x=LD(u32,4,r4,6815090u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6815091u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815092u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6815096u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67fd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6815104u:goto L67fd80;
case 6815151u:goto L67fdaf;
case 6815162u:goto L67fdba;
case 6815186u:goto L67fdd2;
case 6815195u:goto L67fddb;
case 6815212u:goto L67fdec;
case 6815240u:goto L67fe08;
case 6815249u:goto L67fe11;
case 6815266u:goto L67fe22;
case 6815293u:goto L67fe3d;
case 6815300u:goto L67fe44;
case 6815310u:goto L67fe4e;
case 6815313u:goto L67fe51;
case 6815336u:goto L67fe68;
case 6815346u:goto L67fe72;
case 6815349u:goto L67fe75;
default:goto out_flags;}
L67fd80:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6815104u);r4=p;}
{u32 x=7895760u,p=r4-4;ST(u32,4,p,x,6815106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6815111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815117u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6815121u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6815122u);r4=p;}
r0=LD(u32,4,(8474856u),6815123u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815130u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6815135u);
r5=LD(u32,4,(84u+r4),6815141u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6815145u);r4=p;}
{u32 t=6817968u,p=r4-4;ST(u32,4,p,6815151u,6815146u);r4=p;pc=t;goto out;}
L67fdaf:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6815153u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67fe75;
L67fdba:steps+=5;
r0=8140148u;
ST(u32,4,(64u+r4),15u,6815167u);
ST(u32,4,(60u+r4),r3,6815175u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6815179u);
r2=(1u+r0);
L67fdd2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6815186u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6815186u;goto out_flags;}goto L67fdd2;}
L67fddb:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815197u);r4=p;}
{u32 x=8140148u,p=r4-4;ST(u32,4,p,x,6815198u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6815212u,6815207u);r4=p;pc=t;goto out;}
L67fdec:steps+=6;
ST(u32,4,(76u+r4),r3,6815212u);
r0=8135116u;
ST(u32,4,(36u+r4),15u,6815221u);
ST(u32,4,(32u+r4),r3,6815229u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6815233u);
r2=(1u+r0);
L67fe08:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6815240u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6815240u;goto out_flags;}goto L67fe08;}
L67fe11:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815251u);r4=p;}
{u32 x=8135116u,p=r4-4;ST(u32,4,p,x,6815252u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6815266u,6815261u);r4=p;pc=t;goto out;}
L67fe22:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6815266u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6815271u);
r1=LD(u32,4,(8547524u),6815276u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815282u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6815283u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6815293u,6815288u);r4=p;pc=t;goto out;}
L67fe3d:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6815293u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67fe51;
L67fe44:steps+=3;
r2=LD(u32,4,(16u+r4),6815300u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6815304u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6815310u,6815305u);r4=p;pc=t;goto out;}
L67fe4e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67fe51:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6815313u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6815318u);
ST(u32,4,(32u+r4),r3,6815326u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6815330u);
if(cf)goto L67fe75;
L67fe68:steps+=3;
r0=LD(u32,4,(44u+r4),6815336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815340u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6815346u,6815341u);r4=p;pc=t;goto out;}
L67fe72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67fe75:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6815351u);
ST(u32,4,(0u+X->fs),r1,6815355u);
{u32 x=LD(u32,4,r4,6815362u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6815363u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815364u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6815368u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67fe90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6815376u:goto L67fe90;
default:goto out_flags;}
L67fe90:steps+=2;
ST(u32,4,(0u+r0),r1,6815376u);
{pc=LD(u32,4,r4,6815378u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67fea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6815392u:goto L67fea0;
case 6815400u:goto L67fea8;
case 6815407u:goto L67feaf;
case 6815413u:goto L67feb5;
case 6815416u:goto L67feb8;
default:goto out_flags;}
L67fea0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815392u);r4=p;}
r6=r1;
{u32 t=6790032u,p=r4-4;ST(u32,4,p,6815400u,6815395u);r4=p;pc=t;goto out;}
L67fea8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6815400u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67feb8;
L67feaf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815407u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6815413u,6815408u);r4=p;pc=t;goto out;}
L67feb5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67feb8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6815418u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6815419u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67fec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6815424u:goto L67fec0;
case 6815432u:goto L67fec8;
case 6815439u:goto L67fecf;
case 6815445u:goto L67fed5;
case 6815448u:goto L67fed8;
default:goto out_flags;}
L67fec0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815424u);r4=p;}
r6=r1;
{u32 t=6793344u,p=r4-4;ST(u32,4,p,6815432u,6815427u);r4=p;pc=t;goto out;}
L67fec8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6815432u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fed8;
L67fecf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815439u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6815445u,6815440u);r4=p;pc=t;goto out;}
L67fed5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67fed8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6815450u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6815451u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67fee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6815456u:goto L67fee0;
case 6815464u:goto L67fee8;
case 6815471u:goto L67feef;
case 6815477u:goto L67fef5;
case 6815480u:goto L67fef8;
default:goto out_flags;}
L67fee0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815456u);r4=p;}
r6=r1;
{u32 t=6796656u,p=r4-4;ST(u32,4,p,6815464u,6815459u);r4=p;pc=t;goto out;}
L67fee8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6815464u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fef8;
L67feef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815471u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6815477u,6815472u);r4=p;pc=t;goto out;}
L67fef5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67fef8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6815482u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6815483u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ff00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6815488u:goto L67ff00;
case 6815496u:goto L67ff08;
case 6815503u:goto L67ff0f;
case 6815509u:goto L67ff15;
case 6815512u:goto L67ff18;
default:goto out_flags;}
L67ff00:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815488u);r4=p;}
r6=r1;
{u32 t=6799968u,p=r4-4;ST(u32,4,p,6815496u,6815491u);r4=p;pc=t;goto out;}
L67ff08:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6815496u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ff18;
L67ff0f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815503u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6815509u,6815504u);r4=p;pc=t;goto out;}
L67ff15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67ff18:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6815514u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6815515u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ff20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6815520u:goto L67ff20;
case 6815528u:goto L67ff28;
case 6815535u:goto L67ff2f;
case 6815541u:goto L67ff35;
case 6815544u:goto L67ff38;
default:goto out_flags;}
L67ff20:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815520u);r4=p;}
r6=r1;
{u32 t=6803280u,p=r4-4;ST(u32,4,p,6815528u,6815523u);r4=p;pc=t;goto out;}
L67ff28:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6815528u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ff38;
L67ff2f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815535u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6815541u,6815536u);r4=p;pc=t;goto out;}
L67ff35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67ff38:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6815546u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6815547u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ff40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6815552u:goto L67ff40;
case 6815560u:goto L67ff48;
case 6815567u:goto L67ff4f;
case 6815573u:goto L67ff55;
case 6815576u:goto L67ff58;
default:goto out_flags;}
L67ff40:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815552u);r4=p;}
r6=r1;
{u32 t=6806592u,p=r4-4;ST(u32,4,p,6815560u,6815555u);r4=p;pc=t;goto out;}
L67ff48:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6815560u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ff58;
L67ff4f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815567u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6815573u,6815568u);r4=p;pc=t;goto out;}
L67ff55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67ff58:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6815578u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6815579u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ff60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6815584u:goto L67ff60;
case 6815592u:goto L67ff68;
case 6815599u:goto L67ff6f;
case 6815605u:goto L67ff75;
case 6815608u:goto L67ff78;
default:goto out_flags;}
L67ff60:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815584u);r4=p;}
r6=r1;
{u32 t=6809888u,p=r4-4;ST(u32,4,p,6815592u,6815587u);r4=p;pc=t;goto out;}
L67ff68:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6815592u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ff78;
L67ff6f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815599u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6815605u,6815600u);r4=p;pc=t;goto out;}
L67ff75:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67ff78:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6815610u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6815611u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ff80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6815616u:goto L67ff80;
case 6815696u:goto L67ffd0;
case 6815705u:goto L67ffd9;
case 6815722u:goto L67ffea;
case 6815760u:goto L680010;
case 6815768u:goto L680018;
case 6815772u:goto L68001c;
case 6815777u:goto L680021;
case 6815808u:goto L680040;
case 6815811u:goto L680043;
case 6815818u:goto L68004a;
case 6815821u:goto L68004d;
case 6815827u:goto L680053;
case 6815828u:goto L680054;
case 6815834u:goto L68005a;
case 6815838u:goto L68005e;
case 6815856u:goto L680070;
case 6815859u:goto L680073;
case 6815860u:goto L680074;
case 6815865u:goto L680079;
case 6815878u:goto L680086;
case 6815901u:goto L68009d;
case 6815907u:goto L6800a3;
case 6815917u:goto L6800ad;
case 6815920u:goto L6800b0;
default:goto out_flags;}
L67ff80:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6815616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6815622u);r4=p;}
{u32 x=7886368u,p=r4-4;ST(u32,4,p,x,6815624u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6815629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815635u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6815639u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815640u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6815641u);r4=p;}
r0=LD(u32,4,(8474856u),6815642u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815649u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6815654u);
r0=LD(u32,4,(8u+r5),6815660u);
ST(u32,4,(0u+r0),8134992u,6815663u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8134992u;
ST(u32,4,(52u+r4),15u,6815676u);
ST(u32,4,(48u+r4),r3,6815684u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6815688u);
r1=(1u+r0);

L67ffd0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6815696u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6815696u;goto out_flags;}goto L67ffd0;}
L67ffd9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815707u);r4=p;}
{u32 x=8134992u,p=r4-4;ST(u32,4,p,x,6815708u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6815722u,6815717u);r4=p;pc=t;goto out;}
L67ffea:steps+=9;
ST(u32,4,(96u+r4),r3,6815722u);
r6=LD(u32,4,(8547524u),6815726u);
r7=LD(u32,4,(472u+r6),6815732u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6815748u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6815760u,6815755u);r4=p;pc=t;goto out;}
L680010:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6815762u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68001c;
L680018:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680021;
L68001c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6815777u,6815772u);r4=p;pc=t;goto out;}
L680021:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6815777u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6815780u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6815791u);
{u32 x=LD(u32,4,(52u+r4),6815799u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6815803u);
if(cf)goto L68004d;
L680040:steps+=3;
r0=LD(u32,4,(32u+r4),6815808u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815812u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6815818u,6815813u);r4=p;pc=t;goto out;}
L680043:steps+=5;
{u32 x=LD(u8,1,(4294967272u+r0),6815811u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967272u+r0),z,6815811u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6815814u;if(X->exec(X->cpu,27,66048007077899ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6815814u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(2139096260u+r3),6815817u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2139096260u+r3),z,6815817u);}
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(!zf)goto L6800b0;
goto L680053;
L68004a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68004d:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6815821u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6800b0;
L680053:steps+=7;
r1=LD(u32,4,(0u+r7),6815827u);
r0=r1;
ST(u32,4,(80u+r4),15u,6815831u);
ST(u32,4,(76u+r4),0u,6815839u);
ST(u8,1,(60u+r4),0u,6815847u);
r6=(1u+r0);

goto L680070;
L680054:steps+=1;
if(!pf){pc=615303195u;goto out_flags;}
L68005a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815834u);r4=p;}
X->fpc=6815835u;X->fault=2;goto fault;
L68005e:steps+=8;
{u32 x=((r3>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(76u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),6815843u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6815843u);}
{u32 x=LD(u8,1,(0u+r0),6815845u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6815845u);}
ST(u8,1,(60u+r4),0u,6815847u);
r6=(1u+r0);

L680070:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6815856u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6815856u;goto out_flags;}goto L680070;}
goto L680079;
L680073:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6815859u;if(X->exec(X->cpu,3,66271345377280ull,17179869316ull,0ull)){X->fault=3;*X->steps=steps;return 6815859u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=6815862u;X->fault=2;goto fault;
L680074:steps+=5;
{u32 x=LD(u32,4,(3324770165u+r2+(r2<<3)),6815860u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3324770165u+r2+(r2<<3)),z,6815860u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6815868u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6815878u,6815873u);r4=p;pc=t;goto out;}
L680079:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6815868u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6815878u,6815873u);r4=p;pc=t;goto out;}
L680086:steps+=5;
{u32 x=6818304u,p=r4-4;ST(u32,4,p,x,6815878u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6815887u);r4=p;}
ST(u32,4,(104u+r4),1u,6815888u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6815901u,6815896u);r4=p;pc=t;goto out;}
L68009d:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6815901u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6800b0;
L6800a3:steps+=3;
r2=LD(u32,4,(60u+r4),6815907u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6815911u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6815917u,6815912u);r4=p;pc=t;goto out;}
L6800ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6800b0:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6815922u);
ST(u32,4,(0u+X->fs),r1,6815926u);
{u32 x=LD(u32,4,r4,6815933u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6815934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815935u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815936u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6815939u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6815940u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6800d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6815952u:goto L6800d0;
case 6816001u:goto L680101;
case 6816002u:goto L680102;
case 6816032u:goto L680120;
case 6816041u:goto L680129;
case 6816058u:goto L68013a;
case 6816096u:goto L680160;
case 6816104u:goto L680168;
case 6816108u:goto L68016c;
case 6816113u:goto L680171;
case 6816144u:goto L680190;
case 6816154u:goto L68019a;
case 6816157u:goto L68019d;
case 6816163u:goto L6801a3;
case 6816192u:goto L6801c0;
case 6816201u:goto L6801c9;
case 6816214u:goto L6801d6;
case 6816237u:goto L6801ed;
case 6816243u:goto L6801f3;
case 6816253u:goto L6801fd;
case 6816256u:goto L680200;
default:goto out_flags;}
L6800d0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6815952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6815958u);r4=p;}
{u32 x=7886320u,p=r4-4;ST(u32,4,p,x,6815960u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6815965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815971u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6815975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815976u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6815977u);r4=p;}
r0=LD(u32,4,(8474856u),6815978u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815985u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6815990u);
r0=LD(u32,4,(8u+r5),6815996u);
ST(u32,4,(0u+r0),8135008u,6815999u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8135008u;
ST(u32,4,(52u+r4),15u,6816012u);
ST(u32,4,(48u+r4),r3,6816020u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6816024u);
r1=(1u+r0);

goto L680120;
L680101:steps+=1;
X->fpc=6816001u;X->fault=2;goto fault;
L680102:steps+=7;
{u32 x=LD(u32,4,(51u+r0+(r0<<0)),6816002u),y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(51u+r0+(r0<<0)),z,6816002u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6816006u;if(X->exec(X->cpu,5,66151094428000ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6816006u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),15u,6816012u);
ST(u32,4,(48u+r4),r3,6816020u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6816024u);
r1=(1u+r0);

L680120:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6816032u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6816032u;goto out_flags;}goto L680120;}
L680129:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816043u);r4=p;}
{u32 x=8135008u,p=r4-4;ST(u32,4,p,x,6816044u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6816058u,6816053u);r4=p;pc=t;goto out;}
L68013a:steps+=9;
ST(u32,4,(96u+r4),r3,6816058u);
r6=LD(u32,4,(8547524u),6816062u);
r7=LD(u32,4,(472u+r6),6816068u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6816084u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6816096u,6816091u);r4=p;pc=t;goto out;}
L680160:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6816098u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68016c;
L680168:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680171;
L68016c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6816113u,6816108u);r4=p;pc=t;goto out;}
L680171:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6816113u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6816116u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6816127u);
{u32 x=LD(u32,4,(52u+r4),6816135u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6816139u);
if(cf)goto L68019d;
L680190:steps+=3;
r0=LD(u32,4,(32u+r4),6816144u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816148u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6816154u,6816149u);r4=p;pc=t;goto out;}
L68019a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68019d:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6816157u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680200;
L6801a3:steps+=7;
r1=LD(u32,4,(0u+r7),6816163u);
r0=r1;
ST(u32,4,(80u+r4),15u,6816167u);
ST(u32,4,(76u+r4),0u,6816175u);
ST(u8,1,(60u+r4),0u,6816183u);
r6=(1u+r0);

L6801c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6816192u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6816192u;goto out_flags;}goto L6801c0;}
L6801c9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816203u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6816204u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6816214u,6816209u);r4=p;pc=t;goto out;}
L6801d6:steps+=5;
{u32 x=6818384u,p=r4-4;ST(u32,4,p,x,6816214u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6816223u);r4=p;}
ST(u32,4,(104u+r4),1u,6816224u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6816237u,6816232u);r4=p;pc=t;goto out;}
L6801ed:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6816237u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L680200;
L6801f3:steps+=3;
r2=LD(u32,4,(60u+r4),6816243u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6816247u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6816253u,6816248u);r4=p;pc=t;goto out;}
L6801fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L680200:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6816258u);
ST(u32,4,(0u+X->fs),r1,6816262u);
{u32 x=LD(u32,4,r4,6816269u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6816270u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6816271u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6816272u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6816275u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6816276u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f680220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6816288u:goto L680220;
case 6816368u:goto L680270;
case 6816377u:goto L680279;
case 6816394u:goto L68028a;
case 6816432u:goto L6802b0;
case 6816440u:goto L6802b8;
case 6816444u:goto L6802bc;
case 6816449u:goto L6802c1;
case 6816480u:goto L6802e0;
case 6816490u:goto L6802ea;
case 6816493u:goto L6802ed;
case 6816499u:goto L6802f3;
case 6816528u:goto L680310;
case 6816537u:goto L680319;
case 6816550u:goto L680326;
case 6816573u:goto L68033d;
case 6816579u:goto L680343;
case 6816589u:goto L68034d;
case 6816592u:goto L680350;
default:goto out_flags;}
L680220:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6816288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6816294u);r4=p;}
{u32 x=7886272u,p=r4-4;ST(u32,4,p,x,6816296u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6816301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816307u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6816311u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6816312u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6816313u);r4=p;}
r0=LD(u32,4,(8474856u),6816314u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816321u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6816326u);
r0=LD(u32,4,(8u+r5),6816332u);
ST(u32,4,(0u+r0),8135024u,6816335u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8135024u;
ST(u32,4,(52u+r4),15u,6816348u);
ST(u32,4,(48u+r4),r3,6816356u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6816360u);
r1=(1u+r0);

L680270:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6816368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6816368u;goto out_flags;}goto L680270;}
L680279:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816379u);r4=p;}
{u32 x=8135024u,p=r4-4;ST(u32,4,p,x,6816380u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6816394u,6816389u);r4=p;pc=t;goto out;}
L68028a:steps+=9;
ST(u32,4,(96u+r4),r3,6816394u);
r6=LD(u32,4,(8547524u),6816398u);
r7=LD(u32,4,(472u+r6),6816404u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6816420u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6816432u,6816427u);r4=p;pc=t;goto out;}
L6802b0:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6816434u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6802bc;
L6802b8:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6802c1;
L6802bc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6816449u,6816444u);r4=p;pc=t;goto out;}
L6802c1:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6816449u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6816452u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6816463u);
{u32 x=LD(u32,4,(52u+r4),6816471u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6816475u);
if(cf)goto L6802ed;
L6802e0:steps+=3;
r0=LD(u32,4,(32u+r4),6816480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816484u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6816490u,6816485u);r4=p;pc=t;goto out;}
L6802ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6802ed:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6816493u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680350;
L6802f3:steps+=7;
r1=LD(u32,4,(0u+r7),6816499u);
r0=r1;
ST(u32,4,(80u+r4),15u,6816503u);
ST(u32,4,(76u+r4),0u,6816511u);
ST(u8,1,(60u+r4),0u,6816519u);
r6=(1u+r0);

L680310:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6816528u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6816528u;goto out_flags;}goto L680310;}
L680319:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816539u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6816540u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6816550u,6816545u);r4=p;pc=t;goto out;}
L680326:steps+=5;
{u32 x=6818464u,p=r4-4;ST(u32,4,p,x,6816550u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6816559u);r4=p;}
ST(u32,4,(104u+r4),1u,6816560u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6816573u,6816568u);r4=p;pc=t;goto out;}
L68033d:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6816573u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L680350;
L680343:steps+=3;
r2=LD(u32,4,(60u+r4),6816579u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6816583u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6816589u,6816584u);r4=p;pc=t;goto out;}
L68034d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L680350:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6816594u);
ST(u32,4,(0u+X->fs),r1,6816598u);
{u32 x=LD(u32,4,r4,6816605u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6816606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6816607u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6816608u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6816611u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6816612u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f680370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6816624u:goto L680370;
case 6816704u:goto L6803c0;
case 6816713u:goto L6803c9;
case 6816730u:goto L6803da;
case 6816768u:goto L680400;
case 6816776u:goto L680408;
case 6816780u:goto L68040c;
case 6816785u:goto L680411;
case 6816816u:goto L680430;
case 6816826u:goto L68043a;
case 6816829u:goto L68043d;
case 6816835u:goto L680443;
case 6816864u:goto L680460;
case 6816873u:goto L680469;
case 6816886u:goto L680476;
case 6816909u:goto L68048d;
case 6816915u:goto L680493;
case 6816925u:goto L68049d;
case 6816928u:goto L6804a0;
default:goto out_flags;}
L680370:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6816624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6816630u);r4=p;}
{u32 x=7886224u,p=r4-4;ST(u32,4,p,x,6816632u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6816637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816643u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6816647u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6816648u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6816649u);r4=p;}
r0=LD(u32,4,(8474856u),6816650u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816657u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6816662u);
r0=LD(u32,4,(8u+r5),6816668u);
ST(u32,4,(0u+r0),8135044u,6816671u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8135044u;
ST(u32,4,(52u+r4),15u,6816684u);
ST(u32,4,(48u+r4),r3,6816692u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6816696u);
r1=(1u+r0);

L6803c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6816704u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6816704u;goto out_flags;}goto L6803c0;}
L6803c9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816715u);r4=p;}
{u32 x=8135044u,p=r4-4;ST(u32,4,p,x,6816716u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6816730u,6816725u);r4=p;pc=t;goto out;}
L6803da:steps+=9;
ST(u32,4,(96u+r4),r3,6816730u);
r6=LD(u32,4,(8547524u),6816734u);
r7=LD(u32,4,(472u+r6),6816740u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6816756u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6816768u,6816763u);r4=p;pc=t;goto out;}
L680400:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6816770u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68040c;
L680408:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680411;
L68040c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6816785u,6816780u);r4=p;pc=t;goto out;}
L680411:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6816785u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6816788u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6816799u);
{u32 x=LD(u32,4,(52u+r4),6816807u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6816811u);
if(cf)goto L68043d;
L680430:steps+=3;
r0=LD(u32,4,(32u+r4),6816816u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816820u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6816826u,6816821u);r4=p;pc=t;goto out;}
L68043a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68043d:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6816829u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6804a0;
L680443:steps+=7;
r1=LD(u32,4,(0u+r7),6816835u);
r0=r1;
ST(u32,4,(80u+r4),15u,6816839u);
ST(u32,4,(76u+r4),0u,6816847u);
ST(u8,1,(60u+r4),0u,6816855u);
r6=(1u+r0);

L680460:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6816864u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6816864u;goto out_flags;}goto L680460;}
L680469:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816875u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6816876u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6816886u,6816881u);r4=p;pc=t;goto out;}
L680476:steps+=5;
{u32 x=6818544u,p=r4-4;ST(u32,4,p,x,6816886u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6816895u);r4=p;}
ST(u32,4,(104u+r4),1u,6816896u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6816909u,6816904u);r4=p;pc=t;goto out;}
L68048d:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6816909u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6804a0;
L680493:steps+=3;
r2=LD(u32,4,(60u+r4),6816915u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6816919u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6816925u,6816920u);r4=p;pc=t;goto out;}
L68049d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6804a0:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6816930u);
ST(u32,4,(0u+X->fs),r1,6816934u);
{u32 x=LD(u32,4,r4,6816941u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6816942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6816943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6816944u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6816947u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6816948u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6804c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6816960u:goto L6804c0;
case 6817040u:goto L680510;
case 6817049u:goto L680519;
case 6817066u:goto L68052a;
case 6817104u:goto L680550;
case 6817112u:goto L680558;
case 6817116u:goto L68055c;
case 6817121u:goto L680561;
case 6817152u:goto L680580;
case 6817162u:goto L68058a;
case 6817165u:goto L68058d;
case 6817171u:goto L680593;
case 6817200u:goto L6805b0;
case 6817209u:goto L6805b9;
case 6817222u:goto L6805c6;
case 6817245u:goto L6805dd;
case 6817251u:goto L6805e3;
case 6817261u:goto L6805ed;
case 6817264u:goto L6805f0;
default:goto out_flags;}
L6804c0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6816960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6816966u);r4=p;}
{u32 x=7886176u,p=r4-4;ST(u32,4,p,x,6816968u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6816973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816979u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6816983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6816984u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6816985u);r4=p;}
r0=LD(u32,4,(8474856u),6816986u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816993u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6816998u);
r0=LD(u32,4,(8u+r5),6817004u);
ST(u32,4,(0u+r0),8135060u,6817007u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8135060u;
ST(u32,4,(52u+r4),15u,6817020u);
ST(u32,4,(48u+r4),r3,6817028u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6817032u);
r1=(1u+r0);

L680510:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6817040u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6817040u;goto out_flags;}goto L680510;}
L680519:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817051u);r4=p;}
{u32 x=8135060u,p=r4-4;ST(u32,4,p,x,6817052u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6817066u,6817061u);r4=p;pc=t;goto out;}
L68052a:steps+=9;
ST(u32,4,(96u+r4),r3,6817066u);
r6=LD(u32,4,(8547524u),6817070u);
r7=LD(u32,4,(472u+r6),6817076u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817092u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6817104u,6817099u);r4=p;pc=t;goto out;}
L680550:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6817106u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68055c;
L680558:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680561;
L68055c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6817121u,6817116u);r4=p;pc=t;goto out;}
L680561:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6817121u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6817124u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6817135u);
{u32 x=LD(u32,4,(52u+r4),6817143u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6817147u);
if(cf)goto L68058d;
L680580:steps+=3;
r0=LD(u32,4,(32u+r4),6817152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817156u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6817162u,6817157u);r4=p;pc=t;goto out;}
L68058a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68058d:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6817165u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6805f0;
L680593:steps+=7;
r1=LD(u32,4,(0u+r7),6817171u);
r0=r1;
ST(u32,4,(80u+r4),15u,6817175u);
ST(u32,4,(76u+r4),0u,6817183u);
ST(u8,1,(60u+r4),0u,6817191u);
r6=(1u+r0);

L6805b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6817200u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6817200u;goto out_flags;}goto L6805b0;}
L6805b9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817211u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817212u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6817222u,6817217u);r4=p;pc=t;goto out;}
L6805c6:steps+=5;
{u32 x=6818624u,p=r4-4;ST(u32,4,p,x,6817222u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817231u);r4=p;}
ST(u32,4,(104u+r4),1u,6817232u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6817245u,6817240u);r4=p;pc=t;goto out;}
L6805dd:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6817245u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6805f0;
L6805e3:steps+=3;
r2=LD(u32,4,(60u+r4),6817251u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6817255u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6817261u,6817256u);r4=p;pc=t;goto out;}
L6805ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6805f0:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6817266u);
ST(u32,4,(0u+X->fs),r1,6817270u);
{u32 x=LD(u32,4,r4,6817277u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6817278u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6817279u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6817280u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6817283u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6817284u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f680610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6817296u:goto L680610;
case 6817376u:goto L680660;
case 6817385u:goto L680669;
case 6817402u:goto L68067a;
case 6817440u:goto L6806a0;
case 6817448u:goto L6806a8;
case 6817452u:goto L6806ac;
case 6817457u:goto L6806b1;
case 6817488u:goto L6806d0;
case 6817498u:goto L6806da;
case 6817501u:goto L6806dd;
case 6817507u:goto L6806e3;
case 6817536u:goto L680700;
case 6817545u:goto L680709;
case 6817558u:goto L680716;
case 6817581u:goto L68072d;
case 6817587u:goto L680733;
case 6817597u:goto L68073d;
case 6817600u:goto L680740;
default:goto out_flags;}
L680610:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6817296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6817302u);r4=p;}
{u32 x=7886128u,p=r4-4;ST(u32,4,p,x,6817304u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6817309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817315u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6817319u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6817320u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6817321u);r4=p;}
r0=LD(u32,4,(8474856u),6817322u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817329u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6817334u);
r0=LD(u32,4,(8u+r5),6817340u);
ST(u32,4,(0u+r0),8135076u,6817343u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8135076u;
ST(u32,4,(52u+r4),15u,6817356u);
ST(u32,4,(48u+r4),r3,6817364u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6817368u);
r1=(1u+r0);

L680660:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6817376u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6817376u;goto out_flags;}goto L680660;}
L680669:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817387u);r4=p;}
{u32 x=8135076u,p=r4-4;ST(u32,4,p,x,6817388u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6817402u,6817397u);r4=p;pc=t;goto out;}
L68067a:steps+=9;
ST(u32,4,(96u+r4),r3,6817402u);
r6=LD(u32,4,(8547524u),6817406u);
r7=LD(u32,4,(472u+r6),6817412u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817428u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6817440u,6817435u);r4=p;pc=t;goto out;}
L6806a0:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6817442u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6806ac;
L6806a8:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6806b1;
L6806ac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6817457u,6817452u);r4=p;pc=t;goto out;}
L6806b1:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6817457u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6817460u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6817471u);
{u32 x=LD(u32,4,(52u+r4),6817479u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6817483u);
if(cf)goto L6806dd;
L6806d0:steps+=3;
r0=LD(u32,4,(32u+r4),6817488u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817492u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6817498u,6817493u);r4=p;pc=t;goto out;}
L6806da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6806dd:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6817501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680740;
L6806e3:steps+=7;
r1=LD(u32,4,(0u+r7),6817507u);
r0=r1;
ST(u32,4,(80u+r4),15u,6817511u);
ST(u32,4,(76u+r4),0u,6817519u);
ST(u8,1,(60u+r4),0u,6817527u);
r6=(1u+r0);

L680700:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6817536u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6817536u;goto out_flags;}goto L680700;}
L680709:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817547u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817548u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6817558u,6817553u);r4=p;pc=t;goto out;}
L680716:steps+=5;
{u32 x=6818704u,p=r4-4;ST(u32,4,p,x,6817558u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817567u);r4=p;}
ST(u32,4,(104u+r4),1u,6817568u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6817581u,6817576u);r4=p;pc=t;goto out;}
L68072d:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6817581u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L680740;
L680733:steps+=3;
r2=LD(u32,4,(60u+r4),6817587u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6817591u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6817597u,6817592u);r4=p;pc=t;goto out;}
L68073d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L680740:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6817602u);
ST(u32,4,(0u+X->fs),r1,6817606u);
{u32 x=LD(u32,4,r4,6817613u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6817614u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6817615u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6817616u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6817619u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6817620u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f680760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6817632u:goto L680760;
case 6817712u:goto L6807b0;
case 6817721u:goto L6807b9;
case 6817738u:goto L6807ca;
case 6817776u:goto L6807f0;
case 6817784u:goto L6807f8;
case 6817788u:goto L6807fc;
case 6817793u:goto L680801;
case 6817824u:goto L680820;
case 6817834u:goto L68082a;
case 6817837u:goto L68082d;
case 6817843u:goto L680833;
case 6817872u:goto L680850;
case 6817881u:goto L680859;
case 6817894u:goto L680866;
case 6817917u:goto L68087d;
case 6817923u:goto L680883;
case 6817933u:goto L68088d;
case 6817936u:goto L680890;
default:goto out_flags;}
L680760:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6817632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6817638u);r4=p;}
{u32 x=7886080u,p=r4-4;ST(u32,4,p,x,6817640u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6817645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817651u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6817655u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6817656u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6817657u);r4=p;}
r0=LD(u32,4,(8474856u),6817658u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817665u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6817670u);
r0=LD(u32,4,(8u+r5),6817676u);
ST(u32,4,(0u+r0),8135096u,6817679u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8135096u;
ST(u32,4,(52u+r4),15u,6817692u);
ST(u32,4,(48u+r4),r3,6817700u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6817704u);
r1=(1u+r0);

L6807b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6817712u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6817712u;goto out_flags;}goto L6807b0;}
L6807b9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817723u);r4=p;}
{u32 x=8135096u,p=r4-4;ST(u32,4,p,x,6817724u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6817738u,6817733u);r4=p;pc=t;goto out;}
L6807ca:steps+=9;
ST(u32,4,(96u+r4),r3,6817738u);
r6=LD(u32,4,(8547524u),6817742u);
r7=LD(u32,4,(472u+r6),6817748u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817764u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6817776u,6817771u);r4=p;pc=t;goto out;}
L6807f0:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6817778u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6807fc;
L6807f8:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680801;
L6807fc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6817793u,6817788u);r4=p;pc=t;goto out;}
L680801:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6817793u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6817796u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6817807u);
{u32 x=LD(u32,4,(52u+r4),6817815u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6817819u);
if(cf)goto L68082d;
L680820:steps+=3;
r0=LD(u32,4,(32u+r4),6817824u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817828u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6817834u,6817829u);r4=p;pc=t;goto out;}
L68082a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68082d:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6817837u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680890;
L680833:steps+=7;
r1=LD(u32,4,(0u+r7),6817843u);
r0=r1;
ST(u32,4,(80u+r4),15u,6817847u);
ST(u32,4,(76u+r4),0u,6817855u);
ST(u8,1,(60u+r4),0u,6817863u);
r6=(1u+r0);

L680850:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6817872u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6817872u;goto out_flags;}goto L680850;}
L680859:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817883u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817884u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6817894u,6817889u);r4=p;pc=t;goto out;}
L680866:steps+=5;
{u32 x=6818784u,p=r4-4;ST(u32,4,p,x,6817894u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817903u);r4=p;}
ST(u32,4,(104u+r4),1u,6817904u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6817917u,6817912u);r4=p;pc=t;goto out;}
L68087d:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6817917u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L680890;
L680883:steps+=3;
r2=LD(u32,4,(60u+r4),6817923u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6817927u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6817933u,6817928u);r4=p;pc=t;goto out;}
L68088d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L680890:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6817938u);
ST(u32,4,(0u+X->fs),r1,6817942u);
{u32 x=LD(u32,4,r4,6817949u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6817950u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6817951u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6817952u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6817955u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6817956u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6808b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6817968u:goto L6808b0;
case 6818048u:goto L680900;
case 6818057u:goto L680909;
case 6818074u:goto L68091a;
case 6818112u:goto L680940;
case 6818120u:goto L680948;
case 6818124u:goto L68094c;
case 6818129u:goto L680951;
case 6818160u:goto L680970;
case 6818170u:goto L68097a;
case 6818173u:goto L68097d;
case 6818179u:goto L680983;
case 6818208u:goto L6809a0;
case 6818217u:goto L6809a9;
case 6818230u:goto L6809b6;
case 6818253u:goto L6809cd;
case 6818259u:goto L6809d3;
case 6818269u:goto L6809dd;
case 6818272u:goto L6809e0;
default:goto out_flags;}
L6808b0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6817968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6817974u);r4=p;}
{u32 x=7886032u,p=r4-4;ST(u32,4,p,x,6817976u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6817981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817987u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6817991u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6817992u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6817993u);r4=p;}
r0=LD(u32,4,(8474856u),6817994u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818001u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6818006u);
r0=LD(u32,4,(8u+r5),6818012u);
ST(u32,4,(0u+r0),8135116u,6818015u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8135116u;
ST(u32,4,(52u+r4),15u,6818028u);
ST(u32,4,(48u+r4),r3,6818036u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6818040u);
r1=(1u+r0);

L680900:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6818048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6818048u;goto out_flags;}goto L680900;}
L680909:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818059u);r4=p;}
{u32 x=8135116u,p=r4-4;ST(u32,4,p,x,6818060u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6818074u,6818069u);r4=p;pc=t;goto out;}
L68091a:steps+=9;
ST(u32,4,(96u+r4),r3,6818074u);
r6=LD(u32,4,(8547524u),6818078u);
r7=LD(u32,4,(472u+r6),6818084u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6818100u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6818112u,6818107u);r4=p;pc=t;goto out;}
L680940:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6818114u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68094c;
L680948:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680951;
L68094c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6818129u,6818124u);r4=p;pc=t;goto out;}
L680951:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6818129u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6818132u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6818143u);
{u32 x=LD(u32,4,(52u+r4),6818151u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6818155u);
if(cf)goto L68097d;
L680970:steps+=3;
r0=LD(u32,4,(32u+r4),6818160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818164u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6818170u,6818165u);r4=p;pc=t;goto out;}
L68097a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68097d:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6818173u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6809e0;
L680983:steps+=7;
r1=LD(u32,4,(0u+r7),6818179u);
r0=r1;
ST(u32,4,(80u+r4),15u,6818183u);
ST(u32,4,(76u+r4),0u,6818191u);
ST(u8,1,(60u+r4),0u,6818199u);
r6=(1u+r0);

L6809a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6818208u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6818208u;goto out_flags;}goto L6809a0;}
L6809a9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818219u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6818220u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6818230u,6818225u);r4=p;pc=t;goto out;}
L6809b6:steps+=5;
{u32 x=6818864u,p=r4-4;ST(u32,4,p,x,6818230u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6818239u);r4=p;}
ST(u32,4,(104u+r4),1u,6818240u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6818253u,6818248u);r4=p;pc=t;goto out;}
L6809cd:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6818253u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6809e0;
L6809d3:steps+=3;
r2=LD(u32,4,(60u+r4),6818259u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6818263u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6818269u,6818264u);r4=p;pc=t;goto out;}
L6809dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6809e0:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6818274u);
ST(u32,4,(0u+X->fs),r1,6818278u);
{u32 x=LD(u32,4,r4,6818285u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6818286u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6818287u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6818288u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6818291u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6818292u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f680a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6818304u:goto L680a00;
case 6818316u:goto L680a0c;
case 6818320u:goto L680a10;
case 6818324u:goto L680a14;
case 6818331u:goto L680a1b;
case 6818336u:goto L680a20;
case 6818340u:goto L680a24;
case 6818348u:goto L680a2c;
case 6818351u:goto L680a2f;
case 6818357u:goto L680a35;
case 6818367u:goto L680a3f;
default:goto out_flags;}
L680a00:steps+=4;
r1=LD(u32,4,(4u+r4),6818304u);
r0=LD(u32,4,(12u+r1),6818308u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6818311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L680a10;
L680a0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680a14;
L680a10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680a2f;
L680a14:steps+=3;
r1=LD(u32,4,(0u+r0),6818324u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680a2c;
L680a1b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680a24;
L680a20:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680a2f;
L680a24:steps+=3;
r0=LD(u32,4,(8u+r0),6818340u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680a2f;
L680a2c:steps+=1;
r0=LD(u32,4,(8u+r0),6818348u);
L680a2f:steps+=3;
r0=LD(u32,4,(0u+r0),6818351u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680a3f;
L680a35:steps+=5;
r2=LD(u32,4,(0u+r0),6818357u);
r1=r0;
r0=LD(u32,4,(0u+r2),6818361u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6818363u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6818367u,6818365u);r4=p;pc=t;goto out;}
L680a3f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6818369u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f680a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6818384u:goto L680a50;
case 6818396u:goto L680a5c;
case 6818400u:goto L680a60;
case 6818404u:goto L680a64;
case 6818411u:goto L680a6b;
case 6818416u:goto L680a70;
case 6818420u:goto L680a74;
case 6818428u:goto L680a7c;
case 6818431u:goto L680a7f;
case 6818437u:goto L680a85;
case 6818447u:goto L680a8f;
default:goto out_flags;}
L680a50:steps+=4;
r1=LD(u32,4,(4u+r4),6818384u);
r0=LD(u32,4,(12u+r1),6818388u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6818391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L680a60;
L680a5c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680a64;
L680a60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680a7f;
L680a64:steps+=3;
r1=LD(u32,4,(0u+r0),6818404u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680a7c;
L680a6b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680a74;
L680a70:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680a7f;
L680a74:steps+=3;
r0=LD(u32,4,(8u+r0),6818420u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680a7f;
L680a7c:steps+=1;
r0=LD(u32,4,(8u+r0),6818428u);
L680a7f:steps+=3;
r0=LD(u32,4,(0u+r0),6818431u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680a8f;
L680a85:steps+=5;
r2=LD(u32,4,(0u+r0),6818437u);
r1=r0;
r0=LD(u32,4,(0u+r2),6818441u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6818443u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6818447u,6818445u);r4=p;pc=t;goto out;}
L680a8f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6818449u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f680aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6818464u:goto L680aa0;
case 6818476u:goto L680aac;
case 6818480u:goto L680ab0;
case 6818484u:goto L680ab4;
case 6818491u:goto L680abb;
case 6818496u:goto L680ac0;
case 6818500u:goto L680ac4;
case 6818508u:goto L680acc;
case 6818511u:goto L680acf;
case 6818517u:goto L680ad5;
case 6818527u:goto L680adf;
default:goto out_flags;}
L680aa0:steps+=4;
r1=LD(u32,4,(4u+r4),6818464u);
r0=LD(u32,4,(12u+r1),6818468u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6818471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L680ab0;
L680aac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680ab4;
L680ab0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680acf;
L680ab4:steps+=3;
r1=LD(u32,4,(0u+r0),6818484u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680acc;
L680abb:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680ac4;
L680ac0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680acf;
L680ac4:steps+=3;
r0=LD(u32,4,(8u+r0),6818500u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680acf;
L680acc:steps+=1;
r0=LD(u32,4,(8u+r0),6818508u);
L680acf:steps+=3;
r0=LD(u32,4,(0u+r0),6818511u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680adf;
L680ad5:steps+=5;
r2=LD(u32,4,(0u+r0),6818517u);
r1=r0;
r0=LD(u32,4,(0u+r2),6818521u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6818523u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6818527u,6818525u);r4=p;pc=t;goto out;}
L680adf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6818529u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f680af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6818544u:goto L680af0;
case 6818556u:goto L680afc;
case 6818560u:goto L680b00;
case 6818564u:goto L680b04;
case 6818571u:goto L680b0b;
case 6818576u:goto L680b10;
case 6818580u:goto L680b14;
case 6818588u:goto L680b1c;
case 6818591u:goto L680b1f;
case 6818597u:goto L680b25;
case 6818607u:goto L680b2f;
default:goto out_flags;}
L680af0:steps+=4;
r1=LD(u32,4,(4u+r4),6818544u);
r0=LD(u32,4,(12u+r1),6818548u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6818551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L680b00;
L680afc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680b04;
L680b00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680b1f;
L680b04:steps+=3;
r1=LD(u32,4,(0u+r0),6818564u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680b1c;
L680b0b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680b14;
L680b10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680b1f;
L680b14:steps+=3;
r0=LD(u32,4,(8u+r0),6818580u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680b1f;
L680b1c:steps+=1;
r0=LD(u32,4,(8u+r0),6818588u);
L680b1f:steps+=3;
r0=LD(u32,4,(0u+r0),6818591u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680b2f;
L680b25:steps+=5;
r2=LD(u32,4,(0u+r0),6818597u);
r1=r0;
r0=LD(u32,4,(0u+r2),6818601u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6818603u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6818607u,6818605u);r4=p;pc=t;goto out;}
L680b2f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6818609u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f680b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6818624u:goto L680b40;
case 6818636u:goto L680b4c;
case 6818640u:goto L680b50;
case 6818644u:goto L680b54;
case 6818651u:goto L680b5b;
case 6818656u:goto L680b60;
case 6818660u:goto L680b64;
case 6818668u:goto L680b6c;
case 6818671u:goto L680b6f;
case 6818677u:goto L680b75;
case 6818687u:goto L680b7f;
default:goto out_flags;}
L680b40:steps+=4;
r1=LD(u32,4,(4u+r4),6818624u);
r0=LD(u32,4,(12u+r1),6818628u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6818631u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L680b50;
L680b4c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680b54;
L680b50:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680b6f;
L680b54:steps+=3;
r1=LD(u32,4,(0u+r0),6818644u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680b6c;
L680b5b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680b64;
L680b60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680b6f;
L680b64:steps+=3;
r0=LD(u32,4,(8u+r0),6818660u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680b6f;
L680b6c:steps+=1;
r0=LD(u32,4,(8u+r0),6818668u);
L680b6f:steps+=3;
r0=LD(u32,4,(0u+r0),6818671u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680b7f;
L680b75:steps+=5;
r2=LD(u32,4,(0u+r0),6818677u);
r1=r0;
r0=LD(u32,4,(0u+r2),6818681u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6818683u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6818687u,6818685u);r4=p;pc=t;goto out;}
L680b7f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6818689u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f680b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6818704u:goto L680b90;
case 6818716u:goto L680b9c;
case 6818720u:goto L680ba0;
case 6818724u:goto L680ba4;
case 6818731u:goto L680bab;
case 6818736u:goto L680bb0;
case 6818740u:goto L680bb4;
case 6818748u:goto L680bbc;
case 6818751u:goto L680bbf;
case 6818757u:goto L680bc5;
case 6818767u:goto L680bcf;
default:goto out_flags;}
L680b90:steps+=4;
r1=LD(u32,4,(4u+r4),6818704u);
r0=LD(u32,4,(12u+r1),6818708u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6818711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L680ba0;
L680b9c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680ba4;
L680ba0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680bbf;
L680ba4:steps+=3;
r1=LD(u32,4,(0u+r0),6818724u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680bbc;
L680bab:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680bb4;
L680bb0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680bbf;
L680bb4:steps+=3;
r0=LD(u32,4,(8u+r0),6818740u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680bbf;
L680bbc:steps+=1;
r0=LD(u32,4,(8u+r0),6818748u);
L680bbf:steps+=3;
r0=LD(u32,4,(0u+r0),6818751u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680bcf;
L680bc5:steps+=5;
r2=LD(u32,4,(0u+r0),6818757u);
r1=r0;
r0=LD(u32,4,(0u+r2),6818761u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6818763u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6818767u,6818765u);r4=p;pc=t;goto out;}
L680bcf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6818769u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f680be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6818784u:goto L680be0;
case 6818796u:goto L680bec;
case 6818800u:goto L680bf0;
case 6818804u:goto L680bf4;
case 6818811u:goto L680bfb;
case 6818816u:goto L680c00;
case 6818820u:goto L680c04;
case 6818828u:goto L680c0c;
case 6818831u:goto L680c0f;
case 6818837u:goto L680c15;
case 6818847u:goto L680c1f;
default:goto out_flags;}
L680be0:steps+=4;
r1=LD(u32,4,(4u+r4),6818784u);
r0=LD(u32,4,(12u+r1),6818788u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6818791u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L680bf0;
L680bec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680bf4;
L680bf0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680c0f;
L680bf4:steps+=3;
r1=LD(u32,4,(0u+r0),6818804u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680c0c;
L680bfb:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680c04;
L680c00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680c0f;
L680c04:steps+=3;
r0=LD(u32,4,(8u+r0),6818820u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680c0f;
L680c0c:steps+=1;
r0=LD(u32,4,(8u+r0),6818828u);
L680c0f:steps+=3;
r0=LD(u32,4,(0u+r0),6818831u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680c1f;
L680c15:steps+=5;
r2=LD(u32,4,(0u+r0),6818837u);
r1=r0;
r0=LD(u32,4,(0u+r2),6818841u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6818843u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6818847u,6818845u);r4=p;pc=t;goto out;}
L680c1f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6818849u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f680c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6818864u:goto L680c30;
case 6818876u:goto L680c3c;
case 6818880u:goto L680c40;
case 6818884u:goto L680c44;
case 6818891u:goto L680c4b;
case 6818896u:goto L680c50;
case 6818900u:goto L680c54;
case 6818908u:goto L680c5c;
case 6818911u:goto L680c5f;
case 6818917u:goto L680c65;
case 6818927u:goto L680c6f;
default:goto out_flags;}
L680c30:steps+=4;
r1=LD(u32,4,(4u+r4),6818864u);
r0=LD(u32,4,(12u+r1),6818868u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6818871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L680c40;
L680c3c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680c44;
L680c40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680c5f;
L680c44:steps+=3;
r1=LD(u32,4,(0u+r0),6818884u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680c5c;
L680c4b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L680c54;
L680c50:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680c5f;
L680c54:steps+=3;
r0=LD(u32,4,(8u+r0),6818900u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680c5f;
L680c5c:steps+=1;
r0=LD(u32,4,(8u+r0),6818908u);
L680c5f:steps+=3;
r0=LD(u32,4,(0u+r0),6818911u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680c6f;
L680c65:steps+=5;
r2=LD(u32,4,(0u+r0),6818917u);
r1=r0;
r0=LD(u32,4,(0u+r2),6818921u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6818923u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6818927u,6818925u);r4=p;pc=t;goto out;}
L680c6f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6818929u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f680c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6818944u:goto L680c80;
case 6819001u:goto L680cb9;
case 6819008u:goto L680cc0;
case 6819023u:goto L680ccf;
case 6819038u:goto L680cde;
case 6819044u:goto L680ce4;
case 6819048u:goto L680ce8;
case 6819080u:goto L680d08;
case 6819089u:goto L680d11;
case 6819106u:goto L680d22;
case 6819140u:goto L680d44;
case 6819149u:goto L680d4d;
case 6819162u:goto L680d5a;
case 6819199u:goto L680d7f;
case 6819210u:goto L680d8a;
case 6819220u:goto L680d94;
case 6819223u:goto L680d97;
case 6819245u:goto L680dad;
case 6819255u:goto L680db7;
case 6819258u:goto L680dba;
case 6819261u:goto L680dbd;
default:goto out_flags;}
L680c80:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6818944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6818950u);r4=p;}
{u32 x=7924571u,p=r4-4;ST(u32,4,p,x,6818952u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6818957u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818963u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6818967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6818968u);r4=p;}
r0=LD(u32,4,(8474856u),6818969u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818976u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6818981u);
r0=LD(u32,4,(8u+r5),6818987u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6818992u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680dbd;
L680cb9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6819001u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6819008u,6819003u);r4=p;pc=t;goto out;}
L680cc0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6819011u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6819017u);
if(zf)goto L680ce4;
L680ccf:steps+=6;
r1=LD(u32,4,(16u+r5),6819023u);
r2=LD(u32,4,(12u+r5),6819026u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819029u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6819030u);r4=p;}
r6=r0;
{u32 t=6850688u,p=r4-4;ST(u32,4,p,6819038u,6819033u);r4=p;pc=t;goto out;}
L680cde:steps+=2;
ST(u32,4,(16u+r4),r0,6819038u);
goto L680ce8;
L680ce4:steps+=1;
ST(u32,4,(16u+r4),r3,6819044u);
L680ce8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6819048u);
r0=8138904u;
ST(u32,4,(72u+r4),15u,6819061u);
ST(u32,4,(68u+r4),r3,6819069u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6819073u);
r2=(1u+r0);
L680d08:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6819080u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6819080u;goto out_flags;}goto L680d08;}
L680d11:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819091u);r4=p;}
{u32 x=8138904u,p=r4-4;ST(u32,4,p,x,6819092u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6819106u,6819101u);r4=p;pc=t;goto out;}
L680d22:steps+=8;
r0=LD(u32,4,(8u+r5),6819106u);
ST(u32,4,(88u+r4),1u,6819109u);
r1=LD(u32,4,(0u+r0),6819117u);
r0=r1;
ST(u32,4,(44u+r4),15u,6819121u);
ST(u32,4,(40u+r4),r3,6819129u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6819133u);
r6=(1u+r0);
L680d44:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6819140u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6819140u;goto out_flags;}goto L680d44;}
L680d4d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819151u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819152u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6819162u,6819157u);r4=p;pc=t;goto out;}
L680d5a:steps+=11;
ST(u8,1,(88u+r4),2u,6819162u);
r1=LD(u32,4,(16u+r4),6819167u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819171u);r4=p;}
r1=LD(u32,4,(8547524u),6819172u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6819178u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6819187u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819192u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819193u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6819199u,6819194u);r4=p;pc=t;goto out;}
L680d7f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6819204u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L680d97;
L680d8a:steps+=3;
r2=LD(u32,4,(24u+r4),6819210u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6819214u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6819220u,6819215u);r4=p;pc=t;goto out;}
L680d94:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L680d97:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6819223u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6819227u);
ST(u32,4,(40u+r4),r3,6819235u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6819239u);
if(cf)goto L680dba;
L680dad:steps+=3;
r0=LD(u32,4,(52u+r4),6819245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819249u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6819255u,6819250u);r4=p;pc=t;goto out;}
L680db7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L680dba:steps+=1;
r0=LD(u32,4,(8u+r5),6819258u);
L680dbd:steps+=8;
r1=LD(u32,4,(80u+r4),6819261u);
ST(u32,4,(0u+X->fs),r1,6819265u);
{u32 x=LD(u32,4,r4,6819272u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6819273u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6819274u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6819277u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6819278u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f680de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6819296u:goto L680de0;
case 6819353u:goto L680e19;
case 6819360u:goto L680e20;
case 6819375u:goto L680e2f;
case 6819390u:goto L680e3e;
case 6819396u:goto L680e44;
case 6819400u:goto L680e48;
case 6819432u:goto L680e68;
case 6819441u:goto L680e71;
case 6819458u:goto L680e82;
case 6819492u:goto L680ea4;
case 6819501u:goto L680ead;
case 6819514u:goto L680eba;
case 6819551u:goto L680edf;
case 6819562u:goto L680eea;
case 6819572u:goto L680ef4;
case 6819575u:goto L680ef7;
case 6819597u:goto L680f0d;
case 6819607u:goto L680f17;
case 6819610u:goto L680f1a;
case 6819613u:goto L680f1d;
default:goto out_flags;}
L680de0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6819296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6819302u);r4=p;}
{u32 x=7924507u,p=r4-4;ST(u32,4,p,x,6819304u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6819309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819315u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6819319u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6819320u);r4=p;}
r0=LD(u32,4,(8474856u),6819321u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819328u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6819333u);
r0=LD(u32,4,(8u+r5),6819339u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6819344u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680f1d;
L680e19:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6819353u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6819360u,6819355u);r4=p;pc=t;goto out;}
L680e20:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6819363u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6819369u);
if(zf)goto L680e44;
L680e2f:steps+=6;
r1=LD(u32,4,(16u+r5),6819375u);
r2=LD(u32,4,(12u+r5),6819378u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819381u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6819382u);r4=p;}
r6=r0;
{u32 t=6850800u,p=r4-4;ST(u32,4,p,6819390u,6819385u);r4=p;pc=t;goto out;}
L680e3e:steps+=2;
ST(u32,4,(16u+r4),r0,6819390u);
goto L680e48;
L680e44:steps+=1;
ST(u32,4,(16u+r4),r3,6819396u);
L680e48:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6819400u);
r0=8138916u;
ST(u32,4,(72u+r4),15u,6819413u);
ST(u32,4,(68u+r4),r3,6819421u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6819425u);
r2=(1u+r0);
L680e68:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6819432u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6819432u;goto out_flags;}goto L680e68;}
L680e71:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819443u);r4=p;}
{u32 x=8138916u,p=r4-4;ST(u32,4,p,x,6819444u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6819458u,6819453u);r4=p;pc=t;goto out;}
L680e82:steps+=8;
r0=LD(u32,4,(8u+r5),6819458u);
ST(u32,4,(88u+r4),1u,6819461u);
r1=LD(u32,4,(0u+r0),6819469u);
r0=r1;
ST(u32,4,(44u+r4),15u,6819473u);
ST(u32,4,(40u+r4),r3,6819481u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6819485u);
r6=(1u+r0);
L680ea4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6819492u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6819492u;goto out_flags;}goto L680ea4;}
L680ead:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819503u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819504u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6819514u,6819509u);r4=p;pc=t;goto out;}
L680eba:steps+=11;
ST(u8,1,(88u+r4),2u,6819514u);
r1=LD(u32,4,(16u+r4),6819519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819523u);r4=p;}
r1=LD(u32,4,(8547524u),6819524u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6819530u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6819539u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819544u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819545u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6819551u,6819546u);r4=p;pc=t;goto out;}
L680edf:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6819556u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L680ef7;
L680eea:steps+=3;
r2=LD(u32,4,(24u+r4),6819562u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6819566u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6819572u,6819567u);r4=p;pc=t;goto out;}
L680ef4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L680ef7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6819575u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6819579u);
ST(u32,4,(40u+r4),r3,6819587u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6819591u);
if(cf)goto L680f1a;
L680f0d:steps+=3;
r0=LD(u32,4,(52u+r4),6819597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819601u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6819607u,6819602u);r4=p;pc=t;goto out;}
L680f17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L680f1a:steps+=1;
r0=LD(u32,4,(8u+r5),6819610u);
L680f1d:steps+=8;
r1=LD(u32,4,(80u+r4),6819613u);
ST(u32,4,(0u+X->fs),r1,6819617u);
{u32 x=LD(u32,4,r4,6819624u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6819625u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6819626u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6819629u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6819630u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f680f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6819648u:goto L680f40;
case 6819705u:goto L680f79;
case 6819712u:goto L680f80;
case 6819727u:goto L680f8f;
case 6819742u:goto L680f9e;
case 6819748u:goto L680fa4;
case 6819752u:goto L680fa8;
case 6819784u:goto L680fc8;
case 6819793u:goto L680fd1;
case 6819810u:goto L680fe2;
case 6819844u:goto L681004;
case 6819853u:goto L68100d;
case 6819866u:goto L68101a;
case 6819903u:goto L68103f;
case 6819914u:goto L68104a;
case 6819924u:goto L681054;
case 6819927u:goto L681057;
case 6819949u:goto L68106d;
case 6819959u:goto L681077;
case 6819962u:goto L68107a;
case 6819965u:goto L68107d;
default:goto out_flags;}
L680f40:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6819648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6819654u);r4=p;}
{u32 x=7924443u,p=r4-4;ST(u32,4,p,x,6819656u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6819661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819667u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6819671u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6819672u);r4=p;}
r0=LD(u32,4,(8474856u),6819673u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819680u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6819685u);
r0=LD(u32,4,(8u+r5),6819691u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6819696u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68107d;
L680f79:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6819705u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6819712u,6819707u);r4=p;pc=t;goto out;}
L680f80:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6819715u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6819721u);
if(zf)goto L680fa4;
L680f8f:steps+=6;
r1=LD(u32,4,(16u+r5),6819727u);
r2=LD(u32,4,(12u+r5),6819730u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819733u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6819734u);r4=p;}
r6=r0;
{u32 t=6850896u,p=r4-4;ST(u32,4,p,6819742u,6819737u);r4=p;pc=t;goto out;}
L680f9e:steps+=2;
ST(u32,4,(16u+r4),r0,6819742u);
goto L680fa8;
L680fa4:steps+=1;
ST(u32,4,(16u+r4),r3,6819748u);
L680fa8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6819752u);
r0=8038708u;
ST(u32,4,(72u+r4),15u,6819765u);
ST(u32,4,(68u+r4),r3,6819773u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6819777u);
r2=(1u+r0);
L680fc8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6819784u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6819784u;goto out_flags;}goto L680fc8;}
L680fd1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819795u);r4=p;}
{u32 x=8038708u,p=r4-4;ST(u32,4,p,x,6819796u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6819810u,6819805u);r4=p;pc=t;goto out;}
L680fe2:steps+=8;
r0=LD(u32,4,(8u+r5),6819810u);
ST(u32,4,(88u+r4),1u,6819813u);
r1=LD(u32,4,(0u+r0),6819821u);
r0=r1;
ST(u32,4,(44u+r4),15u,6819825u);
ST(u32,4,(40u+r4),r3,6819833u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6819837u);
r6=(1u+r0);
L681004:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6819844u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6819844u;goto out_flags;}goto L681004;}
L68100d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819855u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819856u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6819866u,6819861u);r4=p;pc=t;goto out;}
L68101a:steps+=11;
ST(u8,1,(88u+r4),2u,6819866u);
r1=LD(u32,4,(16u+r4),6819871u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819875u);r4=p;}
r1=LD(u32,4,(8547524u),6819876u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6819882u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6819891u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819896u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819897u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6819903u,6819898u);r4=p;pc=t;goto out;}
L68103f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6819908u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L681057;
L68104a:steps+=3;
r2=LD(u32,4,(24u+r4),6819914u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6819918u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6819924u,6819919u);r4=p;pc=t;goto out;}
L681054:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L681057:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6819927u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6819931u);
ST(u32,4,(40u+r4),r3,6819939u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6819943u);
if(cf)goto L68107a;
L68106d:steps+=3;
r0=LD(u32,4,(52u+r4),6819949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819953u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6819959u,6819954u);r4=p;pc=t;goto out;}
L681077:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68107a:steps+=1;
r0=LD(u32,4,(8u+r5),6819962u);
L68107d:steps+=8;
r1=LD(u32,4,(80u+r4),6819965u);
ST(u32,4,(0u+X->fs),r1,6819969u);
{u32 x=LD(u32,4,r4,6819976u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6819977u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6819978u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6819981u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6819982u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6810a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6820000u:goto L6810a0;
case 6820057u:goto L6810d9;
case 6820064u:goto L6810e0;
case 6820079u:goto L6810ef;
case 6820094u:goto L6810fe;
case 6820103u:goto L681107;
case 6820107u:goto L68110b;
case 6820136u:goto L681128;
case 6820145u:goto L681131;
case 6820158u:goto L68113e;
case 6820192u:goto L681160;
case 6820201u:goto L681169;
case 6820214u:goto L681176;
case 6820250u:goto L68119a;
case 6820261u:goto L6811a5;
case 6820271u:goto L6811af;
case 6820274u:goto L6811b2;
case 6820296u:goto L6811c8;
case 6820306u:goto L6811d2;
case 6820309u:goto L6811d5;
case 6820332u:goto L6811ec;
default:goto out_flags;}
L6810a0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6820000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6820006u);r4=p;}
{u32 x=7924379u,p=r4-4;ST(u32,4,p,x,6820008u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6820013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820019u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6820023u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6820024u);r4=p;}
r0=LD(u32,4,(8474856u),6820025u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820032u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6820037u);
r6=LD(u32,4,(8u+r5),6820043u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6820048u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6811ec;
L6810d9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6820057u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6820064u,6820059u);r4=p;pc=t;goto out;}
L6810e0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6820067u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6820073u);
if(zf)goto L681107;
L6810ef:steps+=6;
r1=LD(u32,4,(16u+r5),6820079u);
r2=LD(u32,4,(12u+r5),6820082u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6820085u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6820086u);r4=p;}
r6=r0;
{u32 t=6851024u,p=r4-4;ST(u32,4,p,6820094u,6820089u);r4=p;pc=t;goto out;}
L6810fe:steps+=3;
r6=LD(u32,4,(8u+r5),6820094u);
ST(u32,4,(16u+r4),r0,6820097u);
goto L68110b;
L681107:steps+=1;
ST(u32,4,(16u+r4),r3,6820103u);
L68110b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6820107u);
r0=r7;
ST(u32,4,(72u+r4),15u,6820117u);
ST(u32,4,(68u+r4),r3,6820125u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6820129u);
r2=(1u+r0);
L681128:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6820136u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6820136u;goto out_flags;}goto L681128;}
L681131:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820147u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6820148u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6820158u,6820153u);r4=p;pc=t;goto out;}
L68113e:steps+=8;
ST(u32,4,(88u+r4),1u,6820158u);
r1=LD(u32,4,(0u+r6),6820166u);
r0=r1;
ST(u32,4,(44u+r4),15u,6820170u);
ST(u32,4,(40u+r4),r3,6820178u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6820182u);
r6=(1u+r0);
r1=(0u+r1);
L681160:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6820192u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6820192u;goto out_flags;}goto L681160;}
L681169:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820203u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6820204u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6820214u,6820209u);r4=p;pc=t;goto out;}
L681176:steps+=11;
ST(u8,1,(88u+r4),2u,6820214u);
r0=LD(u32,4,(16u+r4),6820219u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820223u);r4=p;}
r0=LD(u32,4,(8547524u),6820224u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6820229u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6820238u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6820243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820244u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6820250u,6820245u);r4=p;pc=t;goto out;}
L68119a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6820255u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6811b2;
L6811a5:steps+=3;
r1=LD(u32,4,(24u+r4),6820261u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6820265u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6820271u,6820266u);r4=p;pc=t;goto out;}
L6811af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6811b2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6820274u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6820278u);
ST(u32,4,(40u+r4),r3,6820286u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6820290u);
if(cf)goto L6811d5;
L6811c8:steps+=3;
r2=LD(u32,4,(52u+r4),6820296u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6820300u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6820306u,6820301u);r4=p;pc=t;goto out;}
L6811d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6811d5:steps+=9;
r0=LD(u32,4,(8u+r5),6820309u);
r1=LD(u32,4,(80u+r4),6820312u);
ST(u32,4,(0u+X->fs),r1,6820316u);
{u32 x=LD(u32,4,r4,6820323u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6820324u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6820325u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6820328u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6820329u);r4+=16;goto out;}
L6811ec:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6820334u);
ST(u32,4,(0u+X->fs),r1,6820338u);
{u32 x=LD(u32,4,r4,6820345u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6820346u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6820347u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6820350u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6820351u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f681210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6820368u:goto L681210;
case 6820425u:goto L681249;
case 6820432u:goto L681250;
case 6820447u:goto L68125f;
case 6820462u:goto L68126e;
case 6820471u:goto L681277;
case 6820475u:goto L68127b;
case 6820504u:goto L681298;
case 6820513u:goto L6812a1;
case 6820526u:goto L6812ae;
case 6820560u:goto L6812d0;
case 6820569u:goto L6812d9;
case 6820582u:goto L6812e6;
case 6820618u:goto L68130a;
case 6820629u:goto L681315;
case 6820639u:goto L68131f;
case 6820642u:goto L681322;
case 6820664u:goto L681338;
case 6820674u:goto L681342;
case 6820677u:goto L681345;
case 6820700u:goto L68135c;
default:goto out_flags;}
L681210:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6820368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6820374u);r4=p;}
{u32 x=7924315u,p=r4-4;ST(u32,4,p,x,6820376u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6820381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820387u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6820391u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6820392u);r4=p;}
r0=LD(u32,4,(8474856u),6820393u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820400u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6820405u);
r6=LD(u32,4,(8u+r5),6820411u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6820416u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68135c;
L681249:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6820425u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6820432u,6820427u);r4=p;pc=t;goto out;}
L681250:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6820435u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6820441u);
if(zf)goto L681277;
L68125f:steps+=6;
r1=LD(u32,4,(16u+r5),6820447u);
r2=LD(u32,4,(12u+r5),6820450u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6820453u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6820454u);r4=p;}
r6=r0;
{u32 t=6851136u,p=r4-4;ST(u32,4,p,6820462u,6820457u);r4=p;pc=t;goto out;}
L68126e:steps+=3;
r6=LD(u32,4,(8u+r5),6820462u);
ST(u32,4,(16u+r4),r0,6820465u);
goto L68127b;
L681277:steps+=1;
ST(u32,4,(16u+r4),r3,6820471u);
L68127b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6820475u);
r0=r7;
ST(u32,4,(72u+r4),15u,6820485u);
ST(u32,4,(68u+r4),r3,6820493u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6820497u);
r2=(1u+r0);
L681298:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6820504u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6820504u;goto out_flags;}goto L681298;}
L6812a1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6820516u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6820526u,6820521u);r4=p;pc=t;goto out;}
L6812ae:steps+=8;
ST(u32,4,(88u+r4),1u,6820526u);
r1=LD(u32,4,(0u+r6),6820534u);
r0=r1;
ST(u32,4,(44u+r4),15u,6820538u);
ST(u32,4,(40u+r4),r3,6820546u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6820550u);
r6=(1u+r0);
r1=(0u+r1);
L6812d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6820560u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6820560u;goto out_flags;}goto L6812d0;}
L6812d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820571u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6820572u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6820582u,6820577u);r4=p;pc=t;goto out;}
L6812e6:steps+=11;
ST(u8,1,(88u+r4),2u,6820582u);
r0=LD(u32,4,(16u+r4),6820587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820591u);r4=p;}
r0=LD(u32,4,(8547524u),6820592u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6820597u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6820606u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6820611u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820612u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6820618u,6820613u);r4=p;pc=t;goto out;}
L68130a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6820623u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L681322;
L681315:steps+=3;
r1=LD(u32,4,(24u+r4),6820629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6820633u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6820639u,6820634u);r4=p;pc=t;goto out;}
L68131f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L681322:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6820642u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6820646u);
ST(u32,4,(40u+r4),r3,6820654u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6820658u);
if(cf)goto L681345;
L681338:steps+=3;
r2=LD(u32,4,(52u+r4),6820664u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6820668u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6820674u,6820669u);r4=p;pc=t;goto out;}
L681342:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L681345:steps+=9;
r0=LD(u32,4,(8u+r5),6820677u);
r1=LD(u32,4,(80u+r4),6820680u);
ST(u32,4,(0u+X->fs),r1,6820684u);
{u32 x=LD(u32,4,r4,6820691u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6820692u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6820693u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6820696u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6820697u);r4+=16;goto out;}
L68135c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6820702u);
ST(u32,4,(0u+X->fs),r1,6820706u);
{u32 x=LD(u32,4,r4,6820713u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6820714u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6820715u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6820718u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6820719u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f681380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6820736u:goto L681380;
case 6820787u:goto L6813b3;
case 6820807u:goto L6813c7;
case 6820971u:goto L68146b;
default:goto out_flags;}
L681380:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6820736u);r4=p;}
{u32 x=7924246u,p=r4-4;ST(u32,4,p,x,6820738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6820743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820749u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6820750u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6820751u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6820752u);r4=p;}
r0=LD(u32,4,(8474856u),6820753u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820760u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6820765u);
r6=LD(u32,4,(32u+r4),6820771u);
r0=LD(u32,4,(36u+r4),6820775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820779u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6820780u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6820781u);r4=p;}
{u32 t=5392944u,p=r4-4;ST(u32,4,p,6820787u,6820782u);r4=p;pc=t;goto out;}
L6813b3:steps+=4;
r7=(288u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6820793u);r4=p;}
ST(u32,4,(28u+r4),0u,6820794u);
{u32 t=7119120u,p=r4-4;ST(u32,4,p,6820807u,6820802u);r4=p;pc=t;goto out;}
L6813c7:steps+=19;
ST(u8,1,(24u+r4),1u,6820807u);
ST(u32,4,(332u+r6),8040108u,6820812u);
ST(u32,4,(336u+r6),8040128u,6820822u);
ST(u32,4,(340u+r6),8040152u,6820832u);
ST(u32,4,(344u+r6),8040136u,6820842u);
ST(u32,4,(328u+r6),8040160u,6820852u);
ST(u32,4,(332u+r6),8040200u,6820862u);
ST(u32,4,(336u+r6),8040220u,6820872u);
ST(u32,4,(340u+r6),8040228u,6820882u);
ST(u32,4,(344u+r6),8040236u,6820892u);
r0=r6;
ST(u32,4,(0u+r6),8141388u,6820904u);
ST(u32,4,(0u+r7),8141800u,6820910u);
ST(u32,4,(328u+r6),8141840u,6820916u);
ST(u32,4,(332u+r6),8141880u,6820926u);
ST(u32,4,(336u+r6),8141900u,6820936u);
ST(u32,4,(340u+r6),8141908u,6820946u);
ST(u32,4,(344u+r6),8141916u,6820956u);
{u32 t=6844640u,p=r4-4;ST(u32,4,p,6820971u,6820966u);r4=p;pc=t;goto out;}
L68146b:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),6820973u);
ST(u32,4,(0u+X->fs),r1,6820977u);
{u32 x=LD(u32,4,r4,6820984u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6820985u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6820986u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6820990u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f681490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6821008u:goto L681490;
case 6821065u:goto L6814c9;
case 6821072u:goto L6814d0;
case 6821087u:goto L6814df;
case 6821102u:goto L6814ee;
case 6821108u:goto L6814f4;
case 6821112u:goto L6814f8;
case 6821144u:goto L681518;
case 6821153u:goto L681521;
case 6821170u:goto L681532;
case 6821204u:goto L681554;
case 6821213u:goto L68155d;
case 6821226u:goto L68156a;
case 6821263u:goto L68158f;
case 6821274u:goto L68159a;
case 6821284u:goto L6815a4;
case 6821287u:goto L6815a7;
case 6821309u:goto L6815bd;
case 6821319u:goto L6815c7;
case 6821322u:goto L6815ca;
case 6821325u:goto L6815cd;
default:goto out_flags;}
L681490:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6821008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6821014u);r4=p;}
{u32 x=7924187u,p=r4-4;ST(u32,4,p,x,6821016u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6821021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821027u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6821031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6821032u);r4=p;}
r0=LD(u32,4,(8474856u),6821033u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821040u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6821045u);
r0=LD(u32,4,(8u+r5),6821051u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6821056u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6815cd;
L6814c9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6821065u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6821072u,6821067u);r4=p;pc=t;goto out;}
L6814d0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6821075u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6821081u);
if(zf)goto L6814f4;
L6814df:steps+=6;
r1=LD(u32,4,(16u+r5),6821087u);
r2=LD(u32,4,(12u+r5),6821090u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821093u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6821094u);r4=p;}
r6=r0;
{u32 t=6851232u,p=r4-4;ST(u32,4,p,6821102u,6821097u);r4=p;pc=t;goto out;}
L6814ee:steps+=2;
ST(u32,4,(16u+r4),r0,6821102u);
goto L6814f8;
L6814f4:steps+=1;
ST(u32,4,(16u+r4),r3,6821108u);
L6814f8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6821112u);
r0=8138916u;
ST(u32,4,(72u+r4),15u,6821125u);
ST(u32,4,(68u+r4),r3,6821133u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6821137u);
r2=(1u+r0);
L681518:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6821144u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6821144u;goto out_flags;}goto L681518;}
L681521:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821155u);r4=p;}
{u32 x=8138916u,p=r4-4;ST(u32,4,p,x,6821156u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6821170u,6821165u);r4=p;pc=t;goto out;}
L681532:steps+=8;
r0=LD(u32,4,(8u+r5),6821170u);
ST(u32,4,(88u+r4),1u,6821173u);
r1=LD(u32,4,(0u+r0),6821181u);
r0=r1;
ST(u32,4,(44u+r4),15u,6821185u);
ST(u32,4,(40u+r4),r3,6821193u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6821197u);
r6=(1u+r0);
L681554:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6821204u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6821204u;goto out_flags;}goto L681554;}
L68155d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821215u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821216u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6821226u,6821221u);r4=p;pc=t;goto out;}
L68156a:steps+=11;
ST(u8,1,(88u+r4),2u,6821226u);
r1=LD(u32,4,(16u+r4),6821231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821235u);r4=p;}
r1=LD(u32,4,(8547524u),6821236u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6821242u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6821251u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821256u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821257u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6821263u,6821258u);r4=p;pc=t;goto out;}
L68158f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6821268u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6815a7;
L68159a:steps+=3;
r2=LD(u32,4,(24u+r4),6821274u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6821278u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6821284u,6821279u);r4=p;pc=t;goto out;}
L6815a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6815a7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6821287u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6821291u);
ST(u32,4,(40u+r4),r3,6821299u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6821303u);
if(cf)goto L6815ca;
L6815bd:steps+=3;
r0=LD(u32,4,(52u+r4),6821309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821313u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6821319u,6821314u);r4=p;pc=t;goto out;}
L6815c7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6815ca:steps+=1;
r0=LD(u32,4,(8u+r5),6821322u);
L6815cd:steps+=8;
r1=LD(u32,4,(80u+r4),6821325u);
ST(u32,4,(0u+X->fs),r1,6821329u);
{u32 x=LD(u32,4,r4,6821336u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6821337u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6821338u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6821341u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6821342u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
