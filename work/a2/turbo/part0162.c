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
u32 a2_f6e2b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7220048u:goto L6e2b50;
case 7220065u:goto L6e2b61;
case 7220075u:goto L6e2b6b;
default:goto out_flags;}
L6e2b50:steps+=4;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7220048u);r4=p;}
{u32 x=7302416u,p=r4-4;ST(u32,4,p,x,7220050u);r4=p;}
r1=7739272u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220065u,7220060u);r4=p;pc=t;goto out;}
L6e2b61:steps+=2;
{u32 x=7225312u,p=r4-4;ST(u32,4,p,x,7220065u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7220075u,7220070u);r4=p;pc=t;goto out;}
L6e2b6b:steps+=2;
{u32 x=LD(u32,4,r4,7220075u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7220076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e2b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7220080u:goto L6e2b70;
case 7220131u:goto L6e2ba3;
case 7220177u:goto L6e2bd1;
case 7220217u:goto L6e2bf9;
case 7220257u:goto L6e2c21;
case 7220297u:goto L6e2c49;
case 7220337u:goto L6e2c71;
case 7220377u:goto L6e2c99;
case 7220417u:goto L6e2cc1;
case 7220457u:goto L6e2ce9;
case 7220497u:goto L6e2d11;
case 7220537u:goto L6e2d39;
case 7220577u:goto L6e2d61;
case 7220617u:goto L6e2d89;
case 7220657u:goto L6e2db1;
case 7220697u:goto L6e2dd9;
case 7220737u:goto L6e2e01;
case 7220747u:goto L6e2e0b;
default:goto out_flags;}
L6e2b70:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7220080u);r4=p;}
{u32 x=7219014u,p=r4-4;ST(u32,4,p,x,7220082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7220087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7220093u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7220094u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7220095u);r4=p;}
r0=LD(u32,4,(7721152u),7220096u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7220103u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7220108u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220114u);r4=p;}
{u32 x=7306584u,p=r4-4;ST(u32,4,p,x,7220116u);r4=p;}
r1=7739312u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220131u,7220126u);r4=p;pc=t;goto out;}
L6e2ba3:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,7220133u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220137u);r4=p;}
r6=15u;
{u32 x=7306580u,p=r4-4;ST(u32,4,p,x,7220144u);r4=p;}
r1=7739340u;
ST(u32,4,(7739364u),r6,7220154u);
ST(u32,4,(7739360u),r3,7220160u);
ST(u8,1,(7739344u),((r3>>0)&255u),7220166u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220177u,7220172u);r4=p;pc=t;goto out;}
L6e2bd1:steps+=8;
ST(u8,1,(20u+r4),1u,7220177u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220182u);r4=p;}
{u32 x=7306576u,p=r4-4;ST(u32,4,p,x,7220184u);r4=p;}
r1=7739368u;
ST(u32,4,(7739392u),r6,7220194u);
ST(u32,4,(7739388u),r3,7220200u);
ST(u8,1,(7739372u),((r3>>0)&255u),7220206u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220217u,7220212u);r4=p;pc=t;goto out;}
L6e2bf9:steps+=8;
ST(u8,1,(20u+r4),2u,7220217u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220222u);r4=p;}
{u32 x=7306572u,p=r4-4;ST(u32,4,p,x,7220224u);r4=p;}
r1=7739396u;
ST(u32,4,(7739420u),r6,7220234u);
ST(u32,4,(7739416u),r3,7220240u);
ST(u8,1,(7739400u),((r3>>0)&255u),7220246u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220257u,7220252u);r4=p;pc=t;goto out;}
L6e2c21:steps+=8;
ST(u8,1,(20u+r4),3u,7220257u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220262u);r4=p;}
{u32 x=7306568u,p=r4-4;ST(u32,4,p,x,7220264u);r4=p;}
r1=7739424u;
ST(u32,4,(7739448u),r6,7220274u);
ST(u32,4,(7739444u),r3,7220280u);
ST(u8,1,(7739428u),((r3>>0)&255u),7220286u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220297u,7220292u);r4=p;pc=t;goto out;}
L6e2c49:steps+=8;
ST(u8,1,(20u+r4),4u,7220297u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220302u);r4=p;}
{u32 x=7306580u,p=r4-4;ST(u32,4,p,x,7220304u);r4=p;}
r1=7739452u;
ST(u32,4,(7739476u),r6,7220314u);
ST(u32,4,(7739472u),r3,7220320u);
ST(u8,1,(7739456u),((r3>>0)&255u),7220326u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220337u,7220332u);r4=p;pc=t;goto out;}
L6e2c71:steps+=8;
ST(u8,1,(20u+r4),5u,7220337u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220342u);r4=p;}
{u32 x=7306564u,p=r4-4;ST(u32,4,p,x,7220344u);r4=p;}
r1=7739480u;
ST(u32,4,(7739504u),r6,7220354u);
ST(u32,4,(7739500u),r3,7220360u);
ST(u8,1,(7739484u),((r3>>0)&255u),7220366u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220377u,7220372u);r4=p;pc=t;goto out;}
L6e2c99:steps+=8;
ST(u8,1,(20u+r4),6u,7220377u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220382u);r4=p;}
{u32 x=7306560u,p=r4-4;ST(u32,4,p,x,7220384u);r4=p;}
r1=7739508u;
ST(u32,4,(7739532u),r6,7220394u);
ST(u32,4,(7739528u),r3,7220400u);
ST(u8,1,(7739512u),((r3>>0)&255u),7220406u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220417u,7220412u);r4=p;pc=t;goto out;}
L6e2cc1:steps+=8;
ST(u8,1,(20u+r4),7u,7220417u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220422u);r4=p;}
{u32 x=7306556u,p=r4-4;ST(u32,4,p,x,7220424u);r4=p;}
r1=7739536u;
ST(u32,4,(7739560u),r6,7220434u);
ST(u32,4,(7739556u),r3,7220440u);
ST(u8,1,(7739540u),((r3>>0)&255u),7220446u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220457u,7220452u);r4=p;pc=t;goto out;}
L6e2ce9:steps+=8;
ST(u8,1,(20u+r4),8u,7220457u);
ST(u32,4,(7739588u),r6,7220462u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220468u);r4=p;}
{u32 x=7306552u,p=r4-4;ST(u32,4,p,x,7220470u);r4=p;}
r1=7739564u;
ST(u32,4,(7739584u),r3,7220480u);
ST(u8,1,(7739568u),((r3>>0)&255u),7220486u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220497u,7220492u);r4=p;pc=t;goto out;}
L6e2d11:steps+=8;
ST(u8,1,(20u+r4),9u,7220497u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220502u);r4=p;}
{u32 x=7306548u,p=r4-4;ST(u32,4,p,x,7220504u);r4=p;}
r1=7739592u;
ST(u32,4,(7739616u),r6,7220514u);
ST(u32,4,(7739612u),r3,7220520u);
ST(u8,1,(7739596u),((r3>>0)&255u),7220526u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220537u,7220532u);r4=p;pc=t;goto out;}
L6e2d39:steps+=8;
ST(u8,1,(20u+r4),10u,7220537u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220542u);r4=p;}
{u32 x=7306544u,p=r4-4;ST(u32,4,p,x,7220544u);r4=p;}
r1=7739620u;
ST(u32,4,(7739644u),r6,7220554u);
ST(u32,4,(7739640u),r3,7220560u);
ST(u8,1,(7739624u),((r3>>0)&255u),7220566u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220577u,7220572u);r4=p;pc=t;goto out;}
L6e2d61:steps+=8;
ST(u8,1,(20u+r4),11u,7220577u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220582u);r4=p;}
{u32 x=7306540u,p=r4-4;ST(u32,4,p,x,7220584u);r4=p;}
r1=7739648u;
ST(u32,4,(7739672u),r6,7220594u);
ST(u32,4,(7739668u),r3,7220600u);
ST(u8,1,(7739652u),((r3>>0)&255u),7220606u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220617u,7220612u);r4=p;pc=t;goto out;}
L6e2d89:steps+=8;
ST(u8,1,(20u+r4),12u,7220617u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220622u);r4=p;}
{u32 x=7306536u,p=r4-4;ST(u32,4,p,x,7220624u);r4=p;}
r1=7739676u;
ST(u32,4,(7739700u),r6,7220634u);
ST(u32,4,(7739696u),r3,7220640u);
ST(u8,1,(7739680u),((r3>>0)&255u),7220646u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220657u,7220652u);r4=p;pc=t;goto out;}
L6e2db1:steps+=8;
ST(u8,1,(20u+r4),13u,7220657u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220662u);r4=p;}
{u32 x=7306532u,p=r4-4;ST(u32,4,p,x,7220664u);r4=p;}
r1=7739704u;
ST(u32,4,(7739728u),r6,7220674u);
ST(u32,4,(7739724u),r3,7220680u);
ST(u8,1,(7739708u),((r3>>0)&255u),7220686u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220697u,7220692u);r4=p;pc=t;goto out;}
L6e2dd9:steps+=8;
ST(u8,1,(20u+r4),14u,7220697u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220702u);r4=p;}
{u32 x=7306584u,p=r4-4;ST(u32,4,p,x,7220704u);r4=p;}
r1=7739732u;
ST(u32,4,(7739756u),r6,7220714u);
ST(u32,4,(7739752u),r3,7220720u);
ST(u8,1,(7739736u),((r3>>0)&255u),7220726u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220737u,7220732u);r4=p;pc=t;goto out;}
L6e2e01:steps+=2;
{u32 x=7225360u,p=r4-4;ST(u32,4,p,x,7220737u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7220747u,7220742u);r4=p;pc=t;goto out;}
L6e2e0b:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r4),7220750u);
ST(u32,4,(0u+X->fs),r1,7220754u);
{u32 x=LD(u32,4,r4,7220761u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7220762u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7220763u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7220767u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e2e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7220768u:goto L6e2e20;
case 7220785u:goto L6e2e31;
case 7220795u:goto L6e2e3b;
default:goto out_flags;}
L6e2e20:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7220768u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,7220770u);r4=p;}
r1=7739824u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220785u,7220780u);r4=p;pc=t;goto out;}
L6e2e31:steps+=2;
{u32 x=7225392u,p=r4-4;ST(u32,4,p,x,7220785u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7220795u,7220790u);r4=p;pc=t;goto out;}
L6e2e3b:steps+=2;
{u32 x=LD(u32,4,r4,7220795u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7220796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e2e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7220800u:goto L6e2e40;
case 7220817u:goto L6e2e51;
case 7220827u:goto L6e2e5b;
default:goto out_flags;}
L6e2e40:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220800u);r4=p;}
{u32 x=7316696u,p=r4-4;ST(u32,4,p,x,7220802u);r4=p;}
r1=7739852u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220817u,7220812u);r4=p;pc=t;goto out;}
L6e2e51:steps+=2;
{u32 x=7225440u,p=r4-4;ST(u32,4,p,x,7220817u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7220827u,7220822u);r4=p;pc=t;goto out;}
L6e2e5b:steps+=2;
{u32 x=LD(u32,4,r4,7220827u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7220828u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e2e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7220832u:goto L6e2e60;
case 7220849u:goto L6e2e71;
case 7220859u:goto L6e2e7b;
default:goto out_flags;}
L6e2e60:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220832u);r4=p;}
{u32 x=7316676u,p=r4-4;ST(u32,4,p,x,7220834u);r4=p;}
r1=7739880u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220849u,7220844u);r4=p;pc=t;goto out;}
L6e2e71:steps+=2;
{u32 x=7225488u,p=r4-4;ST(u32,4,p,x,7220849u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7220859u,7220854u);r4=p;pc=t;goto out;}
L6e2e7b:steps+=2;
{u32 x=LD(u32,4,r4,7220859u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7220860u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e2e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7220864u:goto L6e2e80;
case 7220881u:goto L6e2e91;
case 7220891u:goto L6e2e9b;
default:goto out_flags;}
L6e2e80:steps+=4;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7220864u);r4=p;}
{u32 x=7325968u,p=r4-4;ST(u32,4,p,x,7220866u);r4=p;}
r1=7739920u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220881u,7220876u);r4=p;pc=t;goto out;}
L6e2e91:steps+=2;
{u32 x=7225536u,p=r4-4;ST(u32,4,p,x,7220881u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7220891u,7220886u);r4=p;pc=t;goto out;}
L6e2e9b:steps+=2;
{u32 x=LD(u32,4,r4,7220891u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7220892u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e2ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7220896u:goto L6e2ea0;
case 7220920u:goto L6e2eb8;
case 7220930u:goto L6e2ec2;
default:goto out_flags;}
L6e2ea0:steps+=6;
{u32 x=4675744u,p=r4-4;ST(u32,4,p,x,7220896u);r4=p;}
{u32 x=6825696u,p=r4-4;ST(u32,4,p,x,7220901u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7220906u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7220908u);r4=p;}
{u32 x=7894328u,p=r4-4;ST(u32,4,p,x,7220910u);r4=p;}
{u32 t=6903688u,p=r4-4;ST(u32,4,p,7220920u,7220915u);r4=p;pc=t;goto out;}
L6e2eb8:steps+=2;
{u32 x=7225584u,p=r4-4;ST(u32,4,p,x,7220920u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7220930u,7220925u);r4=p;pc=t;goto out;}
L6e2ec2:steps+=2;
{u32 x=LD(u32,4,r4,7220930u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7220931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e2ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7220944u:goto L6e2ed0;
case 7220995u:goto L6e2f03;
case 7221041u:goto L6e2f31;
case 7221081u:goto L6e2f59;
case 7221121u:goto L6e2f81;
case 7221161u:goto L6e2fa9;
case 7221201u:goto L6e2fd1;
case 7221241u:goto L6e2ff9;
case 7221281u:goto L6e3021;
case 7221321u:goto L6e3049;
case 7221361u:goto L6e3071;
case 7221401u:goto L6e3099;
case 7221441u:goto L6e30c1;
case 7221481u:goto L6e30e9;
case 7221521u:goto L6e3111;
case 7221561u:goto L6e3139;
case 7221601u:goto L6e3161;
case 7221641u:goto L6e3189;
case 7221681u:goto L6e31b1;
case 7221721u:goto L6e31d9;
case 7221761u:goto L6e3201;
case 7221801u:goto L6e3229;
case 7221841u:goto L6e3251;
case 7221881u:goto L6e3279;
case 7221921u:goto L6e32a1;
case 7221961u:goto L6e32c9;
case 7222001u:goto L6e32f1;
case 7222041u:goto L6e3319;
case 7222081u:goto L6e3341;
case 7222121u:goto L6e3369;
case 7222161u:goto L6e3391;
case 7222201u:goto L6e33b9;
case 7222241u:goto L6e33e1;
case 7222281u:goto L6e3409;
case 7222321u:goto L6e3431;
case 7222361u:goto L6e3459;
case 7222401u:goto L6e3481;
case 7222441u:goto L6e34a9;
case 7222481u:goto L6e34d1;
case 7222521u:goto L6e34f9;
case 7222561u:goto L6e3521;
case 7222601u:goto L6e3549;
case 7222611u:goto L6e3553;
default:goto out_flags;}
L6e2ed0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7220944u);r4=p;}
{u32 x=7219456u,p=r4-4;ST(u32,4,p,x,7220946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7220951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7220957u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7220958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7220959u);r4=p;}
r0=LD(u32,4,(7721152u),7220960u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7220967u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7220972u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7220978u);r4=p;}
{u32 x=7337264u,p=r4-4;ST(u32,4,p,x,7220980u);r4=p;}
r1=7739992u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7220995u,7220990u);r4=p;pc=t;goto out;}
L6e2f03:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,7220997u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221001u);r4=p;}
r6=15u;
{u32 x=7337256u,p=r4-4;ST(u32,4,p,x,7221008u);r4=p;}
r1=7740020u;
ST(u32,4,(7740044u),r6,7221018u);
ST(u32,4,(7740040u),r3,7221024u);
ST(u8,1,(7740024u),((r3>>0)&255u),7221030u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221041u,7221036u);r4=p;pc=t;goto out;}
L6e2f31:steps+=8;
ST(u8,1,(20u+r4),1u,7221041u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221046u);r4=p;}
{u32 x=7337248u,p=r4-4;ST(u32,4,p,x,7221048u);r4=p;}
r1=7740048u;
ST(u32,4,(7740072u),r6,7221058u);
ST(u32,4,(7740068u),r3,7221064u);
ST(u8,1,(7740052u),((r3>>0)&255u),7221070u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221081u,7221076u);r4=p;pc=t;goto out;}
L6e2f59:steps+=8;
ST(u8,1,(20u+r4),2u,7221081u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7221086u);r4=p;}
{u32 x=7337244u,p=r4-4;ST(u32,4,p,x,7221088u);r4=p;}
r1=7740076u;
ST(u32,4,(7740100u),r6,7221098u);
ST(u32,4,(7740096u),r3,7221104u);
ST(u8,1,(7740080u),((r3>>0)&255u),7221110u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221121u,7221116u);r4=p;pc=t;goto out;}
L6e2f81:steps+=8;
ST(u8,1,(20u+r4),3u,7221121u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221126u);r4=p;}
{u32 x=7337236u,p=r4-4;ST(u32,4,p,x,7221128u);r4=p;}
r1=7740104u;
ST(u32,4,(7740128u),r6,7221138u);
ST(u32,4,(7740124u),r3,7221144u);
ST(u8,1,(7740108u),((r3>>0)&255u),7221150u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221161u,7221156u);r4=p;pc=t;goto out;}
L6e2fa9:steps+=8;
ST(u8,1,(20u+r4),4u,7221161u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221166u);r4=p;}
{u32 x=7337228u,p=r4-4;ST(u32,4,p,x,7221168u);r4=p;}
r1=7740132u;
ST(u32,4,(7740156u),r6,7221178u);
ST(u32,4,(7740152u),r3,7221184u);
ST(u8,1,(7740136u),((r3>>0)&255u),7221190u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221201u,7221196u);r4=p;pc=t;goto out;}
L6e2fd1:steps+=8;
ST(u8,1,(20u+r4),5u,7221201u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221206u);r4=p;}
{u32 x=7337220u,p=r4-4;ST(u32,4,p,x,7221208u);r4=p;}
r1=7740160u;
ST(u32,4,(7740184u),r6,7221218u);
ST(u32,4,(7740180u),r3,7221224u);
ST(u8,1,(7740164u),((r3>>0)&255u),7221230u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221241u,7221236u);r4=p;pc=t;goto out;}
L6e2ff9:steps+=8;
ST(u8,1,(20u+r4),6u,7221241u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221246u);r4=p;}
{u32 x=7337212u,p=r4-4;ST(u32,4,p,x,7221248u);r4=p;}
r1=7740188u;
ST(u32,4,(7740212u),r6,7221258u);
ST(u32,4,(7740208u),r3,7221264u);
ST(u8,1,(7740192u),((r3>>0)&255u),7221270u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221281u,7221276u);r4=p;pc=t;goto out;}
L6e3021:steps+=8;
ST(u8,1,(20u+r4),7u,7221281u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221286u);r4=p;}
{u32 x=7337204u,p=r4-4;ST(u32,4,p,x,7221288u);r4=p;}
r1=7740216u;
ST(u32,4,(7740240u),r6,7221298u);
ST(u32,4,(7740236u),r3,7221304u);
ST(u8,1,(7740220u),((r3>>0)&255u),7221310u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221321u,7221316u);r4=p;pc=t;goto out;}
L6e3049:steps+=8;
ST(u8,1,(20u+r4),8u,7221321u);
ST(u32,4,(7740268u),r6,7221326u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221332u);r4=p;}
{u32 x=7337196u,p=r4-4;ST(u32,4,p,x,7221334u);r4=p;}
r1=7740244u;
ST(u32,4,(7740264u),r3,7221344u);
ST(u8,1,(7740248u),((r3>>0)&255u),7221350u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221361u,7221356u);r4=p;pc=t;goto out;}
L6e3071:steps+=8;
ST(u8,1,(20u+r4),9u,7221361u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221366u);r4=p;}
{u32 x=7337188u,p=r4-4;ST(u32,4,p,x,7221368u);r4=p;}
r1=7740272u;
ST(u32,4,(7740296u),r6,7221378u);
ST(u32,4,(7740292u),r3,7221384u);
ST(u8,1,(7740276u),((r3>>0)&255u),7221390u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221401u,7221396u);r4=p;pc=t;goto out;}
L6e3099:steps+=8;
ST(u8,1,(20u+r4),10u,7221401u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7221406u);r4=p;}
{u32 x=7337184u,p=r4-4;ST(u32,4,p,x,7221408u);r4=p;}
r1=7740300u;
ST(u32,4,(7740324u),r6,7221418u);
ST(u32,4,(7740320u),r3,7221424u);
ST(u8,1,(7740304u),((r3>>0)&255u),7221430u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221441u,7221436u);r4=p;pc=t;goto out;}
L6e30c1:steps+=8;
ST(u8,1,(20u+r4),11u,7221441u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221446u);r4=p;}
{u32 x=7337176u,p=r4-4;ST(u32,4,p,x,7221448u);r4=p;}
r1=7740328u;
ST(u32,4,(7740352u),r6,7221458u);
ST(u32,4,(7740348u),r3,7221464u);
ST(u8,1,(7740332u),((r3>>0)&255u),7221470u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221481u,7221476u);r4=p;pc=t;goto out;}
L6e30e9:steps+=8;
ST(u8,1,(20u+r4),12u,7221481u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221486u);r4=p;}
{u32 x=7337168u,p=r4-4;ST(u32,4,p,x,7221488u);r4=p;}
r1=7740356u;
ST(u32,4,(7740380u),r6,7221498u);
ST(u32,4,(7740376u),r3,7221504u);
ST(u8,1,(7740360u),((r3>>0)&255u),7221510u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221521u,7221516u);r4=p;pc=t;goto out;}
L6e3111:steps+=8;
ST(u8,1,(20u+r4),13u,7221521u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7221526u);r4=p;}
{u32 x=7337164u,p=r4-4;ST(u32,4,p,x,7221528u);r4=p;}
r1=7740384u;
ST(u32,4,(7740408u),r6,7221538u);
ST(u32,4,(7740404u),r3,7221544u);
ST(u8,1,(7740388u),((r3>>0)&255u),7221550u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221561u,7221556u);r4=p;pc=t;goto out;}
L6e3139:steps+=8;
ST(u8,1,(20u+r4),14u,7221561u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221566u);r4=p;}
{u32 x=7337156u,p=r4-4;ST(u32,4,p,x,7221568u);r4=p;}
r1=7740412u;
ST(u32,4,(7740436u),r6,7221578u);
ST(u32,4,(7740432u),r3,7221584u);
ST(u8,1,(7740416u),((r3>>0)&255u),7221590u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221601u,7221596u);r4=p;pc=t;goto out;}
L6e3161:steps+=8;
ST(u8,1,(20u+r4),15u,7221601u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221606u);r4=p;}
{u32 x=7337148u,p=r4-4;ST(u32,4,p,x,7221608u);r4=p;}
r1=7740440u;
ST(u32,4,(7740464u),r6,7221618u);
ST(u32,4,(7740460u),r3,7221624u);
ST(u8,1,(7740444u),((r3>>0)&255u),7221630u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221641u,7221636u);r4=p;pc=t;goto out;}
L6e3189:steps+=8;
ST(u8,1,(20u+r4),16u,7221641u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221646u);r4=p;}
{u32 x=7337140u,p=r4-4;ST(u32,4,p,x,7221648u);r4=p;}
r1=7740468u;
ST(u32,4,(7740492u),r6,7221658u);
ST(u32,4,(7740488u),r3,7221664u);
ST(u8,1,(7740472u),((r3>>0)&255u),7221670u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221681u,7221676u);r4=p;pc=t;goto out;}
L6e31b1:steps+=8;
ST(u8,1,(20u+r4),17u,7221681u);
ST(u32,4,(7740520u),r6,7221686u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221692u);r4=p;}
{u32 x=7337132u,p=r4-4;ST(u32,4,p,x,7221694u);r4=p;}
r1=7740496u;
ST(u32,4,(7740516u),r3,7221704u);
ST(u8,1,(7740500u),((r3>>0)&255u),7221710u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221721u,7221716u);r4=p;pc=t;goto out;}
L6e31d9:steps+=8;
ST(u8,1,(20u+r4),18u,7221721u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7221726u);r4=p;}
{u32 x=7337128u,p=r4-4;ST(u32,4,p,x,7221728u);r4=p;}
r1=7740524u;
ST(u32,4,(7740548u),r6,7221738u);
ST(u32,4,(7740544u),r3,7221744u);
ST(u8,1,(7740528u),((r3>>0)&255u),7221750u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221761u,7221756u);r4=p;pc=t;goto out;}
L6e3201:steps+=8;
ST(u8,1,(20u+r4),19u,7221761u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221766u);r4=p;}
{u32 x=7337120u,p=r4-4;ST(u32,4,p,x,7221768u);r4=p;}
r1=7740552u;
ST(u32,4,(7740576u),r6,7221778u);
ST(u32,4,(7740572u),r3,7221784u);
ST(u8,1,(7740556u),((r3>>0)&255u),7221790u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221801u,7221796u);r4=p;pc=t;goto out;}
L6e3229:steps+=8;
ST(u8,1,(20u+r4),20u,7221801u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221806u);r4=p;}
{u32 x=7337112u,p=r4-4;ST(u32,4,p,x,7221808u);r4=p;}
r1=7740580u;
ST(u32,4,(7740604u),r6,7221818u);
ST(u32,4,(7740600u),r3,7221824u);
ST(u8,1,(7740584u),((r3>>0)&255u),7221830u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221841u,7221836u);r4=p;pc=t;goto out;}
L6e3251:steps+=8;
ST(u8,1,(20u+r4),21u,7221841u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221846u);r4=p;}
{u32 x=7337104u,p=r4-4;ST(u32,4,p,x,7221848u);r4=p;}
r1=7740608u;
ST(u32,4,(7740632u),r6,7221858u);
ST(u32,4,(7740628u),r3,7221864u);
ST(u8,1,(7740612u),((r3>>0)&255u),7221870u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221881u,7221876u);r4=p;pc=t;goto out;}
L6e3279:steps+=8;
ST(u8,1,(20u+r4),22u,7221881u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221886u);r4=p;}
{u32 x=7337096u,p=r4-4;ST(u32,4,p,x,7221888u);r4=p;}
r1=7740636u;
ST(u32,4,(7740660u),r6,7221898u);
ST(u32,4,(7740656u),r3,7221904u);
ST(u8,1,(7740640u),((r3>>0)&255u),7221910u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221921u,7221916u);r4=p;pc=t;goto out;}
L6e32a1:steps+=8;
ST(u8,1,(20u+r4),23u,7221921u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7221926u);r4=p;}
{u32 x=7337092u,p=r4-4;ST(u32,4,p,x,7221928u);r4=p;}
r1=7740664u;
ST(u32,4,(7740688u),r6,7221938u);
ST(u32,4,(7740684u),r3,7221944u);
ST(u8,1,(7740668u),((r3>>0)&255u),7221950u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7221961u,7221956u);r4=p;pc=t;goto out;}
L6e32c9:steps+=8;
ST(u8,1,(20u+r4),24u,7221961u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7221966u);r4=p;}
{u32 x=7337084u,p=r4-4;ST(u32,4,p,x,7221968u);r4=p;}
r1=7740692u;
ST(u32,4,(7740716u),r6,7221978u);
ST(u32,4,(7740712u),r3,7221984u);
ST(u8,1,(7740696u),((r3>>0)&255u),7221990u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222001u,7221996u);r4=p;pc=t;goto out;}
L6e32f1:steps+=8;
ST(u8,1,(20u+r4),25u,7222001u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7222006u);r4=p;}
{u32 x=7337076u,p=r4-4;ST(u32,4,p,x,7222008u);r4=p;}
r1=7740720u;
ST(u32,4,(7740744u),r6,7222018u);
ST(u32,4,(7740740u),r3,7222024u);
ST(u8,1,(7740724u),((r3>>0)&255u),7222030u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222041u,7222036u);r4=p;pc=t;goto out;}
L6e3319:steps+=8;
ST(u8,1,(20u+r4),26u,7222041u);
ST(u32,4,(7740772u),r6,7222046u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7222052u);r4=p;}
{u32 x=7337068u,p=r4-4;ST(u32,4,p,x,7222054u);r4=p;}
r1=7740748u;
ST(u32,4,(7740768u),r3,7222064u);
ST(u8,1,(7740752u),((r3>>0)&255u),7222070u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222081u,7222076u);r4=p;pc=t;goto out;}
L6e3341:steps+=8;
ST(u8,1,(20u+r4),27u,7222081u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7222086u);r4=p;}
{u32 x=7337064u,p=r4-4;ST(u32,4,p,x,7222088u);r4=p;}
r1=7740776u;
ST(u32,4,(7740800u),r6,7222098u);
ST(u32,4,(7740796u),r3,7222104u);
ST(u8,1,(7740780u),((r3>>0)&255u),7222110u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222121u,7222116u);r4=p;pc=t;goto out;}
L6e3369:steps+=8;
ST(u8,1,(20u+r4),28u,7222121u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7222126u);r4=p;}
{u32 x=7337056u,p=r4-4;ST(u32,4,p,x,7222128u);r4=p;}
r1=7740804u;
ST(u32,4,(7740828u),r6,7222138u);
ST(u32,4,(7740824u),r3,7222144u);
ST(u8,1,(7740808u),((r3>>0)&255u),7222150u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222161u,7222156u);r4=p;pc=t;goto out;}
L6e3391:steps+=8;
ST(u8,1,(20u+r4),29u,7222161u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7222166u);r4=p;}
{u32 x=7337052u,p=r4-4;ST(u32,4,p,x,7222168u);r4=p;}
r1=7740832u;
ST(u32,4,(7740856u),r6,7222178u);
ST(u32,4,(7740852u),r3,7222184u);
ST(u8,1,(7740836u),((r3>>0)&255u),7222190u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222201u,7222196u);r4=p;pc=t;goto out;}
L6e33b9:steps+=8;
ST(u8,1,(20u+r4),30u,7222201u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7222206u);r4=p;}
{u32 x=7337044u,p=r4-4;ST(u32,4,p,x,7222208u);r4=p;}
r1=7740860u;
ST(u32,4,(7740884u),r6,7222218u);
ST(u32,4,(7740880u),r3,7222224u);
ST(u8,1,(7740864u),((r3>>0)&255u),7222230u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222241u,7222236u);r4=p;pc=t;goto out;}
L6e33e1:steps+=8;
ST(u8,1,(20u+r4),31u,7222241u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7222246u);r4=p;}
{u32 x=7337040u,p=r4-4;ST(u32,4,p,x,7222248u);r4=p;}
r1=7740888u;
ST(u32,4,(7740912u),r6,7222258u);
ST(u32,4,(7740908u),r3,7222264u);
ST(u8,1,(7740892u),((r3>>0)&255u),7222270u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222281u,7222276u);r4=p;pc=t;goto out;}
L6e3409:steps+=8;
ST(u8,1,(20u+r4),32u,7222281u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7222286u);r4=p;}
{u32 x=7337032u,p=r4-4;ST(u32,4,p,x,7222288u);r4=p;}
r1=7740916u;
ST(u32,4,(7740940u),r6,7222298u);
ST(u32,4,(7740936u),r3,7222304u);
ST(u8,1,(7740920u),((r3>>0)&255u),7222310u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222321u,7222316u);r4=p;pc=t;goto out;}
L6e3431:steps+=8;
ST(u8,1,(20u+r4),33u,7222321u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7222326u);r4=p;}
{u32 x=7337024u,p=r4-4;ST(u32,4,p,x,7222328u);r4=p;}
r1=7740944u;
ST(u32,4,(7740968u),r6,7222338u);
ST(u32,4,(7740964u),r3,7222344u);
ST(u8,1,(7740948u),((r3>>0)&255u),7222350u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222361u,7222356u);r4=p;pc=t;goto out;}
L6e3459:steps+=8;
ST(u8,1,(20u+r4),34u,7222361u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7222366u);r4=p;}
{u32 x=7337020u,p=r4-4;ST(u32,4,p,x,7222368u);r4=p;}
r1=7740972u;
ST(u32,4,(7740996u),r6,7222378u);
ST(u32,4,(7740992u),r3,7222384u);
ST(u8,1,(7740976u),((r3>>0)&255u),7222390u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222401u,7222396u);r4=p;pc=t;goto out;}
L6e3481:steps+=8;
ST(u8,1,(20u+r4),35u,7222401u);
ST(u32,4,(7741024u),r6,7222406u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7222412u);r4=p;}
{u32 x=7337012u,p=r4-4;ST(u32,4,p,x,7222414u);r4=p;}
r1=7741000u;
ST(u32,4,(7741020u),r3,7222424u);
ST(u8,1,(7741004u),((r3>>0)&255u),7222430u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222441u,7222436u);r4=p;pc=t;goto out;}
L6e34a9:steps+=8;
ST(u8,1,(20u+r4),36u,7222441u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7222446u);r4=p;}
{u32 x=7337004u,p=r4-4;ST(u32,4,p,x,7222448u);r4=p;}
r1=7741028u;
ST(u32,4,(7741052u),r6,7222458u);
ST(u32,4,(7741048u),r3,7222464u);
ST(u8,1,(7741032u),((r3>>0)&255u),7222470u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222481u,7222476u);r4=p;pc=t;goto out;}
L6e34d1:steps+=8;
ST(u8,1,(20u+r4),37u,7222481u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7222486u);r4=p;}
{u32 x=7336996u,p=r4-4;ST(u32,4,p,x,7222488u);r4=p;}
r1=7741056u;
ST(u32,4,(7741080u),r6,7222498u);
ST(u32,4,(7741076u),r3,7222504u);
ST(u8,1,(7741060u),((r3>>0)&255u),7222510u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222521u,7222516u);r4=p;pc=t;goto out;}
L6e34f9:steps+=8;
ST(u8,1,(20u+r4),38u,7222521u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7222526u);r4=p;}
{u32 x=7336988u,p=r4-4;ST(u32,4,p,x,7222528u);r4=p;}
r1=7741084u;
ST(u32,4,(7741108u),r6,7222538u);
ST(u32,4,(7741104u),r3,7222544u);
ST(u8,1,(7741088u),((r3>>0)&255u),7222550u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222561u,7222556u);r4=p;pc=t;goto out;}
L6e3521:steps+=8;
ST(u8,1,(20u+r4),39u,7222561u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7222566u);r4=p;}
{u32 x=7336980u,p=r4-4;ST(u32,4,p,x,7222568u);r4=p;}
r1=7741112u;
ST(u32,4,(7741136u),r6,7222578u);
ST(u32,4,(7741132u),r3,7222584u);
ST(u8,1,(7741116u),((r3>>0)&255u),7222590u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222601u,7222596u);r4=p;pc=t;goto out;}
L6e3549:steps+=2;
{u32 x=7225616u,p=r4-4;ST(u32,4,p,x,7222601u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7222611u,7222606u);r4=p;pc=t;goto out;}
L6e3553:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r4),7222614u);
ST(u32,4,(0u+X->fs),r1,7222618u);
{u32 x=LD(u32,4,r4,7222625u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7222626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7222627u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7222631u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222640u:goto L6e3570;
case 7222645u:goto L6e3575;
case 7222697u:goto L6e35a9;
default:goto out_flags;}
L6e3570:steps+=1;
{u32 t=6642192u,p=r4-4;ST(u32,4,p,7222645u,7222640u);r4=p;pc=t;goto out;}
L6e3575:steps+=11;
ST(u32,4,(7894352u),r0,7222645u);
ST(u8,1,(45u+r0),1u,7222650u);
r0=LD(u32,4,(7894352u),7222654u);
ST(u32,4,(4u+r0),r0,7222659u);
r0=LD(u32,4,(7894352u),7222662u);
ST(u32,4,(0u+r0),r0,7222667u);
r0=LD(u32,4,(7894352u),7222669u);
ST(u32,4,(8u+r0),r0,7222674u);
{u32 x=7225664u,p=r4-4;ST(u32,4,p,x,7222677u);r4=p;}
ST(u32,4,(7894356u),0u,7222682u);
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7222697u,7222692u);r4=p;pc=t;goto out;}
L6e35a9:steps+=2;
{u32 x=LD(u32,4,r4,7222697u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7222698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e35b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222704u:goto L6e35b0;
default:goto out_flags;}
L6e35b0:steps+=2;
r0=7894360u;
{pc=5420784u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e35c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222720u:goto L6e35c0;
case 7222730u:goto L6e35ca;
default:goto out_flags;}
L6e35c0:steps+=2;
{u32 x=7225680u,p=r4-4;ST(u32,4,p,x,7222720u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7222730u,7222725u);r4=p;pc=t;goto out;}
L6e35ca:steps+=2;
{u32 x=LD(u32,4,r4,7222730u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7222731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e35d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222736u:goto L6e35d0;
case 7222753u:goto L6e35e1;
case 7222763u:goto L6e35eb;
default:goto out_flags;}
L6e35d0:steps+=4;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7222736u);r4=p;}
{u32 x=7325968u,p=r4-4;ST(u32,4,p,x,7222738u);r4=p;}
r1=7741176u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222753u,7222748u);r4=p;pc=t;goto out;}
L6e35e1:steps+=2;
{u32 x=7225696u,p=r4-4;ST(u32,4,p,x,7222753u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7222763u,7222758u);r4=p;pc=t;goto out;}
L6e35eb:steps+=2;
{u32 x=LD(u32,4,r4,7222763u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7222764u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e35f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222768u:goto L6e35f0;
case 7222784u:goto L6e3600;
default:goto out_flags;}
L6e35f0:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7222768u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=7894496u;
{u32 t=4995936u,p=r4-4;ST(u32,4,p,7222784u,7222779u);r4=p;pc=t;goto out;}
L6e3600:steps+=1;
{pc=LD(u32,4,r4,7222784u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222800u:goto L6e3610;
case 7222822u:goto L6e3626;
default:goto out_flags;}
L6e3610:steps+=5;
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7222805u);r4=p;}
r1=r2;
r0=7894480u;
{u32 t=4995936u,p=r4-4;ST(u32,4,p,7222822u,7222817u);r4=p;pc=t;goto out;}
L6e3626:steps+=1;
{pc=LD(u32,4,r4,7222822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222832u:goto L6e3630;
case 7222842u:goto L6e363a;
default:goto out_flags;}
L6e3630:steps+=2;
{u32 x=7225744u,p=r4-4;ST(u32,4,p,x,7222832u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7222842u,7222837u);r4=p;pc=t;goto out;}
L6e363a:steps+=2;
{u32 x=LD(u32,4,r4,7222842u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7222843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222848u:goto L6e3640;
case 7222858u:goto L6e364a;
case 7222868u:goto L6e3654;
default:goto out_flags;}
L6e3640:steps+=2;
r0=7894424u;
{u32 t=5149152u,p=r4-4;ST(u32,4,p,7222858u,7222853u);r4=p;pc=t;goto out;}
L6e364a:steps+=2;
{u32 x=7225792u,p=r4-4;ST(u32,4,p,x,7222858u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7222868u,7222863u);r4=p;pc=t;goto out;}
L6e3654:steps+=2;
{u32 x=LD(u32,4,r4,7222868u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7222869u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222880u:goto L6e3660;
case 7222891u:goto L6e366b;
case 7222901u:goto L6e3675;
default:goto out_flags;}
L6e3660:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7222880u);r4=p;}
r6=7894400u;
{u32 t=5445872u,p=r4-4;ST(u32,4,p,7222891u,7222886u);r4=p;pc=t;goto out;}
L6e366b:steps+=2;
{u32 x=7225808u,p=r4-4;ST(u32,4,p,x,7222891u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7222901u,7222896u);r4=p;pc=t;goto out;}
L6e3675:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7222904u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7222905u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222912u:goto L6e3680;
case 7222928u:goto L6e3690;
case 7222933u:goto L6e3695;
case 7222941u:goto L6e369d;
default:goto out_flags;}
L6e3680:steps+=3;
r2=4095u;
r0=7894544u;
r3=(0u+r3);
L6e3690:steps+=1;
{u32 t=4995840u,p=r4-4;ST(u32,4,p,7222933u,7222928u);r4=p;pc=t;goto out;}
L6e3695:steps+=3;
{u32 x=r0,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf){if(steps>=X->end){pc=7222928u;goto out_flags;}goto L6e3690;}
L6e369d:steps+=1;
{pc=LD(u32,4,r4,7222941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e36a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222944u:goto L6e36a0;
case 7222961u:goto L6e36b1;
case 7222971u:goto L6e36bb;
default:goto out_flags;}
L6e36a0:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7222944u);r4=p;}
{u32 x=7362720u,p=r4-4;ST(u32,4,p,x,7222946u);r4=p;}
r1=7741232u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222961u,7222956u);r4=p;pc=t;goto out;}
L6e36b1:steps+=2;
{u32 x=7225824u,p=r4-4;ST(u32,4,p,x,7222961u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7222971u,7222966u);r4=p;pc=t;goto out;}
L6e36bb:steps+=2;
{u32 x=LD(u32,4,r4,7222971u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7222972u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e36c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222976u:goto L6e36c0;
case 7222993u:goto L6e36d1;
case 7223003u:goto L6e36db;
default:goto out_flags;}
L6e36c0:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7222976u);r4=p;}
{u32 x=7362724u,p=r4-4;ST(u32,4,p,x,7222978u);r4=p;}
r1=7741260u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7222993u,7222988u);r4=p;pc=t;goto out;}
L6e36d1:steps+=2;
{u32 x=7225872u,p=r4-4;ST(u32,4,p,x,7222993u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223003u,7222998u);r4=p;pc=t;goto out;}
L6e36db:steps+=2;
{u32 x=LD(u32,4,r4,7223003u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223004u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e36e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223008u:goto L6e36e0;
case 7223025u:goto L6e36f1;
case 7223035u:goto L6e36fb;
default:goto out_flags;}
L6e36e0:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7223008u);r4=p;}
{u32 x=7316764u,p=r4-4;ST(u32,4,p,x,7223010u);r4=p;}
r1=7741288u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7223025u,7223020u);r4=p;pc=t;goto out;}
L6e36f1:steps+=2;
{u32 x=7225920u,p=r4-4;ST(u32,4,p,x,7223025u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223035u,7223030u);r4=p;pc=t;goto out;}
L6e36fb:steps+=2;
{u32 x=LD(u32,4,r4,7223035u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223036u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223040u:goto L6e3700;
case 7223057u:goto L6e3711;
case 7223067u:goto L6e371b;
default:goto out_flags;}
L6e3700:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7223040u);r4=p;}
{u32 x=7330984u,p=r4-4;ST(u32,4,p,x,7223042u);r4=p;}
r1=7741316u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7223057u,7223052u);r4=p;pc=t;goto out;}
L6e3711:steps+=2;
{u32 x=7225968u,p=r4-4;ST(u32,4,p,x,7223057u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223067u,7223062u);r4=p;pc=t;goto out;}
L6e371b:steps+=2;
{u32 x=LD(u32,4,r4,7223067u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223068u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223072u:goto L6e3720;
case 7223082u:goto L6e372a;
default:goto out_flags;}
L6e3720:steps+=2;
{u32 x=7226208u,p=r4-4;ST(u32,4,p,x,7223072u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223082u,7223077u);r4=p;pc=t;goto out;}
L6e372a:steps+=2;
{u32 x=LD(u32,4,r4,7223082u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223083u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223088u:goto L6e3730;
case 7223098u:goto L6e373a;
default:goto out_flags;}
L6e3730:steps+=2;
{u32 x=7226256u,p=r4-4;ST(u32,4,p,x,7223088u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223098u,7223093u);r4=p;pc=t;goto out;}
L6e373a:steps+=2;
{u32 x=LD(u32,4,r4,7223098u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223104u:goto L6e3740;
case 7223114u:goto L6e374a;
default:goto out_flags;}
L6e3740:steps+=2;
{u32 x=7226304u,p=r4-4;ST(u32,4,p,x,7223104u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223114u,7223109u);r4=p;pc=t;goto out;}
L6e374a:steps+=2;
{u32 x=LD(u32,4,r4,7223114u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223120u:goto L6e3750;
case 7223130u:goto L6e375a;
default:goto out_flags;}
L6e3750:steps+=2;
{u32 x=7226352u,p=r4-4;ST(u32,4,p,x,7223120u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223130u,7223125u);r4=p;pc=t;goto out;}
L6e375a:steps+=2;
{u32 x=LD(u32,4,r4,7223130u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223131u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223136u:goto L6e3760;
case 7223146u:goto L6e376a;
case 7223156u:goto L6e3774;
default:goto out_flags;}
L6e3760:steps+=2;
r1=8126528u;
{u32 t=5431088u,p=r4-4;ST(u32,4,p,7223146u,7223141u);r4=p;pc=t;goto out;}
L6e376a:steps+=2;
{u32 x=7226400u,p=r4-4;ST(u32,4,p,x,7223146u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223156u,7223151u);r4=p;pc=t;goto out;}
L6e3774:steps+=2;
{u32 x=LD(u32,4,r4,7223156u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223168u:goto L6e3780;
case 7223185u:goto L6e3791;
case 7223195u:goto L6e379b;
default:goto out_flags;}
L6e3780:steps+=4;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7223168u);r4=p;}
{u32 x=7370864u,p=r4-4;ST(u32,4,p,x,7223170u);r4=p;}
r1=7741456u;
{u32 t=5235712u,p=r4-4;ST(u32,4,p,7223185u,7223180u);r4=p;pc=t;goto out;}
L6e3791:steps+=2;
{u32 x=7226416u,p=r4-4;ST(u32,4,p,x,7223185u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223195u,7223190u);r4=p;pc=t;goto out;}
L6e379b:steps+=2;
{u32 x=LD(u32,4,r4,7223195u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223196u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e37a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223200u:goto L6e37a0;
case 7223210u:goto L6e37aa;
default:goto out_flags;}
L6e37a0:steps+=2;
{u32 x=7226464u,p=r4-4;ST(u32,4,p,x,7223200u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223210u,7223205u);r4=p;pc=t;goto out;}
L6e37aa:steps+=2;
{u32 x=LD(u32,4,r4,7223210u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e37b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223216u:goto L6e37b0;
case 7223233u:goto L6e37c1;
case 7223243u:goto L6e37cb;
default:goto out_flags;}
L6e37b0:steps+=4;
{u32 x=77u,p=r4-4;ST(u32,4,p,x,7223216u);r4=p;}
{u32 x=7370936u,p=r4-4;ST(u32,4,p,x,7223218u);r4=p;}
r1=7741512u;
{u32 t=5235712u,p=r4-4;ST(u32,4,p,7223233u,7223228u);r4=p;pc=t;goto out;}
L6e37c1:steps+=2;
{u32 x=7226512u,p=r4-4;ST(u32,4,p,x,7223233u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223243u,7223238u);r4=p;pc=t;goto out;}
L6e37cb:steps+=2;
{u32 x=LD(u32,4,r4,7223243u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223244u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e37d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223248u:goto L6e37d0;
case 7223265u:goto L6e37e1;
case 7223275u:goto L6e37eb;
default:goto out_flags;}
L6e37d0:steps+=4;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,7223248u);r4=p;}
{u32 x=7371092u,p=r4-4;ST(u32,4,p,x,7223250u);r4=p;}
r1=7741540u;
{u32 t=5235712u,p=r4-4;ST(u32,4,p,7223265u,7223260u);r4=p;pc=t;goto out;}
L6e37e1:steps+=2;
{u32 x=7226560u,p=r4-4;ST(u32,4,p,x,7223265u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223275u,7223270u);r4=p;pc=t;goto out;}
L6e37eb:steps+=2;
{u32 x=LD(u32,4,r4,7223275u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223276u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e37f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223280u:goto L6e37f0;
case 7223285u:goto L6e37f5;
case 7223337u:goto L6e3829;
default:goto out_flags;}
L6e37f0:steps+=1;
{u32 t=5525984u,p=r4-4;ST(u32,4,p,7223285u,7223280u);r4=p;pc=t;goto out;}
L6e37f5:steps+=11;
ST(u32,4,(8123908u),r0,7223285u);
ST(u8,1,(65u+r0),1u,7223290u);
r0=LD(u32,4,(8123908u),7223294u);
ST(u32,4,(4u+r0),r0,7223299u);
r0=LD(u32,4,(8123908u),7223302u);
ST(u32,4,(0u+r0),r0,7223307u);
r0=LD(u32,4,(8123908u),7223309u);
ST(u32,4,(8u+r0),r0,7223314u);
{u32 x=7226608u,p=r4-4;ST(u32,4,p,x,7223317u);r4=p;}
ST(u32,4,(8123912u),0u,7223322u);
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223337u,7223332u);r4=p;pc=t;goto out;}
L6e3829:steps+=2;
{u32 x=LD(u32,4,r4,7223337u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223344u:goto L6e3830;
case 7223354u:goto L6e383a;
default:goto out_flags;}
L6e3830:steps+=2;
{u32 x=7226624u,p=r4-4;ST(u32,4,p,x,7223344u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223354u,7223349u);r4=p;pc=t;goto out;}
L6e383a:steps+=2;
{u32 x=LD(u32,4,r4,7223354u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223360u:goto L6e3840;
case 7223365u:goto L6e3845;
case 7223375u:goto L6e384f;
default:goto out_flags;}
L6e3840:steps+=1;
{u32 t=5445136u,p=r4-4;ST(u32,4,p,7223365u,7223360u);r4=p;pc=t;goto out;}
L6e3845:steps+=2;
{u32 x=7226688u,p=r4-4;ST(u32,4,p,x,7223365u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223375u,7223370u);r4=p;pc=t;goto out;}
L6e384f:steps+=2;
{u32 x=LD(u32,4,r4,7223375u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223376u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223392u:goto L6e3860;
case 7223409u:goto L6e3871;
case 7223419u:goto L6e387b;
default:goto out_flags;}
L6e3860:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7223392u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,7223394u);r4=p;}
r1=7741568u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7223409u,7223404u);r4=p;pc=t;goto out;}
L6e3871:steps+=2;
{u32 x=7226736u,p=r4-4;ST(u32,4,p,x,7223409u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223419u,7223414u);r4=p;pc=t;goto out;}
L6e387b:steps+=2;
{u32 x=LD(u32,4,r4,7223419u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223424u:goto L6e3880;
default:goto out_flags;}
L6e3880:steps+=1;
{pc=5422448u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223440u:goto L6e3890;
case 7223457u:goto L6e38a1;
case 7223467u:goto L6e38ab;
default:goto out_flags;}
L6e3890:steps+=4;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,7223440u);r4=p;}
{u32 x=7378556u,p=r4-4;ST(u32,4,p,x,7223442u);r4=p;}
r1=7741596u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7223457u,7223452u);r4=p;pc=t;goto out;}
L6e38a1:steps+=2;
{u32 x=7226784u,p=r4-4;ST(u32,4,p,x,7223457u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223467u,7223462u);r4=p;pc=t;goto out;}
L6e38ab:steps+=2;
{u32 x=LD(u32,4,r4,7223467u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223468u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e38b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223472u:goto L6e38b0;
case 7223487u:goto L6e38bf;
case 7223497u:goto L6e38c9;
default:goto out_flags;}
L6e38b0:steps+=3;
r2=7378556u;
r1=8123964u;
{u32 t=5388320u,p=r4-4;ST(u32,4,p,7223487u,7223482u);r4=p;pc=t;goto out;}
L6e38bf:steps+=2;
{u32 x=7226832u,p=r4-4;ST(u32,4,p,x,7223487u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223497u,7223492u);r4=p;pc=t;goto out;}
L6e38c9:steps+=2;
{u32 x=LD(u32,4,r4,7223497u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223498u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e38d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223504u:goto L6e38d0;
case 7223514u:goto L6e38da;
default:goto out_flags;}
L6e38d0:steps+=2;
{u32 x=8123964u,p=r4-4;ST(u32,4,p,x,7223504u);r4=p;}
{u32 t=5530352u,p=r4-4;ST(u32,4,p,7223514u,7223509u);r4=p;pc=t;goto out;}
L6e38da:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8126524u),r0,7223517u);
{pc=LD(u32,4,r4,7223522u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e38f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223536u:goto L6e38f0;
case 7223541u:goto L6e38f5;
case 7223593u:goto L6e3929;
default:goto out_flags;}
L6e38f0:steps+=1;
{u32 t=6642192u,p=r4-4;ST(u32,4,p,7223541u,7223536u);r4=p;pc=t;goto out;}
L6e38f5:steps+=11;
ST(u32,4,(8123920u),r0,7223541u);
ST(u8,1,(45u+r0),1u,7223546u);
r0=LD(u32,4,(8123920u),7223550u);
ST(u32,4,(4u+r0),r0,7223555u);
r0=LD(u32,4,(8123920u),7223558u);
ST(u32,4,(0u+r0),r0,7223563u);
r0=LD(u32,4,(8123920u),7223565u);
ST(u32,4,(8u+r0),r0,7223570u);
{u32 x=7226848u,p=r4-4;ST(u32,4,p,x,7223573u);r4=p;}
ST(u32,4,(8123924u),0u,7223578u);
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223593u,7223588u);r4=p;pc=t;goto out;}
L6e3929:steps+=2;
{u32 x=LD(u32,4,r4,7223593u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223594u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223600u:goto L6e3930;
case 7223605u:goto L6e3935;
case 7223615u:goto L6e393f;
default:goto out_flags;}
L6e3930:steps+=1;
{u32 t=5494176u,p=r4-4;ST(u32,4,p,7223605u,7223600u);r4=p;pc=t;goto out;}
L6e3935:steps+=2;
{u32 x=7226864u,p=r4-4;ST(u32,4,p,x,7223605u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223615u,7223610u);r4=p;pc=t;goto out;}
L6e393f:steps+=2;
{u32 x=LD(u32,4,r4,7223615u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223616u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223632u:goto L6e3950;
case 7223637u:goto L6e3955;
case 7223647u:goto L6e395f;
default:goto out_flags;}
L6e3950:steps+=1;
{u32 t=5397648u,p=r4-4;ST(u32,4,p,7223637u,7223632u);r4=p;pc=t;goto out;}
L6e3955:steps+=2;
{u32 x=7226880u,p=r4-4;ST(u32,4,p,x,7223637u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223647u,7223642u);r4=p;pc=t;goto out;}
L6e395f:steps+=2;
{u32 x=LD(u32,4,r4,7223647u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223648u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223664u:goto L6e3970;
default:goto out_flags;}
L6e3970:steps+=2;
r0=8126784u;
{pc=5420784u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223680u:goto L6e3980;
case 7223697u:goto L6e3991;
case 7223707u:goto L6e399b;
default:goto out_flags;}
L6e3980:steps+=4;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7223680u);r4=p;}
{u32 x=7389648u,p=r4-4;ST(u32,4,p,x,7223682u);r4=p;}
r1=7741624u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,7223697u,7223692u);r4=p;pc=t;goto out;}
L6e3991:steps+=2;
{u32 x=7226960u,p=r4-4;ST(u32,4,p,x,7223697u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223707u,7223702u);r4=p;pc=t;goto out;}
L6e399b:steps+=2;
{u32 x=LD(u32,4,r4,7223707u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223708u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e39a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223712u:goto L6e39a0;
case 7223722u:goto L6e39aa;
default:goto out_flags;}
L6e39a0:steps+=2;
{u32 x=7227008u,p=r4-4;ST(u32,4,p,x,7223712u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223722u,7223717u);r4=p;pc=t;goto out;}
L6e39aa:steps+=2;
{u32 x=LD(u32,4,r4,7223722u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223723u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e39b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223728u:goto L6e39b0;
case 7223738u:goto L6e39ba;
default:goto out_flags;}
L6e39b0:steps+=2;
{u32 x=7227056u,p=r4-4;ST(u32,4,p,x,7223728u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7223738u,7223733u);r4=p;pc=t;goto out;}
L6e39ba:steps+=2;
{u32 x=LD(u32,4,r4,7223738u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7223739u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e39c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223744u:goto L6e39c0;
case 7223792u:goto L6e39f0;
case 7223815u:goto L6e3a07;
case 7223835u:goto L6e3a1b;
case 7223855u:goto L6e3a2f;
case 7223875u:goto L6e3a43;
case 7223895u:goto L6e3a57;
case 7223915u:goto L6e3a6b;
case 7223935u:goto L6e3a7f;
case 7223955u:goto L6e3a93;
case 7223975u:goto L6e3aa7;
case 7223995u:goto L6e3abb;
case 7224015u:goto L6e3acf;
case 7224035u:goto L6e3ae3;
case 7224055u:goto L6e3af7;
case 7224075u:goto L6e3b0b;
case 7224095u:goto L6e3b1f;
case 7224115u:goto L6e3b33;
case 7224135u:goto L6e3b47;
case 7224155u:goto L6e3b5b;
case 7224175u:goto L6e3b6f;
case 7224195u:goto L6e3b83;
case 7224215u:goto L6e3b97;
case 7224235u:goto L6e3bab;
case 7224255u:goto L6e3bbf;
case 7224275u:goto L6e3bd3;
case 7224295u:goto L6e3be7;
case 7224315u:goto L6e3bfb;
case 7224335u:goto L6e3c0f;
case 7224355u:goto L6e3c23;
case 7224375u:goto L6e3c37;
case 7224395u:goto L6e3c4b;
case 7224415u:goto L6e3c5f;
case 7224435u:goto L6e3c73;
case 7224455u:goto L6e3c87;
case 7224475u:goto L6e3c9b;
case 7224495u:goto L6e3caf;
case 7224515u:goto L6e3cc3;
case 7224535u:goto L6e3cd7;
case 7224555u:goto L6e3ceb;
case 7224575u:goto L6e3cff;
case 7224595u:goto L6e3d13;
case 7224615u:goto L6e3d27;
case 7224635u:goto L6e3d3b;
case 7224655u:goto L6e3d4f;
case 7224675u:goto L6e3d63;
case 7224695u:goto L6e3d77;
case 7224715u:goto L6e3d8b;
case 7224735u:goto L6e3d9f;
case 7224755u:goto L6e3db3;
case 7224775u:goto L6e3dc7;
case 7224795u:goto L6e3ddb;
case 7224815u:goto L6e3def;
case 7224835u:goto L6e3e03;
case 7224845u:goto L6e3e0d;
default:goto out_flags;}
L6e39c0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7223744u);r4=p;}
{u32 x=7220008u,p=r4-4;ST(u32,4,p,x,7223746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7223751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7223757u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7223758u);r4=p;}
r0=LD(u32,4,(7721152u),7223759u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7223766u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,7223771u);
r0=3u;
r6=8126816u;
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7223792u,7223787u);r4=p;pc=t;goto out;}
L6e39f0:steps+=4;
r0=5u;
r6=8126836u;
ST(u32,4,(16u+r4),0u,7223802u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7223815u,7223810u);r4=p;pc=t;goto out;}
L6e3a07:steps+=4;
r0=7u;
r6=8126856u;
ST(u8,1,(16u+r4),1u,7223825u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7223835u,7223830u);r4=p;pc=t;goto out;}
L6e3a1b:steps+=4;
r0=11u;
r6=8126876u;
ST(u8,1,(16u+r4),2u,7223845u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7223855u,7223850u);r4=p;pc=t;goto out;}
L6e3a2f:steps+=4;
r0=13u;
r6=8126896u;
ST(u8,1,(16u+r4),3u,7223865u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7223875u,7223870u);r4=p;pc=t;goto out;}
L6e3a43:steps+=4;
r0=17u;
r6=8126916u;
ST(u8,1,(16u+r4),4u,7223885u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7223895u,7223890u);r4=p;pc=t;goto out;}
L6e3a57:steps+=4;
r0=19u;
r6=8126936u;
ST(u8,1,(16u+r4),5u,7223905u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7223915u,7223910u);r4=p;pc=t;goto out;}
L6e3a6b:steps+=4;
r0=23u;
r6=8126956u;
ST(u8,1,(16u+r4),6u,7223925u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7223935u,7223930u);r4=p;pc=t;goto out;}
L6e3a7f:steps+=4;
r0=29u;
r6=8126976u;
ST(u8,1,(16u+r4),7u,7223945u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7223955u,7223950u);r4=p;pc=t;goto out;}
L6e3a93:steps+=4;
r0=31u;
r6=8126996u;
ST(u8,1,(16u+r4),8u,7223965u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7223975u,7223970u);r4=p;pc=t;goto out;}
L6e3aa7:steps+=4;
r0=37u;
r6=8127016u;
ST(u8,1,(16u+r4),9u,7223985u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7223995u,7223990u);r4=p;pc=t;goto out;}
L6e3abb:steps+=4;
r0=41u;
r6=8127036u;
ST(u8,1,(16u+r4),10u,7224005u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224015u,7224010u);r4=p;pc=t;goto out;}
L6e3acf:steps+=4;
r0=43u;
r6=8127056u;
ST(u8,1,(16u+r4),11u,7224025u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224035u,7224030u);r4=p;pc=t;goto out;}
L6e3ae3:steps+=4;
r0=47u;
r6=8127076u;
ST(u8,1,(16u+r4),12u,7224045u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224055u,7224050u);r4=p;pc=t;goto out;}
L6e3af7:steps+=4;
r0=53u;
r6=8127096u;
ST(u8,1,(16u+r4),13u,7224065u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224075u,7224070u);r4=p;pc=t;goto out;}
L6e3b0b:steps+=4;
r0=59u;
r6=8127116u;
ST(u8,1,(16u+r4),14u,7224085u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224095u,7224090u);r4=p;pc=t;goto out;}
L6e3b1f:steps+=4;
ST(u8,1,(16u+r4),15u,7224095u);
r0=61u;
r6=8127136u;
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224115u,7224110u);r4=p;pc=t;goto out;}
L6e3b33:steps+=4;
r0=67u;
r6=8127156u;
ST(u8,1,(16u+r4),16u,7224125u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224135u,7224130u);r4=p;pc=t;goto out;}
L6e3b47:steps+=4;
r0=71u;
r6=8127176u;
ST(u8,1,(16u+r4),17u,7224145u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224155u,7224150u);r4=p;pc=t;goto out;}
L6e3b5b:steps+=4;
r0=73u;
r6=8127196u;
ST(u8,1,(16u+r4),18u,7224165u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224175u,7224170u);r4=p;pc=t;goto out;}
L6e3b6f:steps+=4;
r0=79u;
r6=8127216u;
ST(u8,1,(16u+r4),19u,7224185u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224195u,7224190u);r4=p;pc=t;goto out;}
L6e3b83:steps+=4;
r0=83u;
r6=8127236u;
ST(u8,1,(16u+r4),20u,7224205u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224215u,7224210u);r4=p;pc=t;goto out;}
L6e3b97:steps+=4;
r0=89u;
r6=8127256u;
ST(u8,1,(16u+r4),21u,7224225u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224235u,7224230u);r4=p;pc=t;goto out;}
L6e3bab:steps+=4;
r0=97u;
r6=8127276u;
ST(u8,1,(16u+r4),22u,7224245u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224255u,7224250u);r4=p;pc=t;goto out;}
L6e3bbf:steps+=4;
r0=101u;
r6=8127296u;
ST(u8,1,(16u+r4),23u,7224265u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224275u,7224270u);r4=p;pc=t;goto out;}
L6e3bd3:steps+=4;
r0=103u;
r6=8127316u;
ST(u8,1,(16u+r4),24u,7224285u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224295u,7224290u);r4=p;pc=t;goto out;}
L6e3be7:steps+=4;
r0=107u;
r6=8127336u;
ST(u8,1,(16u+r4),25u,7224305u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224315u,7224310u);r4=p;pc=t;goto out;}
L6e3bfb:steps+=4;
r0=109u;
r6=8127356u;
ST(u8,1,(16u+r4),26u,7224325u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224335u,7224330u);r4=p;pc=t;goto out;}
L6e3c0f:steps+=4;
r0=113u;
r6=8127376u;
ST(u8,1,(16u+r4),27u,7224345u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224355u,7224350u);r4=p;pc=t;goto out;}
L6e3c23:steps+=4;
r0=127u;
r6=8127396u;
ST(u8,1,(16u+r4),28u,7224365u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224375u,7224370u);r4=p;pc=t;goto out;}
L6e3c37:steps+=4;
r0=131u;
r6=8127416u;
ST(u8,1,(16u+r4),29u,7224385u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224395u,7224390u);r4=p;pc=t;goto out;}
L6e3c4b:steps+=4;
r0=137u;
r6=8127436u;
ST(u8,1,(16u+r4),30u,7224405u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224415u,7224410u);r4=p;pc=t;goto out;}
L6e3c5f:steps+=4;
ST(u8,1,(16u+r4),31u,7224415u);
r0=139u;
r6=8127456u;
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224435u,7224430u);r4=p;pc=t;goto out;}
L6e3c73:steps+=4;
r0=149u;
r6=8127476u;
ST(u8,1,(16u+r4),32u,7224445u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224455u,7224450u);r4=p;pc=t;goto out;}
L6e3c87:steps+=4;
r0=151u;
r6=8127496u;
ST(u8,1,(16u+r4),33u,7224465u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224475u,7224470u);r4=p;pc=t;goto out;}
L6e3c9b:steps+=4;
r0=157u;
r6=8127516u;
ST(u8,1,(16u+r4),34u,7224485u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224495u,7224490u);r4=p;pc=t;goto out;}
L6e3caf:steps+=4;
r0=163u;
r6=8127536u;
ST(u8,1,(16u+r4),35u,7224505u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224515u,7224510u);r4=p;pc=t;goto out;}
L6e3cc3:steps+=4;
r0=167u;
r6=8127556u;
ST(u8,1,(16u+r4),36u,7224525u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224535u,7224530u);r4=p;pc=t;goto out;}
L6e3cd7:steps+=4;
r0=173u;
r6=8127576u;
ST(u8,1,(16u+r4),37u,7224545u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224555u,7224550u);r4=p;pc=t;goto out;}
L6e3ceb:steps+=4;
r0=179u;
r6=8127596u;
ST(u8,1,(16u+r4),38u,7224565u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224575u,7224570u);r4=p;pc=t;goto out;}
L6e3cff:steps+=4;
r0=181u;
r6=8127616u;
ST(u8,1,(16u+r4),39u,7224585u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224595u,7224590u);r4=p;pc=t;goto out;}
L6e3d13:steps+=4;
r0=191u;
r6=8127636u;
ST(u8,1,(16u+r4),40u,7224605u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224615u,7224610u);r4=p;pc=t;goto out;}
L6e3d27:steps+=4;
r0=193u;
r6=8127656u;
ST(u8,1,(16u+r4),41u,7224625u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224635u,7224630u);r4=p;pc=t;goto out;}
L6e3d3b:steps+=4;
r0=197u;
r6=8127676u;
ST(u8,1,(16u+r4),42u,7224645u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224655u,7224650u);r4=p;pc=t;goto out;}
L6e3d4f:steps+=4;
r0=199u;
r6=8127696u;
ST(u8,1,(16u+r4),43u,7224665u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224675u,7224670u);r4=p;pc=t;goto out;}
L6e3d63:steps+=4;
r0=211u;
r6=8127716u;
ST(u8,1,(16u+r4),44u,7224685u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224695u,7224690u);r4=p;pc=t;goto out;}
L6e3d77:steps+=4;
r0=223u;
r6=8127736u;
ST(u8,1,(16u+r4),45u,7224705u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224715u,7224710u);r4=p;pc=t;goto out;}
L6e3d8b:steps+=4;
r0=227u;
r6=8127756u;
ST(u8,1,(16u+r4),46u,7224725u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224735u,7224730u);r4=p;pc=t;goto out;}
L6e3d9f:steps+=4;
r0=229u;
r6=8127776u;
ST(u8,1,(16u+r4),47u,7224745u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224755u,7224750u);r4=p;pc=t;goto out;}
L6e3db3:steps+=4;
r0=233u;
r6=8127796u;
ST(u8,1,(16u+r4),48u,7224765u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224775u,7224770u);r4=p;pc=t;goto out;}
L6e3dc7:steps+=4;
r0=239u;
r6=8127816u;
ST(u8,1,(16u+r4),49u,7224785u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224795u,7224790u);r4=p;pc=t;goto out;}
L6e3ddb:steps+=4;
r0=241u;
r6=8127836u;
ST(u8,1,(16u+r4),50u,7224805u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224815u,7224810u);r4=p;pc=t;goto out;}
L6e3def:steps+=4;
r0=251u;
r6=8127856u;
ST(u8,1,(16u+r4),51u,7224825u);
{u32 t=6101376u,p=r4-4;ST(u32,4,p,7224835u,7224830u);r4=p;pc=t;goto out;}
L6e3e03:steps+=2;
{u32 x=7227104u,p=r4-4;ST(u32,4,p,x,7224835u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7224845u,7224840u);r4=p;pc=t;goto out;}
L6e3e0d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r4),7224848u);
ST(u32,4,(0u+X->fs),r1,7224852u);
{u32 x=LD(u32,4,r4,7224859u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7224860u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7224864u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7224880u:goto L6e3e30;
case 7224885u:goto L6e3e35;
case 7224895u:goto L6e3e3f;
default:goto out_flags;}
L6e3e30:steps+=1;
{u32 t=6109776u,p=r4-4;ST(u32,4,p,7224885u,7224880u);r4=p;pc=t;goto out;}
L6e3e35:steps+=2;
{u32 x=7227136u,p=r4-4;ST(u32,4,p,x,7224885u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7224895u,7224890u);r4=p;pc=t;goto out;}
L6e3e3f:steps+=2;
{u32 x=LD(u32,4,r4,7224895u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7224896u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7224912u:goto L6e3e50;
case 7224917u:goto L6e3e55;
case 7224942u:goto L6e3e6e;
default:goto out_flags;}
L6e3e50:steps+=1;
{u32 t=5335536u,p=r4-4;ST(u32,4,p,7224917u,7224912u);r4=p;pc=t;goto out;}
L6e3e55:steps+=4;
{u32 x=7227152u,p=r4-4;ST(u32,4,p,x,7224917u);r4=p;}
ST(u32,4,(8127916u),r0,7224922u);
ST(u32,4,(8127920u),0u,7224927u);
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7224942u,7224937u);r4=p;pc=t;goto out;}
L6e3e6e:steps+=2;
{u32 x=LD(u32,4,r4,7224942u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7224943u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7224944u:goto L6e3e70;
default:goto out_flags;}
L6e3e70:steps+=4;
r0=LD(u32,4,(8127916u),7224944u);
ST(u32,4,(8127908u),r0,7224949u);
ST(u32,4,(8127904u),8127912u,7224954u);
{pc=LD(u32,4,r4,7224964u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7224976u:goto L6e3e90;
case 7224981u:goto L6e3e95;
case 7225006u:goto L6e3eae;
default:goto out_flags;}
L6e3e90:steps+=1;
{u32 t=5335536u,p=r4-4;ST(u32,4,p,7224981u,7224976u);r4=p;pc=t;goto out;}
L6e3e95:steps+=4;
{u32 x=7227184u,p=r4-4;ST(u32,4,p,x,7224981u);r4=p;}
ST(u32,4,(8127928u),r0,7224986u);
ST(u32,4,(8127932u),0u,7224991u);
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7225006u,7225001u);r4=p;pc=t;goto out;}
L6e3eae:steps+=2;
{u32 x=LD(u32,4,r4,7225006u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7225007u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225008u:goto L6e3eb0;
case 7225014u:goto L6e3eb6;
default:goto out_flags;}
L6e3eb0:steps+=1;
{u32 t=LD(u32,4,(7229568u),7225008u),p=r4-4;ST(u32,4,p,7225014u,7225008u);r4=p;pc=t;goto out;}
L6e3eb6:steps+=2;
ST(u32,4,(8127936u),r0,7225014u);
{pc=LD(u32,4,r4,7225019u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225024u:goto L6e3ec0;
case 7225029u:goto L6e3ec5;
case 7225081u:goto L6e3ef9;
default:goto out_flags;}
L6e3ec0:steps+=1;
{u32 t=6670752u,p=r4-4;ST(u32,4,p,7225029u,7225024u);r4=p;pc=t;goto out;}
L6e3ec5:steps+=11;
ST(u32,4,(8127944u),r0,7225029u);
ST(u8,1,(73u+r0),1u,7225034u);
r0=LD(u32,4,(8127944u),7225038u);
ST(u32,4,(4u+r0),r0,7225043u);
r0=LD(u32,4,(8127944u),7225046u);
ST(u32,4,(0u+r0),r0,7225051u);
r0=LD(u32,4,(8127944u),7225053u);
ST(u32,4,(8u+r0),r0,7225058u);
{u32 x=7227200u,p=r4-4;ST(u32,4,p,x,7225061u);r4=p;}
ST(u32,4,(8127948u),0u,7225066u);
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7225081u,7225076u);r4=p;pc=t;goto out;}
L6e3ef9:steps+=2;
{u32 x=LD(u32,4,r4,7225081u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7225082u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225088u:goto L6e3f00;
case 7225112u:goto L6e3f18;
case 7225122u:goto L6e3f22;
default:goto out_flags;}
L6e3f00:steps+=6;
{u32 x=6825728u,p=r4-4;ST(u32,4,p,x,7225088u);r4=p;}
{u32 x=6825696u,p=r4-4;ST(u32,4,p,x,7225093u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7225098u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7225100u);r4=p;}
{u32 x=8127952u,p=r4-4;ST(u32,4,p,x,7225102u);r4=p;}
{u32 t=6903688u,p=r4-4;ST(u32,4,p,7225112u,7225107u);r4=p;pc=t;goto out;}
L6e3f18:steps+=2;
{u32 x=7227216u,p=r4-4;ST(u32,4,p,x,7225112u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7225122u,7225117u);r4=p;pc=t;goto out;}
L6e3f22:steps+=2;
{u32 x=LD(u32,4,r4,7225122u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7225123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3f24(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225124u:goto L6e3f24;
case 7225134u:goto L6e3f2e;
case 7225144u:goto L6e3f38;
default:goto out_flags;}
L6e3f24:steps+=2;
r1=7781569u;
{u32 t=6827817u,p=r4-4;ST(u32,4,p,7225134u,7225129u);r4=p;pc=t;goto out;}
L6e3f2e:steps+=2;
{u32 x=7227236u,p=r4-4;ST(u32,4,p,x,7225134u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7225144u,7225139u);r4=p;pc=t;goto out;}
L6e3f38:steps+=2;
{u32 x=LD(u32,4,r4,7225144u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7225145u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3f3a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225146u:goto L6e3f3a;
case 7225151u:goto L6e3f3f;
case 7225165u:goto L6e3f4d;
case 7225175u:goto L6e3f57;
default:goto out_flags;}
L6e3f3a:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,7225151u,7225146u);r4=p;pc=t;goto out;}
L6e3f3f:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225154u);r4=p;}
r1=7781576u;
{u32 t=5384992u,p=r4-4;ST(u32,4,p,7225165u,7225160u);r4=p;pc=t;goto out;}
L6e3f4d:steps+=2;
{u32 x=7227256u,p=r4-4;ST(u32,4,p,x,7225165u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7225175u,7225170u);r4=p;pc=t;goto out;}
L6e3f57:steps+=2;
{u32 x=LD(u32,4,r4,7225175u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7225176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3f59(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225177u:goto L6e3f59;
case 7225196u:goto L6e3f6c;
case 7225206u:goto L6e3f76;
default:goto out_flags;}
L6e3f59:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7225177u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7225179u);r4=p;}
{u32 x=7781576u,p=r4-4;ST(u32,4,p,x,7225181u);r4=p;}
r1=7781656u;
{u32 t=6826766u,p=r4-4;ST(u32,4,p,7225196u,7225191u);r4=p;pc=t;goto out;}
L6e3f6c:steps+=2;
{u32 x=7227246u,p=r4-4;ST(u32,4,p,x,7225196u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7225206u,7225201u);r4=p;pc=t;goto out;}
L6e3f76:steps+=2;
{u32 x=LD(u32,4,r4,7225206u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7225207u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3f78(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225208u:goto L6e3f78;
default:goto out_flags;}
L6e3f78:steps+=2;
r1=7781568u;
{pc=6826681u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3f82(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225218u:goto L6e3f82;
case 7225228u:goto L6e3f8c;
default:goto out_flags;}
L6e3f82:steps+=2;
{u32 x=7227266u,p=r4-4;ST(u32,4,p,x,7225218u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7225228u,7225223u);r4=p;pc=t;goto out;}
L6e3f8c:steps+=2;
{u32 x=LD(u32,4,r4,7225228u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7225229u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3f8e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225230u:goto L6e3f8e;
case 7225240u:goto L6e3f98;
case 7225250u:goto L6e3fa2;
default:goto out_flags;}
L6e3f8e:steps+=2;
r1=7781856u;
{u32 t=6827817u,p=r4-4;ST(u32,4,p,7225240u,7225235u);r4=p;pc=t;goto out;}
L6e3f98:steps+=2;
{u32 x=7227276u,p=r4-4;ST(u32,4,p,x,7225240u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7225250u,7225245u);r4=p;pc=t;goto out;}
L6e3fa2:steps+=2;
{u32 x=LD(u32,4,r4,7225250u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7225251u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3fa4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225252u:goto L6e3fa4;
case 7225262u:goto L6e3fae;
case 7225272u:goto L6e3fb8;
default:goto out_flags;}
L6e3fa4:steps+=2;
r1=7782024u;
{u32 t=6827817u,p=r4-4;ST(u32,4,p,7225262u,7225257u);r4=p;pc=t;goto out;}
L6e3fae:steps+=2;
{u32 x=7227306u,p=r4-4;ST(u32,4,p,x,7225262u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7225272u,7225267u);r4=p;pc=t;goto out;}
L6e3fb8:steps+=2;
{u32 x=LD(u32,4,r4,7225272u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7225273u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3fba(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225274u:goto L6e3fba;
case 7225284u:goto L6e3fc4;
default:goto out_flags;}
L6e3fba:steps+=2;
{u32 x=7227316u,p=r4-4;ST(u32,4,p,x,7225274u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7225284u,7225279u);r4=p;pc=t;goto out;}
L6e3fc4:steps+=2;
{u32 x=LD(u32,4,r4,7225284u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7225285u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225296u:goto L6e3fd0;
case 7225306u:goto L6e3fda;
default:goto out_flags;}
L6e3fd0:steps+=2;
{u32 x=7227360u,p=r4-4;ST(u32,4,p,x,7225296u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,7225306u,7225301u);r4=p;pc=t;goto out;}
L6e3fda:steps+=2;
{u32 x=LD(u32,4,r4,7225306u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7225307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e3fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225312u:goto L6e3fe0;
case 7225321u:goto L6e3fe9;
case 7225332u:goto L6e3ff4;
case 7225335u:goto L6e3ff7;
default:goto out_flags;}
L6e3fe0:steps+=2;
{u32 x=LD(u32,4,(7739296u),7225312u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e3ff7;
L6e3fe9:steps+=3;
r0=LD(u32,4,(7739276u),7225321u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225326u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7225332u,7225327u);r4=p;pc=t;goto out;}
L6e3ff4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e3ff7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7739296u),15u,7225337u);
ST(u32,4,(7739292u),r0,7225347u);
ST(u8,1,(7739276u),((r0>>0)&255u),7225352u);
{pc=LD(u32,4,r4,7225357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225360u:goto L6e4010;
case 7225379u:goto L6e4023;
default:goto out_flags;}
L6e4010:steps+=5;
{u32 x=4200784u,p=r4-4;ST(u32,4,p,x,7225360u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7225365u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,7225367u);r4=p;}
{u32 x=7739312u,p=r4-4;ST(u32,4,p,x,7225369u);r4=p;}
{u32 t=6898331u,p=r4-4;ST(u32,4,p,7225379u,7225374u);r4=p;pc=t;goto out;}
L6e4023:steps+=1;
{pc=LD(u32,4,r4,7225379u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225392u:goto L6e4030;
case 7225401u:goto L6e4039;
case 7225412u:goto L6e4044;
case 7225415u:goto L6e4047;
default:goto out_flags;}
L6e4030:steps+=2;
{u32 x=LD(u32,4,(7739848u),7225392u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4047;
L6e4039:steps+=3;
r0=LD(u32,4,(7739828u),7225401u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225406u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7225412u,7225407u);r4=p;pc=t;goto out;}
L6e4044:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4047:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7739848u),15u,7225417u);
ST(u32,4,(7739844u),r0,7225427u);
ST(u8,1,(7739828u),((r0>>0)&255u),7225432u);
{pc=LD(u32,4,r4,7225437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225440u:goto L6e4060;
case 7225449u:goto L6e4069;
case 7225460u:goto L6e4074;
case 7225463u:goto L6e4077;
default:goto out_flags;}
L6e4060:steps+=2;
{u32 x=LD(u32,4,(7739876u),7225440u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4077;
L6e4069:steps+=3;
r0=LD(u32,4,(7739856u),7225449u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225454u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7225460u,7225455u);r4=p;pc=t;goto out;}
L6e4074:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4077:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7739876u),15u,7225465u);
ST(u32,4,(7739872u),r0,7225475u);
ST(u8,1,(7739856u),((r0>>0)&255u),7225480u);
{pc=LD(u32,4,r4,7225485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225488u:goto L6e4090;
case 7225497u:goto L6e4099;
case 7225508u:goto L6e40a4;
case 7225511u:goto L6e40a7;
default:goto out_flags;}
L6e4090:steps+=2;
{u32 x=LD(u32,4,(7739904u),7225488u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e40a7;
L6e4099:steps+=3;
r0=LD(u32,4,(7739884u),7225497u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225502u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7225508u,7225503u);r4=p;pc=t;goto out;}
L6e40a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e40a7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7739904u),15u,7225513u);
ST(u32,4,(7739900u),r0,7225523u);
ST(u8,1,(7739884u),((r0>>0)&255u),7225528u);
{pc=LD(u32,4,r4,7225533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e40c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225536u:goto L6e40c0;
case 7225545u:goto L6e40c9;
case 7225556u:goto L6e40d4;
case 7225559u:goto L6e40d7;
default:goto out_flags;}
L6e40c0:steps+=2;
{u32 x=LD(u32,4,(7739944u),7225536u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e40d7;
L6e40c9:steps+=3;
r0=LD(u32,4,(7739924u),7225545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225550u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7225556u,7225551u);r4=p;pc=t;goto out;}
L6e40d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e40d7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7739944u),15u,7225561u);
ST(u32,4,(7739940u),r0,7225571u);
ST(u8,1,(7739924u),((r0>>0)&255u),7225576u);
{pc=LD(u32,4,r4,7225581u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e40f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225584u:goto L6e40f0;
case 7225603u:goto L6e4103;
default:goto out_flags;}
L6e40f0:steps+=5;
{u32 x=4675744u,p=r4-4;ST(u32,4,p,x,7225584u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7225589u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7225591u);r4=p;}
{u32 x=7894328u,p=r4-4;ST(u32,4,p,x,7225593u);r4=p;}
{u32 t=6898331u,p=r4-4;ST(u32,4,p,7225603u,7225598u);r4=p;pc=t;goto out;}
L6e4103:steps+=1;
{pc=LD(u32,4,r4,7225603u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225616u:goto L6e4110;
case 7225635u:goto L6e4123;
default:goto out_flags;}
L6e4110:steps+=5;
{u32 x=4200784u,p=r4-4;ST(u32,4,p,x,7225616u);r4=p;}
{u32 x=41u,p=r4-4;ST(u32,4,p,x,7225621u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,7225623u);r4=p;}
{u32 x=7739992u,p=r4-4;ST(u32,4,p,x,7225625u);r4=p;}
{u32 t=6898331u,p=r4-4;ST(u32,4,p,7225635u,7225630u);r4=p;pc=t;goto out;}
L6e4123:steps+=1;
{pc=LD(u32,4,r4,7225635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225648u:goto L6e4130;
case 7225659u:goto L6e413b;
default:goto out_flags;}
L6e4130:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7225648u);r4=p;}
r0=8197928u;
{u32 t=4834496u,p=r4-4;ST(u32,4,p,7225659u,7225654u);r4=p;pc=t;goto out;}
L6e413b:steps+=2;
{u32 x=LD(u32,4,r4,7225659u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7225660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225664u:goto L6e4140;
default:goto out_flags;}
L6e4140:steps+=2;
r0=7894348u;
{pc=4834496u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225680u:goto L6e4150;
default:goto out_flags;}
L6e4150:steps+=1;
{pc=4935440u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225696u:goto L6e4160;
case 7225705u:goto L6e4169;
case 7225716u:goto L6e4174;
case 7225719u:goto L6e4177;
default:goto out_flags;}
L6e4160:steps+=2;
{u32 x=LD(u32,4,(7741200u),7225696u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4177;
L6e4169:steps+=3;
r0=LD(u32,4,(7741180u),7225705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225710u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7225716u,7225711u);r4=p;pc=t;goto out;}
L6e4174:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4177:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741200u),15u,7225721u);
ST(u32,4,(7741196u),r0,7225731u);
ST(u8,1,(7741180u),((r0>>0)&255u),7225736u);
{pc=LD(u32,4,r4,7225741u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225744u:goto L6e4190;
case 7225753u:goto L6e4199;
case 7225764u:goto L6e41a4;
case 7225767u:goto L6e41a7;
default:goto out_flags;}
L6e4190:steps+=2;
{u32 x=LD(u32,4,(7741228u),7225744u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e41a7;
L6e4199:steps+=3;
r0=LD(u32,4,(7741208u),7225753u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225758u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7225764u,7225759u);r4=p;pc=t;goto out;}
L6e41a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e41a7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741228u),15u,7225769u);
ST(u32,4,(7741224u),r0,7225779u);
ST(u8,1,(7741208u),((r0>>0)&255u),7225784u);
{pc=LD(u32,4,r4,7225789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e41c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225792u:goto L6e41c0;
default:goto out_flags;}
L6e41c0:steps+=2;
r1=7894424u;
{pc=5149536u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e41d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225808u:goto L6e41d0;
default:goto out_flags;}
L6e41d0:steps+=2;
r0=7894400u;
{pc=5445888u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e41e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225824u:goto L6e41e0;
case 7225833u:goto L6e41e9;
case 7225844u:goto L6e41f4;
case 7225847u:goto L6e41f7;
default:goto out_flags;}
L6e41e0:steps+=2;
{u32 x=LD(u32,4,(7741256u),7225824u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e41f7;
L6e41e9:steps+=3;
r0=LD(u32,4,(7741236u),7225833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225838u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7225844u,7225839u);r4=p;pc=t;goto out;}
L6e41f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e41f7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741256u),15u,7225849u);
ST(u32,4,(7741252u),r0,7225859u);
ST(u8,1,(7741236u),((r0>>0)&255u),7225864u);
{pc=LD(u32,4,r4,7225869u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225872u:goto L6e4210;
case 7225881u:goto L6e4219;
case 7225892u:goto L6e4224;
case 7225895u:goto L6e4227;
default:goto out_flags;}
L6e4210:steps+=2;
{u32 x=LD(u32,4,(7741284u),7225872u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4227;
L6e4219:steps+=3;
r0=LD(u32,4,(7741264u),7225881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225886u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7225892u,7225887u);r4=p;pc=t;goto out;}
L6e4224:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4227:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741284u),15u,7225897u);
ST(u32,4,(7741280u),r0,7225907u);
ST(u8,1,(7741264u),((r0>>0)&255u),7225912u);
{pc=LD(u32,4,r4,7225917u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225920u:goto L6e4240;
case 7225929u:goto L6e4249;
case 7225940u:goto L6e4254;
case 7225943u:goto L6e4257;
default:goto out_flags;}
L6e4240:steps+=2;
{u32 x=LD(u32,4,(7741312u),7225920u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4257;
L6e4249:steps+=3;
r0=LD(u32,4,(7741292u),7225929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225934u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7225940u,7225935u);r4=p;pc=t;goto out;}
L6e4254:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4257:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741312u),15u,7225945u);
ST(u32,4,(7741308u),r0,7225955u);
ST(u8,1,(7741292u),((r0>>0)&255u),7225960u);
{pc=LD(u32,4,r4,7225965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225968u:goto L6e4270;
case 7225977u:goto L6e4279;
case 7225988u:goto L6e4284;
case 7225991u:goto L6e4287;
default:goto out_flags;}
L6e4270:steps+=2;
{u32 x=LD(u32,4,(7741340u),7225968u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4287;
L6e4279:steps+=3;
r0=LD(u32,4,(7741320u),7225977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225982u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7225988u,7225983u);r4=p;pc=t;goto out;}
L6e4284:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4287:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741340u),15u,7225993u);
ST(u32,4,(7741336u),r0,7226003u);
ST(u8,1,(7741320u),((r0>>0)&255u),7226008u);
{pc=LD(u32,4,r4,7226013u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e42a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226016u:goto L6e42a0;
case 7226025u:goto L6e42a9;
case 7226036u:goto L6e42b4;
case 7226039u:goto L6e42b7;
default:goto out_flags;}
L6e42a0:steps+=2;
{u32 x=LD(u32,4,(8197996u),7226016u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e42b7;
L6e42a9:steps+=3;
r0=LD(u32,4,(8197976u),7226025u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226030u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226036u,7226031u);r4=p;pc=t;goto out;}
L6e42b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e42b7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8197996u),15u,7226041u);
ST(u32,4,(8197992u),r0,7226051u);
ST(u8,1,(8197976u),((r0>>0)&255u),7226056u);
{pc=LD(u32,4,r4,7226061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e42d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226064u:goto L6e42d0;
case 7226073u:goto L6e42d9;
case 7226084u:goto L6e42e4;
case 7226087u:goto L6e42e7;
default:goto out_flags;}
L6e42d0:steps+=2;
{u32 x=LD(u32,4,(8198060u),7226064u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e42e7;
L6e42d9:steps+=3;
r0=LD(u32,4,(8198040u),7226073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226078u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226084u,7226079u);r4=p;pc=t;goto out;}
L6e42e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e42e7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8198060u),15u,7226089u);
ST(u32,4,(8198056u),r0,7226099u);
ST(u8,1,(8198040u),((r0>>0)&255u),7226104u);
{pc=LD(u32,4,r4,7226109u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226112u:goto L6e4300;
case 7226121u:goto L6e4309;
case 7226132u:goto L6e4314;
case 7226135u:goto L6e4317;
default:goto out_flags;}
L6e4300:steps+=2;
{u32 x=LD(u32,4,(8197964u),7226112u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4317;
L6e4309:steps+=3;
r0=LD(u32,4,(8197944u),7226121u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226126u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226132u,7226127u);r4=p;pc=t;goto out;}
L6e4314:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4317:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8197964u),15u,7226137u);
ST(u32,4,(8197960u),r0,7226147u);
ST(u8,1,(8197944u),((r0>>0)&255u),7226152u);
{pc=LD(u32,4,r4,7226157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226160u:goto L6e4330;
case 7226169u:goto L6e4339;
case 7226180u:goto L6e4344;
case 7226183u:goto L6e4347;
default:goto out_flags;}
L6e4330:steps+=2;
{u32 x=LD(u32,4,(8198032u),7226160u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4347;
L6e4339:steps+=3;
r0=LD(u32,4,(8198012u),7226169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226174u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226180u,7226175u);r4=p;pc=t;goto out;}
L6e4344:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4347:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8198032u),15u,7226185u);
ST(u32,4,(8198028u),r0,7226195u);
ST(u8,1,(8198012u),((r0>>0)&255u),7226200u);
{pc=LD(u32,4,r4,7226205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226208u:goto L6e4360;
case 7226217u:goto L6e4369;
case 7226228u:goto L6e4374;
case 7226231u:goto L6e4377;
default:goto out_flags;}
L6e4360:steps+=2;
{u32 x=LD(u32,4,(7741368u),7226208u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4377;
L6e4369:steps+=3;
r0=LD(u32,4,(7741348u),7226217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226222u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226228u,7226223u);r4=p;pc=t;goto out;}
L6e4374:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4377:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741368u),15u,7226233u);
ST(u32,4,(7741364u),r0,7226243u);
ST(u8,1,(7741348u),((r0>>0)&255u),7226248u);
{pc=LD(u32,4,r4,7226253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226256u:goto L6e4390;
case 7226265u:goto L6e4399;
case 7226276u:goto L6e43a4;
case 7226279u:goto L6e43a7;
default:goto out_flags;}
L6e4390:steps+=2;
{u32 x=LD(u32,4,(7741396u),7226256u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e43a7;
L6e4399:steps+=3;
r0=LD(u32,4,(7741376u),7226265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226270u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226276u,7226271u);r4=p;pc=t;goto out;}
L6e43a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e43a7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741396u),15u,7226281u);
ST(u32,4,(7741392u),r0,7226291u);
ST(u8,1,(7741376u),((r0>>0)&255u),7226296u);
{pc=LD(u32,4,r4,7226301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e43c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226304u:goto L6e43c0;
case 7226313u:goto L6e43c9;
case 7226324u:goto L6e43d4;
case 7226327u:goto L6e43d7;
default:goto out_flags;}
L6e43c0:steps+=2;
{u32 x=LD(u32,4,(7741424u),7226304u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e43d7;
L6e43c9:steps+=3;
r0=LD(u32,4,(7741404u),7226313u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226318u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226324u,7226319u);r4=p;pc=t;goto out;}
L6e43d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e43d7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741424u),15u,7226329u);
ST(u32,4,(7741420u),r0,7226339u);
ST(u8,1,(7741404u),((r0>>0)&255u),7226344u);
{pc=LD(u32,4,r4,7226349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e43f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226352u:goto L6e43f0;
case 7226361u:goto L6e43f9;
case 7226372u:goto L6e4404;
case 7226375u:goto L6e4407;
default:goto out_flags;}
L6e43f0:steps+=2;
{u32 x=LD(u32,4,(7741452u),7226352u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4407;
L6e43f9:steps+=3;
r0=LD(u32,4,(7741432u),7226361u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226366u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226372u,7226367u);r4=p;pc=t;goto out;}
L6e4404:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4407:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741452u),15u,7226377u);
ST(u32,4,(7741448u),r0,7226387u);
ST(u8,1,(7741432u),((r0>>0)&255u),7226392u);
{pc=LD(u32,4,r4,7226397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226400u:goto L6e4420;
default:goto out_flags;}
L6e4420:steps+=2;
r1=8126528u;
{pc=5431296u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226416u:goto L6e4430;
case 7226425u:goto L6e4439;
case 7226436u:goto L6e4444;
case 7226439u:goto L6e4447;
default:goto out_flags;}
L6e4430:steps+=2;
{u32 x=LD(u32,4,(7741480u),7226416u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4447;
L6e4439:steps+=3;
r0=LD(u32,4,(7741460u),7226425u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226430u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226436u,7226431u);r4=p;pc=t;goto out;}
L6e4444:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4447:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741480u),7u,7226441u);
ST(u32,4,(7741476u),r0,7226451u);
ST(u16,2,(7741460u),((r0>>0)&65535u),7226456u);
{pc=LD(u32,4,r4,7226462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226464u:goto L6e4460;
case 7226473u:goto L6e4469;
case 7226484u:goto L6e4474;
case 7226487u:goto L6e4477;
default:goto out_flags;}
L6e4460:steps+=2;
{u32 x=LD(u32,4,(7741508u),7226464u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4477;
L6e4469:steps+=3;
r0=LD(u32,4,(7741488u),7226473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226478u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226484u,7226479u);r4=p;pc=t;goto out;}
L6e4474:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4477:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741508u),15u,7226489u);
ST(u32,4,(7741504u),r0,7226499u);
ST(u8,1,(7741488u),((r0>>0)&255u),7226504u);
{pc=LD(u32,4,r4,7226509u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226512u:goto L6e4490;
case 7226521u:goto L6e4499;
case 7226532u:goto L6e44a4;
case 7226535u:goto L6e44a7;
default:goto out_flags;}
L6e4490:steps+=2;
{u32 x=LD(u32,4,(7741536u),7226512u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e44a7;
L6e4499:steps+=3;
r0=LD(u32,4,(7741516u),7226521u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226526u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226532u,7226527u);r4=p;pc=t;goto out;}
L6e44a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e44a7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741536u),7u,7226537u);
ST(u32,4,(7741532u),r0,7226547u);
ST(u16,2,(7741516u),((r0>>0)&65535u),7226552u);
{pc=LD(u32,4,r4,7226558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e44c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226560u:goto L6e44c0;
case 7226569u:goto L6e44c9;
case 7226580u:goto L6e44d4;
case 7226583u:goto L6e44d7;
default:goto out_flags;}
L6e44c0:steps+=2;
{u32 x=LD(u32,4,(7741564u),7226560u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e44d7;
L6e44c9:steps+=3;
r0=LD(u32,4,(7741544u),7226569u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226574u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226580u,7226575u);r4=p;pc=t;goto out;}
L6e44d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e44d7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741564u),7u,7226585u);
ST(u32,4,(7741560u),r0,7226595u);
ST(u16,2,(7741544u),((r0>>0)&65535u),7226600u);
{pc=LD(u32,4,r4,7226606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e44f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226608u:goto L6e44f0;
default:goto out_flags;}
L6e44f0:steps+=1;
{pc=5509296u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226624u:goto L6e4500;
case 7226633u:goto L6e4509;
case 7226639u:goto L6e450f;
case 7226642u:goto L6e4512;
default:goto out_flags;}
L6e4500:steps+=3;
r0=LD(u32,4,(8123892u),7226624u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e4512;
L6e4509:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226633u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226639u,7226634u);r4=p;pc=t;goto out;}
L6e450f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4512:steps+=4;
ST(u32,4,(8123892u),0u,7226642u);
ST(u32,4,(8123896u),0u,7226652u);
ST(u32,4,(8123900u),0u,7226662u);
{pc=LD(u32,4,r4,7226672u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226688u:goto L6e4540;
case 7226697u:goto L6e4549;
case 7226702u:goto L6e454e;
case 7226719u:goto L6e455f;
default:goto out_flags;}
L6e4540:steps+=2;
{u32 x=LD(u8,1,(7893345u),7226688u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e454e;
L6e4549:steps+=1;
{u32 t=5445216u,p=r4-4;ST(u32,4,p,7226702u,7226697u);r4=p;pc=t;goto out;}
L6e454e:steps+=3;
r0=8123940u;
ST(u8,1,(7893346u),0u,7226707u);
{u32 t=5445888u,p=r4-4;ST(u32,4,p,7226719u,7226714u);r4=p;pc=t;goto out;}
L6e455f:steps+=1;
{pc=5510400u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226736u:goto L6e4570;
case 7226745u:goto L6e4579;
case 7226756u:goto L6e4584;
case 7226759u:goto L6e4587;
default:goto out_flags;}
L6e4570:steps+=2;
{u32 x=LD(u32,4,(7741592u),7226736u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4587;
L6e4579:steps+=3;
r0=LD(u32,4,(7741572u),7226745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226750u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226756u,7226751u);r4=p;pc=t;goto out;}
L6e4584:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4587:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741592u),15u,7226761u);
ST(u32,4,(7741588u),r0,7226771u);
ST(u8,1,(7741572u),((r0>>0)&255u),7226776u);
{pc=LD(u32,4,r4,7226781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e45a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226784u:goto L6e45a0;
case 7226793u:goto L6e45a9;
case 7226804u:goto L6e45b4;
case 7226807u:goto L6e45b7;
default:goto out_flags;}
L6e45a0:steps+=2;
{u32 x=LD(u32,4,(7741620u),7226784u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e45b7;
L6e45a9:steps+=3;
r0=LD(u32,4,(7741600u),7226793u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226798u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226804u,7226799u);r4=p;pc=t;goto out;}
L6e45b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e45b7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741620u),15u,7226809u);
ST(u32,4,(7741616u),r0,7226819u);
ST(u8,1,(7741600u),((r0>>0)&255u),7226824u);
{pc=LD(u32,4,r4,7226829u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e45d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226832u:goto L6e45d0;
default:goto out_flags;}
L6e45d0:steps+=2;
r1=8123964u;
{pc=5358416u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e45e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226848u:goto L6e45e0;
default:goto out_flags;}
L6e45e0:steps+=2;
r0=8123916u;
{pc=4834496u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e45f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226864u:goto L6e45f0;
default:goto out_flags;}
L6e45f0:steps+=1;
{pc=5494080u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226880u:goto L6e4600;
default:goto out_flags;}
L6e4600:steps+=1;
{pc=5397680u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226896u:goto L6e4610;
case 7226902u:goto L6e4616;
default:goto out_flags;}
L6e4610:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7226896u);r4=p;}
{u32 t=5627168u,p=r4-4;ST(u32,4,p,7226902u,7226897u);r4=p;pc=t;goto out;}
L6e4616:steps+=2;
{u32 x=LD(u32,4,r4,7226902u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7226903u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226912u:goto L6e4620;
default:goto out_flags;}
L6e4620:steps+=2;
r1=8198156u;
{pc=5220448u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226928u:goto L6e4630;
default:goto out_flags;}
L6e4630:steps+=2;
r1=8198120u;
{pc=5220448u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226944u:goto L6e4640;
default:goto out_flags;}
L6e4640:steps+=2;
r1=8198084u;
{pc=5220448u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226960u:goto L6e4650;
case 7226969u:goto L6e4659;
case 7226980u:goto L6e4664;
case 7226983u:goto L6e4667;
default:goto out_flags;}
L6e4650:steps+=2;
{u32 x=LD(u32,4,(7741648u),7226960u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4667;
L6e4659:steps+=3;
r0=LD(u32,4,(7741628u),7226969u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226974u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7226980u,7226975u);r4=p;pc=t;goto out;}
L6e4664:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4667:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741648u),15u,7226985u);
ST(u32,4,(7741644u),r0,7226995u);
ST(u8,1,(7741628u),((r0>>0)&255u),7227000u);
{pc=LD(u32,4,r4,7227005u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227008u:goto L6e4680;
case 7227017u:goto L6e4689;
case 7227028u:goto L6e4694;
case 7227031u:goto L6e4697;
default:goto out_flags;}
L6e4680:steps+=2;
{u32 x=LD(u32,4,(7741676u),7227008u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4697;
L6e4689:steps+=3;
r0=LD(u32,4,(7741656u),7227017u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7227022u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7227028u,7227023u);r4=p;pc=t;goto out;}
L6e4694:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4697:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741676u),15u,7227033u);
ST(u32,4,(7741672u),r0,7227043u);
ST(u8,1,(7741656u),((r0>>0)&255u),7227048u);
{pc=LD(u32,4,r4,7227053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e46b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227056u:goto L6e46b0;
case 7227065u:goto L6e46b9;
case 7227076u:goto L6e46c4;
case 7227079u:goto L6e46c7;
default:goto out_flags;}
L6e46b0:steps+=2;
{u32 x=LD(u32,4,(7741704u),7227056u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e46c7;
L6e46b9:steps+=3;
r0=LD(u32,4,(7741684u),7227065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7227070u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7227076u,7227071u);r4=p;pc=t;goto out;}
L6e46c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e46c7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7741704u),15u,7227081u);
ST(u32,4,(7741700u),r0,7227091u);
ST(u8,1,(7741684u),((r0>>0)&255u),7227096u);
{pc=LD(u32,4,r4,7227101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e46e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227104u:goto L6e46e0;
case 7227123u:goto L6e46f3;
default:goto out_flags;}
L6e46e0:steps+=5;
{u32 x=6101728u,p=r4-4;ST(u32,4,p,x,7227104u);r4=p;}
{u32 x=53u,p=r4-4;ST(u32,4,p,x,7227109u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7227111u);r4=p;}
{u32 x=8126816u,p=r4-4;ST(u32,4,p,x,7227113u);r4=p;}
{u32 t=6898331u,p=r4-4;ST(u32,4,p,7227123u,7227118u);r4=p;pc=t;goto out;}
L6e46f3:steps+=1;
{pc=LD(u32,4,r4,7227123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227136u:goto L6e4700;
default:goto out_flags;}
L6e4700:steps+=1;
{pc=6109952u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227152u:goto L6e4710;
case 7227157u:goto L6e4715;
case 7227168u:goto L6e4720;
default:goto out_flags;}
L6e4710:steps+=1;
{u32 t=6312128u,p=r4-4;ST(u32,4,p,7227157u,7227152u);r4=p;pc=t;goto out;}
L6e4715:steps+=3;
r0=LD(u32,4,(8127916u),7227157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7227162u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,7227168u,7227163u);r4=p;pc=t;goto out;}
L6e4720:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8127916u),0u,7227171u);
{pc=LD(u32,4,r4,7227181u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227184u:goto L6e4730;
default:goto out_flags;}
L6e4730:steps+=1;
{pc=6535824u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227200u:goto L6e4740;
default:goto out_flags;}
L6e4740:steps+=1;
{pc=6669136u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227216u:goto L6e4750;
case 7227235u:goto L6e4763;
default:goto out_flags;}
L6e4750:steps+=5;
{u32 x=6825728u,p=r4-4;ST(u32,4,p,x,7227216u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7227221u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7227223u);r4=p;}
{u32 x=8127952u,p=r4-4;ST(u32,4,p,x,7227225u);r4=p;}
{u32 t=6898331u,p=r4-4;ST(u32,4,p,7227235u,7227230u);r4=p;pc=t;goto out;}
L6e4763:steps+=1;
{pc=LD(u32,4,r4,7227235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4764(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227236u:goto L6e4764;
default:goto out_flags;}
L6e4764:steps+=2;
r1=7781569u;
{pc=6827864u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e476e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227246u:goto L6e476e;
default:goto out_flags;}
L6e476e:steps+=2;
r1=7781656u;
{pc=5384000u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4778(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227256u:goto L6e4778;
default:goto out_flags;}
L6e4778:steps+=2;
r1=7781576u;
{pc=5380832u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4782(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227266u:goto L6e4782;
default:goto out_flags;}
L6e4782:steps+=2;
r1=7781744u;
{pc=5358416u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e478c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227276u:goto L6e478c;
default:goto out_flags;}
L6e478c:steps+=2;
r1=7781856u;
{pc=6827864u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e4796(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227286u:goto L6e4796;
default:goto out_flags;}
L6e4796:steps+=3;
ST(u32,4,(7781928u),7231108u,7227286u);
r1=7781928u;
{pc=6897096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e47aa(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227306u:goto L6e47aa;
default:goto out_flags;}
L6e47aa:steps+=2;
r1=7782024u;
{pc=6827864u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e47b4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227316u:goto L6e47b4;
default:goto out_flags;}
L6e47b4:steps+=2;
r1=7782025u;
{pc=6835166u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e47be(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227326u:goto L6e47be;
default:goto out_flags;}
L6e47be:steps+=3;
ST(u32,4,(7782560u),7231108u,7227326u);
r1=7782560u;
{pc=6897096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6e47e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227360u:goto L6e47e0;
case 7227371u:goto L6e47eb;
default:goto out_flags;}
L6e47e0:steps+=2;
{u32 x=7725376u,p=r4-4;ST(u32,4,p,x,7227360u);r4=p;}
{u32 t=LD(u32,4,(7230212u),7227365u),p=r4-4;ST(u32,4,p,7227371u,7227365u);r4=p;pc=t;goto out;}
L6e47eb:steps+=1;
{pc=LD(u32,4,r4,7227371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
