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
u32 a2_f63b520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534432u:goto L63b520;
case 6534485u:goto L63b555;
case 6534492u:goto L63b55c;
case 6534509u:goto L63b56d;
case 6534528u:goto L63b580;
case 6534553u:goto L63b599;
case 6534555u:goto L63b59b;
case 6534592u:goto L63b5c0;
case 6534601u:goto L63b5c9;
case 6534618u:goto L63b5da;
case 6534656u:goto L63b600;
case 6534665u:goto L63b609;
case 6534678u:goto L63b616;
case 6534711u:goto L63b637;
case 6534722u:goto L63b642;
case 6534732u:goto L63b64c;
case 6534735u:goto L63b64f;
case 6534757u:goto L63b665;
case 6534767u:goto L63b66f;
case 6534770u:goto L63b672;
case 6534795u:goto L63b68b;
default:goto out_flags;}
L63b520:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6534432u);r4=p;}
{u32 x=7178411u,p=r4-4;ST(u32,4,p,x,6534434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6534439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6534445u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6534449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6534450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6534451u);r4=p;}
r0=LD(u32,4,(7721152u),6534452u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6534459u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6534464u);
r7=LD(u32,4,(100u+r4),6534470u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6534476u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b68b;
L63b555:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6534485u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6534492u,6534487u);r4=p;pc=t;goto out;}
L63b55c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6534497u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6534503u);
if(zf)goto L63b599;
L63b56d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6534513u);
ST(u32,4,(20u+r4),r6,6534519u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6534528u,6534523u);r4=p;pc=t;goto out;}
L63b580:steps+=7;
r0=LD(u32,4,(104u+r4),6534528u);
r1=LD(u32,4,(108u+r4),6534532u);
ST(u32,4,(0u+r6),7417232u,6534536u);
ST(u32,4,(8u+r6),r0,6534542u);
ST(u32,4,(12u+r6),r1,6534545u);
ST(u32,4,(16u+r6),r3,6534548u);
goto L63b59b;
L63b599:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63b59b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6534555u);
r0=7416360u;
ST(u32,4,(80u+r4),15u,6534568u);
ST(u32,4,(76u+r4),r3,6534576u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6534580u);
r2=(1u+r0);
goto L63b5c0;
L63b5c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6534592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6534592u;goto out_flags;}goto L63b5c0;}
L63b5c9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6534603u);r4=p;}
{u32 x=7416360u,p=r4-4;ST(u32,4,p,x,6534604u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6534618u,6534613u);r4=p;pc=t;goto out;}
L63b5da:steps+=8;
ST(u32,4,(92u+r4),1u,6534618u);
r1=LD(u32,4,(0u+r7),6534626u);
r0=r1;
ST(u32,4,(52u+r4),15u,6534630u);
ST(u32,4,(48u+r4),r3,6534638u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6534642u);
r7=(1u+r0);
r4=(0u+r4);
L63b600:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6534656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6534656u;goto out_flags;}goto L63b600;}
L63b609:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6534667u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6534668u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6534678u,6534673u);r4=p;pc=t;goto out;}
L63b616:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6534678u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6534679u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6534688u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6534693u);
r1=LD(u32,4,(7893980u),6534698u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6534704u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6534705u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6534711u,6534706u);r4=p;pc=t;goto out;}
L63b637:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6534716u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63b64f;
L63b642:steps+=3;
r2=LD(u32,4,(32u+r4),6534722u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6534726u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6534732u,6534727u);r4=p;pc=t;goto out;}
L63b64c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63b64f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6534735u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6534739u);
ST(u32,4,(48u+r4),r3,6534747u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6534751u);
if(cf)goto L63b672;
L63b665:steps+=3;
r0=LD(u32,4,(60u+r4),6534757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6534761u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6534767u,6534762u);r4=p;pc=t;goto out;}
L63b66f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63b672:steps+=9;
r0=LD(u32,4,(100u+r4),6534770u);
r1=LD(u32,4,(84u+r4),6534774u);
ST(u32,4,(0u+X->fs),r1,6534778u);
{u32 x=LD(u32,4,r4,6534785u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6534786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6534787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6534788u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6534792u);r4+=16;goto out;}
L63b68b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6534797u);
ST(u32,4,(0u+X->fs),r1,6534801u);
{u32 x=LD(u32,4,r4,6534808u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6534809u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6534810u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6534811u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6534815u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63b6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534832u:goto L63b6b0;
case 6534855u:goto L63b6c7;
default:goto out_flags;}
L63b6b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6534832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6534838u);
r1=LD(u32,4,(8u+r1),6534841u);
r2=LD(u32,4,(8u+r5),6534844u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6534847u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6534848u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6534849u);r4=p;}
{u32 t=6534896u,p=r4-4;ST(u32,4,p,6534855u,6534850u);r4=p;pc=t;goto out;}
L63b6c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6534860u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6534861u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63b6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534864u:goto L63b6d0;
case 6534887u:goto L63b6e7;
default:goto out_flags;}
L63b6d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6534864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6534870u);
r1=LD(u32,4,(8u+r1),6534873u);
r2=LD(u32,4,(8u+r5),6534876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6534879u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6534880u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6534881u);r4=p;}
{u32 t=6535056u,p=r4-4;ST(u32,4,p,6534887u,6534882u);r4=p;pc=t;goto out;}
L63b6e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6534892u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6534893u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63b6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534896u:goto L63b6f0;
case 6534924u:goto L63b70c;
case 6534928u:goto L63b710;
case 6534933u:goto L63b715;
case 6534942u:goto L63b71e;
case 6534946u:goto L63b722;
case 6534953u:goto L63b729;
case 6534961u:goto L63b731;
case 6534965u:goto L63b735;
case 6534970u:goto L63b73a;
case 6534979u:goto L63b743;
case 6534983u:goto L63b747;
case 6534998u:goto L63b756;
case 6535002u:goto L63b75a;
case 6535015u:goto L63b767;
default:goto out_flags;}
L63b6f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6534896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6534902u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6534910u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6534911u);r4=p;}
r6=LD(u32,4,(120u+r0),6534912u);
r0=LD(u32,4,(12u+r6),6534915u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6534918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6534921u);r4=p;}
if(!cf)goto L63b756;
L63b70c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b756;
L63b710:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6534928u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b722;
L63b715:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6534942u,6534937u);r4=p;pc=t;goto out;}
L63b71e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b756;
L63b722:steps+=3;
r3=LD(u32,4,(8u+r0),6534946u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b75a;
L63b729:steps+=3;
r0=LD(u32,4,(12u+r6),6534953u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6534956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63b747;
L63b731:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b747;
L63b735:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6534965u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b75a;
L63b73a:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6534979u,6534974u);r4=p;pc=t;goto out;}
L63b743:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b75a;
L63b747:steps+=5;
r1=LD(u32,4,(7244576u),6534983u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6534989u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6534990u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6534992u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6534998u,6534993u);r4=p;pc=t;goto out;}
L63b756:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6534953u;goto out_flags;}goto L63b729;}
L63b75a:steps+=5;
r2=LD(u32,4,(16u+r5),6535002u);
r0=LD(u32,4,(8u+r5),6535005u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6535008u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6535012u),p=r4-4;ST(u32,4,p,6535015u,6535012u);r4=p;pc=t;goto out;}
L63b767:steps+=13;
r1=LD(u32,4,(7893980u),6535015u);
r1=LD(u32,4,(120u+r1),6535021u);
r2=LD(u32,4,(8u+r1),6535024u);
{u32 x=LD(u32,4,r4,6535027u);r4+=4;r7=x;}
ST(u32,4,(8u+r2),r0,6535028u);
{u32 x=LD(u32,4,r4,6535031u);r4+=4;r6=x;}
ST(u32,4,(0u+r2),4u,6535032u);
{u32 x=LD(u32,4,(8u+r1),6535038u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6535038u);}
r0=1u;
{u32 x=LD(u32,4,r4,6535047u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6535050u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6535051u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63b790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6535056u:goto L63b790;
case 6535093u:goto L63b7b5;
case 6535103u:goto L63b7bf;
case 6535110u:goto L63b7c6;
case 6535123u:goto L63b7d3;
case 6535127u:goto L63b7d7;
case 6535132u:goto L63b7dc;
case 6535144u:goto L63b7e8;
case 6535148u:goto L63b7ec;
case 6535159u:goto L63b7f7;
case 6535170u:goto L63b802;
case 6535174u:goto L63b806;
case 6535179u:goto L63b80b;
case 6535188u:goto L63b814;
case 6535192u:goto L63b818;
case 6535206u:goto L63b826;
case 6535212u:goto L63b82c;
case 6535232u:goto L63b840;
case 6535236u:goto L63b844;
case 6535241u:goto L63b849;
case 6535253u:goto L63b855;
case 6535257u:goto L63b859;
case 6535268u:goto L63b864;
case 6535279u:goto L63b86f;
case 6535283u:goto L63b873;
case 6535288u:goto L63b878;
case 6535297u:goto L63b881;
case 6535301u:goto L63b885;
case 6535316u:goto L63b894;
case 6535322u:goto L63b89a;
case 6535341u:goto L63b8ad;
case 6535345u:goto L63b8b1;
case 6535350u:goto L63b8b6;
case 6535362u:goto L63b8c2;
case 6535366u:goto L63b8c6;
case 6535377u:goto L63b8d1;
case 6535388u:goto L63b8dc;
case 6535392u:goto L63b8e0;
case 6535397u:goto L63b8e5;
case 6535409u:goto L63b8f1;
case 6535413u:goto L63b8f5;
case 6535428u:goto L63b904;
case 6535434u:goto L63b90a;
case 6535454u:goto L63b91e;
case 6535458u:goto L63b922;
case 6535463u:goto L63b927;
case 6535472u:goto L63b930;
case 6535476u:goto L63b934;
case 6535487u:goto L63b93f;
case 6535498u:goto L63b94a;
case 6535502u:goto L63b94e;
case 6535507u:goto L63b953;
case 6535516u:goto L63b95c;
case 6535520u:goto L63b960;
case 6535534u:goto L63b96e;
case 6535540u:goto L63b974;
case 6535560u:goto L63b988;
case 6535564u:goto L63b98c;
case 6535569u:goto L63b991;
case 6535578u:goto L63b99a;
case 6535582u:goto L63b99e;
case 6535593u:goto L63b9a9;
case 6535604u:goto L63b9b4;
case 6535608u:goto L63b9b8;
case 6535613u:goto L63b9bd;
case 6535622u:goto L63b9c6;
case 6535626u:goto L63b9ca;
case 6535641u:goto L63b9d9;
case 6535647u:goto L63b9df;
case 6535666u:goto L63b9f2;
case 6535670u:goto L63b9f6;
case 6535675u:goto L63b9fb;
case 6535684u:goto L63ba04;
case 6535688u:goto L63ba08;
case 6535695u:goto L63ba0f;
case 6535706u:goto L63ba1a;
case 6535710u:goto L63ba1e;
case 6535715u:goto L63ba23;
case 6535724u:goto L63ba2c;
case 6535728u:goto L63ba30;
case 6535743u:goto L63ba3f;
case 6535747u:goto L63ba43;
case 6535790u:goto L63ba6e;
default:goto out_flags;}
L63b790:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6535056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6535062u);
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6535073u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6535074u);r4=p;}
r6=LD(u32,4,(120u+r0),6535075u);
r1=LD(u32,4,(8u+r6),6535078u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),6535081u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6535084u);r4=p;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63b7bf;
L63b7b5:steps+=2;
ST(u32,4,(28u+r4),7246112u,6535093u);
goto L63b7c6;
L63b7bf:steps+=2;
r2=LD(u32,4,(12u+r6),6535103u);
ST(u32,4,(28u+r4),r2,6535106u);
L63b7c6:steps+=5;
r0=LD(u32,4,(12u+r6),6535110u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6535118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63b826;
L63b7d3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b826;
L63b7d7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6535127u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b7ec;
L63b7dc:steps+=2;
r7=(152u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6535144u,6535139u);r4=p;pc=t;goto out;}
L63b7e8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b826;
L63b7ec:steps+=4;
r0=LD(u32,4,(8u+r0),6535148u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6535153u);
if(!zf)goto L63b82c;
L63b7f7:steps+=4;
r0=LD(u32,4,(12u+r6),6535159u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6535165u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63b818;
L63b802:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b818;
L63b806:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6535174u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b82c;
L63b80b:steps+=2;
r7=(72u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6535188u,6535183u);r4=p;pc=t;goto out;}
L63b814:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b82c;
L63b818:steps+=5;
r0=LD(u32,4,(7244576u),6535192u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6535197u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6535198u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6535200u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6535206u,6535201u);r4=p;pc=t;goto out;}
L63b826:steps+=2;
ST(u32,4,(20u+r4),r3,6535206u);
{if(steps>=X->end){pc=6535159u;goto out_flags;}goto L63b7f7;}
L63b82c:steps+=6;
r1=LD(u32,4,(7893980u),6535212u);
r6=LD(u32,4,(120u+r1),6535218u);
r0=LD(u32,4,(12u+r6),6535221u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6535227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63b894;
L63b840:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b894;
L63b844:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6535236u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b859;
L63b849:steps+=2;
r7=(184u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6535253u,6535248u);r4=p;pc=t;goto out;}
L63b855:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b894;
L63b859:steps+=4;
r0=LD(u32,4,(8u+r0),6535257u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6535262u);
if(!zf)goto L63b89a;
L63b864:steps+=4;
r0=LD(u32,4,(12u+r6),6535268u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6535274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63b885;
L63b86f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b885;
L63b873:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6535283u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b89a;
L63b878:steps+=2;
r7=(104u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6535297u,6535292u);r4=p;pc=t;goto out;}
L63b881:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b89a;
L63b885:steps+=5;
r2=LD(u32,4,(7244576u),6535301u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6535307u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6535308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6535310u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6535316u,6535311u);r4=p;pc=t;goto out;}
L63b894:steps+=2;
ST(u32,4,(16u+r4),r3,6535316u);
{if(steps>=X->end){pc=6535268u;goto out_flags;}goto L63b864;}
L63b89a:steps+=6;
r0=LD(u32,4,(7893980u),6535322u);
r6=LD(u32,4,(120u+r0),6535327u);
r0=LD(u32,4,(12u+r6),6535330u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6535336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63b904;
L63b8ad:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b904;
L63b8b1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6535345u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b8c6;
L63b8b6:steps+=2;
r7=(168u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6535362u,6535357u);r4=p;pc=t;goto out;}
L63b8c2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b904;
L63b8c6:steps+=4;
r0=LD(u32,4,(8u+r0),6535366u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6535371u);
if(!zf)goto L63b90a;
L63b8d1:steps+=4;
r0=LD(u32,4,(12u+r6),6535377u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6535383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63b8f5;
L63b8dc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b8f5;
L63b8e0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6535392u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b90a;
L63b8e5:steps+=2;
r7=(136u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6535409u,6535404u);r4=p;pc=t;goto out;}
L63b8f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b90a;
L63b8f5:steps+=5;
r1=LD(u32,4,(7244576u),6535413u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6535419u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6535420u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6535422u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6535428u,6535423u);r4=p;pc=t;goto out;}
L63b904:steps+=2;
ST(u32,4,(36u+r4),r3,6535428u);
{if(steps>=X->end){pc=6535377u;goto out_flags;}goto L63b8d1;}
L63b90a:steps+=6;
r2=LD(u32,4,(7893980u),6535434u);
r6=LD(u32,4,(120u+r2),6535440u);
r0=LD(u32,4,(12u+r6),6535443u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6535449u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63b96e;
L63b91e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b96e;
L63b922:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6535458u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b934;
L63b927:steps+=2;
r7=(88u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6535472u,6535467u);r4=p;pc=t;goto out;}
L63b930:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b96e;
L63b934:steps+=4;
r0=LD(u32,4,(8u+r0),6535476u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6535481u);
if(!zf)goto L63b974;
L63b93f:steps+=4;
r0=LD(u32,4,(12u+r6),6535487u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6535493u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63b960;
L63b94a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b960;
L63b94e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6535502u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b974;
L63b953:steps+=2;
r7=(120u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6535516u,6535511u);r4=p;pc=t;goto out;}
L63b95c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b974;
L63b960:steps+=5;
r0=LD(u32,4,(7244576u),6535520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6535525u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6535526u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6535528u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6535534u,6535529u);r4=p;pc=t;goto out;}
L63b96e:steps+=2;
ST(u32,4,(24u+r4),r3,6535534u);
{if(steps>=X->end){pc=6535487u;goto out_flags;}goto L63b93f;}
L63b974:steps+=6;
r1=LD(u32,4,(7893980u),6535540u);
r6=LD(u32,4,(120u+r1),6535546u);
r0=LD(u32,4,(12u+r6),6535549u);
{u32 x=r0,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6535555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63b9d9;
L63b988:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b9d9;
L63b98c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6535564u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b99e;
L63b991:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6535578u,6535573u);r4=p;pc=t;goto out;}
L63b99a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b9d9;
L63b99e:steps+=4;
r0=LD(u32,4,(8u+r0),6535582u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6535587u);
if(!zf)goto L63b9df;
L63b9a9:steps+=4;
r0=LD(u32,4,(12u+r6),6535593u);
{u32 x=r0,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6535599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63b9ca;
L63b9b4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b9ca;
L63b9b8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6535608u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b9df;
L63b9bd:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6535622u,6535617u);r4=p;pc=t;goto out;}
L63b9c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b9df;
L63b9ca:steps+=5;
r2=LD(u32,4,(7244576u),6535626u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6535632u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6535633u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6535635u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6535641u,6535636u);r4=p;pc=t;goto out;}
L63b9d9:steps+=2;
ST(u32,4,(32u+r4),r3,6535641u);
{if(steps>=X->end){pc=6535593u;goto out_flags;}goto L63b9a9;}
L63b9df:steps+=6;
r0=LD(u32,4,(7893980u),6535647u);
r3=LD(u32,4,(120u+r0),6535652u);
r0=LD(u32,4,(12u+r3),6535655u);
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6535661u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63ba3f;
L63b9f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ba3f;
L63b9f6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6535670u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ba08;
L63b9fb:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6535684u,6535679u);r4=p;pc=t;goto out;}
L63ba04:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ba3f;
L63ba08:steps+=3;
r6=LD(u32,4,(8u+r0),6535688u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ba43;
L63ba0f:steps+=4;
r0=LD(u32,4,(12u+r3),6535695u);
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6535701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63ba30;
L63ba1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ba30;
L63ba1e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6535710u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ba43;
L63ba23:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6535724u,6535719u);r4=p;pc=t;goto out;}
L63ba2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ba43;
L63ba30:steps+=5;
r1=LD(u32,4,(7244576u),6535728u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6535734u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6535735u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6535737u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6535743u,6535738u);r4=p;pc=t;goto out;}
L63ba3f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6535695u;goto out_flags;}goto L63ba0f;}
L63ba43:steps+=17;
r2=LD(u32,4,(32u+r4),6535747u);
r0=LD(u32,4,(24u+r4),6535751u);
r1=LD(u32,4,(36u+r4),6535755u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6535759u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6535760u);r4=p;}
r2=LD(u32,4,(24u+r4),6535761u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6535765u);r4=p;}
r0=LD(u32,4,(32u+r4),6535766u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6535770u);r4=p;}
r1=LD(u32,4,(44u+r4),6535771u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6535775u);r4=p;}
r2=LD(u32,4,(8u+r5),6535776u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6535779u);r4=p;}
r0=LD(u32,4,(16u+r5),6535780u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6535783u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6535787u),p=r4-4;ST(u32,4,p,6535790u,6535787u);r4=p;pc=t;goto out;}
L63ba6e:steps+=7;
{u32 x=LD(u32,4,r4,6535790u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6535791u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6535794u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6535797u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6535798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63ba80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6535808u:goto L63ba80;
default:goto out_flags;}
L63ba80:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6531760u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63ba90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6535824u:goto L63ba90;
case 6535872u:goto L63bac0;
case 6535880u:goto L63bac8;
case 6535887u:goto L63bacf;
case 6535895u:goto L63bad7;
case 6535903u:goto L63badf;
case 6535908u:goto L63bae4;
case 6535912u:goto L63bae8;
case 6535917u:goto L63baed;
case 6535929u:goto L63baf9;
default:goto out_flags;}
L63ba90:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6535824u);r4=p;}
{u32 x=7062181u,p=r4-4;ST(u32,4,p,x,6535826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6535831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6535837u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6535838u);r4=p;}
r0=LD(u32,4,(7721152u),6535839u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6535846u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6535851u);
ST(u32,4,(16u+r4),0u,6535857u);
r0=LD(u32,4,(8127928u),6535865u);
r6=LD(u32,4,(0u+r0),6535870u);
L63bac0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8127928u),6535872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bae8;
L63bac8:steps+=3;
r1=LD(u32,4,(8u+r6),6535880u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bad7;
L63bacf:steps+=4;
r2=LD(u32,4,(0u+r1),6535887u);
r0=LD(u32,4,(0u+r2),6535889u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6535891u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6535895u,6535893u);r4=p;pc=t;goto out;}
L63bad7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8127928u),6535895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63bae4;
L63badf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6535908u,6535903u);r4=p;pc=t;goto out;}
L63bae4:steps+=2;
r6=LD(u32,4,(0u+r6),6535908u);
{if(steps>=X->end){pc=6535872u;goto out_flags;}goto L63bac0;}
L63bae8:steps+=1;
{u32 t=6543168u,p=r4-4;ST(u32,4,p,6535917u,6535912u);r4=p;pc=t;goto out;}
L63baed:steps+=3;
r1=LD(u32,4,(8127928u),6535917u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6535923u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6535929u,6535924u);r4=p;pc=t;goto out;}
L63baf9:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8127928u),0u,6535932u);
r1=LD(u32,4,(8u+r4),6535942u);
ST(u32,4,(0u+X->fs),r1,6535946u);
{u32 x=LD(u32,4,r4,6535953u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6535954u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6535958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63bb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6535968u:goto L63bb20;
case 6536032u:goto L63bb60;
case 6536046u:goto L63bb6e;
case 6536056u:goto L63bb78;
case 6536067u:goto L63bb83;
case 6536097u:goto L63bba1;
case 6536109u:goto L63bbad;
case 6536125u:goto L63bbbd;
case 6536133u:goto L63bbc5;
case 6536140u:goto L63bbcc;
case 6536148u:goto L63bbd4;
case 6536156u:goto L63bbdc;
case 6536173u:goto L63bbed;
case 6536177u:goto L63bbf1;
case 6536181u:goto L63bbf5;
case 6536189u:goto L63bbfd;
case 6536192u:goto L63bc00;
case 6536199u:goto L63bc07;
case 6536216u:goto L63bc18;
case 6536221u:goto L63bc1d;
case 6536238u:goto L63bc2e;
case 6536243u:goto L63bc33;
case 6536265u:goto L63bc49;
case 6536273u:goto L63bc51;
case 6536278u:goto L63bc56;
case 6536299u:goto L63bc6b;
case 6536313u:goto L63bc79;
case 6536335u:goto L63bc8f;
case 6536363u:goto L63bcab;
case 6536370u:goto L63bcb2;
case 6536380u:goto L63bcbc;
case 6536383u:goto L63bcbf;
case 6536419u:goto L63bce3;
case 6536429u:goto L63bced;
case 6536432u:goto L63bcf0;
case 6536459u:goto L63bd0b;
case 6536493u:goto L63bd2d;
case 6536513u:goto L63bd41;
case 6536526u:goto L63bd4e;
case 6536541u:goto L63bd5d;
default:goto out_flags;}
L63bb20:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6535968u);r4=p;}
{u32 x=7137856u,p=r4-4;ST(u32,4,p,x,6535970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6535975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6535981u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6535985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6535986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6535987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6535988u);r4=p;}
r0=LD(u32,4,(7721152u),6535989u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6535996u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6536001u);
r0=LD(u32,4,(100u+r4),6536007u);
r6=LD(u32,4,(96u+r4),6536011u);
r1=r6;
r2=7u;
goto L63bb60;
L63bb60:steps+=4;
ST(u32,4,(0u+r1),0u,6536032u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf){if(steps>=X->end){pc=6536032u;goto out_flags;}goto L63bb60;}
L63bb6e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r6),r0,6536048u);
if(!((sf^of)|zf))goto L63bb83;
L63bb78:steps+=2;
ST(u32,4,(0u+r6),0u,6536056u);
goto L63bd5d;
L63bb83:steps+=10;
r5=r0;
r1=(4294957294u+r0);
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r0;
r3=r1;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
ST(u32,4,(100u+r4),r1,6536086u);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(20u+r4),r0,6536093u);
L63bba1:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(7893980u),6536099u);
r0=LD(u32,4,(120u+r0),6536104u);
if(((sf^of)|zf))goto L63bbbd;
L63bbad:steps+=6;
r1=LD(u32,4,(12u+r0),6536109u);
r1=(4294967280u+r1+(r5<<0));
{u32 x=r1,y=(LD(u32,4,(8u+r0),6536116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63bc00;
L63bbbd:steps+=2;
{u32 x=r7,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63bbcc;
L63bbc5:steps+=3;
r0=LD(u32,4,(8u+r0),6536133u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63bc00;
L63bbcc:steps+=2;
{u32 x=r7,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bbfd;
L63bbd4:steps+=2;
{u32 x=r7,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63bbf5;
L63bbdc:steps+=6;
r0=LD(u32,4,(12u+r0),6536156u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6536162u);
r2=LD(u8,1,(7u+r0),6536165u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63bbf1;
L63bbed:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63bc00;
L63bbf1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63bc00;
L63bbf5:steps+=3;
r0=LD(u32,4,(16u+r0),6536181u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63bc00;
L63bbfd:steps+=1;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63bc00:steps+=3;
r1=LD(u32,4,(0u+r0),6536192u);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63bc18;
L63bc07:steps+=4;
ST(u32,4,(0u+r6),1u,6536199u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536205u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536205u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536208u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536208u;}LOAD_REGS;LOAD_FLAGS;
goto L63bd0b;
L63bc18:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63bc2e;
L63bc1d:steps+=4;
ST(u32,4,(0u+r6),2u,6536221u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6536227u;if(X->exec(X->cpu,7,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536227u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6536230u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6536230u;}LOAD_REGS;LOAD_FLAGS;
goto L63bd0b;
L63bc2e:steps+=2;
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63bc51;
L63bc33:steps+=5;
r1=LD(u32,4,(7893980u),6536243u);
ST(u32,4,(0u+r6),3u,6536249u);
r1=LD(u32,4,(120u+r1),6536255u);
r0=r7;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6536265u,6536260u);r4=p;pc=t;goto out;}
L63bc49:steps+=2;
ST(u32,4,(8u+r6),r0,6536265u);
goto L63bd0b;
L63bc51:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63bc6b;
L63bc56:steps+=5;
ST(u32,4,(0u+r6),4u,6536278u);
{u32 x=LD(u32,4,(8u+r0),6536284u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(8u+r6),((r2>>0)&255u),6536291u);
goto L63bd0b;
L63bc6b:steps+=3;
{u32 x=7417240u,p=r4-4;ST(u32,4,p,x,6536299u);r4=p;}
r1=(56u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6536313u,6536308u);r4=p;pc=t;goto out;}
L63bc79:steps+=4;
{u32 x=7417276u,p=r4-4;ST(u32,4,p,x,6536313u);r4=p;}
r1=(28u+r4);
ST(u32,4,(92u+r4),0u,6536322u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6536335u,6536330u);r4=p;pc=t;goto out;}
L63bc8f:steps+=9;
ST(u8,1,(88u+r4),1u,6536335u);
r1=LD(u32,4,(7893980u),6536340u);
r0=LD(u32,4,(0u+r1),6536346u);
r0=LD(u32,4,(4u+r0),6536348u);
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6536355u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6536360u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6536363u,6536361u);r4=p;pc=t;goto out;}
L63bcab:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6536363u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63bcbf;
L63bcb2:steps+=3;
r1=LD(u32,4,(28u+r4),6536370u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6536374u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6536380u,6536375u);r4=p;pc=t;goto out;}
L63bcbc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63bcbf:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6536383u);
{u32 x=LD(u32,4,(76u+r4),6536391u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6536396u);
ST(u32,4,(44u+r4),0u,6536404u);
ST(u8,1,(28u+r4),0u,6536412u);
if(cf)goto L63bcf0;
L63bce3:steps+=3;
r2=LD(u32,4,(56u+r4),6536419u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6536423u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6536429u,6536424u);r4=p;pc=t;goto out;}
L63bced:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63bcf0:steps+=4;
ST(u32,4,(76u+r4),15u,6536432u);
ST(u32,4,(72u+r4),0u,6536440u);
ST(u8,1,(56u+r4),0u,6536448u);
ST(u32,4,(0u+r6),0u,6536453u);
L63bd0b:steps+=9;
r1=LD(u32,4,(100u+r4),6536459u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),6536478u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6536478u);}
ST(u32,4,(100u+r4),r1,6536483u);
if(!zf){if(steps>=X->end){pc=6536097u;goto out_flags;}goto L63bba1;}
L63bd2d:steps+=5;
r2=LD(u32,4,(7893980u),6536493u);
r0=LD(u32,4,(332u+r2),6536499u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(96u+r4),6536507u);
if(zf)goto L63bd5d;
L63bd41:steps+=4;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r2),6536518u);
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6536526u,6536521u);r4=p;pc=t;goto out;}
L63bd4e:steps+=2;
r0=LD(u32,4,(7893980u),6536526u);
ST(u32,4,(332u+r0),0u,6536531u);
L63bd5d:steps+=10;
r0=r6;
r1=LD(u32,4,(80u+r4),6536543u);
ST(u32,4,(0u+X->fs),r1,6536547u);
{u32 x=LD(u32,4,r4,6536554u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6536555u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6536556u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6536557u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6536558u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6536562u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63bd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6536576u:goto L63bd80;
case 6536625u:goto L63bdb1;
case 6536659u:goto L63bdd3;
case 6536695u:goto L63bdf7;
case 6536723u:goto L63be13;
case 6536730u:goto L63be1a;
case 6536740u:goto L63be24;
case 6536743u:goto L63be27;
case 6536766u:goto L63be3e;
case 6536776u:goto L63be48;
case 6536779u:goto L63be4b;
case 6536800u:goto L63be60;
default:goto out_flags;}
L63bd80:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6536576u);r4=p;}
{u32 x=7071392u,p=r4-4;ST(u32,4,p,x,6536578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6536583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6536589u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6536593u);r4=p;}
r0=LD(u32,4,(7721152u),6536594u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6536601u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,6536606u);
r0=LD(u32,4,(80u+r4),6536612u);
{u32 x=LD(u32,4,(0u+r0),6536616u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63be60;
L63bdb1:steps+=8;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,6536625u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7417296u,p=r4-4;ST(u32,4,p,x,6536629u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,6536638u);
ST(u32,4,(64u+r4),r3,6536646u);
ST(u8,1,(48u+r4),((r3>>0)&255u),6536650u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6536659u,6536654u);r4=p;pc=t;goto out;}
L63bdd3:steps+=8;
ST(u32,4,(72u+r4),r3,6536659u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6536663u);r4=p;}
{u32 x=7417276u,p=r4-4;ST(u32,4,p,x,6536665u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6536674u);
ST(u32,4,(36u+r4),r3,6536682u);
ST(u8,1,(20u+r4),((r3>>0)&255u),6536686u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6536695u,6536690u);r4=p;pc=t;goto out;}
L63bdf7:steps+=9;
ST(u8,1,(72u+r4),1u,6536695u);
r1=LD(u32,4,(7893980u),6536700u);
r0=LD(u32,4,(0u+r1),6536706u);
r0=LD(u32,4,(4u+r0),6536708u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6536715u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6536720u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6536723u,6536721u);r4=p;pc=t;goto out;}
L63be13:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6536723u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63be27;
L63be1a:steps+=3;
r1=LD(u32,4,(12u+r4),6536730u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6536734u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6536740u,6536735u);r4=p;pc=t;goto out;}
L63be24:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63be27:steps+=5;
{u32 x=LD(u32,4,(60u+r4),6536743u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),15u,6536748u);
ST(u32,4,(28u+r4),r3,6536756u);
ST(u8,1,(12u+r4),((r3>>0)&255u),6536760u);
if(cf)goto L63be4b;
L63be3e:steps+=3;
r2=LD(u32,4,(40u+r4),6536766u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6536770u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6536776u,6536771u);r4=p;pc=t;goto out;}
L63be48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63be4b:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(64u+r4),6536781u);
ST(u32,4,(0u+X->fs),r1,6536785u);
{u32 x=LD(u32,4,r4,6536792u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6536793u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6536797u);r4+=8;goto out;}
L63be60:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r0),6536800u)))<<0)&255u);
r1=LD(u32,4,(64u+r4),6536803u);
ST(u32,4,(0u+X->fs),r1,6536807u);
{u32 x=LD(u32,4,r4,6536814u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6536815u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6536819u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63be80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6536832u:goto L63be80;
case 6536902u:goto L63bec6;
case 6536938u:goto L63beea;
case 6536966u:goto L63bf06;
case 6536973u:goto L63bf0d;
case 6536983u:goto L63bf17;
case 6536986u:goto L63bf1a;
case 6537009u:goto L63bf31;
case 6537019u:goto L63bf3b;
case 6537022u:goto L63bf3e;
default:goto out_flags;}
L63be80:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6536832u);r4=p;}
{u32 x=7071344u,p=r4-4;ST(u32,4,p,x,6536834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6536839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6536845u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6536849u);r4=p;}
r0=LD(u32,4,(7721152u),6536850u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6536857u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,6536862u);
{u32 x=31u,p=r4-4;ST(u32,4,p,x,6536868u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7417328u,p=r4-4;ST(u32,4,p,x,6536872u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,6536881u);
ST(u32,4,(64u+r4),r3,6536889u);
ST(u8,1,(48u+r4),((r3>>0)&255u),6536893u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6536902u,6536897u);r4=p;pc=t;goto out;}
L63bec6:steps+=8;
ST(u32,4,(72u+r4),r3,6536902u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6536906u);r4=p;}
{u32 x=7417276u,p=r4-4;ST(u32,4,p,x,6536908u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6536917u);
ST(u32,4,(36u+r4),r3,6536925u);
ST(u8,1,(20u+r4),((r3>>0)&255u),6536929u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6536938u,6536933u);r4=p;pc=t;goto out;}
L63beea:steps+=9;
ST(u8,1,(72u+r4),1u,6536938u);
r1=LD(u32,4,(7893980u),6536943u);
r0=LD(u32,4,(0u+r1),6536949u);
r0=LD(u32,4,(4u+r0),6536951u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6536958u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6536963u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6536966u,6536964u);r4=p;pc=t;goto out;}
L63bf06:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6536966u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63bf1a;
L63bf0d:steps+=3;
r1=LD(u32,4,(12u+r4),6536973u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6536977u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6536983u,6536978u);r4=p;pc=t;goto out;}
L63bf17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63bf1a:steps+=5;
{u32 x=LD(u32,4,(60u+r4),6536986u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),15u,6536991u);
ST(u32,4,(28u+r4),r3,6536999u);
ST(u8,1,(12u+r4),((r3>>0)&255u),6537003u);
if(cf)goto L63bf3e;
L63bf31:steps+=3;
r2=LD(u32,4,(40u+r4),6537009u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6537013u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6537019u,6537014u);r4=p;pc=t;goto out;}
L63bf3b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63bf3e:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),6537024u);
ST(u32,4,(0u+X->fs),r1,6537028u);
{u32 x=LD(u32,4,r4,6537035u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6537036u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6537040u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63bf60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6537056u:goto L63bf60;
case 6537126u:goto L63bfa6;
case 6537162u:goto L63bfca;
case 6537190u:goto L63bfe6;
case 6537197u:goto L63bfed;
case 6537207u:goto L63bff7;
case 6537210u:goto L63bffa;
case 6537233u:goto L63c011;
case 6537243u:goto L63c01b;
case 6537246u:goto L63c01e;
default:goto out_flags;}
L63bf60:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6537056u);r4=p;}
{u32 x=7071296u,p=r4-4;ST(u32,4,p,x,6537058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6537063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6537069u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6537073u);r4=p;}
r0=LD(u32,4,(7721152u),6537074u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6537081u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,6537086u);
{u32 x=30u,p=r4-4;ST(u32,4,p,x,6537092u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7417360u,p=r4-4;ST(u32,4,p,x,6537096u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,6537105u);
ST(u32,4,(64u+r4),r3,6537113u);
ST(u8,1,(48u+r4),((r3>>0)&255u),6537117u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6537126u,6537121u);r4=p;pc=t;goto out;}
L63bfa6:steps+=8;
ST(u32,4,(72u+r4),r3,6537126u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6537130u);r4=p;}
{u32 x=7417276u,p=r4-4;ST(u32,4,p,x,6537132u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6537141u);
ST(u32,4,(36u+r4),r3,6537149u);
ST(u8,1,(20u+r4),((r3>>0)&255u),6537153u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6537162u,6537157u);r4=p;pc=t;goto out;}
L63bfca:steps+=9;
ST(u8,1,(72u+r4),1u,6537162u);
r1=LD(u32,4,(7893980u),6537167u);
r0=LD(u32,4,(0u+r1),6537173u);
r0=LD(u32,4,(4u+r0),6537175u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6537182u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6537187u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6537190u,6537188u);r4=p;pc=t;goto out;}
L63bfe6:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6537190u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63bffa;
L63bfed:steps+=3;
r1=LD(u32,4,(12u+r4),6537197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6537201u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6537207u,6537202u);r4=p;pc=t;goto out;}
L63bff7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63bffa:steps+=5;
{u32 x=LD(u32,4,(60u+r4),6537210u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),15u,6537215u);
ST(u32,4,(28u+r4),r3,6537223u);
ST(u8,1,(12u+r4),((r3>>0)&255u),6537227u);
if(cf)goto L63c01e;
L63c011:steps+=3;
r2=LD(u32,4,(40u+r4),6537233u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6537237u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6537243u,6537238u);r4=p;pc=t;goto out;}
L63c01b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c01e:steps+=7;
r0=7301825u;
r1=LD(u32,4,(64u+r4),6537251u);
ST(u32,4,(0u+X->fs),r1,6537255u);
{u32 x=LD(u32,4,r4,6537262u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6537263u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6537267u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63c040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6537280u:goto L63c040;
case 6537337u:goto L63c079;
case 6537370u:goto L63c09a;
case 6537402u:goto L63c0ba;
case 6537430u:goto L63c0d6;
case 6537437u:goto L63c0dd;
case 6537447u:goto L63c0e7;
case 6537450u:goto L63c0ea;
case 6537469u:goto L63c0fd;
case 6537479u:goto L63c107;
case 6537482u:goto L63c10a;
case 6537489u:goto L63c111;
case 6537499u:goto L63c11b;
case 6537509u:goto L63c125;
case 6537520u:goto L63c130;
case 6537530u:goto L63c13a;
case 6537568u:goto L63c160;
default:goto out_flags;}
L63c040:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6537280u);r4=p;}
{u32 x=7144624u,p=r4-4;ST(u32,4,p,x,6537282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6537287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6537293u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6537297u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6537298u);r4=p;}
r0=LD(u32,4,(7721152u),6537299u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6537306u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6537311u);
r0=LD(u32,4,(84u+r4),6537317u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(128u+r7),6537325u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63c125;
L63c079:steps+=8;
{u32 x=39u,p=r4-4;ST(u32,4,p,x,6537337u);r4=p;}
r7=15u;
{u32 x=7417392u,p=r4-4;ST(u32,4,p,x,6537344u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r7,6537353u);
ST(u32,4,(68u+r4),r3,6537357u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6537361u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6537370u,6537365u);r4=p;pc=t;goto out;}
L63c09a:steps+=8;
ST(u32,4,(76u+r4),r3,6537370u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6537374u);r4=p;}
{u32 x=7417432u,p=r4-4;ST(u32,4,p,x,6537376u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),r7,6537385u);
ST(u32,4,(40u+r4),r3,6537389u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6537393u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6537402u,6537397u);r4=p;pc=t;goto out;}
L63c0ba:steps+=9;
ST(u8,1,(76u+r4),1u,6537402u);
r1=LD(u32,4,(7893980u),6537407u);
r0=LD(u32,4,(0u+r1),6537413u);
r0=LD(u32,4,(4u+r0),6537415u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6537422u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6537427u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6537430u,6537428u);r4=p;pc=t;goto out;}
L63c0d6:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6537430u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63c0ea;
L63c0dd:steps+=3;
r1=LD(u32,4,(16u+r4),6537437u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6537441u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6537447u,6537442u);r4=p;pc=t;goto out;}
L63c0e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c0ea:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6537450u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,6537455u);
ST(u32,4,(32u+r4),r3,6537459u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6537463u);
if(cf)goto L63c10a;
L63c0fd:steps+=3;
r2=LD(u32,4,(44u+r4),6537469u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6537473u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6537479u,6537474u);r4=p;pc=t;goto out;}
L63c107:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c10a:steps+=2;
r0=r6;
r1=7u;
L63c111:steps+=4;
ST(u32,4,(0u+r0),r3,6537489u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf){if(steps>=X->end){pc=6537489u;goto out_flags;}goto L63c111;}
L63c11b:steps+=3;
ST(u32,4,(128u+r6),r3,6537499u);
ST(u32,4,(0u+r6),r3,6537505u);
goto L63c160;
L63c125:steps+=3;
r1=r6;
r2=7u;
r4=(0u+r4);
L63c130:steps+=4;
ST(u32,4,(0u+r1),r3,6537520u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf){if(steps>=X->end){pc=6537520u;goto out_flags;}goto L63c130;}
L63c13a:steps+=11;
ST(u32,4,(128u+r6),1u,6537530u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(0u+r0+(r7<<0)),6537543u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r1,6537548u);
r2=LD(u32,4,(4u+r0),6537550u);
ST(u32,4,(4u+r6),r2,6537553u);
r1=LD(u32,4,(8u+r0),6537556u);
ST(u32,4,(8u+r6),r1,6537559u);
r2=LD(u32,4,(12u+r0),6537562u);
ST(u32,4,(12u+r6),r2,6537565u);
L63c160:steps+=8;
r0=r6;
r1=LD(u32,4,(68u+r4),6537570u);
ST(u32,4,(0u+X->fs),r1,6537574u);
{u32 x=LD(u32,4,r4,6537581u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6537582u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6537583u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6537587u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63c180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6537600u:goto L63c180;
case 6537649u:goto L63c1b1;
default:goto out_flags;}
L63c180:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6537600u);r4=p;}
{u32 x=7108811u,p=r4-4;ST(u32,4,p,x,6537602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6537607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6537613u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6537614u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6537615u);r4=p;}
r0=LD(u32,4,(7721152u),6537616u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6537623u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6537628u);
r6=LD(u32,4,(28u+r4),6537634u);
ST(u32,4,(0u+r6),7417920u,6537638u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,6537649u,6537644u);r4=p;pc=t;goto out;}
L63c1b1:steps+=22;
ST(u32,4,(16u+r6),r0,6537649u);
ST(u8,1,(45u+r0),1u,6537652u);
r0=LD(u32,4,(16u+r6),6537656u);
ST(u32,4,(4u+r0),r0,6537659u);
r0=LD(u32,4,(16u+r6),6537662u);
ST(u32,4,(0u+r0),r0,6537665u);
r0=LD(u32,4,(16u+r6),6537667u);
ST(u32,4,(8u+r0),r0,6537670u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,6537675u);
ST(u32,4,(28u+r6),r0,6537678u);
ST(u32,4,(32u+r6),r0,6537681u);
ST(u32,4,(36u+r6),r0,6537684u);
ST(u32,4,(4u+r6),r0,6537687u);
ST(u32,4,(8u+r6),r0,6537690u);
r0=r6;
r1=LD(u32,4,(12u+r4),6537695u);
ST(u32,4,(0u+X->fs),r1,6537699u);
{u32 x=LD(u32,4,r4,6537706u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6537707u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6537711u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63c200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6537728u:goto L63c200;
case 6537736u:goto L63c208;
case 6537743u:goto L63c20f;
case 6537749u:goto L63c215;
case 6537752u:goto L63c218;
default:goto out_flags;}
L63c200:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6537728u);r4=p;}
r6=r1;
{u32 t=6537760u,p=r4-4;ST(u32,4,p,6537736u,6537731u);r4=p;pc=t;goto out;}
L63c208:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6537736u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c218;
L63c20f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6537743u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6537749u,6537744u);r4=p;pc=t;goto out;}
L63c215:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c218:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6537754u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6537755u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63c220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6537760u:goto L63c220;
case 6537821u:goto L63c25d;
case 6537828u:goto L63c264;
case 6537842u:goto L63c272;
case 6537851u:goto L63c27b;
case 6537854u:goto L63c27e;
case 6537891u:goto L63c2a3;
default:goto out_flags;}
L63c220:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6537760u);r4=p;}
{u32 x=7153270u,p=r4-4;ST(u32,4,p,x,6537762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6537767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6537773u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6537777u);r4=p;}
r0=LD(u32,4,(7721152u),6537778u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6537785u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6537790u);
r6=r1;
ST(u32,4,(12u+r4),r6,6537798u);
ST(u32,4,(0u+r6),7417920u,6537802u);
ST(u32,4,(24u+r4),1u,6537808u);
{u32 t=6538352u,p=r4-4;ST(u32,4,p,6537821u,6537816u);r4=p;pc=t;goto out;}
L63c25d:steps+=3;
r0=LD(u32,4,(28u+r6),6537821u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c27e;
L63c264:steps+=5;
r2=LD(u32,4,(12u+r4),6537828u);
r1=LD(u32,4,(32u+r6),6537832u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6537835u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6537836u);r4=p;}
{u32 t=4590352u,p=r4-4;ST(u32,4,p,6537842u,6537837u);r4=p;pc=t;goto out;}
L63c272:steps+=3;
r0=LD(u32,4,(28u+r6),6537842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6537845u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6537851u,6537846u);r4=p;pc=t;goto out;}
L63c27b:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c27e:steps+=6;
r0=(12u+r6);
ST(u32,4,(28u+r6),0u,6537857u);
ST(u32,4,(32u+r6),0u,6537864u);
ST(u32,4,(36u+r6),0u,6537871u);
ST(u32,4,(24u+r4),4294967295u,6537878u);
{u32 t=4834496u,p=r4-4;ST(u32,4,p,6537891u,6537886u);r4=p;pc=t;goto out;}
L63c2a3:steps+=6;
r1=LD(u32,4,(16u+r4),6537891u);
ST(u32,4,(0u+X->fs),r1,6537895u);
{u32 x=LD(u32,4,r4,6537902u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6537903u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6537907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63c2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6537920u:goto L63c2c0;
case 6537968u:goto L63c2f0;
case 6538001u:goto L63c311;
case 6538010u:goto L63c31a;
case 6538023u:goto L63c327;
case 6538040u:goto L63c338;
case 6538055u:goto L63c347;
case 6538059u:goto L63c34b;
case 6538068u:goto L63c354;
case 6538085u:goto L63c365;
case 6538095u:goto L63c36f;
case 6538098u:goto L63c372;
case 6538128u:goto L63c390;
case 6538137u:goto L63c399;
case 6538150u:goto L63c3a6;
case 6538181u:goto L63c3c5;
case 6538195u:goto L63c3d3;
case 6538205u:goto L63c3dd;
case 6538208u:goto L63c3e0;
case 6538240u:goto L63c400;
case 6538270u:goto L63c41e;
case 6538284u:goto L63c42c;
case 6538294u:goto L63c436;
case 6538297u:goto L63c439;
case 6538323u:goto L63c453;
default:goto out_flags;}
L63c2c0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6537920u);r4=p;}
{u32 x=7153208u,p=r4-4;ST(u32,4,p,x,6537922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6537927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6537933u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6537937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6537938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6537939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6537940u);r4=p;}
r0=LD(u32,4,(7721152u),6537941u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6537948u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6537953u);
r6=r1;
r0=LD(u32,4,(0u+r6),6537961u);
r2=LD(u32,4,(4u+r0),6537963u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6537968u,6537966u);r4=p;pc=t;goto out;}
L63c2f0:steps+=9;
r1=LD(u32,4,(92u+r4),6537968u);
ST(u32,4,(4u+r6),r1,6537972u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
ST(u32,4,(8u+r6),r0,6537979u);
ST(u32,4,(72u+r4),15u,6537982u);
ST(u32,4,(68u+r4),r3,6537990u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6537994u);
r7=(1u+r1);
L63c311:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6538001u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6538001u;goto out_flags;}goto L63c311;}
L63c31a:steps+=5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6538012u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538013u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6538023u,6538018u);r4=p;pc=t;goto out;}
L63c327:steps+=4;
ST(u32,4,(84u+r4),r3,6538023u);
r1=LD(u32,4,(7893980u),6538027u);
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,6538040u,6538035u);r4=p;pc=t;goto out;}
L63c338:steps+=4;
r0=LD(u32,4,(52u+r4),6538040u);
r5=16u;
{u32 x=LD(u32,4,(72u+r4),6538049u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63c34b;
L63c347:steps+=1;
r0=(52u+r4);
L63c34b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538059u);r4=p;}
r0=LD(u32,4,(120u+r7),6538060u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6538068u,6538063u);r4=p;pc=t;goto out;}
L63c354:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r4),4294967295u,6538071u);
{u32 x=LD(u32,4,(72u+r4),6538079u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63c372;
L63c365:steps+=3;
r2=LD(u32,4,(52u+r4),6538085u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6538089u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6538095u,6538090u);r4=p;pc=t;goto out;}
L63c36f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c372:steps+=7;
r7=LD(u32,4,(8u+r6),6538098u);
r0=r7;
ST(u32,4,(72u+r4),15u,6538103u);
ST(u32,4,(68u+r4),r3,6538111u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6538115u);
r2=(1u+r0);
r3=(0u+r3);
L63c390:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6538128u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6538128u;goto out_flags;}goto L63c390;}
L63c399:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538139u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6538140u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6538150u,6538145u);r4=p;pc=t;goto out;}
L63c3a6:steps+=9;
r7=LD(u32,4,(92u+r4),6538150u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6538154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6538155u);r4=p;}
r0=(56u+r4);
ST(u32,4,(92u+r4),1u,6538160u);
r1=LD(u32,4,(7893980u),6538168u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538174u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6538175u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6538181u,6538176u);r4=p;pc=t;goto out;}
L63c3c5:steps+=3;
ST(u32,4,(84u+r4),4294967295u,6538181u);
{u32 x=LD(u32,4,(72u+r4),6538189u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63c3e0;
L63c3d3:steps+=3;
r2=LD(u32,4,(52u+r4),6538195u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6538199u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6538205u,6538200u);r4=p;pc=t;goto out;}
L63c3dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c3e0:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6538208u);r4=p;}
{u32 x=7337536u,p=r4-4;ST(u32,4,p,x,6538210u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6538219u);
ST(u32,4,(48u+r4),r3,6538227u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6538231u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6538240u,6538235u);r4=p;pc=t;goto out;}
L63c400:steps+=9;
ST(u32,4,(84u+r4),2u,6538240u);
r1=LD(u32,4,(7893980u),6538248u);
r0=LD(u32,4,(0u+r1),6538254u);
r0=LD(u32,4,(32u+r0),6538256u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6538259u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6538261u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6538267u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6538270u,6538268u);r4=p;pc=t;goto out;}
L63c41e:steps+=3;
ST(u32,4,(84u+r4),4294967295u,6538270u);
{u32 x=LD(u32,4,(44u+r4),6538278u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63c439;
L63c42c:steps+=3;
r1=LD(u32,4,(24u+r4),6538284u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6538288u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6538294u,6538289u);r4=p;pc=t;goto out;}
L63c436:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c439:steps+=8;
r2=LD(u32,4,(0u+r6),6538297u);
r0=LD(u32,4,(28u+r2),6538299u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6538302u);r4=p;}
r1=r6;
ST(u32,4,(48u+r4),15u,6538305u);
ST(u32,4,(44u+r4),r3,6538313u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6538317u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6538323u,6538321u);r4=p;pc=t;goto out;}
L63c453:steps+=9;
r1=LD(u32,4,(76u+r4),6538323u);
ST(u32,4,(0u+X->fs),r1,6538327u);
{u32 x=LD(u32,4,r4,6538334u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6538335u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6538336u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6538337u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6538338u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6538342u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63c470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6538352u:goto L63c470;
case 6538409u:goto L63c4a9;
case 6538433u:goto L63c4c1;
case 6538442u:goto L63c4ca;
case 6538455u:goto L63c4d7;
case 6538481u:goto L63c4f1;
case 6538500u:goto L63c504;
case 6538510u:goto L63c50e;
case 6538513u:goto L63c511;
case 6538545u:goto L63c531;
case 6538575u:goto L63c54f;
case 6538589u:goto L63c55d;
case 6538599u:goto L63c567;
case 6538602u:goto L63c56a;
case 6538627u:goto L63c583;
case 6538630u:goto L63c586;
default:goto out_flags;}
L63c470:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6538352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6538358u);r4=p;}
{u32 x=7153152u,p=r4-4;ST(u32,4,p,x,6538360u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6538365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538371u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6538375u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6538376u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6538377u);r4=p;}
r0=LD(u32,4,(7721152u),6538378u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538385u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6538390u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4u+r6),6538400u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c586;
L63c4a9:steps+=6;
r7=LD(u32,4,(8u+r6),6538409u);
r0=r7;
ST(u32,4,(72u+r4),15u,6538414u);
ST(u32,4,(68u+r4),r3,6538422u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6538426u);
r2=(1u+r0);
L63c4c1:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6538433u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6538433u;goto out_flags;}goto L63c4c1;}
L63c4ca:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538444u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6538445u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6538455u,6538450u);r4=p;pc=t;goto out;}
L63c4d7:steps+=9;
ST(u32,4,(88u+r4),r3,6538455u);
r0=LD(u32,4,(4u+r6),6538459u);
r2=LD(u32,4,(7893980u),6538462u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6538468u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538469u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6538474u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6538475u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6538481u,6538476u);r4=p;pc=t;goto out;}
L63c4f1:steps+=4;
r7=16u;
ST(u32,4,(88u+r4),4294967295u,6538486u);
{u32 x=LD(u32,4,(72u+r4),6538494u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63c511;
L63c504:steps+=3;
r0=LD(u32,4,(52u+r4),6538500u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538504u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6538510u,6538505u);r4=p;pc=t;goto out;}
L63c50e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c511:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6538513u);r4=p;}
{u32 x=7417448u,p=r4-4;ST(u32,4,p,x,6538515u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6538524u);
ST(u32,4,(48u+r4),r3,6538532u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6538536u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6538545u,6538540u);r4=p;pc=t;goto out;}
L63c531:steps+=9;
ST(u32,4,(88u+r4),1u,6538545u);
r1=LD(u32,4,(7893980u),6538553u);
r2=LD(u32,4,(0u+r1),6538559u);
r2=LD(u32,4,(32u+r2),6538561u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6538564u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6538566u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538572u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6538575u,6538573u);r4=p;pc=t;goto out;}
L63c54f:steps+=3;
ST(u32,4,(88u+r4),4294967295u,6538575u);
{u32 x=LD(u32,4,(44u+r4),6538583u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63c56a;
L63c55d:steps+=3;
r0=LD(u32,4,(24u+r4),6538589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538593u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6538599u,6538594u);r4=p;pc=t;goto out;}
L63c567:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c56a:steps+=6;
r1=LD(u32,4,(4u+r6),6538602u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6538605u);r4=p;}
ST(u32,4,(48u+r4),15u,6538606u);
ST(u32,4,(44u+r4),r3,6538614u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6538618u);
{u32 t=6567664u,p=r4-4;ST(u32,4,p,6538627u,6538622u);r4=p;pc=t;goto out;}
L63c583:steps+=1;
ST(u32,4,(4u+r6),r3,6538627u);
L63c586:steps+=9;
r1=LD(u32,4,(80u+r4),6538630u);
ST(u32,4,(0u+X->fs),r1,6538634u);
{u32 x=LD(u32,4,r4,6538641u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6538642u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6538643u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6538644u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6538647u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6538648u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63c5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6538656u:goto L63c5a0;
case 6538687u:goto L63c5bf;
case 6538747u:goto L63c5fb;
case 6538757u:goto L63c605;
case 6538801u:goto L63c631;
case 6538832u:goto L63c650;
case 6538841u:goto L63c659;
case 6538854u:goto L63c666;
case 6538884u:goto L63c684;
case 6538910u:goto L63c69e;
case 6538940u:goto L63c6bc;
case 6538954u:goto L63c6ca;
case 6538967u:goto L63c6d7;
case 6538970u:goto L63c6da;
case 6539006u:goto L63c6fe;
case 6539019u:goto L63c70b;
case 6539022u:goto L63c70e;
case 6539050u:goto L63c72a;
case 6539060u:goto L63c734;
case 6539063u:goto L63c737;
case 6539089u:goto L63c751;
case 6539099u:goto L63c75b;
case 6539136u:goto L63c780;
case 6539150u:goto L63c78e;
case 6539154u:goto L63c792;
case 6539159u:goto L63c797;
case 6539172u:goto L63c7a4;
case 6539176u:goto L63c7a8;
case 6539181u:goto L63c7ad;
case 6539186u:goto L63c7b2;
case 6539191u:goto L63c7b7;
case 6539206u:goto L63c7c6;
case 6539212u:goto L63c7cc;
case 6539217u:goto L63c7d1;
case 6539220u:goto L63c7d4;
case 6539233u:goto L63c7e1;
case 6539241u:goto L63c7e9;
case 6539246u:goto L63c7ee;
case 6539300u:goto L63c824;
case 6539309u:goto L63c82d;
case 6539321u:goto L63c839;
case 6539338u:goto L63c84a;
case 6539360u:goto L63c860;
case 6539398u:goto L63c886;
case 6539432u:goto L63c8a8;
case 6539441u:goto L63c8b1;
case 6539461u:goto L63c8c5;
case 6539492u:goto L63c8e4;
case 6539498u:goto L63c8ea;
case 6539508u:goto L63c8f4;
case 6539511u:goto L63c8f7;
case 6539530u:goto L63c90a;
case 6539535u:goto L63c90f;
case 6539540u:goto L63c914;
case 6539543u:goto L63c917;
case 6539575u:goto L63c937;
default:goto out_flags;}
L63c5a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6538656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6538662u);r4=p;}
{u32 x=7144562u,p=r4-4;ST(u32,4,p,x,6538664u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6538669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538675u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6538676u);r4=p;}
r0=8396u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,6538687u,6538682u);r4=p;pc=t;goto out;}
L63c5bf:steps+=17;
r0=LD(u32,4,(7721152u),6538687u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8392u+r4),r0,6538694u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6538701u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6538702u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6538703u);r4=p;}
r0=LD(u32,4,(7721152u),6538704u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538711u);r4=p;}
r0=(8416u+r4);
ST(u32,4,(0u+X->fs),r0,6538719u);
r0=LD(u32,4,(7893980u),6538725u);
r0=LD(u32,4,(120u+r0),6538730u);
r6=r1;
r1=LD(u32,4,(8u+r0),6538735u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L63c75b;
L63c5fb:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r1),6538749u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c75b;
L63c605:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6538757u);r4=p;}
r7=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6538763u);r4=p;}
r1=(128u+r4);
ST(u32,4,(152u+r4),r7,6538775u);
ST(u32,4,(148u+r4),r3,6538782u);
ST(u8,1,(132u+r4),((r3>>0)&255u),6538789u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6538801u,6538796u);r4=p;pc=t;goto out;}
L63c631:steps+=8;
ST(u32,4,(8424u+r4),r3,6538801u);
r6=LD(u32,4,(8u+r6),6538808u);
r0=r6;
ST(u32,4,(88u+r4),r7,6538813u);
ST(u32,4,(84u+r4),r3,6538817u);
ST(u8,1,(68u+r4),((r3>>0)&255u),6538821u);
r2=(1u+r0);
r4=(0u+r4);
L63c650:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6538832u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6538832u;goto out_flags;}goto L63c650;}
L63c659:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538843u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6538844u);r4=p;}
r1=(72u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6538854u,6538849u);r4=p;pc=t;goto out;}
L63c666:steps+=6;
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6538858u);r4=p;}
r7=7417548u;
r6=(188u+r4);
ST(u8,1,(8428u+r4),1u,6538871u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6538884u,6538879u);r4=p;pc=t;goto out;}
L63c684:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538884u);r4=p;}
r7=7417472u;
r6=(164u+r4);
ST(u8,1,(8432u+r4),2u,6538897u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6538910u,6538905u);r4=p;pc=t;goto out;}
L63c69e:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(8424u+r4),3u,6538913u);
r1=LD(u32,4,(7893980u),6538921u);
r2=LD(u32,4,(0u+r1),6538927u);
r6=(120u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6538933u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6538934u);r4=p;}
r0=LD(u32,4,(8u+r2),6538935u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6538940u,6538938u);r4=p;pc=t;goto out;}
L63c6bc:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(180u+r4),6538945u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63c6da;
L63c6ca:steps+=3;
r1=LD(u32,4,(160u+r4),6538954u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6538961u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6538967u,6538962u);r4=p;pc=t;goto out;}
L63c6d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c6da:steps+=6;
{u32 x=LD(u32,4,(208u+r4),6538970u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(180u+r4),r7,6538982u);
ST(u32,4,(176u+r4),r3,6538989u);
ST(u8,1,(160u+r4),0u,6538996u);
if(cf)goto L63c70e;
L63c6fe:steps+=3;
r2=LD(u32,4,(188u+r4),6539006u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6539013u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6539019u,6539014u);r4=p;pc=t;goto out;}
L63c70b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c70e:steps+=5;
{u32 x=LD(u32,4,(88u+r4),6539022u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r4),r7,6539026u);
ST(u32,4,(204u+r4),r3,6539033u);
ST(u8,1,(188u+r4),0u,6539040u);
if(cf)goto L63c737;
L63c72a:steps+=3;
r0=LD(u32,4,(68u+r4),6539050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6539054u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6539060u,6539055u);r4=p;pc=t;goto out;}
L63c734:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c737:steps+=5;
{u32 x=LD(u32,4,(144u+r4),6539063u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,6539070u);
ST(u32,4,(84u+r4),r3,6539074u);
ST(u8,1,(68u+r4),0u,6539078u);
if(cf)goto L63c917;
L63c751:steps+=3;
r1=LD(u32,4,(124u+r4),6539089u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6539093u);r4=p;}
goto L63c90f;
L63c75b:steps+=11;
r7=LD(u32,4,(8u+r0),6539099u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),6539102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(16u+r6),6539105u);
r0=(12u+r6);
r6=LD(u32,4,(0u+r1),6539111u);
r3=r0;
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(28u+r4),r0,6539118u);
ST(u32,4,(24u+r4),r6,6539122u);
ST(u32,4,(20u+r4),r3,6539126u);
r3=(0u+r3);
L63c780:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r0),6539138u);
ST(u32,4,(152u+r4),r2,6539141u);
if(zf)goto L63c792;
L63c78e:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c797;
L63c792:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6539159u,6539154u);r4=p;pc=t;goto out;}
L63c797:steps+=2;
{u32 x=r6,y=(LD(u32,4,(152u+r4),6539159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63c917;
L63c7a4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c7ad;
L63c7a8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6539181u,6539176u);r4=p;pc=t;goto out;}
L63c7ad:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6539181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c7b7;
L63c7b2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6539191u,6539186u);r4=p;pc=t;goto out;}
L63c7b7:steps+=3;
r1=LD(u32,4,(7893980u),6539191u);
ST(u32,4,(32u+r4),r1,6539197u);
{u32 t=6561232u,p=r4-4;ST(u32,4,p,6539206u,6539201u);r4=p;pc=t;goto out;}
L63c7c6:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6539206u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63c7d1;
L63c7cc:steps+=2;
r0=LD(u32,4,(16u+r6),6539212u);
goto L63c7d4;
L63c7d1:steps+=1;
r0=(16u+r6);
L63c7d4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6539220u);r4=p;}
r0=LD(u32,4,(36u+r4),6539221u);
r0=LD(u32,4,(120u+r0),6539225u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6539233u,6539228u);r4=p;pc=t;goto out;}
L63c7e1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r3),6539236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63c7ee;
L63c7e9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6539246u,6539241u);r4=p;pc=t;goto out;}
L63c7ee:steps+=15;
r2=LD(u32,4,(7893980u),6539246u);
r0=LD(u32,4,(120u+r2),6539252u);
r1=LD(u32,4,(8u+r0),6539255u);
r6=LD(u32,4,(40u+r6),6539258u);
ST(u32,4,(0u+r1),4u,6539261u);
ST(u32,4,(8u+r1),r6,6539267u);
r3=16u;
{u32 x=LD(u32,4,(8u+r0),6539275u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6539275u);}
r6=LD(u32,4,(120u+r2),6539278u);
r2=LD(u32,4,(12u+r6),6539281u);
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(4294967280u+r2+(r1<<0)),6539289u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4294967280u+r2+(r1<<0));
if(!zf)goto L63c84a;
L63c824:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6539300u);r4=p;}
r0=r7;
{u32 t=6651232u,p=r4-4;ST(u32,4,p,6539309u,6539304u);r4=p;pc=t;goto out;}
L63c82d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(20u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,6539321u,6539316u);r4=p;pc=t;goto out;}
L63c839:steps+=4;
r6=LD(u32,4,(24u+r4),6539321u);
r3=LD(u32,4,(20u+r4),6539325u);
r0=LD(u32,4,(28u+r4),6539329u);
{if(steps>=X->end){pc=6539136u;goto out_flags;}goto L63c780;}
L63c84a:steps+=7;
r0=LD(u32,4,(0u+r0),6539338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6539340u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6539341u);r4=p;}
r1=(220u+r4);
{u32 x=7417592u,p=r4-4;ST(u32,4,p,x,6539349u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6539354u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6539360u,6539355u);r4=p;pc=t;goto out;}
L63c860:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6539365u);r4=p;}
r7=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6539371u);r4=p;}
r1=(100u+r4);
ST(u32,4,(124u+r4),r7,6539380u);
ST(u32,4,(120u+r4),r6,6539384u);
ST(u8,1,(104u+r4),0u,6539388u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6539398u,6539393u);r4=p;pc=t;goto out;}
L63c886:steps+=6;
ST(u32,4,(8424u+r4),4u,6539398u);
r0=(212u+r4);
ST(u32,4,(60u+r4),r7,6539416u);
ST(u32,4,(56u+r4),r6,6539420u);
ST(u8,1,(40u+r4),0u,6539424u);
r2=(1u+r0);
L63c8a8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6539432u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6539432u;goto out_flags;}goto L63c8a8;}
L63c8b1:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6539443u);r4=p;}
r2=(216u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6539451u);r4=p;}
r1=(44u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6539461u,6539456u);r4=p;pc=t;goto out;}
L63c8c5:steps+=9;
ST(u8,1,(8424u+r4),5u,6539461u);
r1=LD(u32,4,(7893980u),6539469u);
r0=LD(u32,4,(0u+r1),6539475u);
r0=LD(u32,4,(8u+r0),6539477u);
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6539484u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6539489u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6539492u,6539490u);r4=p;pc=t;goto out;}
L63c8e4:steps+=2;
{u32 x=LD(u32,4,(60u+r4),6539492u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63c8f7;
L63c8ea:steps+=3;
r1=LD(u32,4,(40u+r4),6539498u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6539502u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6539508u,6539503u);r4=p;pc=t;goto out;}
L63c8f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c8f7:steps+=5;
{u32 x=LD(u32,4,(116u+r4),6539511u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r7,6539515u);
ST(u32,4,(56u+r4),r6,6539519u);
ST(u8,1,(40u+r4),0u,6539523u);
if(cf)goto L63c917;
L63c90a:steps+=2;
r2=LD(u32,4,(96u+r4),6539530u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6539534u);r4=p;}
L63c90f:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6539540u,6539535u);r4=p;pc=t;goto out;}
L63c914:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63c917:steps+=9;
r1=LD(u32,4,(8416u+r4),6539543u);
ST(u32,4,(0u+X->fs),r1,6539550u);
{u32 x=LD(u32,4,r4,6539557u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6539558u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6539559u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6539560u);r4+=4;r3=x;}
r1=LD(u32,4,(8392u+r4),6539561u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6539575u,6539570u);r4=p;pc=t;goto out;}
L63c937:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6539577u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6539578u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63c940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6539584u:goto L63c940;
case 6539656u:goto L63c988;
case 6539666u:goto L63c992;
case 6539699u:goto L63c9b3;
case 6539728u:goto L63c9d0;
case 6539737u:goto L63c9d9;
case 6539750u:goto L63c9e6;
case 6539777u:goto L63ca01;
case 6539800u:goto L63ca18;
case 6539830u:goto L63ca36;
case 6539841u:goto L63ca41;
case 6539851u:goto L63ca4b;
case 6539854u:goto L63ca4e;
case 6539878u:goto L63ca66;
case 6539888u:goto L63ca70;
case 6539891u:goto L63ca73;
case 6539916u:goto L63ca8c;
case 6539926u:goto L63ca96;
case 6539929u:goto L63ca99;
case 6539948u:goto L63caac;
case 6539958u:goto L63cab6;
case 6539961u:goto L63cab9;
case 6539987u:goto L63cad3;
case 6540016u:goto L63caf0;
case 6540023u:goto L63caf7;
case 6540047u:goto L63cb0f;
case 6540051u:goto L63cb13;
case 6540058u:goto L63cb1a;
case 6540086u:goto L63cb36;
case 6540091u:goto L63cb3b;
case 6540097u:goto L63cb41;
case 6540111u:goto L63cb4f;
case 6540117u:goto L63cb55;
case 6540122u:goto L63cb5a;
case 6540125u:goto L63cb5d;
case 6540134u:goto L63cb66;
case 6540151u:goto L63cb77;
case 6540176u:goto L63cb90;
case 6540195u:goto L63cba3;
case 6540199u:goto L63cba7;
case 6540206u:goto L63cbae;
case 6540216u:goto L63cbb8;
case 6540223u:goto L63cbbf;
case 6540230u:goto L63cbc6;
case 6540254u:goto L63cbde;
case 6540261u:goto L63cbe5;
case 6540265u:goto L63cbe9;
case 6540273u:goto L63cbf1;
case 6540276u:goto L63cbf4;
case 6540284u:goto L63cbfc;
case 6540293u:goto L63cc05;
case 6540307u:goto L63cc13;
case 6540313u:goto L63cc19;
case 6540318u:goto L63cc1e;
case 6540321u:goto L63cc21;
case 6540330u:goto L63cc2a;
case 6540353u:goto L63cc41;
case 6540360u:goto L63cc48;
case 6540379u:goto L63cc5b;
case 6540411u:goto L63cc7b;
case 6540427u:goto L63cc8b;
case 6540432u:goto L63cc90;
case 6540437u:goto L63cc95;
case 6540440u:goto L63cc98;
case 6540449u:goto L63cca1;
case 6540466u:goto L63ccb2;
case 6540479u:goto L63ccbf;
case 6540498u:goto L63ccd2;
case 6540504u:goto L63ccd8;
case 6540509u:goto L63ccdd;
case 6540512u:goto L63cce0;
case 6540521u:goto L63cce9;
case 6540561u:goto L63cd11;
default:goto out_flags;}
L63c940:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6539584u);r4=p;}
{u32 x=7144448u,p=r4-4;ST(u32,4,p,x,6539586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6539591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6539597u);r4=p;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6539604u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6539605u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6539606u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6539607u);r4=p;}
r0=LD(u32,4,(7721152u),6539608u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6539615u);r4=p;}
r0=(148u+r4);
ST(u32,4,(0u+X->fs),r0,6539623u);
r3=r1;
ST(u32,4,(32u+r4),r3,6539631u);
r1=LD(u32,4,(7893980u),6539635u);
r2=LD(u32,4,(120u+r1),6539641u);
r0=LD(u32,4,(8u+r2),6539644u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L63cad3;
L63c988:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r0),6539658u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63cad3;
L63c992:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6539666u);r4=p;}
r5=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6539672u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),r5,6539681u);
ST(u32,4,(92u+r4),r6,6539685u);
ST(u8,1,(76u+r4),0u,6539689u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6539699u,6539694u);r4=p;pc=t;goto out;}
L63c9b3:steps+=8;
ST(u32,4,(156u+r4),r6,6539699u);
r1=LD(u32,4,(8u+r3),6539706u);
r0=r1;
ST(u32,4,(56u+r4),r6,6539711u);
ST(u32,4,(60u+r4),r5,6539715u);
ST(u8,1,(40u+r4),0u,6539719u);
r6=(1u+r0);

L63c9d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6539728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6539728u;goto out_flags;}goto L63c9d0;}
L63c9d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6539739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6539740u);r4=p;}
r1=(44u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6539750u,6539745u);r4=p;pc=t;goto out;}
L63c9e6:steps+=6;
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6539754u);r4=p;}
r7=7417548u;
r6=(124u+r4);
ST(u8,1,(160u+r4),1u,6539764u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6539777u,6539772u);r4=p;pc=t;goto out;}
L63ca01:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6539777u);r4=p;}
r7=7417672u;
r6=(100u+r4);
ST(u8,1,(164u+r4),2u,6539787u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6539800u,6539795u);r4=p;pc=t;goto out;}
L63ca18:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(156u+r4),3u,6539803u);
r1=LD(u32,4,(7893980u),6539811u);
r2=LD(u32,4,(0u+r1),6539817u);
r6=(64u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6539823u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6539824u);r4=p;}
r0=LD(u32,4,(8u+r2),6539825u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6539830u,6539828u);r4=p;pc=t;goto out;}
L63ca36:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(116u+r4),6539835u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63ca4e;
L63ca41:steps+=3;
r1=LD(u32,4,(96u+r4),6539841u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6539845u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6539851u,6539846u);r4=p;pc=t;goto out;}
L63ca4b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63ca4e:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(144u+r4),6539856u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r5,6539863u);
ST(u32,4,(112u+r4),r7,6539867u);
ST(u8,1,(96u+r4),0u,6539871u);
if(cf)goto L63ca73;
L63ca66:steps+=3;
r2=LD(u32,4,(124u+r4),6539878u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6539882u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6539888u,6539883u);r4=p;pc=t;goto out;}
L63ca70:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63ca73:steps+=5;
{u32 x=LD(u32,4,(60u+r4),6539891u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r5,6539895u);
ST(u32,4,(140u+r4),r7,6539902u);
ST(u8,1,(124u+r4),0u,6539909u);
if(cf)goto L63ca99;
L63ca8c:steps+=3;
r0=LD(u32,4,(40u+r4),6539916u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6539920u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6539926u,6539921u);r4=p;pc=t;goto out;}
L63ca96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63ca99:steps+=5;
{u32 x=LD(u32,4,(88u+r4),6539929u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r5,6539933u);
ST(u32,4,(56u+r4),r7,6539937u);
ST(u8,1,(40u+r4),0u,6539941u);
if(cf)goto L63cab9;
L63caac:steps+=3;
r1=LD(u32,4,(68u+r4),6539948u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6539952u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6539958u,6539953u);r4=p;pc=t;goto out;}
L63cab6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63cab9:steps+=9;
r1=LD(u32,4,(148u+r4),6539961u);
ST(u32,4,(0u+X->fs),r1,6539968u);
{u32 x=LD(u32,4,r4,6539975u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6539976u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6539977u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6539978u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6539979u);r4+=4;r3=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6539986u);r4+=4;goto out;}
L63cad3:steps+=8;
r7=LD(u32,4,(8u+r2),6539987u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),6539990u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(28u+r4),r7,6539998u);
ST(u32,4,(24u+r4),r5,6540002u);
ST(u32,4,(20u+r4),r5,6540006u);
r3=(0u+r3);
L63caf0:steps+=3;
r0=LD(u32,4,(28u+r3),6540016u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63cb0f;
L63caf7:steps+=9;
r6=LD(u32,4,(32u+r3),6540023u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6540033u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6540033u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63cb0f:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6539961u;goto out_flags;}goto L63cab9;}
L63cb13:steps+=3;
r0=LD(u32,4,(28u+r3),6540051u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63cb36;
L63cb1a:steps+=11;
r6=LD(u32,4,(32u+r3),6540058u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6540068u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6540068u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63cb41;
L63cb36:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6540091u,6540086u);r4=p;pc=t;goto out;}
L63cb3b:steps+=1;
r1=LD(u32,4,(7893980u),6540091u);
L63cb41:steps+=4;
r5=LD(u32,4,(28u+r3),6540097u);
{u32 x=r5,y=(LD(u32,4,(20u+r4),6540100u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,6540111u,6540106u);r4=p;pc=t;goto out;}
L63cb4f:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6540111u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63cb5a;
L63cb55:steps+=2;
r0=LD(u32,4,(4u+r5),6540117u);
goto L63cb5d;
L63cb5a:steps+=1;
r0=(4u+r5);
L63cb5d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6540125u);r4=p;}
r0=LD(u32,4,(120u+r6),6540126u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6540134u,6540129u);r4=p;pc=t;goto out;}
L63cb66:steps+=5;
r2=LD(u32,4,(7893980u),6540134u);
r0=LD(u32,4,(120u+r2),6540140u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6540143u);r4=p;}
r0=r7;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6540151u,6540146u);r4=p;pc=t;goto out;}
L63cb77:steps+=8;
r1=LD(u32,4,(7893980u),6540151u);
r2=LD(u32,4,(120u+r1),6540157u);
r0=LD(u32,4,(8u+r2),6540160u);
{u32 x=r0,y=(LD(u32,4,(12u+r2),6540163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63cba7;
L63cb90:steps+=5;
r6=LD(u32,4,(12u+r2),6540176u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r6+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r2),6540186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63ccbf;
L63cba3:steps+=2;
r2=r0;
goto L63cbf4;
L63cba7:steps+=2;
{u32 x=r0,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63cbb8;
L63cbae:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r2),6540209u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
goto L63cbf4;
L63cbb8:steps+=2;
{u32 x=r0,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63cbf1;
L63cbbf:steps+=2;
{u32 x=r0,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63cbe9;
L63cbc6:steps+=8;
r6=LD(u32,4,(12u+r2),6540230u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=LD(u32,4,(8u+r6),6540236u);
r2=4294957294u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u8,1,(7u+r6),6540246u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63cbe5;
L63cbde:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L63cbf4;
L63cbe5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L63cbf4;
L63cbe9:steps+=3;
r2=LD(u32,4,(16u+r2),6540265u);
{u32 x=r2,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L63cbf4;
L63cbf1:steps+=1;
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L63cbf4:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ccbf;
L63cbfc:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6540284u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ccbf;
L63cc05:steps+=4;
r0=LD(u32,4,(120u+r1),6540293u);
{u32 x=LD(u32,4,(8u+r0),6540296u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6540296u);}
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,6540307u,6540302u);r4=p;pc=t;goto out;}
L63cc13:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6540307u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63cc1e;
L63cc19:steps+=2;
r0=LD(u32,4,(4u+r5),6540313u);
goto L63cc21;
L63cc1e:steps+=1;
r0=(4u+r5);
L63cc21:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6540321u);r4=p;}
r0=LD(u32,4,(120u+r6),6540322u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6540330u,6540325u);r4=p;pc=t;goto out;}
L63cc2a:steps+=7;
r1=LD(u32,4,(7893980u),6540330u);
r6=LD(u32,4,(120u+r1),6540336u);
r0=LD(u32,4,(16u+r6),6540339u);
r2=LD(u32,4,(60u+r0),6540342u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6540348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63cc48;
L63cc41:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6540360u,6540355u);r4=p;pc=t;goto out;}
L63cc48:steps+=6;
r3=LD(u32,4,(8u+r6),6540360u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6540363u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6540365u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r3),6u,6540368u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6540379u,6540374u);r4=p;pc=t;goto out;}
L63cc5b:steps+=9;
r1=LD(u32,4,(7893980u),6540379u);
ST(u32,4,(8u+r3),r0,6540385u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6540388u);r4=p;}
r7=LD(u32,4,(40u+r4),6540389u);
r3=16u;
{u32 x=LD(u32,4,(8u+r6),6540398u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6540398u);}
r6=LD(u32,4,(120u+r1),6540401u);
r0=r7;
{u32 t=6651232u,p=r4-4;ST(u32,4,p,6540411u,6540406u);r4=p;pc=t;goto out;}
L63cc7b:steps+=4;
r1=LD(u32,4,(7893980u),6540411u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,6540427u,6540422u);r4=p;pc=t;goto out;}
L63cc8b:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6540427u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63cc95;
L63cc90:steps+=2;
r0=LD(u32,4,(4u+r5),6540432u);
goto L63cc98;
L63cc95:steps+=1;
r0=(4u+r5);
L63cc98:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6540440u);r4=p;}
r0=LD(u32,4,(120u+r6),6540441u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6540449u,6540444u);r4=p;pc=t;goto out;}
L63cca1:steps+=5;
r2=LD(u32,4,(7893980u),6540449u);
r0=LD(u32,4,(120u+r2),6540455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6540458u);r4=p;}
r0=r7;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6540466u,6540461u);r4=p;pc=t;goto out;}
L63ccb2:steps+=3;
r1=LD(u32,4,(7893980u),6540466u);
r3=LD(u32,4,(40u+r4),6540472u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63ccbf:steps+=6;
r0=LD(u32,4,(120u+r1),6540479u);
r6=LD(u32,4,(8u+r0),6540482u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),6540485u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r1;
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=6561232u,p=r4-4;ST(u32,4,p,6540498u,6540493u);r4=p;pc=t;goto out;}
L63ccd2:steps+=2;
{u32 x=LD(u32,4,(52u+r5),6540498u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63ccdd;
L63ccd8:steps+=2;
r0=LD(u32,4,(32u+r5),6540504u);
goto L63cce0;
L63ccdd:steps+=1;
r0=(32u+r5);
L63cce0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6540512u);r4=p;}
r0=LD(u32,4,(120u+r7),6540513u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6540521u,6540516u);r4=p;pc=t;goto out;}
L63cce9:steps+=11;
r2=LD(u32,4,(7893980u),6540521u);
r0=LD(u32,4,(120u+r2),6540527u);
r1=LD(u32,4,(8u+r0),6540530u);
r5=LD(u32,4,(56u+r5),6540533u);
ST(u32,4,(0u+r1),4u,6540536u);
ST(u32,4,(8u+r1),r5,6540542u);
{u32 x=LD(u32,4,(8u+r0),6540545u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6540545u);}
r0=r6;
r6=LD(u32,4,(120u+r2),6540551u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6540554u);r4=p;}
{u32 t=6651232u,p=r4-4;ST(u32,4,p,6540561u,6540556u);r4=p;pc=t;goto out;}
L63cd11:steps+=9;
r1=LD(u32,4,(7893980u),6540561u);
r0=LD(u32,4,(120u+r1),6540567u);
{u32 x=LD(u32,4,(32u+r4),6540570u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6540570u);}
{u32 x=LD(u32,4,(8u+r0),6540575u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6540575u);}
r5=LD(u32,4,(32u+r4),6540579u);
r7=LD(u32,4,(36u+r4),6540583u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),6540590u),y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6540590u);}
{if(steps>=X->end){pc=6540016u;goto out_flags;}goto L63caf0;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63cd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6540608u:goto L63cd40;
case 6540671u:goto L63cd7f;
case 6540704u:goto L63cda0;
case 6540721u:goto L63cdb1;
case 6540732u:goto L63cdbc;
case 6540736u:goto L63cdc0;
case 6540745u:goto L63cdc9;
case 6540763u:goto L63cddb;
case 6540773u:goto L63cde5;
case 6540776u:goto L63cde8;
case 6540822u:goto L63ce16;
case 6540827u:goto L63ce1b;
case 6540832u:goto L63ce20;
case 6540834u:goto L63ce22;
case 6540845u:goto L63ce2d;
case 6540854u:goto L63ce36;
case 6540862u:goto L63ce3e;
case 6540914u:goto L63ce72;
case 6540922u:goto L63ce7a;
case 6540959u:goto L63ce9f;
case 6540996u:goto L63cec4;
case 6541024u:goto L63cee0;
case 6541030u:goto L63cee6;
case 6541040u:goto L63cef0;
case 6541043u:goto L63cef3;
case 6541066u:goto L63cf0a;
case 6541076u:goto L63cf14;
case 6541100u:goto L63cf2c;
case 6541122u:goto L63cf42;
case 6541155u:goto L63cf63;
case 6541170u:goto L63cf72;
case 6541180u:goto L63cf7c;
case 6541183u:goto L63cf7f;
case 6541217u:goto L63cfa1;
case 6541229u:goto L63cfad;
case 6541254u:goto L63cfc6;
case 6541277u:goto L63cfdd;
case 6541289u:goto L63cfe9;
case 6541303u:goto L63cff7;
case 6541314u:goto L63d002;
case 6541344u:goto L63d020;
case 6541377u:goto L63d041;
case 6541398u:goto L63d056;
case 6541409u:goto L63d061;
case 6541413u:goto L63d065;
case 6541422u:goto L63d06e;
case 6541440u:goto L63d080;
case 6541450u:goto L63d08a;
case 6541453u:goto L63d08d;
case 6541499u:goto L63d0bb;
case 6541504u:goto L63d0c0;
case 6541509u:goto L63d0c5;
case 6541511u:goto L63d0c7;
case 6541522u:goto L63d0d2;
case 6541531u:goto L63d0db;
case 6541539u:goto L63d0e3;
case 6541589u:goto L63d115;
case 6541598u:goto L63d11e;
case 6541616u:goto L63d130;
case 6541638u:goto L63d146;
case 6541666u:goto L63d162;
case 6541672u:goto L63d168;
case 6541682u:goto L63d172;
case 6541685u:goto L63d175;
case 6541716u:goto L63d194;
case 6541726u:goto L63d19e;
case 6541750u:goto L63d1b6;
case 6541772u:goto L63d1cc;
case 6541806u:goto L63d1ee;
case 6541820u:goto L63d1fc;
case 6541830u:goto L63d206;
case 6541833u:goto L63d209;
case 6541871u:goto L63d22f;
case 6541883u:goto L63d23b;
case 6541908u:goto L63d254;
case 6541931u:goto L63d26b;
case 6541943u:goto L63d277;
case 6541955u:goto L63d283;
default:goto out_flags;}
L63cd40:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6540608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6540614u);r4=p;}
{u32 x=7153104u,p=r4-4;ST(u32,4,p,x,6540616u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6540621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6540627u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6540631u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6540632u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6540633u);r4=p;}
r0=LD(u32,4,(7721152u),6540634u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6540641u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,6540646u);
r3=r1;
ST(u32,4,(16u+r4),r3,6540654u);
r0=LD(u32,4,(20u+r3),6540658u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63cff7;
L63cd7f:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6540671u);r4=p;}
{u32 x=7306304u,p=r4-4;ST(u32,4,p,x,6540673u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6540682u);
ST(u32,4,(52u+r4),r6,6540690u);
ST(u8,1,(36u+r4),0u,6540694u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6540704u,6540699u);r4=p;pc=t;goto out;}
L63cda0:steps+=4;
ST(u32,4,(120u+r4),r6,6540704u);
r1=LD(u32,4,(7893980u),6540708u);
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,6540721u,6540716u);r4=p;pc=t;goto out;}
L63cdb1:steps+=3;
{u32 x=LD(u32,4,(48u+r4),6540721u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),6540726u);
if(!cf)goto L63cdc0;
L63cdbc:steps+=1;
r0=(28u+r4);
L63cdc0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6540736u);r4=p;}
r0=LD(u32,4,(120u+r7),6540737u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6540745u,6540740u);r4=p;pc=t;goto out;}
L63cdc9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(120u+r4),4294967295u,6540748u);
{u32 x=LD(u32,4,(48u+r4),6540756u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63cde8;
L63cddb:steps+=3;
r0=LD(u32,4,(28u+r4),6540763u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6540767u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6540773u,6540768u);r4=p;pc=t;goto out;}
L63cde5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63cde8:steps+=12;
r1=LD(u32,4,(7893980u),6540776u);
ST(u32,4,(44u+r4),r6,6540782u);
ST(u32,4,(48u+r4),15u,6540786u);
ST(u8,1,(28u+r4),0u,6540794u);
r0=LD(u32,4,(120u+r1),6540799u);
r7=LD(u32,4,(8u+r0),6540802u);
r6=LD(u32,4,(72u+r0),6540805u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r0,6540811u);
r0=LD(u32,4,(0u+r7),6540815u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L63ce36;
L63ce16:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L63ce22;
L63ce1b:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6540832u,6540827u);r4=p;pc=t;goto out;}
L63ce20:steps+=1;
goto L63ce3e;
L63ce22:steps+=4;
r2=LD(u32,4,(8u+r7),6540834u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6540837u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6540845u,6540840u);r4=p;pc=t;goto out;}
L63ce2d:steps+=3;
r3=LD(u32,4,(20u+r4),6540845u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L63ce3e;
L63ce36:steps+=2;
r7=LD(u32,4,(8u+r7),6540854u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6540862u,6540857u);r4=p;pc=t;goto out;}
L63ce3e:steps+=16;
r2=LD(u32,4,(0u+r0),6540862u);
r1=LD(u32,4,(20u+r4),6540864u);
r1=LD(u32,4,(8u+r1),6540868u);
r7=16u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6540878u);
r2=LD(u32,4,(8u+r0),6540880u);
ST(u32,4,(8u+r1),r2,6540883u);
r0=LD(u32,4,(12u+r0),6540886u);
ST(u32,4,(12u+r1),r0,6540889u);
r1=LD(u32,4,(7893980u),6540892u);
r0=LD(u32,4,(120u+r1),6540898u);
r1=LD(u32,4,(8u+r0),6540901u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L63cf2c;
L63ce72:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6540914u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63cf2c;
L63ce7a:steps+=9;
{u32 x=LD(u32,4,(8u+r0),6540922u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6540922u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6540926u);r4=p;}
r3=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6540932u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r3,6540941u);
ST(u32,4,(80u+r4),r6,6540945u);
ST(u8,1,(64u+r4),0u,6540949u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6540959u,6540954u);r4=p;pc=t;goto out;}
L63ce9f:steps+=8;
ST(u32,4,(120u+r4),1u,6540959u);
{u32 x=68u,p=r4-4;ST(u32,4,p,x,6540967u);r4=p;}
{u32 x=7417752u,p=r4-4;ST(u32,4,p,x,6540969u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r3,6540978u);
ST(u32,4,(52u+r4),r6,6540982u);
ST(u8,1,(36u+r4),0u,6540986u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6540996u,6540991u);r4=p;pc=t;goto out;}
L63cec4:steps+=9;
ST(u8,1,(120u+r4),2u,6540996u);
r1=LD(u32,4,(7893980u),6541001u);
r2=LD(u32,4,(0u+r1),6541007u);
r2=LD(u32,4,(8u+r2),6541009u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541016u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541021u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6541024u,6541022u);r4=p;pc=t;goto out;}
L63cee0:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6541024u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63cef3;
L63cee6:steps+=3;
r0=LD(u32,4,(28u+r4),6541030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541034u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6541040u,6541035u);r4=p;pc=t;goto out;}
L63cef0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63cef3:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6541043u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r3,6541047u);
ST(u32,4,(44u+r4),r6,6541051u);
ST(u8,1,(28u+r4),0u,6541055u);
if(cf)goto L63d283;
L63cf0a:steps+=3;
r1=LD(u32,4,(56u+r4),6541066u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6541070u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6541076u,6541071u);r4=p;pc=t;goto out;}
L63cf14:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(112u+r4),6541079u);
ST(u32,4,(0u+X->fs),r1,6541083u);
{u32 x=LD(u32,4,r4,6541090u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6541091u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6541092u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6541093u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6541096u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6541097u);r4+=8;goto out;}
L63cf2c:steps+=7;
r7=LD(u32,4,(8u+r0),6541100u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),6541103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(8u+r3),6541106u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6541109u);r4=p;}
r1=(56u+r4);
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6541122u,6541117u);r4=p;pc=t;goto out;}
L63cf42:steps+=9;
r0=LD(u32,4,(8u+r5),6541122u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6541125u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541126u);r4=p;}
r1=(60u+r4);
ST(u32,4,(128u+r4),3u,6541131u);
r2=LD(u32,4,(7893980u),6541142u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6541148u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6541149u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6541155u,6541150u);r4=p;pc=t;goto out;}
L63cf63:steps+=3;
ST(u32,4,(120u+r4),4294967295u,6541155u);
{u32 x=LD(u32,4,(76u+r4),6541163u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63cf7f;
L63cf72:steps+=3;
r0=LD(u32,4,(56u+r4),6541170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541174u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6541180u,6541175u);r4=p;pc=t;goto out;}
L63cf7c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63cf7f:steps+=8;
r1=LD(u32,4,(7893980u),6541183u);
ST(u32,4,(76u+r4),15u,6541189u);
ST(u32,4,(72u+r4),r6,6541197u);
ST(u8,1,(56u+r4),0u,6541201u);
r2=LD(u32,4,(120u+r1),6541206u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6541209u);r4=p;}
r0=r7;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6541217u,6541212u);r4=p;pc=t;goto out;}
L63cfa1:steps+=5;
r0=LD(u32,4,(0u+r3),6541217u);
r2=LD(u32,4,(20u+r0),6541219u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6541229u,6541227u);r4=p;pc=t;goto out;}
L63cfad:steps+=7;
r1=LD(u32,4,(7893980u),6541229u);
r0=LD(u32,4,(120u+r1),6541235u);
{u32 x=LD(u32,4,(8u+r0),6541238u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6541238u);}
r0=LD(u32,4,(8u+r3),6541242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541245u);r4=p;}
r0=LD(u32,4,(120u+r1),6541246u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6541254u,6541249u);r4=p;pc=t;goto out;}
L63cfc6:steps+=6;
r1=LD(u32,4,(7893980u),6541254u);
r2=LD(u32,4,(120u+r1),6541260u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6541266u);r4=p;}
r0=4294957294u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6541277u,6541272u);r4=p;pc=t;goto out;}
L63cfdd:steps+=5;
r0=LD(u32,4,(0u+r3),6541277u);
r2=LD(u32,4,(20u+r0),6541279u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6541289u,6541287u);r4=p;pc=t;goto out;}
L63cfe9:steps+=4;
r0=LD(u32,4,(7893980u),6541289u);
r0=LD(u32,4,(120u+r0),6541294u);
{u32 x=LD(u32,4,(8u+r0),6541297u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6541297u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63cff7:steps+=3;
r0=LD(u32,4,(28u+r3),6541303u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63d283;
L63d002:steps+=10;
r1=LD(u32,4,(32u+r3),6541314u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6541324u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6541324u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L63d283;
L63d020:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6541344u);r4=p;}
{u32 x=7306304u,p=r4-4;ST(u32,4,p,x,6541346u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6541355u);
ST(u32,4,(52u+r4),r6,6541363u);
ST(u8,1,(36u+r4),0u,6541367u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6541377u,6541372u);r4=p;pc=t;goto out;}
L63d041:steps+=4;
ST(u32,4,(120u+r4),4u,6541377u);
r1=LD(u32,4,(7893980u),6541385u);
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,6541398u,6541393u);r4=p;pc=t;goto out;}
L63d056:steps+=3;
{u32 x=LD(u32,4,(48u+r4),6541398u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),6541403u);
if(!cf)goto L63d065;
L63d061:steps+=1;
r0=(28u+r4);
L63d065:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541413u);r4=p;}
r0=LD(u32,4,(120u+r7),6541414u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6541422u,6541417u);r4=p;pc=t;goto out;}
L63d06e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(120u+r4),4294967295u,6541425u);
{u32 x=LD(u32,4,(48u+r4),6541433u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63d08d;
L63d080:steps+=3;
r2=LD(u32,4,(28u+r4),6541440u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6541444u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6541450u,6541445u);r4=p;pc=t;goto out;}
L63d08a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63d08d:steps+=12;
r0=LD(u32,4,(7893980u),6541453u);
ST(u32,4,(44u+r4),r6,6541458u);
ST(u32,4,(48u+r4),15u,6541462u);
ST(u8,1,(28u+r4),0u,6541470u);
r0=LD(u32,4,(120u+r0),6541475u);
r7=LD(u32,4,(8u+r0),6541478u);
r1=LD(u32,4,(4294967280u+r7),6541481u);
r6=LD(u32,4,(72u+r0),6541484u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r0,6541493u);
if(zf)goto L63d0db;
L63d0bb:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L63d0c7;
L63d0c0:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6541509u,6541504u);r4=p;pc=t;goto out;}
L63d0c5:steps+=1;
goto L63d0e3;
L63d0c7:steps+=4;
r1=LD(u32,4,(8u+r7),6541511u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6541514u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6541522u,6541517u);r4=p;pc=t;goto out;}
L63d0d2:steps+=3;
r3=LD(u32,4,(20u+r4),6541522u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L63d0e3;
L63d0db:steps+=2;
r7=LD(u32,4,(8u+r7),6541531u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6541539u,6541534u);r4=p;pc=t;goto out;}
L63d0e3:steps+=15;
r2=LD(u32,4,(20u+r4),6541539u);
r1=LD(u32,4,(8u+r2),6541543u);
r2=LD(u32,4,(0u+r0),6541546u);
r7=16u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6541555u);
r2=LD(u32,4,(8u+r0),6541557u);
ST(u32,4,(8u+r1),r2,6541560u);
r0=LD(u32,4,(12u+r0),6541563u);
ST(u32,4,(12u+r1),r0,6541566u);
r1=LD(u32,4,(7893980u),6541569u);
r0=LD(u32,4,(120u+r1),6541575u);
r1=LD(u32,4,(8u+r0),6541578u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L63d1b6;
L63d115:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6541589u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d1b6;
L63d11e:steps+=4;
{u32 x=LD(u32,4,(8u+r0),6541598u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6541598u);}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6541602u);r4=p;}
r1=(28u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6541616u,6541611u);r4=p;pc=t;goto out;}
L63d130:steps+=4;
{u32 x=7417752u,p=r4-4;ST(u32,4,p,x,6541616u);r4=p;}
r1=(56u+r4);
ST(u32,4,(124u+r4),5u,6541625u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6541638u,6541633u);r4=p;pc=t;goto out;}
L63d146:steps+=9;
ST(u8,1,(120u+r4),6u,6541638u);
r1=LD(u32,4,(7893980u),6541643u);
r2=LD(u32,4,(0u+r1),6541649u);
r2=LD(u32,4,(8u+r2),6541651u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541658u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541663u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6541666u,6541664u);r4=p;pc=t;goto out;}
L63d162:steps+=2;
{u32 x=LD(u32,4,(76u+r4),6541666u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63d175;
L63d168:steps+=3;
r0=LD(u32,4,(56u+r4),6541672u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541676u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6541682u,6541677u);r4=p;pc=t;goto out;}
L63d172:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63d175:steps+=5;
{u32 x=LD(u32,4,(48u+r4),6541685u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,6541689u);
ST(u32,4,(72u+r4),0u,6541697u);
ST(u8,1,(56u+r4),0u,6541705u);
if(cf)goto L63d283;
L63d194:steps+=3;
r1=LD(u32,4,(28u+r4),6541716u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6541720u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6541726u,6541721u);r4=p;pc=t;goto out;}
L63d19e:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(112u+r4),6541729u);
ST(u32,4,(0u+X->fs),r1,6541733u);
{u32 x=LD(u32,4,r4,6541740u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6541741u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6541742u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6541743u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6541746u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6541747u);r4+=8;goto out;}
L63d1b6:steps+=7;
r6=LD(u32,4,(8u+r0),6541750u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),6541753u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(8u+r3),6541756u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6541759u);r4=p;}
r1=(84u+r4);
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6541772u,6541767u);r4=p;pc=t;goto out;}
L63d1cc:steps+=9;
r0=LD(u32,4,(8u+r5),6541772u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6541775u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541777u);r4=p;}
r1=(88u+r4);
ST(u32,4,(128u+r4),7u,6541782u);
r2=LD(u32,4,(7893980u),6541793u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6541799u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6541800u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6541806u,6541801u);r4=p;pc=t;goto out;}
L63d1ee:steps+=3;
ST(u32,4,(120u+r4),4294967295u,6541806u);
{u32 x=LD(u32,4,(104u+r4),6541814u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63d209;
L63d1fc:steps+=3;
r0=LD(u32,4,(84u+r4),6541820u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541824u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6541830u,6541825u);r4=p;pc=t;goto out;}
L63d206:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63d209:steps+=8;
r1=LD(u32,4,(7893980u),6541833u);
ST(u32,4,(104u+r4),15u,6541839u);
ST(u32,4,(100u+r4),0u,6541847u);
ST(u8,1,(84u+r4),0u,6541855u);
r2=LD(u32,4,(120u+r1),6541860u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6541863u);r4=p;}
r0=r6;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6541871u,6541866u);r4=p;pc=t;goto out;}
L63d22f:steps+=5;
r0=LD(u32,4,(0u+r3),6541871u);
r2=LD(u32,4,(24u+r0),6541873u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6541883u,6541881u);r4=p;pc=t;goto out;}
L63d23b:steps+=7;
r1=LD(u32,4,(7893980u),6541883u);
r0=LD(u32,4,(120u+r1),6541889u);
{u32 x=LD(u32,4,(8u+r0),6541892u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6541892u);}
r0=LD(u32,4,(8u+r3),6541896u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541899u);r4=p;}
r0=LD(u32,4,(120u+r1),6541900u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6541908u,6541903u);r4=p;pc=t;goto out;}
L63d254:steps+=6;
r1=LD(u32,4,(7893980u),6541908u);
r2=LD(u32,4,(120u+r1),6541914u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6541920u);r4=p;}
r0=4294957294u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6541931u,6541926u);r4=p;pc=t;goto out;}
L63d26b:steps+=5;
r0=LD(u32,4,(0u+r3),6541931u);
r2=LD(u32,4,(24u+r0),6541933u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6541943u,6541941u);r4=p;pc=t;goto out;}
L63d277:steps+=3;
r0=LD(u32,4,(7893980u),6541943u);
r0=LD(u32,4,(120u+r0),6541948u);
{u32 x=LD(u32,4,(8u+r0),6541951u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6541951u);}
L63d283:steps+=9;
r1=LD(u32,4,(112u+r4),6541955u);
ST(u32,4,(0u+X->fs),r1,6541959u);
{u32 x=LD(u32,4,r4,6541966u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6541967u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6541968u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6541969u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6541972u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6541973u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63d2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6541984u:goto L63d2a0;
case 6542040u:goto L63d2d8;
case 6542063u:goto L63d2ef;
case 6542095u:goto L63d30f;
case 6542127u:goto L63d32f;
case 6542155u:goto L63d34b;
case 6542166u:goto L63d356;
case 6542176u:goto L63d360;
case 6542179u:goto L63d363;
case 6542197u:goto L63d375;
case 6542207u:goto L63d37f;
case 6542210u:goto L63d382;
case 6542224u:goto L63d390;
case 6542233u:goto L63d399;
case 6542246u:goto L63d3a6;
case 6542270u:goto L63d3be;
case 6542272u:goto L63d3c0;
case 6542321u:goto L63d3f1;
case 6542325u:goto L63d3f5;
case 6542352u:goto L63d410;
case 6542361u:goto L63d419;
case 6542374u:goto L63d426;
case 6542403u:goto L63d443;
case 6542421u:goto L63d455;
case 6542431u:goto L63d45f;
case 6542434u:goto L63d462;
case 6542464u:goto L63d480;
case 6542473u:goto L63d489;
case 6542486u:goto L63d496;
case 6542507u:goto L63d4ab;
case 6542517u:goto L63d4b5;
case 6542521u:goto L63d4b9;
case 6542530u:goto L63d4c2;
case 6542543u:goto L63d4cf;
case 6542553u:goto L63d4d9;
case 6542556u:goto L63d4dc;
case 6542602u:goto L63d50a;
case 6542633u:goto L63d529;
case 6542642u:goto L63d532;
case 6542651u:goto L63d53b;
case 6542665u:goto L63d549;
case 6542674u:goto L63d552;
case 6542681u:goto L63d559;
case 6542686u:goto L63d55e;
case 6542703u:goto L63d56f;
case 6542719u:goto L63d57f;
case 6542750u:goto L63d59e;
case 6542759u:goto L63d5a7;
case 6542768u:goto L63d5b0;
case 6542782u:goto L63d5be;
case 6542791u:goto L63d5c7;
case 6542798u:goto L63d5ce;
case 6542803u:goto L63d5d3;
case 6542820u:goto L63d5e4;
case 6542856u:goto L63d608;
case 6542895u:goto L63d62f;
case 6542906u:goto L63d63a;
case 6542913u:goto L63d641;
case 6542923u:goto L63d64b;
case 6542926u:goto L63d64e;
case 6542928u:goto L63d650;
default:goto out_flags;}
L63d2a0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6541984u);r4=p;}
{u32 x=7153000u,p=r4-4;ST(u32,4,p,x,6541986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6541991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6541997u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6542001u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6542002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6542003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6542004u);r4=p;}
r0=LD(u32,4,(7721152u),6542005u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6542012u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,6542017u);
r5=r1;
ST(u32,4,(20u+r4),r5,6542025u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r5),6542031u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d3a6;
L63d2d8:steps+=5;
r0=LD(u32,4,(7893980u),6542040u);
r0=LD(u32,4,(120u+r0),6542045u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(132u+r4),6542051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6542063u,6542058u);r4=p;pc=t;goto out;}
L63d2ef:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6542063u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6542069u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r6,6542078u);
ST(u32,4,(80u+r4),r3,6542082u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6542086u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6542095u,6542090u);r4=p;pc=t;goto out;}
L63d30f:steps+=8;
ST(u32,4,(116u+r4),r3,6542095u);
{u32 x=68u,p=r4-4;ST(u32,4,p,x,6542099u);r4=p;}
{u32 x=7417824u,p=r4-4;ST(u32,4,p,x,6542101u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r6,6542110u);
ST(u32,4,(52u+r4),r3,6542114u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6542118u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6542127u,6542122u);r4=p;pc=t;goto out;}
L63d32f:steps+=9;
ST(u8,1,(116u+r4),1u,6542127u);
r1=LD(u32,4,(7893980u),6542132u);
r2=LD(u32,4,(0u+r1),6542138u);
r2=LD(u32,4,(8u+r2),6542140u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6542147u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6542152u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6542155u,6542153u);r4=p;pc=t;goto out;}
L63d34b:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(48u+r4),6542160u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63d363;
L63d356:steps+=3;
r0=LD(u32,4,(28u+r4),6542166u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6542170u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6542176u,6542171u);r4=p;pc=t;goto out;}
L63d360:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63d363:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6542179u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,6542183u);
ST(u32,4,(44u+r4),r3,6542187u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6542191u);
if(cf)goto L63d382;
L63d375:steps+=3;
r1=LD(u32,4,(56u+r4),6542197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6542201u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6542207u,6542202u);r4=p;pc=t;goto out;}
L63d37f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63d382:steps+=4;
r0=LD(u32,4,(124u+r4),6542210u);
r1=r0;
r2=7u;
r1=(0u+r1);
L63d390:steps+=4;
ST(u32,4,(0u+r1),r3,6542224u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf){if(steps>=X->end){pc=6542224u;goto out_flags;}goto L63d390;}
L63d399:steps+=3;
ST(u32,4,(128u+r0),r3,6542233u);
ST(u32,4,(0u+r0),r3,6542239u);
goto L63d650;
L63d3a6:steps+=6;
r7=LD(u32,4,(7893980u),6542246u);
r0=LD(u32,4,(120u+r7),6542252u);
r6=LD(u32,4,(132u+r4),6542255u);
{u32 x=LD(u32,4,(8u+r0),6542262u),y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6542262u);}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63d3f5;
L63d3be:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L63d3c0:steps+=18;
r0=LD(u32,4,(120u+r7),6542272u);
r1=LD(u32,4,(8u+r0),6542275u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(4294967248u+r0),6542282u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r5,6542293u);
r5=LD(u32,4,(4u+r0),6542295u);
ST(u32,4,(4u+r1),r5,6542298u);
r5=LD(u32,4,(8u+r0),6542301u);
ST(u32,4,(8u+r1),r5,6542304u);
r0=LD(u32,4,(12u+r0),6542307u);
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r1),r0,6542316u);
if(!zf){if(steps>=X->end){pc=6542272u;goto out_flags;}goto L63d3c0;}
L63d3f1:steps+=1;
r5=LD(u32,4,(20u+r4),6542321u);
L63d3f5:steps+=7;
r1=LD(u32,4,(8u+r5),6542325u);
r0=r1;
ST(u32,4,(76u+r4),15u,6542330u);
ST(u32,4,(72u+r4),r3,6542338u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6542342u);
r6=(1u+r0);
r1=(0u+r1);
L63d410:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6542352u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6542352u;goto out_flags;}goto L63d410;}
L63d419:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6542363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6542364u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6542374u,6542369u);r4=p;pc=t;goto out;}
L63d426:steps+=9;
ST(u32,4,(116u+r4),4u,6542374u);
r1=LD(u32,4,(4u+r5),6542382u);
r0=LD(u32,4,(7893980u),6542385u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6542390u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6542391u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6542396u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6542397u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6542403u,6542398u);r4=p;pc=t;goto out;}
L63d443:steps+=5;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=16u;
ST(u32,4,(116u+r4),r7,6542411u);
{u32 x=LD(u32,4,(76u+r4),6542415u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63d462;
L63d455:steps+=3;
r1=LD(u32,4,(56u+r4),6542421u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6542425u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6542431u,6542426u);r4=p;pc=t;goto out;}
L63d45f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63d462:steps+=7;
r2=LD(u32,4,(128u+r4),6542434u);
r0=r2;
ST(u32,4,(48u+r4),15u,6542443u);
ST(u32,4,(44u+r4),r3,6542451u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6542455u);
r6=(1u+r0);
r7=r7;
L63d480:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6542464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6542464u;goto out_flags;}goto L63d480;}
L63d489:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6542475u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6542476u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6542486u,6542481u);r4=p;pc=t;goto out;}
L63d496:steps+=4;
ST(u32,4,(116u+r4),5u,6542486u);
r1=LD(u32,4,(7893980u),6542494u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,6542507u,6542502u);r4=p;pc=t;goto out;}
L63d4ab:steps+=3;
{u32 x=LD(u32,4,(48u+r4),6542507u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),6542511u);
if(!cf)goto L63d4b9;
L63d4b5:steps+=1;
r0=(28u+r4);
L63d4b9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6542521u);r4=p;}
r0=LD(u32,4,(120u+r6),6542522u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6542530u,6542525u);r4=p;pc=t;goto out;}
L63d4c2:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(116u+r4),r7,6542533u);
{u32 x=LD(u32,4,(48u+r4),6542537u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63d4dc;
L63d4cf:steps+=3;
r2=LD(u32,4,(28u+r4),6542543u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6542547u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6542553u,6542548u);r4=p;pc=t;goto out;}
L63d4d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63d4dc:steps+=10;
r5=LD(u32,4,(7893980u),6542556u);
r7=4294967293u;
{u32 x=r7,y=(LD(u32,4,(132u+r4),6542567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(48u+r4),15u,6542574u);
ST(u32,4,(44u+r4),r3,6542582u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6542586u);
r6=LD(u32,4,(120u+r5),6542590u);
r0=r7;
r1=r6;
{u32 t=6648592u,p=r4-4;ST(u32,4,p,6542602u,6542597u);r4=p;pc=t;goto out;}
L63d50a:steps+=10;
r1=LD(u32,4,(8u+r6),6542602u);
r2=LD(u32,4,(4294967280u+r1),6542605u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r2,6542617u);
r2=LD(u32,4,(8u+r1),6542619u);
ST(u32,4,(8u+r0),r2,6542622u);
r1=LD(u32,4,(12u+r1),6542625u);
ST(u32,4,(12u+r0),r1,6542628u);
if(!(sf^of))goto L63d56f;
L63d529:steps+=3;
r0=LD(u32,4,(8u+r6),6542633u);
{u32 x=LD(u32,4,(4294967280u+r0),6542636u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63d56f;
L63d532:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6542642u);
{u32 x=LD(u8,1,(5u+r2),6542645u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63d56f;
L63d53b:steps+=5;
r0=LD(u32,4,(20u+r6),6542651u);
r1=LD(u32,4,(0u+r0),6542654u);
r0=LD(u32,4,(4294967288u+r1),6542656u);
{u32 x=LD(u8,1,(5u+r0),6542659u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63d56f;
L63d549:steps+=3;
r1=LD(u32,4,(16u+r6),6542665u);
{u32 x=LD(u8,1,(17u+r1),6542668u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d55e;
L63d552:steps+=3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6542674u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6542675u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6542681u,6542676u);r4=p;pc=t;goto out;}
L63d559:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L63d56f;
L63d55e:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r1),6542686u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r0),6542689u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r2>>0)&255u),6542700u);
L63d56f:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6542703u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6542703u);}
r6=LD(u32,4,(120u+r5),6542707u);
r0=r7;
r1=r6;
{u32 t=6648592u,p=r4-4;ST(u32,4,p,6542719u,6542714u);r4=p;pc=t;goto out;}
L63d57f:steps+=10;
r1=LD(u32,4,(8u+r6),6542719u);
r2=LD(u32,4,(4294967280u+r1),6542722u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r2,6542734u);
r2=LD(u32,4,(8u+r1),6542736u);
ST(u32,4,(8u+r0),r2,6542739u);
r1=LD(u32,4,(12u+r1),6542742u);
ST(u32,4,(12u+r0),r1,6542745u);
if(!(sf^of))goto L63d5e4;
L63d59e:steps+=3;
r0=LD(u32,4,(8u+r6),6542750u);
{u32 x=LD(u32,4,(4294967280u+r0),6542753u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63d5e4;
L63d5a7:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6542759u);
{u32 x=LD(u8,1,(5u+r2),6542762u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63d5e4;
L63d5b0:steps+=5;
r0=LD(u32,4,(20u+r6),6542768u);
r1=LD(u32,4,(0u+r0),6542771u);
r0=LD(u32,4,(4294967288u+r1),6542773u);
{u32 x=LD(u8,1,(5u+r0),6542776u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63d5e4;
L63d5be:steps+=3;
r1=LD(u32,4,(16u+r6),6542782u);
{u32 x=LD(u8,1,(17u+r1),6542785u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d5d3;
L63d5c7:steps+=3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6542791u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6542792u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6542798u,6542793u);r4=p;pc=t;goto out;}
L63d5ce:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L63d5e4;
L63d5d3:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r1),6542803u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r0),6542806u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r2>>0)&255u),6542817u);
L63d5e4:steps+=8;
{u32 x=LD(u32,4,(8u+r6),6542820u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6542820u);}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6542824u);r4=p;}
{u32 x=7417896u,p=r4-4;ST(u32,4,p,x,6542826u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),15u,6542835u);
ST(u32,4,(108u+r4),r3,6542843u);
ST(u8,1,(92u+r4),((r3>>0)&255u),6542847u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6542856u,6542851u);r4=p;pc=t;goto out;}
L63d608:steps+=11;
r0=LD(u32,4,(132u+r4),6542856u);
ST(u32,4,(116u+r4),6u,6542863u);
r1=LD(u32,4,(7893980u),6542871u);
r2=LD(u32,4,(0u+r1),6542877u);
r2=LD(u32,4,(32u+r2),6542879u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6542882u);r4=p;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6542887u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6542892u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6542895u,6542893u);r4=p;pc=t;goto out;}
L63d62f:steps+=4;
r6=LD(u32,4,(124u+r4),6542895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6542899u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6542900u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,6542906u,6542901u);r4=p;pc=t;goto out;}
L63d63a:steps+=2;
{u32 x=LD(u32,4,(104u+r4),6542906u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63d64e;
L63d641:steps+=3;
r0=LD(u32,4,(84u+r4),6542913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6542917u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6542923u,6542918u);r4=p;pc=t;goto out;}
L63d64b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63d64e:steps+=1;
r0=r6;
L63d650:steps+=9;
r1=LD(u32,4,(108u+r4),6542928u);
ST(u32,4,(0u+X->fs),r1,6542932u);
{u32 x=LD(u32,4,r4,6542939u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6542940u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6542941u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6542942u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6542943u);r4+=4;r3=x;}
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6542947u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63d670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6542960u:goto L63d670;
case 6542979u:goto L63d683;
case 6542984u:goto L63d688;
case 6542998u:goto L63d696;
case 6542999u:goto L63d697;
case 6543006u:goto L63d69e;
case 6543011u:goto L63d6a3;
case 6543030u:goto L63d6b6;
case 6543031u:goto L63d6b7;
case 6543046u:goto L63d6c6;
default:goto out_flags;}
L63d670:steps+=6;
r0=LD(u32,4,(8u+r4),6542960u);
r0=LD(u32,4,(12u+r0),6542964u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6542970u);
{u32 x=LD(u8,1,(7u+r0),6542973u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63d688;
L63d683:steps+=2;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L63d697;
L63d688:steps+=6;
r0=LD(u32,4,(4u+r4),6542984u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r1),6542990u);
r2=LD(u32,4,(4u+r2),6542992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6542995u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6542998u,6542996u);r4=p;pc=t;goto out;}
L63d696:steps+=1;
{pc=LD(u32,4,r4,6542998u);r4+=4;goto out;}
L63d697:steps+=3;
r1=LD(u32,4,(0u+r0),6542999u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L63d6b7;
L63d69e:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6542984u;goto out_flags;}goto L63d688;}
L63d6a3:steps+=7;
r1=LD(u32,4,(8u+r0),6543011u);
r2=LD(u32,4,(16u+r1),6543014u);
r0=LD(u32,4,(4u+r4),6543017u);
r2=LD(u32,4,(4u+r2),6543021u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6543027u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6543030u,6543028u);r4=p;pc=t;goto out;}
L63d6b6:steps+=1;
{pc=LD(u32,4,r4,6543030u);r4+=4;goto out;}
L63d6b7:steps+=6;
r1=LD(u32,4,(8u+r0),6543031u);
r2=LD(u32,4,(0u+r1),6543034u);
r0=LD(u32,4,(4u+r4),6543036u);
r2=LD(u32,4,(4u+r2),6543040u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6543043u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6543046u,6543044u);r4=p;pc=t;goto out;}
L63d6c6:steps+=1;
{pc=LD(u32,4,r4,6543046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63d6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6543056u:goto L63d6d0;
case 6543075u:goto L63d6e3;
case 6543082u:goto L63d6ea;
case 6543088u:goto L63d6f0;
case 6543093u:goto L63d6f5;
case 6543104u:goto L63d700;
default:goto out_flags;}
L63d6d0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6543056u);r4=p;}
r1=LD(u32,4,(7893980u),6543057u);
r0=LD(u32,4,(0u+r1),6543063u);
r0=LD(u32,4,(32u+r0),6543065u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6543068u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6543070u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6543072u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6543075u,6543073u);r4=p;pc=t;goto out;}
L63d6e3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6543075u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6543076u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,6543082u,6543077u);r4=p;pc=t;goto out;}
L63d6ea:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6543084u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6543085u);r4+=4;goto out;}
L63d6f0:steps+=1;
{u32 t=6543168u,p=r4-4;ST(u32,4,p,6543093u,6543088u);r4=p;pc=t;goto out;}
L63d6f5:steps+=3;
r0=LD(u32,4,(8127928u),6543093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6543098u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6543104u,6543099u);r4=p;pc=t;goto out;}
L63d700:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8127928u),0u,6543107u);
{pc=LD(u32,4,r4,6543117u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63d710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6543120u:goto L63d710;
case 6543147u:goto L63d72b;
case 6543154u:goto L63d732;
default:goto out_flags;}
L63d710:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6543120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8127928u),6543126u);
r2=LD(u32,4,(4u+r0),6543131u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6543134u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6543135u);r4=p;}
r7=(4u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6543139u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6543140u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6543141u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,6543147u,6543142u);r4=p;pc=t;goto out;}
L63d72b:steps+=2;
r6=r0;
{u32 t=6543232u,p=r4-4;ST(u32,4,p,6543154u,6543149u);r4=p;pc=t;goto out;}
L63d732:steps+=8;
ST(u32,4,(0u+r7),r6,6543154u);
r0=LD(u32,4,(4u+r6),6543156u);
{u32 x=LD(u32,4,r4,6543159u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,6543160u);
{u32 x=LD(u32,4,r4,6543162u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6543165u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6543166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63d740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6543168u:goto L63d740;
case 6543205u:goto L63d765;
case 6543206u:goto L63d766;
case 6543214u:goto L63d76e;
case 6543227u:goto L63d77b;
case 6543228u:goto L63d77c;
default:goto out_flags;}
L63d740:steps+=8;
r1=LD(u32,4,(8127928u),6543168u);
r0=LD(u32,4,(0u+r1),6543174u);
ST(u32,4,(0u+r1),r1,6543176u);
r1=LD(u32,4,(8127928u),6543178u);
ST(u32,4,(4u+r1),r1,6543184u);
{u32 x=r0,y=(LD(u32,4,(8127928u),6543187u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8127932u),0u,6543193u);
if(zf)goto L63d77c;
L63d765:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6543205u);r4=p;}
L63d766:steps+=3;
r6=LD(u32,4,(0u+r0),6543206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6543208u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6543214u,6543209u);r4=p;pc=t;goto out;}
L63d76e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(8127928u),6543217u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=6543206u;goto out_flags;}goto L63d766;}
L63d77b:steps+=1;
{u32 x=LD(u32,4,r4,6543227u);r4+=4;r6=x;}
L63d77c:steps+=1;
{pc=LD(u32,4,r4,6543228u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63d780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6543232u:goto L63d780;
case 6543283u:goto L63d7b3;
case 6543320u:goto L63d7d8;
case 6543342u:goto L63d7ee;
case 6543365u:goto L63d805;
default:goto out_flags;}
L63d780:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6543232u);r4=p;}
{u32 x=7087528u,p=r4-4;ST(u32,4,p,x,6543234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6543239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6543245u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6543249u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6543256u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,6543261u);
r0=1073741823u;
{u32 x=r0,y=(LD(u32,4,(8127932u),6543272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63d805;
L63d7b3:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6543283u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,6543285u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6543294u);
ST(u32,4,(32u+r4),0u,6543302u);
ST(u8,1,(16u+r4),0u,6543310u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6543320u,6543315u);r4=p;pc=t;goto out;}
L63d7d8:steps+=5;
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6543324u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,6543329u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6543342u,6543337u);r4=p;pc=t;goto out;}
L63d7ee:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6543342u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6543351u);r4=p;}
ST(u32,4,(40u+r4),7231132u,6543352u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6543365u,6543360u);r4=p;pc=t;goto out;}
L63d805:steps+=6;
{u32 x=LD(u32,4,(8127932u),6543365u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8127932u),z,6543365u);}
r1=LD(u32,4,(72u+r4),6543372u);
ST(u32,4,(0u+X->fs),r1,6543376u);
{u32 x=LD(u32,4,r4,6543383u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6543387u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63d820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6543392u:goto L63d820;
case 6543411u:goto L63d833;
case 6543413u:goto L63d835;
case 6543418u:goto L63d83a;
case 6543424u:goto L63d840;
case 6543429u:goto L63d845;
case 6543432u:goto L63d848;
case 6543442u:goto L63d852;
case 6543449u:goto L63d859;
case 6543459u:goto L63d863;
case 6543467u:goto L63d86b;
case 6543472u:goto L63d870;
case 6543477u:goto L63d875;
case 6543482u:goto L63d87a;
case 6543488u:goto L63d880;
case 6543493u:goto L63d885;
case 6543496u:goto L63d888;
case 6543506u:goto L63d892;
case 6543513u:goto L63d899;
case 6543518u:goto L63d89e;
case 6543533u:goto L63d8ad;
default:goto out_flags;}
L63d820:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6543392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6543393u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6543394u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6543395u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r7),6543398u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r5,6543405u);
if(!(sf^of))goto L63d863;
L63d833:steps+=1;
if((cf|zf))goto L63d83a;
L63d835:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6543418u,6543413u);r4=p;pc=t;goto out;}
L63d83a:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6543418u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63d845;
L63d840:steps+=2;
r0=LD(u32,4,(4u+r7),6543424u);
goto L63d848;
L63d845:steps+=1;
r0=(4u+r7);
L63d848:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r5<<0)),6543432u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6543436u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6543442u,6543437u);r4=p;pc=t;goto out;}
L63d852:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63d863;
L63d859:steps+=4;
r0=LD(u32,4,(20u+r7),6543449u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6543411u;goto out_flags;}goto L63d833;}
L63d863:steps+=3;
r3=LD(u32,4,(20u+r7),6543459u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(sf)goto L63d89e;
L63d86b:steps+=1;
goto L63d870;
L63d870:steps+=2;
{u32 x=r3,y=(LD(u32,4,(20u+r7),6543472u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63d87a;
L63d875:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6543482u,6543477u);r4=p;pc=t;goto out;}
L63d87a:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6543482u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63d885;
L63d880:steps+=2;
r0=LD(u32,4,(4u+r7),6543488u);
goto L63d888;
L63d885:steps+=1;
r0=(4u+r7);
L63d888:steps+=3;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r3<<0)),6543496u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6543500u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6543506u,6543501u);r4=p;pc=t;goto out;}
L63d892:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63d89e;
L63d899:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!sf){if(steps>=X->end){pc=6543472u;goto out_flags;}goto L63d870;}
L63d89e:steps+=6;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6543523u);r4=p;}
r1=r5;
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6543533u,6543528u);r4=p;pc=t;goto out;}
L63d8ad:steps+=6;
r0=r6;
{u32 x=LD(u32,4,r4,6543535u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6543536u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6543537u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6543538u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6543539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63d8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6543552u:goto L63d8c0;
case 6543562u:goto L63d8ca;
case 6543566u:goto L63d8ce;
case 6543568u:goto L63d8d0;
case 6543573u:goto L63d8d5;
case 6543582u:goto L63d8de;
case 6543586u:goto L63d8e2;
case 6543588u:goto L63d8e4;
case 6543593u:goto L63d8e9;
case 6543598u:goto L63d8ee;
case 6543604u:goto L63d8f4;
case 6543606u:goto L63d8f6;
case 6543616u:goto L63d900;
case 6543632u:goto L63d910;
case 6543634u:goto L63d912;
default:goto out_flags;}
L63d8c0:steps+=5;
r0=LD(u32,4,(20u+r3),6543552u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6543555u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63d912;
L63d8ca:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6543562u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6543563u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L63d8ce:steps+=1;
if((cf|zf))goto L63d8d5;
L63d8d0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6543573u,6543568u);r4=p;pc=t;goto out;}
L63d8d5:steps+=3;
{u32 x=LD(u32,4,(24u+r3),6543573u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4u+r3);
if(cf)goto L63d8e2;
L63d8de:steps+=2;
r5=LD(u32,4,(0u+r7),6543582u);
goto L63d8e4;
L63d8e2:steps+=1;
r5=r7;
L63d8e4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r3),6543588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63d8ee;
L63d8e9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6543598u,6543593u);r4=p;pc=t;goto out;}
L63d8ee:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6543598u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63d8f6;
L63d8f4:steps+=1;
r7=LD(u32,4,(0u+r7),6543604u);
L63d8f6:steps+=3;
r0=LD(u8,1,(0u+r6+(r5<<0)),6543606u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6543610u);r4=p;}
{u32 t=6905258u,p=r4-4;ST(u32,4,p,6543616u,6543611u);r4=p;pc=t;goto out;}
L63d900:steps+=6;
ST(u8,1,(0u+r7+(r6<<0)),((r0>>0)&255u),6543616u);
r0=LD(u32,4,(20u+r3),6543619u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6543566u;goto out_flags;}goto L63d8ce;}
L63d910:steps+=2;
{u32 x=LD(u32,4,r4,6543632u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6543633u);r4+=4;r5=x;}
L63d912:steps+=2;
{u32 x=LD(u32,4,r4,6543634u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6543635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63d920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6543648u:goto L63d920;
case 6543658u:goto L63d92a;
case 6543701u:goto L63d955;
case 6543709u:goto L63d95d;
case 6543719u:goto L63d967;
case 6543734u:goto L63d976;
case 6543744u:goto L63d980;
case 6543753u:goto L63d989;
case 6543760u:goto L63d990;
case 6543767u:goto L63d997;
case 6543776u:goto L63d9a0;
case 6543786u:goto L63d9aa;
case 6543796u:goto L63d9b4;
case 6543803u:goto L63d9bb;
case 6543808u:goto L63d9c0;
case 6543814u:goto L63d9c6;
case 6543818u:goto L63d9ca;
case 6543821u:goto L63d9cd;
case 6543826u:goto L63d9d2;
case 6543840u:goto L63d9e0;
case 6543846u:goto L63d9e6;
case 6543854u:goto L63d9ee;
case 6543867u:goto L63d9fb;
case 6543872u:goto L63da00;
case 6543881u:goto L63da09;
case 6543890u:goto L63da12;
case 6543900u:goto L63da1c;
case 6543919u:goto L63da2f;
case 6543927u:goto L63da37;
case 6543939u:goto L63da43;
case 6543950u:goto L63da4e;
case 6543952u:goto L63da50;
case 6543957u:goto L63da55;
case 6543960u:goto L63da58;
case 6543968u:goto L63da60;
case 6544000u:goto L63da80;
case 6544009u:goto L63da89;
case 6544024u:goto L63da98;
case 6544042u:goto L63daaa;
default:goto out_flags;}
L63d920:steps+=2;
r0=100008u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,6543658u,6543653u);r4=p;pc=t;goto out;}
L63d92a:steps+=11;
r0=LD(u32,4,(7721152u),6543658u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100004u+r4),r0,6543665u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6543672u);r4=p;}
r5=LD(u32,4,(100016u+r4),6543673u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6543680u);r4=p;}
r6=r1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6543683u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),0u,6543687u);
if(zf)goto L63da2f;
L63d955:steps+=2;
{u32 x=((r0>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63da2f;
L63d95d:steps+=2;
{u32 x=LD(u8,1,(1u+r6),6543709u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63da2f;
L63d967:steps+=4;
r0=(12u+r4);
{u32 x=100000u,p=r4-4;ST(u32,4,p,x,6543723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6543728u);r4=p;}
{u32 t=6916529u,p=r4-4;ST(u32,4,p,6543734u,6543729u);r4=p;pc=t;goto out;}
L63d976:steps+=3;
r0=(20u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L63d980:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6543744u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6543744u;goto out_flags;}goto L63d980;}
L63d989:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6543757u);r4=p;}
if(((sf^of)|zf))goto L63d9b4;
L63d990:steps+=2;
{u32 x=LD(u8,1,(15u+r4+(r0<<0)),6543760u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63d9b4;
L63d997:steps+=3;
r7=(16u+r4);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=r7;
L63d9a0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6543776u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6543776u;goto out_flags;}goto L63d9a0;}
L63d9aa:steps+=2;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(7357052u),6543786u)))<<0)&65535u);
ST(u16,2,(0u+r7),((r1>>0)&65535u),6543793u);
L63d9b4:steps+=3;
{u32 x=LD(u8,1,(0u+r6),6543796u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(!zf)goto L63d9fb;
L63d9bb:steps+=1;
goto L63d9c0;
L63d9c0:steps+=2;
{u32 x=LD(u8,1,(1u+r2),6543808u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63d9fb;
L63d9c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63d9cd;
L63d9ca:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63d9cd:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63d9ee;
L63d9d2:steps+=3;
r1=(16u+r4);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L63d9e0:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r0<<0)),6543840u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63d9ee;
L63d9e6:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6543840u;goto out_flags;}goto L63d9e0;}
L63d9ee:steps+=4;
{u32 x=r2,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(0u+r2),6543857u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4+(r0<<0)),0u,6543860u);
if(zf){if(steps>=X->end){pc=6543808u;goto out_flags;}goto L63d9c0;}
L63d9fb:steps+=2;
r0=r2;
r1=(0u+r1);
L63da00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6543872u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6543872u;goto out_flags;}goto L63da00;}
L63da09:steps+=3;
r7=(16u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L63da12:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6543890u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6543890u;goto out_flags;}goto L63da12;}
L63da1c:steps+=9;
r1=r0;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6543907u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6543907u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6543914u;if(X->exec(X->cpu,87,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 6543914u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6543916u);r4+=4;r7=x;}
goto L63da43;
L63da2f:steps+=3;
r2=(12u+r4);
r0=r6;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L63da37:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6543927u)))<<0)&255u);
ST(u8,1,(0u+r2+(r0<<0)),((r1>>0)&255u),6543929u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6543927u;goto out_flags;}goto L63da37;}
L63da43:steps+=3;
{u32 x=LD(u8,1,(12u+r4),6543939u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(12u+r4);
if(zf)goto L63da60;
L63da4e:steps+=1;
r7=r7;
L63da50:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6543952u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63da58;
L63da55:steps+=1;
ST(u8,1,(0u+r0),92u,6543957u);
L63da58:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),6543963u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6543952u;goto out_flags;}goto L63da50;}
L63da60:steps+=6;
r0=(12u+r4);
ST(u32,4,(24u+r5),15u,6543972u);
ST(u32,4,(20u+r5),0u,6543979u);
ST(u8,1,(4u+r5),0u,6543986u);
r2=(1u+r0);
r4=(0u+r4);
L63da80:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6544000u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6544000u;goto out_flags;}goto L63da80;}
L63da89:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6544011u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6544016u);r4=p;}
r1=r5;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6544024u,6544019u);r4=p;pc=t;goto out;}
L63da98:steps+=6;
r1=LD(u32,4,(100012u+r4),6544024u);
{u32 x=LD(u32,4,r4,6544031u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6544034u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6544042u,6544037u);r4=p;pc=t;goto out;}
L63daaa:steps+=2;
{u32 x=r4,y=(100008u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6544048u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63dac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6544064u:goto L63dac0;
case 6544090u:goto L63dada;
case 6544108u:goto L63daec;
case 6544112u:goto L63daf0;
case 6544114u:goto L63daf2;
case 6544128u:goto L63db00;
case 6544133u:goto L63db05;
case 6544139u:goto L63db0b;
case 6544142u:goto L63db0e;
case 6544155u:goto L63db1b;
default:goto out_flags;}
L63dac0:steps+=9;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6544067u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6544074u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6544078u);r4=p;}
r0=(4u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6544083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6544084u);r4=p;}
{u32 t=6543648u,p=r4-4;ST(u32,4,p,6544090u,6544085u);r4=p;pc=t;goto out;}
L63dada:steps+=6;
r7=LD(u32,4,(36u+r4),6544090u);
r3=LD(u32,4,(16u+r4),6544094u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!cf)goto L63daf0;
L63daec:steps+=1;
r1=(12u+r4);
L63daf0:steps+=1;
r2=r6;
L63daf2:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6544114u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),6544116u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6544114u;goto out_flags;}goto L63daf2;}
L63db00:steps+=2;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63db0e;
L63db05:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6544133u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6544139u,6544134u);r4=p;pc=t;goto out;}
L63db0b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63db0e:steps+=5;
r1=LD(u32,4,(36u+r4),6544142u);
{u32 x=LD(u32,4,r4,6544146u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6544147u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6544155u,6544150u);r4=p;pc=t;goto out;}
L63db1b:steps+=2;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6544158u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63db20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6544160u:goto L63db20;
case 6544248u:goto L63db78;
case 6544253u:goto L63db7d;
case 6544258u:goto L63db82;
case 6544261u:goto L63db85;
case 6544266u:goto L63db8a;
case 6544271u:goto L63db8f;
case 6544276u:goto L63db94;
case 6544284u:goto L63db9c;
case 6544289u:goto L63dba1;
case 6544294u:goto L63dba6;
case 6544299u:goto L63dbab;
case 6544304u:goto L63dbb0;
case 6544307u:goto L63dbb3;
case 6544313u:goto L63dbb9;
case 6544324u:goto L63dbc4;
case 6544330u:goto L63dbca;
case 6544337u:goto L63dbd1;
case 6544363u:goto L63dbeb;
case 6544369u:goto L63dbf1;
case 6544374u:goto L63dbf6;
case 6544379u:goto L63dbfb;
case 6544382u:goto L63dbfe;
case 6544410u:goto L63dc1a;
default:goto out_flags;}
L63db20:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6544160u);r4=p;}
{u32 x=7071240u,p=r4-4;ST(u32,4,p,x,6544162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6544167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6544173u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6544177u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6544184u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6544188u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6544189u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6544190u);r4=p;}
r0=LD(u32,4,(7721152u),6544191u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6544198u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6544203u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r1;
ST(u32,4,(16u+r4),r3,6544213u);
ST(u32,4,(44u+r4),15u,6544217u);
ST(u32,4,(40u+r4),r3,6544225u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6544229u);
ST(u32,4,(60u+r4),r3,6544233u);
r0=LD(u32,4,(20u+r7),6544237u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(16u+r3);
if(cf)goto L63db94;
L63db78:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6544248u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63db82;
L63db7d:steps+=2;
r1=LD(u32,4,(4u+r7),6544253u);
goto L63db85;
L63db82:steps+=1;
r1=(4u+r7);
L63db85:steps+=2;
{u32 x=LD(u8,1,(0u+r1),6544261u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63db94;
L63db8a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63db94;
L63db8f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6544276u,6544271u);r4=p;pc=t;goto out;}
L63db94:steps+=3;
r0=LD(u32,4,(20u+r7),6544276u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63dbd1;
L63db9c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63dba6;
L63dba1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6544294u,6544289u);r4=p;pc=t;goto out;}
L63dba6:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6544294u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63dbb0;
L63dbab:steps+=2;
r0=LD(u32,4,(4u+r7),6544299u);
goto L63dbb3;
L63dbb0:steps+=1;
r0=(4u+r7);
L63dbb3:steps+=2;
{u32 x=LD(u8,1,(1u+r0),6544307u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63dbd1;
L63dbb9:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6544313u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6544324u,6544319u);r4=p;pc=t;goto out;}
L63dbc4:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6544324u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63dbfe;
L63dbca:steps+=3;
r0=LD(u32,4,(24u+r4),6544330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6544334u);r4=p;}
goto L63dbf6;
L63dbd1:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6544337u);r4=p;}
ST(u32,4,(24u+r6),15u,6544338u);
ST(u32,4,(20u+r6),r3,6544345u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6544348u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),6544355u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6544363u,6544358u);r4=p;pc=t;goto out;}
L63dbeb:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6544363u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63dbfe;
L63dbf1:steps+=2;
r1=LD(u32,4,(24u+r4),6544369u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6544373u);r4=p;}
L63dbf6:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6544379u,6544374u);r4=p;pc=t;goto out;}
L63dbfb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63dbfe:steps+=10;
r0=r6;
r1=LD(u32,4,(52u+r4),6544384u);
ST(u32,4,(0u+X->fs),r1,6544388u);
{u32 x=LD(u32,4,r4,6544395u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6544396u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6544397u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6544398u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),6544399u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6544410u,6544405u);r4=p;pc=t;goto out;}
L63dc1a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6544413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63dc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6544416u:goto L63dc20;
case 6544532u:goto L63dc94;
case 6544574u:goto L63dcbe;
case 6544598u:goto L63dcd6;
case 6544622u:goto L63dcee;
case 6544647u:goto L63dd07;
case 6544654u:goto L63dd0e;
case 6544686u:goto L63dd2e;
case 6544696u:goto L63dd38;
case 6544715u:goto L63dd4b;
case 6544729u:goto L63dd59;
case 6544742u:goto L63dd66;
case 6544745u:goto L63dd69;
case 6544776u:goto L63dd88;
case 6544789u:goto L63dd95;
case 6544792u:goto L63dd98;
case 6544823u:goto L63ddb7;
case 6544833u:goto L63ddc1;
case 6544836u:goto L63ddc4;
case 6544865u:goto L63dde1;
case 6544875u:goto L63ddeb;
case 6544901u:goto L63de05;
case 6544922u:goto L63de1a;
case 6544940u:goto L63de2c;
case 6544953u:goto L63de39;
case 6544956u:goto L63de3c;
case 6544984u:goto L63de58;
case 6545005u:goto L63de6d;
case 6545023u:goto L63de7f;
case 6545036u:goto L63de8c;
case 6545039u:goto L63de8f;
case 6545049u:goto L63de99;
case 6545056u:goto L63dea0;
case 6545070u:goto L63deae;
case 6545094u:goto L63dec6;
case 6545101u:goto L63decd;
case 6545105u:goto L63ded1;
case 6545129u:goto L63dee9;
case 6545140u:goto L63def4;
case 6545147u:goto L63defb;
case 6545166u:goto L63df0e;
case 6545193u:goto L63df29;
case 6545222u:goto L63df46;
case 6545229u:goto L63df4d;
case 6545249u:goto L63df61;
case 6545251u:goto L63df63;
case 6545267u:goto L63df73;
case 6545274u:goto L63df7a;
case 6545282u:goto L63df82;
case 6545289u:goto L63df89;
case 6545293u:goto L63df8d;
case 6545306u:goto L63df9a;
case 6545317u:goto L63dfa5;
case 6545328u:goto L63dfb0;
case 6545347u:goto L63dfc3;
case 6545356u:goto L63dfcc;
case 6545358u:goto L63dfce;
case 6545365u:goto L63dfd5;
case 6545373u:goto L63dfdd;
case 6545379u:goto L63dfe3;
case 6545396u:goto L63dff4;
case 6545402u:goto L63dffa;
case 6545409u:goto L63e001;
case 6545413u:goto L63e005;
case 6545417u:goto L63e009;
case 6545424u:goto L63e010;
case 6545428u:goto L63e014;
case 6545434u:goto L63e01a;
case 6545439u:goto L63e01f;
case 6545447u:goto L63e027;
case 6545462u:goto L63e036;
case 6545469u:goto L63e03d;
case 6545473u:goto L63e041;
case 6545486u:goto L63e04e;
case 6545493u:goto L63e055;
case 6545497u:goto L63e059;
case 6545501u:goto L63e05d;
case 6545506u:goto L63e062;
case 6545514u:goto L63e06a;
case 6545530u:goto L63e07a;
case 6545536u:goto L63e080;
case 6545543u:goto L63e087;
case 6545547u:goto L63e08b;
case 6545551u:goto L63e08f;
case 6545558u:goto L63e096;
case 6545562u:goto L63e09a;
case 6545572u:goto L63e0a4;
case 6545577u:goto L63e0a9;
case 6545599u:goto L63e0bf;
case 6545618u:goto L63e0d2;
case 6545643u:goto L63e0eb;
case 6545658u:goto L63e0fa;
case 6545668u:goto L63e104;
case 6545671u:goto L63e107;
case 6545682u:goto L63e112;
case 6545687u:goto L63e117;
case 6545696u:goto L63e120;
case 6545705u:goto L63e129;
case 6545718u:goto L63e136;
case 6545720u:goto L63e138;
case 6545737u:goto L63e149;
case 6545743u:goto L63e14f;
case 6545750u:goto L63e156;
case 6545754u:goto L63e15a;
case 6545758u:goto L63e15e;
case 6545765u:goto L63e165;
case 6545769u:goto L63e169;
case 6545775u:goto L63e16f;
case 6545780u:goto L63e174;
case 6545792u:goto L63e180;
case 6545809u:goto L63e191;
case 6545816u:goto L63e198;
case 6545820u:goto L63e19c;
case 6545829u:goto L63e1a5;
case 6545836u:goto L63e1ac;
case 6545840u:goto L63e1b0;
case 6545844u:goto L63e1b4;
case 6545849u:goto L63e1b9;
case 6545861u:goto L63e1c5;
case 6545872u:goto L63e1d0;
case 6545878u:goto L63e1d6;
case 6545885u:goto L63e1dd;
case 6545889u:goto L63e1e1;
case 6545893u:goto L63e1e5;
case 6545900u:goto L63e1ec;
case 6545904u:goto L63e1f0;
case 6545910u:goto L63e1f6;
case 6545915u:goto L63e1fb;
case 6545937u:goto L63e211;
case 6545957u:goto L63e225;
case 6545959u:goto L63e227;
case 6545979u:goto L63e23b;
case 6545985u:goto L63e241;
case 6545992u:goto L63e248;
case 6545996u:goto L63e24c;
case 6546000u:goto L63e250;
case 6546007u:goto L63e257;
case 6546011u:goto L63e25b;
case 6546017u:goto L63e261;
case 6546022u:goto L63e266;
case 6546040u:goto L63e278;
case 6546059u:goto L63e28b;
case 6546066u:goto L63e292;
case 6546070u:goto L63e296;
case 6546079u:goto L63e29f;
case 6546086u:goto L63e2a6;
case 6546090u:goto L63e2aa;
case 6546094u:goto L63e2ae;
case 6546099u:goto L63e2b3;
case 6546117u:goto L63e2c5;
case 6546128u:goto L63e2d0;
case 6546134u:goto L63e2d6;
case 6546141u:goto L63e2dd;
case 6546145u:goto L63e2e1;
case 6546149u:goto L63e2e5;
case 6546156u:goto L63e2ec;
case 6546160u:goto L63e2f0;
case 6546166u:goto L63e2f6;
case 6546171u:goto L63e2fb;
case 6546200u:goto L63e318;
case 6546214u:goto L63e326;
case 6546227u:goto L63e333;
case 6546230u:goto L63e336;
case 6546277u:goto L63e365;
case 6546290u:goto L63e372;
case 6546293u:goto L63e375;
case 6546313u:goto L63e389;
case 6546340u:goto L63e3a4;
case 6546354u:goto L63e3b2;
case 6546367u:goto L63e3bf;
case 6546370u:goto L63e3c2;
case 6546401u:goto L63e3e1;
case 6546414u:goto L63e3ee;
case 6546417u:goto L63e3f1;
case 6546448u:goto L63e410;
case 6546458u:goto L63e41a;
case 6546461u:goto L63e41d;
case 6546486u:goto L63e436;
case 6546491u:goto L63e43b;
case 6546496u:goto L63e440;
case 6546499u:goto L63e443;
case 6546534u:goto L63e466;
case 6546541u:goto L63e46d;
case 6546550u:goto L63e476;
case 6546559u:goto L63e47f;
case 6546568u:goto L63e488;
default:goto out_flags;}
L63dc20:steps+=32;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6544416u);r4=p;}
{u32 x=7087473u,p=r4-4;ST(u32,4,p,x,6544418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6544423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6544429u);r4=p;}
{u32 x=r4,y=(236u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6544436u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(232u+r4),r0,6544443u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6544450u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6544451u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6544452u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6544453u);r4=p;}
r0=LD(u32,4,(7721152u),6544454u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6544461u);r4=p;}
r0=(256u+r4);
ST(u32,4,(0u+X->fs),r0,6544469u);
r0=LD(u32,4,(276u+r4),6544475u);
r5=LD(u32,4,(272u+r4),6544482u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6544491u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6544493u);r4=p;}
r6=r1;
r3=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6544501u);r4=p;}
r1=(96u+r4);
ST(u32,4,(40u+r4),r5,6544506u);
ST(u32,4,(36u+r4),r7,6544510u);
ST(u32,4,(120u+r4),r3,6544514u);
ST(u32,4,(116u+r4),r7,6544518u);
ST(u8,1,(100u+r4),0u,6544522u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6544532u,6544527u);r4=p;pc=t;goto out;}
L63dc94:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6544532u);r4=p;}
ST(u32,4,(268u+r4),r7,6544534u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6544541u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6544542u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),r3,6544547u);
ST(u32,4,(144u+r4),r7,6544554u);
ST(u8,1,(128u+r4),0u,6544561u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6544574u,6544569u);r4=p;pc=t;goto out;}
L63dcbe:steps+=4;
r7=(84u+r4);
r1=(168u+r4);
ST(u8,1,(264u+r4),1u,6544585u);
{u32 t=6544160u,p=r4-4;ST(u32,4,p,6544598u,6544593u);r4=p;pc=t;goto out;}
L63dcd6:steps+=4;
r7=(112u+r4);
r1=(140u+r4);
ST(u8,1,(264u+r4),2u,6544609u);
{u32 t=6544160u,p=r4-4;ST(u32,4,p,6544622u,6544617u);r4=p;pc=t;goto out;}
L63dcee:steps+=4;
ST(u8,1,(264u+r4),3u,6544622u);
{u32 x=LD(u32,4,(164u+r4),6544630u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(144u+r4),6544638u);
if(!cf)goto L63dd0e;
L63dd07:steps+=1;
r0=(144u+r4);
L63dd0e:steps+=9;
r1=LD(u32,4,(160u+r4),6544654u);
r2=LD(u32,4,(188u+r4),6544661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6544668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6544669u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6544670u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6544673u);r4=p;}
r1=(184u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6544686u,6544681u);r4=p;pc=t;goto out;}
L63dd2e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6544688u);r4=p;}
if(zf)goto L63ddeb;
L63dd38:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6544696u);r4=p;}
ST(u32,4,(24u+r5),r3,6544697u);
ST(u32,4,(20u+r5),r7,6544700u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6544703u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,6544706u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6544715u,6544710u);r4=p;pc=t;goto out;}
L63dd4b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(164u+r4),6544720u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63dd69;
L63dd59:steps+=3;
r0=LD(u32,4,(144u+r4),6544729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6544736u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6544742u,6544737u);r4=p;pc=t;goto out;}
L63dd66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63dd69:steps+=5;
{u32 x=LD(u32,4,(192u+r4),6544745u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r3,6544752u);
ST(u32,4,(160u+r4),r7,6544759u);
ST(u8,1,(144u+r4),0u,6544766u);
if(cf)goto L63dd98;
L63dd88:steps+=3;
r1=LD(u32,4,(172u+r4),6544776u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6544783u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6544789u,6544784u);r4=p;pc=t;goto out;}
L63dd95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63dd98:steps+=5;
{u32 x=LD(u32,4,(136u+r4),6544792u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),r3,6544799u);
ST(u32,4,(188u+r4),r7,6544806u);
ST(u8,1,(172u+r4),0u,6544813u);
if(cf)goto L63ddc4;
L63ddb7:steps+=3;
r2=LD(u32,4,(116u+r4),6544823u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6544827u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6544833u,6544828u);r4=p;pc=t;goto out;}
L63ddc1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63ddc4:steps+=5;
{u32 x=LD(u32,4,(108u+r4),6544836u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r3,6544840u);
ST(u32,4,(132u+r4),r7,6544847u);
ST(u8,1,(116u+r4),0u,6544854u);
if(cf)goto L63e443;
L63dde1:steps+=3;
r0=LD(u32,4,(88u+r4),6544865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6544869u);r4=p;}
goto L63e43b;
L63ddeb:steps+=5;
r1=LD(u32,4,(192u+r4),6544875u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(200u+r4);
r2=(88u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6544901u,6544896u);r4=p;pc=t;goto out;}
L63de05:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6544901u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6544903u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6544904u);r4=p;}
r1=(96u+r4);
ST(u8,1,(276u+r4),4u,6544909u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6544922u,6544917u);r4=p;pc=t;goto out;}
L63de1a:steps+=3;
ST(u8,1,(264u+r4),3u,6544922u);
{u32 x=LD(u32,4,(220u+r4),6544930u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63de3c;
L63de2c:steps+=3;
r1=LD(u32,4,(200u+r4),6544940u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6544947u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6544953u,6544948u);r4=p;pc=t;goto out;}
L63de39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63de3c:steps+=6;
r1=LD(u32,4,(160u+r4),6544956u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6544963u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(200u+r4);
r2=(116u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6544984u,6544979u);r4=p;pc=t;goto out;}
L63de58:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6544984u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6544986u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6544987u);r4=p;}
r1=(124u+r4);
ST(u8,1,(276u+r4),5u,6544992u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6545005u,6545000u);r4=p;pc=t;goto out;}
L63de6d:steps+=3;
ST(u8,1,(264u+r4),3u,6545005u);
{u32 x=LD(u32,4,(220u+r4),6545013u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63de8f;
L63de7f:steps+=3;
r2=LD(u32,4,(200u+r4),6545023u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6545030u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6545036u,6545031u);r4=p;pc=t;goto out;}
L63de8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63de8f:steps+=2;
{u32 x=LD(u32,4,(104u+r4),6545039u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63e389;
L63de99:steps+=1;
r4=(0u+r4);
L63dea0:steps+=2;
{u32 x=LD(u32,4,(132u+r4),6545056u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63e389;
L63deae:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6545070u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6545076u);r4=p;}
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6545081u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),92u,6545084u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,6545094u,6545089u);r4=p;pc=t;goto out;}
L63dec6:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ded1;
L63decd:steps+=1;
r7=LD(u32,4,(104u+r4),6545101u);
L63ded1:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6545105u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6545111u);r4=p;}
r0=(120u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6545116u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),92u,6545119u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,6545129u,6545124u);r4=p;pc=t;goto out;}
L63dee9:steps+=4;
r5=r0;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r5,6545134u);
if(!zf)goto L63defb;
L63def4:steps+=1;
r7=LD(u32,4,(132u+r4),6545140u);
L63defb:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6545147u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(200u+r4);
r2=(88u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6545166u,6545161u);r4=p;pc=t;goto out;}
L63df0e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6545166u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(228u+r4);
r2=(116u+r4);
ST(u8,1,(268u+r4),6u,6545180u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6545193u,6545188u);r4=p;pc=t;goto out;}
L63df29:steps+=5;
ST(u8,1,(264u+r4),7u,6545193u);
r2=LD(u32,4,(228u+r4),6545201u);
r0=16u;
{u32 x=LD(u32,4,(248u+r4),6545213u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63df4d;
L63df46:steps+=1;
r2=(228u+r4);
L63df4d:steps+=5;
r6=LD(u32,4,(216u+r4),6545229u);
r5=LD(u32,4,(244u+r4),6545236u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L63df63;
L63df61:steps+=1;
r1=r5;
L63df63:steps+=3;
{u32 x=LD(u32,4,(220u+r4),6545251u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(200u+r4),6545258u);
if(!cf)goto L63df7a;
L63df73:steps+=1;
r0=(200u+r4);
L63df7a:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6545274u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6545275u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6545276u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6545282u,6545277u);r4=p;pc=t;goto out;}
L63df82:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63df9a;
L63df89:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63df9a;
L63df8d:steps+=4;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e129;
L63df9a:steps+=2;
{u32 x=LD(u32,4,(104u+r4),6545306u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63e318;
L63dfa5:steps+=2;
ST(u8,1,(20u+r4),92u,6545317u);
r3=(0u+r3);
L63dfb0:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6545328u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6545334u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6545339u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,6545347u,6545342u);r4=p;pc=t;goto out;}
L63dfc3:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(104u+r4),6545350u);
if(!zf)goto L63dfce;
L63dfcc:steps+=1;
r0=r1;
L63dfce:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63dfdd;
L63dfd5:steps+=3;
r7=r0;
ST(u32,4,(24u+r4),r7,6545367u);
goto L63dfe3;
L63dfdd:steps+=2;
r7=r1;
ST(u32,4,(24u+r4),r1,6545375u);
L63dfe3:steps+=4;
r5=LD(u32,4,(108u+r4),6545379u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(88u+r4),6545386u);
if(cf)goto L63e117;
L63dff4:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(zf)goto L63e01a;
L63dffa:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L63e005;
L63e001:steps+=1;
r0=(88u+r4);
L63e005:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63e01a;
L63e009:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L63e014;
L63e010:steps+=1;
r0=(88u+r4);
L63e014:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63e027;
L63e01a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6545439u,6545434u);r4=p;pc=t;goto out;}
L63e01f:steps+=2;
r5=LD(u32,4,(108u+r4),6545439u);
r2=LD(u32,4,(88u+r4),6545443u);
L63e027:steps+=5;
r3=(84u+r4);
r0=r3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6545456u);
if(zf)goto L63e06a;
L63e036:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
if(!cf)goto L63e041;
L63e03d:steps+=1;
r1=(88u+r4);
L63e041:steps+=5;
r0=(0u+r6+(r7<<0));
r7=LD(u32,4,(104u+r4),6545476u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63e05d;
L63e04e:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
if(!cf)goto L63e059;
L63e055:steps+=1;
r1=(88u+r4);
L63e059:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63e06a;
L63e05d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6545506u,6545501u);r4=p;pc=t;goto out;}
L63e062:steps+=2;
r5=LD(u32,4,(108u+r4),6545506u);
r2=LD(u32,4,(88u+r4),6545510u);
L63e06a:steps+=4;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(24u+r4),6545517u);
r7=(0u+r6+(r1<<0));
if(cf)goto L63e120;
L63e07a:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(zf)goto L63e0a4;
L63e080:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L63e08b;
L63e087:steps+=1;
r0=(88u+r4);
L63e08b:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63e0a4;
L63e08f:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L63e09a;
L63e096:steps+=1;
r0=(88u+r4);
L63e09a:steps+=4;
r2=LD(u32,4,(104u+r4),6545562u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63e0a9;
L63e0a4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6545577u,6545572u);r4=p;pc=t;goto out;}
L63e0a9:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6545577u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6545578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6545579u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6545584u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6545589u);r4=p;}
r0=(104u+r4);
{u32 t=4304336u,p=r4-4;ST(u32,4,p,6545599u,6545594u);r4=p;pc=t;goto out;}
L63e0bf:steps+=5;
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6545603u);r4=p;}
r7=7418460u;
r6=(60u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6545618u,6545613u);r4=p;pc=t;goto out;}
L63e0d2:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6545621u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6545623u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6545625u);r4=p;}
r1=(124u+r4);
ST(u8,1,(276u+r4),8u,6545630u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6545643u,6545638u);r4=p;pc=t;goto out;}
L63e0eb:steps+=3;
ST(u8,1,(264u+r4),7u,6545643u);
{u32 x=LD(u32,4,(80u+r4),6545651u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63e107;
L63e0fa:steps+=3;
r2=LD(u32,4,(60u+r4),6545658u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6545662u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6545668u,6545663u);r4=p;pc=t;goto out;}
L63e104:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e107:steps+=2;
{u32 x=LD(u32,4,(104u+r4),6545671u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6545328u;goto out_flags;}goto L63dfb0;}
L63e112:steps+=1;
goto L63e318;
L63e117:steps+=2;
r6=(88u+r4);
{if(steps>=X->end){pc=6545402u;goto out_flags;}goto L63dffa;}
L63e120:steps+=2;
r6=(88u+r4);
{if(steps>=X->end){pc=6545536u;goto out_flags;}goto L63e080;}
L63e129:steps+=5;
r3=LD(u32,4,(104u+r4),6545705u);
r0=(1u+r7);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((sf^of))goto L63e138;
L63e136:steps+=1;
r7=r3;
L63e138:steps+=4;
r5=LD(u32,4,(108u+r4),6545720u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(88u+r4),6545727u);
if(cf)goto L63e46d;
L63e149:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(zf)goto L63e16f;
L63e14f:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L63e15a;
L63e156:steps+=1;
r0=(88u+r4);
L63e15a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63e16f;
L63e15e:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L63e169;
L63e165:steps+=1;
r0=(88u+r4);
L63e169:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63e180;
L63e16f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6545780u,6545775u);r4=p;pc=t;goto out;}
L63e174:steps+=3;
r5=LD(u32,4,(108u+r4),6545780u);
r3=LD(u32,4,(104u+r4),6545784u);
r2=LD(u32,4,(88u+r4),6545788u);
L63e180:steps+=5;
r0=(84u+r4);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6545799u);
ST(u32,4,(44u+r4),r6,6545803u);
if(zf)goto L63e1c5;
L63e191:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
if(!cf)goto L63e19c;
L63e198:steps+=1;
r1=(88u+r4);
L63e19c:steps+=4;
r0=(0u+r6+(r7<<0));
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63e1b4;
L63e1a5:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
if(!cf)goto L63e1b0;
L63e1ac:steps+=1;
r1=(88u+r4);
L63e1b0:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63e1c5;
L63e1b4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6545849u,6545844u);r4=p;pc=t;goto out;}
L63e1b9:steps+=3;
r5=LD(u32,4,(108u+r4),6545849u);
r3=LD(u32,4,(104u+r4),6545853u);
r2=LD(u32,4,(88u+r4),6545857u);
L63e1c5:steps+=3;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63e476;
L63e1d0:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(zf)goto L63e1f6;
L63e1d6:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L63e1e1;
L63e1dd:steps+=1;
r0=(88u+r4);
L63e1e1:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63e1f6;
L63e1e5:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L63e1f0;
L63e1ec:steps+=1;
r0=(88u+r4);
L63e1f0:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63e1fb;
L63e1f6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6545915u,6545910u);r4=p;pc=t;goto out;}
L63e1fb:steps+=9;
r1=LD(u32,4,(40u+r4),6545915u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6545919u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6545920u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6545921u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6545926u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6545931u);r4=p;}
{u32 t=4304336u,p=r4-4;ST(u32,4,p,6545937u,6545932u);r4=p;pc=t;goto out;}
L63e211:steps+=6;
r0=LD(u32,4,(24u+r4),6545937u);
r3=LD(u32,4,(132u+r4),6545941u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((sf^of))goto L63e227;
L63e225:steps+=1;
r7=r3;
L63e227:steps+=4;
r5=LD(u32,4,(136u+r4),6545959u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(116u+r4),6545969u);
if(cf)goto L63e47f;
L63e23b:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(zf)goto L63e261;
L63e241:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L63e24c;
L63e248:steps+=1;
r0=(116u+r4);
L63e24c:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63e261;
L63e250:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L63e25b;
L63e257:steps+=1;
r0=(116u+r4);
L63e25b:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63e278;
L63e261:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6546022u,6546017u);r4=p;pc=t;goto out;}
L63e266:steps+=3;
r5=LD(u32,4,(136u+r4),6546022u);
r3=LD(u32,4,(132u+r4),6546029u);
r2=LD(u32,4,(116u+r4),6546036u);
L63e278:steps+=6;
r0=(112u+r4);
r1=r0;
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6546049u);
ST(u32,4,(52u+r4),r6,6546053u);
if(zf)goto L63e2c5;
L63e28b:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
if(!cf)goto L63e296;
L63e292:steps+=1;
r1=(116u+r4);
L63e296:steps+=4;
r0=(0u+r6+(r7<<0));
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63e2ae;
L63e29f:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
if(!cf)goto L63e2aa;
L63e2a6:steps+=1;
r1=(116u+r4);
L63e2aa:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63e2c5;
L63e2ae:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6546099u,6546094u);r4=p;pc=t;goto out;}
L63e2b3:steps+=3;
r5=LD(u32,4,(136u+r4),6546099u);
r3=LD(u32,4,(132u+r4),6546106u);
r2=LD(u32,4,(116u+r4),6546113u);
L63e2c5:steps+=3;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63e488;
L63e2d0:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(zf)goto L63e2f6;
L63e2d6:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L63e2e1;
L63e2dd:steps+=1;
r0=(116u+r4);
L63e2e1:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63e2f6;
L63e2e5:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L63e2f0;
L63e2ec:steps+=1;
r0=(116u+r4);
L63e2f0:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63e2fb;
L63e2f6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6546171u,6546166u);r4=p;pc=t;goto out;}
L63e2fb:steps+=10;
r2=LD(u32,4,(48u+r4),6546171u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6546175u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6546176u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6546177u);r4=p;}
r0=(124u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546182u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546187u);r4=p;}
r0=(132u+r4);
{u32 t=4304336u,p=r4-4;ST(u32,4,p,6546200u,6546195u);r4=p;pc=t;goto out;}
L63e318:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(248u+r4),6546205u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63e336;
L63e326:steps+=3;
r1=LD(u32,4,(228u+r4),6546214u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6546221u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6546227u,6546222u);r4=p;pc=t;goto out;}
L63e333:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e336:steps+=6;
ST(u8,1,(264u+r4),3u,6546230u);
{u32 x=LD(u32,4,(220u+r4),6546238u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),15u,6546245u);
ST(u32,4,(244u+r4),0u,6546256u);
ST(u8,1,(228u+r4),0u,6546267u);
if(cf)goto L63e375;
L63e365:steps+=3;
r2=LD(u32,4,(200u+r4),6546277u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6546284u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6546290u,6546285u);r4=p;pc=t;goto out;}
L63e372:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e375:steps+=4;
{u32 x=LD(u32,4,(104u+r4),6546293u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(28u+r4),6546298u);
r3=15u;
if(!(cf|zf)){if(steps>=X->end){pc=6545056u;goto out_flags;}goto L63dea0;}
L63e389:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6546313u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6546317u);r4=p;}
r0=(120u+r4);
ST(u32,4,(24u+r5),r3,6546322u);
ST(u32,4,(20u+r5),r7,6546325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546328u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,6546331u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6546340u,6546335u);r4=p;pc=t;goto out;}
L63e3a4:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(164u+r4),6546345u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63e3c2;
L63e3b2:steps+=3;
r1=LD(u32,4,(144u+r4),6546354u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6546361u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6546367u,6546362u);r4=p;pc=t;goto out;}
L63e3bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e3c2:steps+=5;
{u32 x=LD(u32,4,(192u+r4),6546370u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r3,6546377u);
ST(u32,4,(160u+r4),r7,6546384u);
ST(u8,1,(144u+r4),0u,6546391u);
if(cf)goto L63e3f1;
L63e3e1:steps+=3;
r2=LD(u32,4,(172u+r4),6546401u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6546408u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6546414u,6546409u);r4=p;pc=t;goto out;}
L63e3ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e3f1:steps+=5;
{u32 x=LD(u32,4,(136u+r4),6546417u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),r3,6546424u);
ST(u32,4,(188u+r4),r7,6546431u);
ST(u8,1,(172u+r4),0u,6546438u);
if(cf)goto L63e41d;
L63e410:steps+=3;
r0=LD(u32,4,(116u+r4),6546448u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546452u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6546458u,6546453u);r4=p;pc=t;goto out;}
L63e41a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e41d:steps+=5;
{u32 x=LD(u32,4,(108u+r4),6546461u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r3,6546465u);
ST(u32,4,(132u+r4),r7,6546472u);
ST(u8,1,(116u+r4),0u,6546479u);
if(cf)goto L63e443;
L63e436:steps+=2;
r1=LD(u32,4,(88u+r4),6546486u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6546490u);r4=p;}
L63e43b:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6546496u,6546491u);r4=p;pc=t;goto out;}
L63e440:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e443:steps+=11;
r0=r5;
r1=LD(u32,4,(256u+r4),6546501u);
ST(u32,4,(0u+X->fs),r1,6546508u);
{u32 x=LD(u32,4,r4,6546515u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6546516u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6546517u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6546518u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6546519u);r4+=4;r3=x;}
r1=LD(u32,4,(232u+r4),6546520u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6546534u,6546529u);r4=p;pc=t;goto out;}
L63e466:steps+=2;
{u32 x=r4,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6546540u);r4+=4;goto out;}
L63e46d:steps+=2;
r6=(88u+r4);
{if(steps>=X->end){pc=6545743u;goto out_flags;}goto L63e14f;}
L63e476:steps+=2;
r6=(88u+r4);
{if(steps>=X->end){pc=6545878u;goto out_flags;}goto L63e1d6;}
L63e47f:steps+=2;
r6=(116u+r4);
{if(steps>=X->end){pc=6545985u;goto out_flags;}goto L63e241;}
L63e488:steps+=2;
r6=(116u+r4);
{if(steps>=X->end){pc=6546134u;goto out_flags;}goto L63e2d6;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63e4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6546592u:goto L63e4a0;
case 6546644u:goto L63e4d4;
case 6546653u:goto L63e4dd;
case 6546666u:goto L63e4ea;
case 6546688u:goto L63e500;
case 6546697u:goto L63e509;
case 6546710u:goto L63e516;
case 6546729u:goto L63e529;
case 6546743u:goto L63e537;
case 6546753u:goto L63e541;
case 6546756u:goto L63e544;
case 6546774u:goto L63e556;
case 6546784u:goto L63e560;
case 6546787u:goto L63e563;
case 6546801u:goto L63e571;
case 6546805u:goto L63e575;
case 6546816u:goto L63e580;
case 6546830u:goto L63e58e;
case 6546834u:goto L63e592;
case 6546840u:goto L63e598;
case 6546843u:goto L63e59b;
case 6546858u:goto L63e5aa;
default:goto out_flags;}
L63e4a0:steps+=18;
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6546595u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,6546602u);
r0=LD(u32,4,(100u+r4),6546606u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6546610u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6546611u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6546612u);r4=p;}
ST(u32,4,(16u+r4),r0,6546613u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
r0=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6546626u);r4=p;}
r6=r2;
ST(u32,4,(76u+r4),r5,6546629u);
ST(u32,4,(72u+r4),r3,6546633u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6546637u);
r7=(1u+r0);
L63e4d4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6546644u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6546644u;goto out_flags;}goto L63e4d4;}
L63e4dd:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546655u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6546656u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6546666u,6546661u);r4=p;pc=t;goto out;}
L63e4ea:steps+=6;
r0=r6;
ST(u32,4,(48u+r4),r5,6546668u);
ST(u32,4,(44u+r4),r3,6546672u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6546676u);
r2=(1u+r0);
goto L63e500;
L63e500:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6546688u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6546688u;goto out_flags;}goto L63e500;}
L63e509:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546699u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6546700u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6546710u,6546705u);r4=p;pc=t;goto out;}
L63e516:steps+=6;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6546714u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6546719u);r4=p;}
r1=(32u+r4);
{u32 t=6544416u,p=r4-4;ST(u32,4,p,6546729u,6546724u);r4=p;pc=t;goto out;}
L63e529:steps+=4;
r7=16u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r4),6546737u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63e544;
L63e537:steps+=3;
r0=LD(u32,4,(28u+r4),6546743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546747u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6546753u,6546748u);r4=p;pc=t;goto out;}
L63e541:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e544:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6546756u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,6546760u);
ST(u32,4,(44u+r4),r3,6546764u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6546768u);
if(cf)goto L63e563;
L63e556:steps+=3;
r1=LD(u32,4,(56u+r4),6546774u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6546778u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6546784u,6546779u);r4=p;pc=t;goto out;}
L63e560:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e563:steps+=5;
r6=LD(u32,4,(104u+r4),6546787u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(84u+r4),6546793u);
r1=r5;
if(!cf)goto L63e575;
L63e571:steps+=1;
r1=(84u+r4);
L63e575:steps+=2;
r2=LD(u32,4,(20u+r4),6546805u);
r4=(0u+r4);
L63e580:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6546816u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),6546818u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6546816u;goto out_flags;}goto L63e580;}
L63e58e:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63e59b;
L63e592:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6546834u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6546840u,6546835u);r4=p;pc=t;goto out;}
L63e598:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e59b:steps+=7;
r1=LD(u32,4,(108u+r4),6546843u);
{u32 x=LD(u32,4,r4,6546847u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6546848u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6546849u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6546850u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6546858u,6546853u);r4=p;pc=t;goto out;}
L63e5aa:steps+=2;
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6546861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63e5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6546864u:goto L63e5b0;
case 6546876u:goto L63e5bc;
case 6546885u:goto L63e5c5;
case 6546891u:goto L63e5cb;
case 6546896u:goto L63e5d0;
case 6546899u:goto L63e5d3;
case 6546910u:goto L63e5de;
case 6546922u:goto L63e5ea;
case 6546933u:goto L63e5f5;
case 6546951u:goto L63e607;
default:goto out_flags;}
L63e5b0:steps+=3;
r1=LD(u32,4,(7893980u),6546864u);
{u32 x=LD(u32,4,(112u+r1),6546870u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e607;
L63e5bc:steps+=3;
r0=LD(u32,4,(7893976u),6546876u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e5ea;
L63e5c5:steps+=2;
{u32 x=LD(u32,4,(116u+r1),6546885u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63e5d0;
L63e5cb:steps+=2;
r0=LD(u32,4,(96u+r1),6546891u);
goto L63e5d3;
L63e5d0:steps+=1;
r0=(96u+r1);
L63e5d3:steps+=3;
{u32 x=7378372u,p=r4-4;ST(u32,4,p,x,6546899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546904u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,6546910u,6546905u);r4=p;pc=t;goto out;}
L63e5de:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893976u),r0,6546915u);
if(zf)goto L63e607;
L63e5ea:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546922u);r4=p;}
r0=LD(u32,4,(8u+r4),6546923u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6546927u);r4=p;}
{u32 t=6922295u,p=r4-4;ST(u32,4,p,6546933u,6546928u);r4=p;pc=t;goto out;}
L63e5f5:steps+=4;
r1=LD(u32,4,(7893976u),6546933u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r1,6546942u);
{pc=6911873u;goto out_flags;}
L63e607:steps+=1;
{pc=LD(u32,4,r4,6546951u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63e610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6546960u:goto L63e610;
case 6547007u:goto L63e63f;
case 6547014u:goto L63e646;
case 6547018u:goto L63e64a;
case 6547033u:goto L63e659;
case 6547038u:goto L63e65e;
case 6547052u:goto L63e66c;
case 6547057u:goto L63e671;
case 6547066u:goto L63e67a;
case 6547085u:goto L63e68d;
case 6547092u:goto L63e694;
case 6547095u:goto L63e697;
case 6547100u:goto L63e69c;
case 6547104u:goto L63e6a0;
case 6547112u:goto L63e6a8;
case 6547124u:goto L63e6b4;
case 6547135u:goto L63e6bf;
case 6547140u:goto L63e6c4;
case 6547150u:goto L63e6ce;
case 6547155u:goto L63e6d3;
case 6547165u:goto L63e6dd;
case 6547170u:goto L63e6e2;
case 6547179u:goto L63e6eb;
case 6547185u:goto L63e6f1;
case 6547205u:goto L63e705;
default:goto out_flags;}
L63e610:steps+=14;
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6546966u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(164u+r4),r0,6546973u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6546980u);r4=p;}
r5=LD(u32,4,(176u+r4),6546981u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6546988u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6546989u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6546990u);r4=p;}
r6=160u;
r0=(16u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6547000u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547001u);r4=p;}
{u32 t=6908110u,p=r4-4;ST(u32,4,p,6547007u,6547002u);r4=p;pc=t;goto out;}
L63e63f:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63e694;
L63e646:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63e694;
L63e64a:steps+=4;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6547022u);r4=p;}
ST(u8,1,(12u+r4+(r0<<0)),0u,6547023u);
{u32 t=6546864u,p=r4-4;ST(u32,4,p,6547033u,6547028u);r4=p;pc=t;goto out;}
L63e659:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6547038u,6547033u);r4=p;pc=t;goto out;}
L63e65e:steps+=5;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547041u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6547046u);r4=p;}
{u32 t=6922295u,p=r4-4;ST(u32,4,p,6547052u,6547047u);r4=p;pc=t;goto out;}
L63e66c:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6547057u,6547052u);r4=p;pc=t;goto out;}
L63e671:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547060u);r4=p;}
{u32 t=6911873u,p=r4-4;ST(u32,4,p,6547066u,6547061u);r4=p;pc=t;goto out;}
L63e67a:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6547069u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6547070u);r4+=4;r5=x;}
r1=LD(u32,4,(164u+r4),6547071u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6547085u,6547080u);r4=p;pc=t;goto out;}
L63e68d:steps+=2;
{u32 x=r4,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6547091u);r4+=4;goto out;}
L63e694:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6547092u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L63e697:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e6a0;
L63e69c:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63e6c4;
L63e6a0:steps+=2;
{u32 x=r6,y=(1000000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63e6c4;
L63e6a8:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(1u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547117u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6547118u);r4=p;}
{u32 t=6903028u,p=r4-4;ST(u32,4,p,6547124u,6547119u);r4=p;pc=t;goto out;}
L63e6b4:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6547124u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6547125u);r4=p;}
r7=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6547128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6547129u);r4=p;}
{u32 t=6908110u,p=r4-4;ST(u32,4,p,6547135u,6547130u);r4=p;pc=t;goto out;}
L63e6bf:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6547095u;goto out_flags;}goto L63e697;}
L63e6c4:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6547140u);r4=p;}
ST(u8,1,(0u+r7+(r0<<0)),0u,6547141u);
{u32 t=6546864u,p=r4-4;ST(u32,4,p,6547150u,6547145u);r4=p;pc=t;goto out;}
L63e6ce:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6547155u,6547150u);r4=p;pc=t;goto out;}
L63e6d3:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547158u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6547159u);r4=p;}
{u32 t=6922295u,p=r4-4;ST(u32,4,p,6547165u,6547160u);r4=p;pc=t;goto out;}
L63e6dd:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6547170u,6547165u);r4=p;pc=t;goto out;}
L63e6e2:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547173u);r4=p;}
{u32 t=6911873u,p=r4-4;ST(u32,4,p,6547179u,6547174u);r4=p;pc=t;goto out;}
L63e6eb:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6547179u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6547185u,6547180u);r4=p;pc=t;goto out;}
L63e6f1:steps+=7;
r1=LD(u32,4,(196u+r4),6547185u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6547195u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6547196u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6547197u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6547205u,6547200u);r4=p;pc=t;goto out;}
L63e705:steps+=2;
{u32 x=r4,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6547211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63e710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6547216u:goto L63e710;
case 6547231u:goto L63e71f;
default:goto out_flags;}
L63e710:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6547216u);r4=p;}
r3=LD(u32,4,(8u+r4),6547217u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547225u);r4=p;}
{u32 t=6546960u,p=r4-4;ST(u32,4,p,6547231u,6547226u);r4=p;pc=t;goto out;}
L63e71f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6547234u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6547235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63e730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6547248u:goto L63e730;
case 6547279u:goto L63e74f;
case 6547286u:goto L63e756;
case 6547315u:goto L63e773;
case 6547350u:goto L63e796;
case 6547388u:goto L63e7bc;
case 6547392u:goto L63e7c0;
case 6547423u:goto L63e7df;
case 6547437u:goto L63e7ed;
case 6547445u:goto L63e7f5;
case 6547454u:goto L63e7fe;
case 6547462u:goto L63e806;
case 6547470u:goto L63e80e;
case 6547494u:goto L63e826;
case 6547501u:goto L63e82d;
case 6547505u:goto L63e831;
case 6547513u:goto L63e839;
case 6547516u:goto L63e83c;
case 6547551u:goto L63e85f;
case 6547566u:goto L63e86e;
case 6547571u:goto L63e873;
case 6547579u:goto L63e87b;
case 6547584u:goto L63e880;
case 6547588u:goto L63e884;
case 6547596u:goto L63e88c;
case 6547598u:goto L63e88e;
case 6547609u:goto L63e899;
case 6547616u:goto L63e8a0;
case 6547620u:goto L63e8a4;
case 6547628u:goto L63e8ac;
case 6547633u:goto L63e8b1;
case 6547643u:goto L63e8bb;
case 6547651u:goto L63e8c3;
case 6547665u:goto L63e8d1;
case 6547670u:goto L63e8d6;
case 6547679u:goto L63e8df;
case 6547682u:goto L63e8e2;
case 6547694u:goto L63e8ee;
case 6547703u:goto L63e8f7;
case 6547709u:goto L63e8fd;
case 6547714u:goto L63e902;
case 6547717u:goto L63e905;
case 6547728u:goto L63e910;
case 6547740u:goto L63e91c;
case 6547747u:goto L63e923;
case 6547759u:goto L63e92f;
case 6547762u:goto L63e932;
case 6547767u:goto L63e937;
case 6547777u:goto L63e941;
case 6547782u:goto L63e946;
case 6547791u:goto L63e94f;
case 6547809u:goto L63e961;
case 6547821u:goto L63e96d;
case 6547830u:goto L63e976;
case 6547836u:goto L63e97c;
case 6547841u:goto L63e981;
case 6547853u:goto L63e98d;
case 6547856u:goto L63e990;
case 6547867u:goto L63e99b;
case 6547879u:goto L63e9a7;
case 6547890u:goto L63e9b2;
case 6547901u:goto L63e9bd;
case 6547904u:goto L63e9c0;
case 6547909u:goto L63e9c5;
case 6547923u:goto L63e9d3;
case 6547928u:goto L63e9d8;
case 6547937u:goto L63e9e1;
case 6547954u:goto L63e9f2;
case 6547991u:goto L63ea17;
case 6548009u:goto L63ea29;
case 6548016u:goto L63ea30;
case 6548026u:goto L63ea3a;
case 6548029u:goto L63ea3d;
case 6548063u:goto L63ea5f;
default:goto out_flags;}
L63e730:steps+=10;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6547251u);
{u32 x=LD(u8,1,(236u+r0),6547256u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(204u+r0),6547263u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6547269u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6547270u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6547271u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6547272u);r4=p;}
ST(u32,4,(24u+r4),r1,6547273u);
if(!zf)goto L63e756;
L63e74f:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6547279u);r4=p;}
{u32 t=6584976u,p=r4-4;ST(u32,4,p,6547286u,6547281u);r4=p;pc=t;goto out;}
L63e756:steps+=8;
r7=LD(u32,4,(60u+r4),6547286u);
r3=LD(u32,4,(8u+r7),6547290u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),6547293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7418224u,p=r4-4;ST(u32,4,p,x,6547296u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r7;
ST(u32,4,(24u+r4),r3,6547306u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6547315u,6547310u);r4=p;pc=t;goto out;}
L63e773:steps+=12;
r1=LD(u32,4,(8u+r7),6547315u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6547325u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6547326u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6547331u);r4=p;}
r0=(64u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547335u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6547336u);r4=p;}
ST(u32,4,(80u+r4),0u,6547337u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6547350u,6547345u);r4=p;pc=t;goto out;}
L63e796:steps+=12;
r1=LD(u32,4,(8u+r7),6547350u);
r2=LD(u32,4,(0u+r0),6547353u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6547358u);
r2=LD(u32,4,(8u+r0),6547360u);
ST(u32,4,(8u+r1),r2,6547363u);
r0=LD(u32,4,(12u+r0),6547366u);
r5=1u;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r1),r0,6547379u);
if((sf^of))goto L63e961;
L63e7bc:steps+=1;
r4=(0u+r4);
L63e7c0:steps+=11;
r0=LD(u32,4,(8u+r7),6547392u);
r1=LD(u32,4,(4294967280u+r0),6547395u);
ST(u32,4,(0u+r0),r1,6547398u);
r2=LD(u32,4,(4294967288u+r0),6547400u);
ST(u32,4,(8u+r0),r2,6547403u);
r1=LD(u32,4,(4294967292u+r0),6547406u);
ST(u32,4,(12u+r0),r1,6547409u);
{u32 x=LD(u32,4,(8u+r7),6547412u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6547412u);}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r7),6547418u);
if(((sf^of)|zf))goto L63e7ed;
L63e7df:steps+=5;
r1=LD(u32,4,(12u+r7),6547423u);
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r1<<0));
goto L63e83c;
L63e7ed:steps+=2;
{u32 x=r5,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63e7fe;
L63e7f5:steps+=4;
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63e83c;
L63e7fe:steps+=2;
{u32 x=r5,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e839;
L63e806:steps+=2;
{u32 x=r5,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e831;
L63e80e:steps+=8;
r1=LD(u32,4,(12u+r7),6547470u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),6547476u);
r6=LD(u8,1,(7u+r1),6547479u);
r0=4294957294u;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63e82d;
L63e826:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63e83c;
L63e82d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63e83c;
L63e831:steps+=3;
r0=LD(u32,4,(16u+r7),6547505u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63e83c;
L63e839:steps+=1;
r0=(64u+r7);
L63e83c:steps+=13;
r1=LD(u32,4,(0u+r0),6547516u);
ST(u32,4,(0u+r2),r1,6547518u);
r1=LD(u32,4,(8u+r0),6547520u);
ST(u32,4,(8u+r2),r1,6547523u);
r0=LD(u32,4,(12u+r0),6547526u);
ST(u32,4,(12u+r2),r0,6547529u);
{u32 x=LD(u32,4,(8u+r7),6547532u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6547532u);}
r0=LD(u32,4,(8u+r7),6547536u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6547539u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547544u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6547545u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6547551u,6547546u);r4=p;pc=t;goto out;}
L63e85f:steps+=4;
r6=LD(u32,4,(8u+r7),6547551u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L63e981;
L63e86e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6547566u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e87b;
L63e873:steps+=3;
r6=LD(u32,4,(8u+r6),6547571u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63e8a4;
L63e87b:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6547584u,6547579u);r4=p;pc=t;goto out;}
L63e880:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e88c;
L63e884:steps+=3;
r6=LD(u32,4,(8u+r6),6547588u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63e88e;
L63e88c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63e88e:steps+=4;
r0=LD(u32,4,(16u+r7),6547598u);
r1=LD(u32,4,(60u+r0),6547601u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6547604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63e8a4;
L63e899:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6547616u,6547611u);r4=p;pc=t;goto out;}
L63e8a0:steps+=1;
r3=LD(u32,4,(20u+r4),6547616u);
L63e8a4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e981;
L63e8ac:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63e8e2;
L63e8b1:steps+=2;
{u32 x=7418508u,p=r4-4;ST(u32,4,p,x,6547633u);r4=p;}
{u32 t=6546864u,p=r4-4;ST(u32,4,p,6547643u,6547638u);r4=p;pc=t;goto out;}
L63e8bb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6547651u,6547646u);r4=p;pc=t;goto out;}
L63e8c3:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547654u);r4=p;}
{u32 x=7418508u,p=r4-4;ST(u32,4,p,x,6547655u);r4=p;}
{u32 t=6922295u,p=r4-4;ST(u32,4,p,6547665u,6547660u);r4=p;pc=t;goto out;}
L63e8d1:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6547670u,6547665u);r4=p;pc=t;goto out;}
L63e8d6:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547673u);r4=p;}
{u32 t=6911873u,p=r4-4;ST(u32,4,p,6547679u,6547674u);r4=p;pc=t;goto out;}
L63e8df:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e8e2:steps+=3;
r1=LD(u32,4,(7893980u),6547682u);
{u32 x=LD(u32,4,(112u+r1),6547688u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e932;
L63e8ee:steps+=3;
r0=LD(u32,4,(7893976u),6547694u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e91c;
L63e8f7:steps+=2;
{u32 x=LD(u32,4,(116u+r1),6547703u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63e902;
L63e8fd:steps+=2;
r0=LD(u32,4,(96u+r1),6547709u);
goto L63e905;
L63e902:steps+=1;
r0=(96u+r1);
L63e905:steps+=3;
{u32 x=7378372u,p=r4-4;ST(u32,4,p,x,6547717u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547722u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,6547728u,6547723u);r4=p;pc=t;goto out;}
L63e910:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893976u),r0,6547733u);
if(zf)goto L63e932;
L63e91c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547740u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6547741u);r4=p;}
{u32 t=6922295u,p=r4-4;ST(u32,4,p,6547747u,6547742u);r4=p;pc=t;goto out;}
L63e923:steps+=3;
r2=LD(u32,4,(7893976u),6547747u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6547753u);r4=p;}
{u32 t=6911873u,p=r4-4;ST(u32,4,p,6547759u,6547754u);r4=p;pc=t;goto out;}
L63e92f:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e932:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6547767u,6547762u);r4=p;pc=t;goto out;}
L63e937:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547770u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6547771u);r4=p;}
{u32 t=6922295u,p=r4-4;ST(u32,4,p,6547777u,6547772u);r4=p;pc=t;goto out;}
L63e941:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6547782u,6547777u);r4=p;pc=t;goto out;}
L63e946:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547785u);r4=p;}
{u32 t=6911873u,p=r4-4;ST(u32,4,p,6547791u,6547786u);r4=p;pc=t;goto out;}
L63e94f:steps+=5;
{u32 x=LD(u32,4,(8u+r7),6547791u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6547791u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6547392u;goto out_flags;}goto L63e7c0;}
L63e961:steps+=3;
r1=LD(u32,4,(7893980u),6547809u);
{u32 x=LD(u32,4,(112u+r1),6547815u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63e9c0;
L63e96d:steps+=3;
r0=LD(u32,4,(7893976u),6547821u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63e9a7;
L63e976:steps+=2;
{u32 x=LD(u32,4,(116u+r1),6547830u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63e98d;
L63e97c:steps+=2;
r0=LD(u32,4,(96u+r1),6547836u);
goto L63e990;
L63e981:steps+=3;
{u32 x=7418464u,p=r4-4;ST(u32,4,p,x,6547841u);r4=p;}
r0=r7;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6547853u,6547848u);r4=p;pc=t;goto out;}
L63e98d:steps+=1;
r0=(96u+r1);
L63e990:steps+=3;
{u32 x=7378372u,p=r4-4;ST(u32,4,p,x,6547856u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547861u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,6547867u,6547862u);r4=p;pc=t;goto out;}
L63e99b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893976u),r0,6547872u);
if(zf)goto L63e9c0;
L63e9a7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547879u);r4=p;}
{u32 x=7314440u,p=r4-4;ST(u32,4,p,x,6547880u);r4=p;}
{u32 t=6922295u,p=r4-4;ST(u32,4,p,6547890u,6547885u);r4=p;pc=t;goto out;}
L63e9b2:steps+=3;
r0=LD(u32,4,(7893976u),6547890u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547895u);r4=p;}
{u32 t=6911873u,p=r4-4;ST(u32,4,p,6547901u,6547896u);r4=p;pc=t;goto out;}
L63e9bd:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63e9c0:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6547909u,6547904u);r4=p;pc=t;goto out;}
L63e9c5:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547912u);r4=p;}
{u32 x=7314440u,p=r4-4;ST(u32,4,p,x,6547913u);r4=p;}
{u32 t=6922295u,p=r4-4;ST(u32,4,p,6547923u,6547918u);r4=p;pc=t;goto out;}
L63e9d3:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6547928u,6547923u);r4=p;pc=t;goto out;}
L63e9d8:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547931u);r4=p;}
{u32 t=6911873u,p=r4-4;ST(u32,4,p,6547937u,6547932u);r4=p;pc=t;goto out;}
L63e9e1:steps+=4;
r0=LD(u32,4,(7893980u),6547937u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(236u+r0),6547945u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ea5f;
L63e9f2:steps+=11;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6547956u);r4=p;}
{u32 x=r0,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6547963u);r4=p;}
r6=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6547969u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r6,6547974u);
ST(u32,4,(60u+r4),r3,6547978u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6547982u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6547991u,6547986u);r4=p;pc=t;goto out;}
L63ea17:steps+=5;
r1=LD(u32,4,(7893980u),6547991u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6547997u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6547999u);r4=p;}
r7=(36u+r4);
{u32 t=6584400u,p=r4-4;ST(u32,4,p,6548009u,6548004u);r4=p;pc=t;goto out;}
L63ea29:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6548009u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63ea3d;
L63ea30:steps+=3;
r2=LD(u32,4,(32u+r4),6548016u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6548020u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6548026u,6548021u);r4=p;pc=t;goto out;}
L63ea3a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63ea3d:steps+=7;
r0=LD(u32,4,(24u+r4),6548029u);
ST(u32,4,(52u+r4),r6,6548033u);
r6=LD(u32,4,(7893980u),6548037u);
ST(u32,4,(48u+r4),r3,6548043u);
ST(u8,1,(32u+r4),0u,6548047u);
ST(u32,4,(204u+r6),r0,6548052u);
{u32 t=6584752u,p=r4-4;ST(u32,4,p,6548063u,6548058u);r4=p;pc=t;goto out;}
L63ea5f:steps+=7;
{u32 x=LD(u32,4,r4,6548063u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6548064u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6548065u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6548068u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6548072u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63ea70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6548080u:goto L63ea70;
case 6548097u:goto L63ea81;
case 6548129u:goto L63eaa1;
case 6548193u:goto L63eae1;
case 6548204u:goto L63eaec;
case 6548209u:goto L63eaf1;
case 6548235u:goto L63eb0b;
case 6548246u:goto L63eb16;
case 6548271u:goto L63eb2f;
case 6548283u:goto L63eb3b;
default:goto out_flags;}
L63ea70:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6548080u);r4=p;}
r6=LD(u32,4,(8u+r4),6548081u);
{u32 x=7418512u,p=r4-4;ST(u32,4,p,x,6548085u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6548097u,6548092u);r4=p;pc=t;goto out;}
L63ea81:steps+=11;
r2=LD(u32,4,(8u+r6),6548097u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6548104u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6548105u);r4=p;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6548110u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6548114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6548115u);r4=p;}
ST(u32,4,(32u+r4),0u,6548116u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6548129u,6548124u);r4=p;pc=t;goto out;}
L63eaa1:steps+=23;
r2=LD(u32,4,(0u+r0),6548129u);
r1=LD(u32,4,(8u+r6),6548131u);
ST(u32,4,(4294967280u+r1),r2,6548134u);
r2=LD(u32,4,(8u+r0),6548137u);
ST(u32,4,(4294967288u+r1),r2,6548140u);
r0=LD(u32,4,(12u+r0),6548143u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r1),r0,6548149u);
r0=LD(u32,4,(12u+r6),6548152u);
r2=LD(u32,4,(0u+r0),6548155u);
r1=LD(u32,4,(8u+r6),6548157u);
ST(u32,4,(0u+r1),r2,6548160u);
r2=LD(u32,4,(8u+r0),6548162u);
ST(u32,4,(8u+r1),r2,6548165u);
r0=LD(u32,4,(12u+r0),6548168u);
ST(u32,4,(12u+r1),r0,6548171u);
{u32 x=LD(u32,4,(8u+r6),6548174u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6548174u);}
r0=LD(u32,4,(8u+r6),6548178u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6548181u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6548186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6548187u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6548193u,6548188u);r4=p;pc=t;goto out;}
L63eae1:steps+=4;
r0=LD(u32,4,(8u+r6),6548193u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L63eb0b;
L63eaec:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6548204u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63eb0b;
L63eaf1:steps+=9;
r1=LD(u32,4,(12u+r6),6548209u);
ST(u32,4,(8u+r6),r0,6548212u);
r2=LD(u32,4,(0u+r1),6548215u);
ST(u32,4,(0u+r0),r2,6548217u);
r2=LD(u32,4,(8u+r1),6548219u);
ST(u32,4,(8u+r0),r2,6548222u);
r1=LD(u32,4,(12u+r1),6548225u);
ST(u32,4,(12u+r0),r1,6548228u);
{u32 x=LD(u32,4,(8u+r6),6548231u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6548231u);}
L63eb0b:steps+=4;
r0=LD(u32,4,(12u+r6),6548235u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6548241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63eb2f;
L63eb16:steps+=9;
r2=LD(u32,4,(0u+r0),6548246u);
ST(u32,4,(4294967280u+r0),r2,6548248u);
r1=LD(u32,4,(8u+r0),6548251u);
ST(u32,4,(4294967288u+r0),r1,6548254u);
r2=LD(u32,4,(12u+r0),6548257u);
ST(u32,4,(4294967292u+r0),r2,6548260u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6548266u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6548246u;goto out_flags;}goto L63eb16;}
L63eb2f:steps+=4;
{u32 x=LD(u32,4,(8u+r6),6548271u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6548271u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6548275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6548277u);r4=p;}
{u32 t=6702432u,p=r4-4;ST(u32,4,p,6548283u,6548278u);r4=p;pc=t;goto out;}
L63eb3b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6548286u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6548287u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63eb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6548288u:goto L63eb40;
case 6548303u:goto L63eb4f;
case 6548312u:goto L63eb58;
case 6548321u:goto L63eb61;
case 6548332u:goto L63eb6c;
default:goto out_flags;}
L63eb40:steps+=3;
r1=LD(u32,4,(7893980u),6548288u);
{u32 x=LD(u8,1,(132u+r1),6548294u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63eb6c;
L63eb4f:steps+=2;
{u32 x=LD(u8,1,(236u+r1),6548303u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63eb6c;
L63eb58:steps+=2;
{u32 x=LD(u8,1,(288u+r1),6548312u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63eb6c;
L63eb61:steps+=5;
r0=LD(u32,4,(0u+r1),6548321u);
r2=LD(u32,4,(64u+r0),6548323u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6548326u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6548328u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6548332u,6548330u);r4=p;pc=t;goto out;}
L63eb6c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6548334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63eb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6548336u:goto L63eb70;
case 6548353u:goto L63eb81;
default:goto out_flags;}
L63eb70:steps+=6;
r1=LD(u32,4,(7893980u),6548336u);
r0=LD(u32,4,(0u+r1),6548342u);
r2=LD(u32,4,(68u+r0),6548344u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6548347u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6548349u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6548353u,6548351u);r4=p;pc=t;goto out;}
L63eb81:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6548355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63eb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6548368u:goto L63eb90;
case 6548410u:goto L63ebba;
case 6548431u:goto L63ebcf;
case 6548447u:goto L63ebdf;
case 6548454u:goto L63ebe6;
case 6548463u:goto L63ebef;
case 6548472u:goto L63ebf8;
case 6548486u:goto L63ec06;
case 6548495u:goto L63ec0f;
case 6548504u:goto L63ec18;
case 6548511u:goto L63ec1f;
case 6548513u:goto L63ec21;
case 6548517u:goto L63ec25;
case 6548528u:goto L63ec30;
case 6548541u:goto L63ec3d;
case 6548553u:goto L63ec49;
case 6548564u:goto L63ec54;
case 6548578u:goto L63ec62;
case 6548591u:goto L63ec6f;
case 6548604u:goto L63ec7c;
case 6548614u:goto L63ec86;
case 6548627u:goto L63ec93;
case 6548631u:goto L63ec97;
case 6548647u:goto L63eca7;
case 6548656u:goto L63ecb0;
case 6548670u:goto L63ecbe;
case 6548686u:goto L63ecce;
case 6548695u:goto L63ecd7;
case 6548711u:goto L63ece7;
case 6548740u:goto L63ed04;
case 6548768u:goto L63ed20;
case 6548775u:goto L63ed27;
case 6548798u:goto L63ed3e;
case 6548805u:goto L63ed45;
case 6548826u:goto L63ed5a;
case 6548842u:goto L63ed6a;
default:goto out_flags;}
L63eb90:steps+=11;
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6548374u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(264u+r4),r0,6548381u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6548388u);r4=p;}
r3=LD(u32,4,(276u+r4),6548389u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6548396u);r4=p;}
r6=LD(u32,4,(284u+r4),6548397u);
r0=LD(u32,4,(0u+r6),6548404u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ebe6;
L63ebba:steps+=6;
r1=LD(u32,4,(7893980u),6548410u);
r0=LD(u32,4,(0u+r1),6548416u);
r2=LD(u32,4,(116u+r0),6548418u);
{u32 x=LD(u32,4,(136u+r1),6548421u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r1),z,6548421u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6548428u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6548431u,6548429u);r4=p;pc=t;goto out;}
L63ebcf:steps+=5;
{u32 x=LD(u32,4,r4,6548431u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6548432u);r4+=4;r3=x;}
r1=LD(u32,4,(264u+r4),6548433u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6548447u,6548442u);r4=p;pc=t;goto out;}
L63ebdf:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6548453u);r4+=4;goto out;}
L63ebe6:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ed45;
L63ebef:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ed45;
L63ebf8:steps+=3;
r0=LD(u32,4,(7893980u),6548472u);
{u32 x=LD(u8,1,(133u+r0),6548477u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ec1f;
L63ec06:steps+=2;
{u32 x=LD(u8,1,(132u+r0),6548486u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ec1f;
L63ec0f:steps+=2;
{u32 x=LD(u32,4,(136u+r0),6548495u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63ec1f;
L63ec18:steps+=2;
r1=1u;
goto L63ec21;
L63ec1f:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L63ec21:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ec6f;
L63ec25:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63ec30;
L63ec30:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(7893984u+r0),6548528u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6548528u;goto out_flags;}goto L63ec30;}
L63ec3d:steps+=3;
{u32 x=7306288u,p=r4-4;ST(u32,4,p,x,6548541u);r4=p;}
r0=r6;
{u32 t=6655408u,p=r4-4;ST(u32,4,p,6548553u,6548548u);r4=p;pc=t;goto out;}
L63ec49:steps+=3;
r1=LD(u32,4,(16u+r6),6548553u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=7893984u;
L63ec54:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6548564u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),6548566u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6548564u;goto out_flags;}goto L63ec54;}
L63ec62:steps+=3;
r0=LD(u32,4,(20u+r6),6548578u);
ST(u32,4,(7894240u),r0,6548581u);
r0=LD(u32,4,(7893980u),6548586u);
L63ec6f:steps+=2;
{u32 x=LD(u8,1,(132u+r0),6548591u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ed27;
L63ec7c:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(133u+r0),6548604u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ecbe;
L63ec86:steps+=2;
{u32 x=LD(u32,4,(136u+r0),6548614u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63ed27;
L63ec93:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ecbe;
L63ec97:steps+=3;
r1=(140u+r0);
r6=7893984u;
{u32 t=4322432u,p=r4-4;ST(u32,4,p,6548647u,6548642u);r4=p;pc=t;goto out;}
L63eca7:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(7893980u),6548649u);
if(zf)goto L63ecbe;
L63ecb0:steps+=3;
r1=LD(u32,4,(7894240u),6548656u);
{u32 x=r1,y=(LD(u32,4,(168u+r0),6548662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ed27;
L63ecbe:steps+=3;
{u32 x=LD(u8,1,(288u+r0),6548670u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(132u+r0),0u,6548677u);
if(!zf)goto L63ed27;
L63ecce:steps+=2;
{u32 x=LD(u32,4,(128u+r0),6548686u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ed27;
L63ecd7:steps+=3;
{u32 x=7893984u,p=r4-4;ST(u32,4,p,x,6548695u);r4=p;}
r1=(140u+r0);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6548711u,6548706u);r4=p;pc=t;goto out;}
L63ece7:steps+=8;
r1=LD(u32,4,(7893980u),6548711u);
r2=LD(u32,4,(7894240u),6548717u);
r0=LD(u32,4,(0u+r1),6548723u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6548725u);r4=p;}
ST(u32,4,(168u+r1),r2,6548727u);
r2=LD(u32,4,(64u+r0),6548733u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6548736u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6548740u,6548738u);r4=p;pc=t;goto out;}
L63ed04:steps+=7;
r0=LD(u32,4,(7893980u),6548740u);
ST(u8,1,(134u+r0),1u,6548745u);
{u32 x=LD(u32,4,r4,6548752u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6548753u);r4+=4;r3=x;}
r1=LD(u32,4,(264u+r4),6548754u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6548768u,6548763u);r4=p;pc=t;goto out;}
L63ed20:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6548774u);r4+=4;goto out;}
L63ed27:steps+=6;
ST(u8,1,(134u+r0),0u,6548775u);
{u32 x=LD(u32,4,r4,6548782u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6548783u);r4+=4;r3=x;}
r1=LD(u32,4,(264u+r4),6548784u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6548798u,6548793u);r4=p;pc=t;goto out;}
L63ed3e:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6548804u);r4+=4;goto out;}
L63ed45:steps+=6;
r1=LD(u32,4,(7893980u),6548805u);
r2=LD(u32,4,(0u+r1),6548811u);
r0=LD(u32,4,(120u+r2),6548813u);
{u32 x=LD(u32,4,(136u+r1),6548816u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r1),z,6548816u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6548823u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6548826u,6548824u);r4=p;pc=t;goto out;}
L63ed5a:steps+=5;
r1=LD(u32,4,(272u+r4),6548826u);
{u32 x=LD(u32,4,r4,6548833u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6548834u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6548842u,6548837u);r4=p;pc=t;goto out;}
L63ed6a:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6548848u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63ed80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6548864u:goto L63ed80;
case 6548879u:goto L63ed8f;
case 6548890u:goto L63ed9a;
default:goto out_flags;}
L63ed80:steps+=3;
r1=LD(u32,4,(7893980u),6548864u);
{u32 x=LD(u8,1,(236u+r1),6548870u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ed9a;
L63ed8f:steps+=5;
r0=LD(u32,4,(0u+r1),6548879u);
r2=LD(u32,4,(76u+r0),6548881u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6548884u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6548886u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6548890u,6548888u);r4=p;pc=t;goto out;}
L63ed9a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6548892u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63eda1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6548897u:goto L63eda1;
default:goto out_flags;}
L63eda1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6548899u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63edb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6548912u:goto L63edb0;
case 6548937u:goto L63edc9;
case 6548941u:goto L63edcd;
case 6548946u:goto L63edd2;
case 6548959u:goto L63eddf;
case 6548979u:goto L63edf3;
case 6548999u:goto L63ee07;
case 6549010u:goto L63ee12;
case 6549014u:goto L63ee16;
case 6549019u:goto L63ee1b;
case 6549029u:goto L63ee25;
case 6549041u:goto L63ee31;
case 6549050u:goto L63ee3a;
case 6549061u:goto L63ee45;
case 6549075u:goto L63ee53;
case 6549080u:goto L63ee58;
case 6549085u:goto L63ee5d;
case 6549090u:goto L63ee62;
case 6549095u:goto L63ee67;
case 6549100u:goto L63ee6c;
case 6549103u:goto L63ee6f;
case 6549113u:goto L63ee79;
case 6549128u:goto L63ee88;
case 6549132u:goto L63ee8c;
case 6549136u:goto L63ee90;
case 6549141u:goto L63ee95;
case 6549150u:goto L63ee9e;
case 6549154u:goto L63eea2;
case 6549159u:goto L63eea7;
case 6549161u:goto L63eea9;
case 6549166u:goto L63eeae;
case 6549168u:goto L63eeb0;
default:goto out_flags;}
L63edb0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6548912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),6548918u);
r0=LD(u32,4,(12u+r1),6548921u);
r2=LD(u32,4,(8u+r1),6548924u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6548932u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6548933u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6548934u);r4=p;}
if(!cf)goto L63edd2;
L63edc9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63edd2;
L63edcd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6548941u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63eddf;
L63edd2:steps+=4;
{u32 x=7354392u,p=r4-4;ST(u32,4,p,x,6548946u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6548951u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6548953u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6548959u,6548954u);r4=p;pc=t;goto out;}
L63eddf:steps+=9;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63ee07;
L63edf3:steps+=10;
r2=LD(u32,4,(8u+r6),6548979u);
r3=7u;
ST(u8,1,(7u+r2),((r3>>0)&255u),6548987u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6548992u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6548993u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6548994u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6548997u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6548998u);r4+=4;goto out;}
L63ee07:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63eea7;
L63ee12:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ee88;
L63ee16:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6549014u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ee88;
L63ee1b:steps+=2;
r0=2u;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6549029u,6549024u);r4=p;pc=t;goto out;}
L63ee25:steps+=4;
r7=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6549031u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63eeb0;
L63ee31:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6549044u);r4=p;}
{u32 t=6902513u,p=r4-4;ST(u32,4,p,6549050u,6549045u);r4=p;pc=t;goto out;}
L63ee3a:steps+=4;
{u32 x=r0,y=(4294967197u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63ee6f;
L63ee45:steps+=2;
r1=LD(u8,1,(6549212u+r0),6549061u);
{pc=LD(u32,4,(6549184u+(r1<<2)),6549068u);if(steps>=X->end)goto out_flags;goto dispatch;}
L63ee53:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L63ee6f;
L63ee58:steps+=2;
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L63ee6f;
L63ee5d:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L63ee6f;
L63ee62:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L63ee6f;
L63ee67:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L63ee6f;
L63ee6c:steps+=1;
{u32 x=r3,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L63ee6f:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6549103u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6549041u;goto out_flags;}goto L63ee31;}
L63ee79:steps+=9;
r2=LD(u32,4,(8u+r6),6549113u);
ST(u8,1,(7u+r2),((r3>>0)&255u),6549116u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6549121u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6549122u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6549123u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6549126u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6549127u);r4+=4;goto out;}
L63ee88:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63eea7;
L63ee8c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63eea7;
L63ee90:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6549136u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63eea2;
L63ee95:steps+=2;
r7=(16u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6549150u,6549145u);r4=p;pc=t;goto out;}
L63ee9e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63eea7;
L63eea2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6549154u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6549154u;}LOAD_REGS;LOAD_FLAGS;
goto L63eea9;
L63eea7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6549159u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6549159u;}LOAD_REGS;LOAD_FLAGS;
L63eea9:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6549166u,6549161u);r4=p;pc=t;goto out;}
L63eeae:steps+=1;
r3=r0;
L63eeb0:steps+=9;
r2=LD(u32,4,(8u+r6),6549168u);
{u32 x=LD(u32,4,r4,6549171u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6549172u);r4+=4;r6=x;}
ST(u8,1,(7u+r2),((r3>>0)&255u),6549173u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6549178u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6549181u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6549182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63ef00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6549248u:goto L63ef00;
case 6549307u:goto L63ef3b;
case 6549313u:goto L63ef41;
case 6549317u:goto L63ef45;
case 6549349u:goto L63ef65;
case 6549363u:goto L63ef73;
case 6549367u:goto L63ef77;
case 6549375u:goto L63ef7f;
case 6549385u:goto L63ef89;
case 6549395u:goto L63ef93;
case 6549398u:goto L63ef96;
case 6549403u:goto L63ef9b;
case 6549427u:goto L63efb3;
default:goto out_flags;}
L63ef00:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6549248u);r4=p;}
{u32 x=7144376u,p=r4-4;ST(u32,4,p,x,6549250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6549255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6549261u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6549265u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6549272u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6549276u);r4=p;}
r0=LD(u32,4,(7721152u),6549277u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6549284u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6549289u);
r6=LD(u32,4,(56u+r4),6549295u);
r2=LD(u32,4,(12u+r6),6549299u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),6549302u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63ef41;
L63ef3b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ef45;
L63ef41:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63ef9b;
L63ef45:steps+=8;
ST(u32,4,(32u+r4),15u,6549317u);
ST(u32,4,(28u+r4),r0,6549325u);
ST(u8,1,(12u+r4),((r0>>0)&255u),6549329u);
ST(u32,4,(48u+r4),r0,6549333u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6549341u);r4=p;}
r1=r6;
{u32 t=6711024u,p=r4-4;ST(u32,4,p,6549349u,6549344u);r4=p;pc=t;goto out;}
L63ef65:steps+=4;
r0=LD(u32,4,(16u+r4),6549349u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),6549356u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63ef77;
L63ef73:steps+=1;
r0=(12u+r4);
L63ef77:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6549367u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6549375u,6549370u);r4=p;pc=t;goto out;}
L63ef7f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),6549378u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63ef96;
L63ef89:steps+=3;
r1=LD(u32,4,(12u+r4),6549385u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6549389u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6549395u,6549390u);r4=p;pc=t;goto out;}
L63ef93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63ef96:steps+=1;
r0=1u;
L63ef9b:steps+=7;
r1=LD(u32,4,(40u+r4),6549403u);
ST(u32,4,(0u+X->fs),r1,6549407u);
{u32 x=LD(u32,4,r4,6549414u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6549415u);r4+=4;r6=x;}
r1=LD(u32,4,(28u+r4),6549416u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6549427u,6549422u);r4=p;pc=t;goto out;}
L63efb3:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6549430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63efc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6549440u:goto L63efc0;
case 6549461u:goto L63efd5;
case 6549465u:goto L63efd9;
case 6549470u:goto L63efde;
case 6549483u:goto L63efeb;
default:goto out_flags;}
L63efc0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6549440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6549446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6549447u);r4=p;}
r6=LD(u32,4,(8u+r5),6549448u);
r0=LD(u32,4,(12u+r6),6549451u);
r1=LD(u32,4,(8u+r6),6549454u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63efde;
L63efd5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63efde;
L63efd9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6549465u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63efeb;
L63efde:steps+=4;
{u32 x=7354392u,p=r4-4;ST(u32,4,p,x,6549470u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6549475u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6549477u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6549483u,6549478u);r4=p;pc=t;goto out;}
L63efeb:steps+=15;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(8u+r2),6549489u);
r2=LD(u8,1,(7u+r0),6549492u);
ST(u32,4,(4u+r4),r2,6549496u);
ST(u32,4,(0u+r1),3u,6549500u);
r0=1u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6549511u;if(X->exec(X->cpu,7,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6549511u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6549515u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6549515u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),6549518u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6549518u);}
{u32 x=LD(u32,4,r4,6549522u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6549525u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6549526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63f020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6549536u:goto L63f020;
case 6549606u:goto L63f066;
case 6549614u:goto L63f06e;
case 6549625u:goto L63f079;
case 6549674u:goto L63f0aa;
case 6549709u:goto L63f0cd;
case 6549717u:goto L63f0d5;
case 6549749u:goto L63f0f5;
case 6549761u:goto L63f101;
case 6549765u:goto L63f105;
case 6549769u:goto L63f109;
case 6549774u:goto L63f10e;
case 6549782u:goto L63f116;
case 6549787u:goto L63f11b;
case 6549791u:goto L63f11f;
case 6549799u:goto L63f127;
case 6549801u:goto L63f129;
case 6549812u:goto L63f134;
case 6549819u:goto L63f13b;
case 6549829u:goto L63f145;
case 6549833u:goto L63f149;
case 6549842u:goto L63f152;
case 6549850u:goto L63f15a;
case 6549858u:goto L63f162;
case 6549869u:goto L63f16d;
case 6549877u:goto L63f175;
case 6549885u:goto L63f17d;
case 6549889u:goto L63f181;
case 6549898u:goto L63f18a;
case 6549906u:goto L63f192;
case 6549912u:goto L63f198;
case 6549920u:goto L63f1a0;
case 6549947u:goto L63f1bb;
case 6549952u:goto L63f1c0;
case 6549964u:goto L63f1cc;
case 6549991u:goto L63f1e7;
case 6550025u:goto L63f209;
case 6550030u:goto L63f20e;
case 6550033u:goto L63f211;
case 6550041u:goto L63f219;
case 6550073u:goto L63f239;
case 6550077u:goto L63f23d;
case 6550085u:goto L63f245;
case 6550092u:goto L63f24c;
case 6550096u:goto L63f250;
case 6550120u:goto L63f268;
case 6550138u:goto L63f27a;
case 6550144u:goto L63f280;
case 6550168u:goto L63f298;
case 6550176u:goto L63f2a0;
case 6550189u:goto L63f2ad;
default:goto out_flags;}
L63f020:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6549536u);r4=p;}
{u32 x=7176696u,p=r4-4;ST(u32,4,p,x,6549538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6549543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6549549u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6549553u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6549560u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6549564u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6549565u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6549566u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6549567u);r4=p;}
r0=LD(u32,4,(7721152u),6549568u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6549575u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,6549580u);
r7=LD(u32,4,(76u+r4),6549586u);
r0=LD(u32,4,(12u+r7),6549590u);
r1=LD(u32,4,(8u+r7),6549593u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f2a0;
L63f066:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f152;
L63f06e:steps+=3;
r2=LD(u32,4,(0u+r0),6549614u);
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f152;
L63f079:steps+=18;
ST(u32,4,(0u+r1),r2,6549625u);
r2=LD(u32,4,(8u+r0),6549627u);
ST(u32,4,(8u+r1),r2,6549630u);
r0=LD(u32,4,(12u+r0),6549633u);
ST(u32,4,(12u+r1),r0,6549636u);
r5=16u;
{u32 x=LD(u32,4,(8u+r7),6549644u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6549644u);}
r0=LD(u32,4,(8u+r7),6549647u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6549654u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6549655u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6549659u);r4=p;}
r1=(64u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6549663u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6549664u);r4=p;}
ST(u32,4,(44u+r4),r3,6549665u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6549674u,6549669u);r4=p;pc=t;goto out;}
L63f0aa:steps+=12;
r2=LD(u32,4,(0u+r0),6549674u);
r1=LD(u32,4,(8u+r7),6549676u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6549681u);
r2=LD(u32,4,(8u+r0),6549683u);
ST(u32,4,(8u+r1),r2,6549686u);
r0=LD(u32,4,(12u+r0),6549689u);
ST(u32,4,(12u+r1),r0,6549692u);
r0=LD(u32,4,(8u+r7),6549695u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L63f219;
L63f0cd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6549709u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f219;
L63f0d5:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6549717u);r4=p;}
{u32 x=7418536u,p=r4-4;ST(u32,4,p,x,6549719u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,6549728u);
ST(u32,4,(56u+r4),r3,6549736u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6549740u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6549749u,6549744u);r4=p;pc=t;goto out;}
L63f0f5:steps+=4;
ST(u32,4,(68u+r4),r3,6549749u);
r6=LD(u32,4,(12u+r7),6549753u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6549756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f105;
L63f101:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f109;
L63f105:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63f13b;
L63f109:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6549769u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f116;
L63f10e:steps+=3;
r6=LD(u32,4,(8u+r6),6549774u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63f13b;
L63f116:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6549787u,6549782u);r4=p;pc=t;goto out;}
L63f11b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f127;
L63f11f:steps+=3;
r6=LD(u32,4,(8u+r6),6549791u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63f129;
L63f127:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63f129:steps+=4;
r0=LD(u32,4,(16u+r7),6549801u);
r1=LD(u32,4,(60u+r0),6549804u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6549807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63f13b;
L63f134:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6549819u,6549814u);r4=p;pc=t;goto out;}
L63f13b:steps+=3;
{u32 x=LD(u32,4,(52u+r4),6549819u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r4),6549823u);
if(!cf)goto L63f149;
L63f145:steps+=1;
r0=(32u+r4);
L63f149:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6549833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6549834u);r4=p;}
r0=r7;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6549842u,6549837u);r4=p;pc=t;goto out;}
L63f152:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f2a0;
L63f15a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f2a0;
L63f162:steps+=3;
r2=LD(u32,4,(0u+r0),6549858u);
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f2a0;
L63f16d:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f23d;
L63f175:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f23d;
L63f17d:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L63f192;
L63f181:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L63f23d;
L63f18a:steps+=3;
r2=LD(u32,4,(8u+r0),6549898u);
r0=LD(u32,4,(8u+r2),6549901u);
goto L63f198;
L63f192:steps+=2;
r0=LD(u32,4,(8u+r0),6549906u);
r0=LD(u32,4,(12u+r0),6549909u);
L63f198:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f23d;
L63f1a0:steps+=8;
ST(u32,4,(8u+r1),r0,6549920u);
ST(u32,4,(0u+r1),6u,6549923u);
r5=16u;
{u32 x=LD(u32,4,(8u+r7),6549934u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6549934u);}
r0=LD(u32,4,(8u+r7),6549937u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f211;
L63f1bb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6549947u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f211;
L63f1c0:steps+=3;
{u32 x=7418564u,p=r4-4;ST(u32,4,p,x,6549952u);r4=p;}
r0=r7;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6549964u,6549959u);r4=p;pc=t;goto out;}
L63f1cc:steps+=11;
r0=LD(u32,4,(8u+r7),6549964u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6549971u);r4=p;}
r1=(4294967264u+r0);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6549975u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6549979u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6549980u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6549981u);r4=p;}
ST(u32,4,(44u+r4),r3,6549982u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6549991u,6549986u);r4=p;pc=t;goto out;}
L63f1e7:steps+=13;
r1=LD(u32,4,(8u+r7),6549991u);
r2=LD(u32,4,(0u+r0),6549994u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6549998u);
r2=LD(u32,4,(8u+r0),6550000u);
ST(u32,4,(8u+r1),r2,6550003u);
r0=LD(u32,4,(12u+r0),6550006u);
ST(u32,4,(12u+r1),r0,6550009u);
r1=LD(u32,4,(8u+r7),6550012u);
r0=(4294967280u+r1);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f20e;
L63f209:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6550025u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f245;
L63f20e:steps+=1;
r0=(4294967264u+r1);
L63f211:steps+=3;
ST(u32,4,(8u+r7),r0,6550033u);
ST(u32,4,(0u+r0),r3,6550036u);
{u32 x=LD(u32,4,(8u+r7),6550038u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6550038u);}
L63f219:steps+=11;
r0=1u;
r1=LD(u32,4,(60u+r4),6550046u);
ST(u32,4,(0u+X->fs),r1,6550050u);
{u32 x=LD(u32,4,r4,6550057u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6550058u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6550059u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6550060u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6550061u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),6550062u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6550073u,6550068u);r4=p;pc=t;goto out;}
L63f239:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6550076u);r4+=4;goto out;}
L63f23d:steps+=3;
ST(u32,4,(0u+r1),r3,6550077u);
{u32 x=LD(u32,4,(8u+r7),6550079u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6550079u);}
{if(steps>=X->end){pc=6550041u;goto out_flags;}goto L63f219;}
L63f245:steps+=3;
r0=(4294967280u+r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f268;
L63f24c:steps+=1;
r4=(0u+r4);
L63f250:steps+=9;
r1=LD(u32,4,(0u+r0),6550096u);
ST(u32,4,(4294967280u+r0),r1,6550098u);
r2=LD(u32,4,(8u+r0),6550101u);
ST(u32,4,(4294967288u+r0),r2,6550104u);
r1=LD(u32,4,(12u+r0),6550107u);
ST(u32,4,(4294967292u+r0),r1,6550110u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),6550115u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6550096u;goto out_flags;}goto L63f250;}
L63f268:steps+=6;
r2=4294967280u;
{u32 x=LD(u32,4,(8u+r7),6550125u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6550125u);}
r1=LD(u32,4,(8u+r7),6550128u);
r0=(4294967280u+r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f298;
L63f27a:steps+=1;
r3=(0u+r3);
L63f280:steps+=9;
r1=LD(u32,4,(0u+r0),6550144u);
ST(u32,4,(4294967280u+r0),r1,6550146u);
r1=LD(u32,4,(8u+r0),6550149u);
ST(u32,4,(4294967288u+r0),r1,6550152u);
r1=LD(u32,4,(12u+r0),6550155u);
ST(u32,4,(4294967292u+r0),r1,6550158u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),6550163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6550144u;goto out_flags;}goto L63f280;}
L63f298:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6550168u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6550168u);}
{if(steps>=X->end){pc=6550041u;goto out_flags;}goto L63f219;}
L63f2a0:steps+=4;
{u32 x=7418572u,p=r4-4;ST(u32,4,p,x,6550176u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6550181u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6550183u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6550189u,6550184u);r4=p;pc=t;goto out;}
L63f2ad:steps+=1;
X->fpc=6550189u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63f2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6550192u:goto L63f2b0;
case 6550215u:goto L63f2c7;
case 6550219u:goto L63f2cb;
case 6550224u:goto L63f2d0;
case 6550236u:goto L63f2dc;
case 6550243u:goto L63f2e3;
case 6550247u:goto L63f2e7;
case 6550255u:goto L63f2ef;
case 6550257u:goto L63f2f1;
case 6550268u:goto L63f2fc;
case 6550273u:goto L63f301;
case 6550277u:goto L63f305;
case 6550281u:goto L63f309;
case 6550296u:goto L63f318;
case 6550307u:goto L63f323;
case 6550311u:goto L63f327;
case 6550316u:goto L63f32c;
case 6550325u:goto L63f335;
case 6550329u:goto L63f339;
case 6550340u:goto L63f344;
case 6550351u:goto L63f34f;
case 6550355u:goto L63f353;
case 6550360u:goto L63f358;
case 6550369u:goto L63f361;
case 6550373u:goto L63f365;
case 6550387u:goto L63f373;
case 6550397u:goto L63f37d;
case 6550430u:goto L63f39e;
case 6550432u:goto L63f3a0;
case 6550456u:goto L63f3b8;
case 6550460u:goto L63f3bc;
case 6550465u:goto L63f3c1;
case 6550477u:goto L63f3cd;
case 6550481u:goto L63f3d1;
case 6550486u:goto L63f3d6;
case 6550491u:goto L63f3db;
case 6550496u:goto L63f3e0;
case 6550507u:goto L63f3eb;
case 6550514u:goto L63f3f2;
case 6550520u:goto L63f3f8;
case 6550524u:goto L63f3fc;
case 6550532u:goto L63f404;
case 6550542u:goto L63f40e;
case 6550546u:goto L63f412;
case 6550551u:goto L63f417;
case 6550555u:goto L63f41b;
case 6550564u:goto L63f424;
case 6550569u:goto L63f429;
case 6550603u:goto L63f44b;
case 6550640u:goto L63f470;
case 6550704u:goto L63f4b0;
case 6550717u:goto L63f4bd;
case 6550742u:goto L63f4d6;
case 6550751u:goto L63f4df;
case 6550757u:goto L63f4e5;
case 6550770u:goto L63f4f2;
case 6550783u:goto L63f4ff;
default:goto out_flags;}
L63f2b0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6550192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6550201u);r4=p;}
r3=LD(u32,4,(8u+r5),6550202u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6550205u);r4=p;}
r6=LD(u32,4,(12u+r3),6550206u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6550209u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6550212u);r4=p;}
if(!cf)goto L63f309;
L63f2c7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f309;
L63f2cb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6550219u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f2dc;
L63f2d0:steps+=4;
r6=LD(u32,4,(8u+r6),6550224u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,6550230u);
goto L63f305;
L63f2dc:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6550243u,6550238u);r4=p;pc=t;goto out;}
L63f2e3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f2ef;
L63f2e7:steps+=3;
r6=LD(u32,4,(8u+r6),6550247u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63f2f1;
L63f2ef:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63f2f1:steps+=4;
r0=LD(u32,4,(16u+r3),6550257u);
r1=LD(u32,4,(60u+r0),6550260u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6550263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63f301;
L63f2fc:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6550273u,6550268u);r4=p;pc=t;goto out;}
L63f301:steps+=1;
ST(u32,4,(16u+r4),r6,6550273u);
L63f305:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f318;
L63f309:steps+=5;
r2=LD(u32,4,(7244580u),6550281u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6550287u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6550288u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6550290u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6550296u,6550291u);r4=p;pc=t;goto out;}
L63f318:steps+=4;
r0=LD(u32,4,(12u+r3),6550296u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6550302u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f373;
L63f323:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f373;
L63f327:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6550311u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f339;
L63f32c:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6550325u,6550320u);r4=p;pc=t;goto out;}
L63f335:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f373;
L63f339:steps+=4;
r0=LD(u32,4,(8u+r0),6550329u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6550334u);
if(!zf)goto L63f37d;
L63f344:steps+=4;
r0=LD(u32,4,(12u+r3),6550340u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6550346u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f365;
L63f34f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f365;
L63f353:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6550355u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f37d;
L63f358:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6550369u,6550364u);r4=p;pc=t;goto out;}
L63f361:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f37d;
L63f365:steps+=5;
r0=LD(u32,4,(7244576u),6550373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6550378u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6550379u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6550381u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6550387u,6550382u);r4=p;pc=t;goto out;}
L63f373:steps+=2;
ST(u32,4,(12u+r4),0u,6550387u);
{if(steps>=X->end){pc=6550340u;goto out_flags;}goto L63f344;}
L63f37d:steps+=7;
r1=LD(u32,4,(12u+r4),6550397u);
r6=LD(u32,4,(7893980u),6550401u);
{u32 x=r6,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(20u+r4);
r0=(24u+r4);
ST(u32,4,(20u+r4),r1,6550421u);
{u32 t=5621088u,p=r4-4;ST(u32,4,p,6550430u,6550425u);r4=p;pc=t;goto out;}
L63f39e:steps+=1;
r7=r7;
L63f3a0:steps+=6;
r0=LD(u32,4,(7893980u),6550432u);
r6=LD(u32,4,(24u+r4),6550437u);
r7=LD(u32,4,(484u+r0),6550441u);
{u32 x=r0,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f3bc;
L63f3b8:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f3c1;
L63f3bc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6550465u,6550460u);r4=p;pc=t;goto out;}
L63f3c1:steps+=3;
r3=LD(u32,4,(28u+r4),6550465u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f44b;
L63f3cd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f3d6;
L63f3d1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6550486u,6550481u);r4=p;pc=t;goto out;}
L63f3d6:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),6550486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f3e0;
L63f3db:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6550496u,6550491u);r4=p;pc=t;goto out;}
L63f3e0:steps+=4;
r3=LD(u32,4,(16u+r3),6550496u);
r2=LD(u32,4,(12u+r4),6550499u);
{u32 x=LD(u32,4,(0u+r3),6550503u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f44b;
L63f3eb:steps+=2;
r1=LD(u32,4,(16u+r4),6550507u);
r0=LD(u32,4,(12u+r3),6550511u);
L63f3f2:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6550514u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6550516u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f412;
L63f3f8:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f40e;
L63f3fc:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6550524u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r1),6550527u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f412;
L63f404:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6550514u;goto out_flags;}goto L63f3f2;}
L63f40e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63f417;
L63f412:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63f417:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f429;
L63f41b:steps+=2;
r6=(24u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,6550564u,6550559u);r4=p;pc=t;goto out;}
L63f424:steps+=1;
{if(steps>=X->end){pc=6550432u;goto out_flags;}goto L63f3a0;}
L63f429:steps+=13;
r1=LD(u32,4,(8u+r5),6550569u);
r0=LD(u32,4,(8u+r1),6550572u);
ST(u32,4,(0u+r0),8u,6550575u);
r2=LD(u32,4,(4u+r3),6550581u);
ST(u32,4,(8u+r0),r2,6550584u);
{u32 x=LD(u32,4,(8u+r1),6550587u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6550587u);}
r0=1u;
{u32 x=LD(u32,4,r4,6550596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6550597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6550598u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6550601u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6550602u);r4+=4;goto out;}
L63f44b:steps+=11;
r0=LD(u32,4,(8u+r5),6550603u);
r1=LD(u32,4,(8u+r0),6550606u);
{u32 x=LD(u32,4,r4,6550609u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),0u,6550610u);
{u32 x=LD(u32,4,(8u+r0),6550616u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6550616u);}
{u32 x=LD(u32,4,r4,6550620u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6550626u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6550629u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6550630u);r4+=4;goto out;}
L63f470:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6550640u);r4=p;}
r5=r4;
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6550643u);r4=p;}
{u32 x=7697024u,p=r4-4;ST(u32,4,p,x,6550645u);r4=p;}
{u32 x=6960608u,p=r4-4;ST(u32,4,p,x,6550650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6550655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6550661u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6550665u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6550666u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6550667u);r4=p;}
r0=LD(u32,4,(7721152u),6550668u);
{u32 x=LD(u32,4,(4294967288u+r5),6550673u),y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6550673u);}
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6550678u);r4=p;}
r0=(4294967280u+r5);
ST(u32,4,(0u+X->fs),r0,6550682u);
ST(u32,4,(4294967272u+r5),r4,6550688u);
r6=1u;
r3=LD(u32,4,(8u+r5),6550696u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6550704u,6550699u);r4=p;pc=t;goto out;}
L63f4b0:steps+=3;
ST(u32,4,(4294967292u+r5),0u,6550704u);
{u32 x=LD(u8,1,(4u+r0),6550711u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f4d6;
L63f4bd:steps+=6;
r1=LD(u32,4,(8u+r3),6550717u);
ST(u32,4,(0u+r1),6u,6550720u);
ST(u32,4,(8u+r1),r0,6550726u);
{u32 x=LD(u32,4,(8u+r3),6550729u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6550729u);}
ST(u32,4,(4294967292u+r5),4294967294u,6550733u);
goto L63f4ff;
L63f4d6:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6550742u);
goto L63f4f2;
L63f4df:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,6550756u);r4+=4;goto out;}
L63f4e5:steps+=3;
r4=LD(u32,4,(4294967272u+r5),6550757u);
ST(u32,4,(4294967292u+r5),4294967294u,6550760u);
r3=LD(u32,4,(8u+r5),6550767u);
L63f4f2:steps+=3;
r0=LD(u32,4,(8u+r3),6550770u);
ST(u32,4,(0u+r0),0u,6550773u);
{u32 x=LD(u32,4,(8u+r3),6550779u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6550779u);}
L63f4ff:steps+=10;
r0=1u;
r1=LD(u32,4,(4294967280u+r5),6550788u);
ST(u32,4,(0u+X->fs),r1,6550791u);
{u32 x=LD(u32,4,r4,6550798u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6550799u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6550800u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6550801u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6550804u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6550805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63f520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6550816u:goto L63f520;
case 6550835u:goto L63f533;
case 6550843u:goto L63f53b;
case 6550852u:goto L63f544;
case 6550863u:goto L63f54f;
case 6550871u:goto L63f557;
case 6550880u:goto L63f560;
case 6550912u:goto L63f580;
case 6550926u:goto L63f58e;
case 6550933u:goto L63f595;
case 6550942u:goto L63f59e;
case 6550950u:goto L63f5a6;
case 6550956u:goto L63f5ac;
case 6550960u:goto L63f5b0;
case 6550964u:goto L63f5b4;
case 6550990u:goto L63f5ce;
case 6550999u:goto L63f5d7;
case 6551011u:goto L63f5e3;
case 6551043u:goto L63f603;
case 6551079u:goto L63f627;
case 6551087u:goto L63f62f;
case 6551097u:goto L63f639;
case 6551104u:goto L63f640;
case 6551129u:goto L63f659;
case 6551147u:goto L63f66b;
case 6551152u:goto L63f670;
case 6551177u:goto L63f689;
case 6551195u:goto L63f69b;
case 6551208u:goto L63f6a8;
case 6551219u:goto L63f6b3;
case 6551232u:goto L63f6c0;
case 6551243u:goto L63f6cb;
case 6551256u:goto L63f6d8;
case 6551264u:goto L63f6e0;
case 6551272u:goto L63f6e8;
case 6551281u:goto L63f6f1;
case 6551292u:goto L63f6fc;
case 6551300u:goto L63f704;
case 6551309u:goto L63f70d;
case 6551313u:goto L63f711;
case 6551317u:goto L63f715;
case 6551324u:goto L63f71c;
case 6551329u:goto L63f721;
case 6551337u:goto L63f729;
case 6551343u:goto L63f72f;
case 6551347u:goto L63f733;
case 6551371u:goto L63f74b;
case 6551394u:goto L63f762;
case 6551398u:goto L63f766;
case 6551405u:goto L63f76d;
case 6551421u:goto L63f77d;
case 6551427u:goto L63f783;
case 6551445u:goto L63f795;
case 6551458u:goto L63f7a2;
case 6551471u:goto L63f7af;
default:goto out_flags;}
L63f520:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6550816u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6550817u);r4=p;}
r6=r0;
r0=LD(u32,4,(12u+r6),6550820u);
r1=LD(u32,4,(8u+r6),6550823u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6550828u);r4=p;}
if(!cf)goto L63f7a2;
L63f533:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f6d8;
L63f53b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6550843u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f6d8;
L63f544:steps+=3;
r2=(16u+r0);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f6cb;
L63f54f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f6cb;
L63f557:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6550871u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f6cb;
L63f560:steps+=10;
r2=LD(u32,4,(0u+r0),6550880u);
ST(u32,4,(0u+r1),r2,6550882u);
r2=LD(u32,4,(8u+r0),6550884u);
ST(u32,4,(8u+r1),r2,6550887u);
r0=LD(u32,4,(12u+r0),6550890u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6550893u);r4=p;}
ST(u32,4,(12u+r1),r0,6550894u);
{u32 x=LD(u32,4,(8u+r6),6550897u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6550897u);}
r5=1u;
r3=(0u+r3);
L63f580:steps+=4;
r0=LD(u32,4,(8u+r6),6550912u);
r1=(4294967280u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f6a8;
L63f58e:steps+=3;
r2=LD(u32,4,(0u+r1),6550926u);
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L63f5a6;
L63f595:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L63f6a8;
L63f59e:steps+=3;
r1=LD(u32,4,(8u+r1),6550942u);
r1=LD(u32,4,(8u+r1),6550945u);
goto L63f5ac;
L63f5a6:steps+=2;
r2=LD(u32,4,(8u+r1),6550950u);
r1=LD(u32,4,(12u+r2),6550953u);
L63f5ac:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f6a8;
goto L63f5b4;
L63f5b0:steps+=1;
X->fpc=6550960u;X->fault=2;goto fault;
L63f5b4:steps+=7;
ST(u32,4,(8u+r0),r1,6550964u);
ST(u32,4,(0u+r0),6u,6550967u);
{u32 x=LD(u32,4,(8u+r6),6550973u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6550973u);}
r7=LD(u32,4,(8u+r6),6550977u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6649216u,p=r4-4;ST(u32,4,p,6550990u,6550985u);r4=p;pc=t;goto out;}
L63f5ce:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f6b3;
L63f5d7:steps+=3;
{u32 x=7418564u,p=r4-4;ST(u32,4,p,x,6550999u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6551011u,6551006u);r4=p;pc=t;goto out;}
L63f5e3:steps+=11;
r0=LD(u32,4,(8u+r6),6551011u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6551018u);r4=p;}
r1=(4294967264u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6551022u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6551027u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6551028u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6551029u);r4=p;}
ST(u32,4,(36u+r4),0u,6551030u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6551043u,6551038u);r4=p;pc=t;goto out;}
L63f603:steps+=12;
r2=LD(u32,4,(0u+r0),6551043u);
r1=LD(u32,4,(8u+r6),6551045u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6551051u);
r2=LD(u32,4,(8u+r0),6551053u);
ST(u32,4,(8u+r1),r2,6551056u);
r0=LD(u32,4,(12u+r0),6551059u);
ST(u32,4,(12u+r1),r0,6551062u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(3u+r1);
{u32 t=6649488u,p=r4-4;ST(u32,4,p,6551079u,6551074u);r4=p;pc=t;goto out;}
L63f627:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f6c0;
L63f62f:steps+=4;
r1=LD(u32,4,(8u+r6),6551087u);
r0=(4294967280u+r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f659;
L63f639:steps+=1;
r4=(0u+r4);
L63f640:steps+=9;
r1=LD(u32,4,(0u+r0),6551104u);
ST(u32,4,(4294967280u+r0),r1,6551106u);
r2=LD(u32,4,(8u+r0),6551109u);
ST(u32,4,(4294967288u+r0),r2,6551112u);
r1=LD(u32,4,(12u+r0),6551115u);
ST(u32,4,(4294967292u+r0),r1,6551118u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6551124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6551104u;goto out_flags;}goto L63f640;}
L63f659:steps+=6;
r2=4294967280u;
{u32 x=LD(u32,4,(8u+r6),6551134u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6551134u);}
r1=LD(u32,4,(8u+r6),6551137u);
r0=(4294967280u+r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f689;
L63f66b:steps+=1;
goto L63f670;
L63f670:steps+=9;
r1=LD(u32,4,(0u+r0),6551152u);
ST(u32,4,(4294967280u+r0),r1,6551154u);
r1=LD(u32,4,(8u+r0),6551157u);
ST(u32,4,(4294967288u+r0),r1,6551160u);
r1=LD(u32,4,(12u+r0),6551163u);
ST(u32,4,(4294967292u+r0),r1,6551166u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6551172u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6551152u;goto out_flags;}goto L63f670;}
L63f689:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6551177u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6551177u);}
r0=LD(u32,4,(8u+r6),6551180u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6550912u;goto out_flags;}goto L63f580;}
L63f69b:steps+=8;
{u32 x=LD(u32,4,r4,6551195u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6551199u);
{u32 x=LD(u32,4,r4,6551202u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6551205u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6551206u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6551207u);r4+=4;goto out;}
L63f6a8:steps+=7;
{u32 x=LD(u32,4,(8u+r6),6551208u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6551208u);}
{u32 x=LD(u32,4,r4,6551212u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6551213u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6551216u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6551217u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6551218u);r4+=4;goto out;}
L63f6b3:steps+=8;
{u32 x=r7,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,r4,6551222u);r4+=4;r5=x;}
ST(u32,4,(8u+r6),r7,6551223u);
{u32 x=LD(u32,4,r4,6551226u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6551229u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6551230u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6551231u);r4+=4;goto out;}
L63f6c0:steps+=7;
{u32 x=LD(u32,4,(8u+r6),6551232u),y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6551232u);}
{u32 x=LD(u32,4,r4,6551236u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6551237u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6551240u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6551241u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6551242u);r4+=4;goto out;}
L63f6cb:steps+=4;
{u32 x=7354392u,p=r4-4;ST(u32,4,p,x,6551243u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6551248u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6551250u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6551256u,6551251u);r4=p;pc=t;goto out;}
L63f6d8:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f7a2;
L63f6e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f7a2;
L63f6e8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6551272u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f7a2;
L63f6f1:steps+=3;
r2=(16u+r0);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f795;
L63f6fc:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f795;
L63f704:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6551300u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f795;
L63f70d:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f77d;
L63f711:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f77d;
L63f715:steps+=3;
r2=LD(u32,4,(0u+r0),6551317u);
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L63f729;
L63f71c:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L63f77d;
L63f721:steps+=3;
r2=LD(u32,4,(8u+r0),6551329u);
r0=LD(u32,4,(8u+r2),6551332u);
goto L63f72f;
L63f729:steps+=2;
r0=LD(u32,4,(8u+r0),6551337u);
r0=LD(u32,4,(12u+r0),6551340u);
L63f72f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f77d;
L63f733:steps+=6;
ST(u32,4,(8u+r1),r0,6551347u);
ST(u32,4,(0u+r1),6u,6551350u);
{u32 x=LD(u32,4,(8u+r6),6551356u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6551356u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6551360u);r4=p;}
r0=4294957296u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6551371u,6551366u);r4=p;pc=t;goto out;}
L63f74b:steps+=9;
r0=LD(u32,4,(12u+r6),6551371u);
r2=LD(u32,4,(8u+r6),6551374u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(4294967280u+r2);
if(zf)goto L63f783;
L63f762:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f783;
L63f766:steps+=2;
r0=r7;
{u32 t=6676336u,p=r4-4;ST(u32,4,p,6551405u,6551400u);r4=p;pc=t;goto out;}
L63f76d:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r7,6551409u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6551415u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6551418u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6551419u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6551420u);r4+=4;goto out;}
L63f77d:steps+=5;
{u32 x=LD(u32,4,r4,6551421u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6551424u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6551425u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6551426u);r4+=4;goto out;}
L63f783:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r7,6551433u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6551439u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6551442u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6551443u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6551444u);r4+=4;goto out;}
L63f795:steps+=4;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6551445u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6551450u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6551452u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6551458u,6551453u);r4=p;pc=t;goto out;}
L63f7a2:steps+=4;
{u32 x=7418588u,p=r4-4;ST(u32,4,p,x,6551458u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6551463u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6551465u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6551471u,6551466u);r4=p;pc=t;goto out;}
L63f7af:steps+=1;
X->fpc=6551471u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
