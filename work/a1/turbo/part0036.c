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
u32 a1_f49fd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4849040u:goto L49fd90;
case 4849055u:goto L49fd9f;
case 4849060u:goto L49fda4;
default:goto out_flags;}
L49fd90:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4849040u);r4=p;}
r3=LD(u32,4,(8u+r7),4849041u);
{u32 x=LD(u32,4,(4u+r7),4849044u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4849047u);
if((cf|zf))goto L49fda4;
L49fd9f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4849060u,4849055u);r4=p;pc=t;goto out;}
L49fda4:steps+=5;
ST(u32,4,(4u+r6),r3,4849060u);
ST(u32,4,(0u+r6),r7,4849063u);
r0=r6;
{u32 x=LD(u32,4,r4,4849067u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4849068u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49fdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4849072u:goto L49fdb0;
case 4849090u:goto L49fdc2;
case 4849102u:goto L49fdce;
case 4849106u:goto L49fdd2;
case 4849110u:goto L49fdd6;
case 4849115u:goto L49fddb;
case 4849119u:goto L49fddf;
case 4849123u:goto L49fde3;
case 4849128u:goto L49fde8;
case 4849137u:goto L49fdf1;
case 4849153u:goto L49fe01;
case 4849161u:goto L49fe09;
case 4849166u:goto L49fe0e;
case 4849178u:goto L49fe1a;
case 4849183u:goto L49fe1f;
case 4849188u:goto L49fe24;
case 4849230u:goto L49fe4e;
case 4849234u:goto L49fe52;
case 4849241u:goto L49fe59;
case 4849260u:goto L49fe6c;
case 4849267u:goto L49fe73;
case 4849312u:goto L49fea0;
default:goto out_flags;}
L49fdb0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4849072u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4849073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4849074u);r4=p;}
r5=LD(u32,4,(24u+r4),4849075u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4849079u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4849082u);r4=p;}
r7=LD(u32,4,(4u+r6),4849083u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49fdce;
L49fdc2:steps+=5;
r0=LD(u32,4,(8u+r6),4849090u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L49fdd2;
L49fdce:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L49fdf1;
L49fdd2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49fddb;
L49fdd6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4849115u,4849110u);r4=p;pc=t;goto out;}
L49fddb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49fde3;
L49fddf:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49fde8;
L49fde3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4849128u,4849123u);r4=p;pc=t;goto out;}
L49fde8:steps+=3;
r3=LD(u32,4,(36u+r4),4849128u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L49fdf1:steps+=6;
r2=LD(u32,4,(36u+r4),4849137u);
r0=LD(u32,4,(28u+r4),4849141u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4849145u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4849146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4849147u);r4=p;}
{u32 t=4850336u,p=r4-4;ST(u32,4,p,4849153u,4849148u);r4=p;pc=t;goto out;}
L49fe01:steps+=3;
r7=LD(u32,4,(4u+r6),4849153u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4849156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49fe0e;
L49fe09:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4849166u,4849161u);r4=p;pc=t;goto out;}
L49fe0e:steps+=4;
ST(u32,4,(36u+r4),r7,4849166u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4849173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L49fe1f;
L49fe1a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4849178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49fe24;
L49fe1f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4849188u,4849183u);r4=p;pc=t;goto out;}
L49fe24:steps+=9;
r0=LD(u32,4,(24u+r4),4849188u);
ST(u32,4,(4u+r0),r7,4849192u);
{u32 x=LD(u32,4,r4,4849195u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4849196u);
{u32 x=LD(u32,4,r4,4849198u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4849199u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4849200u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4849201u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4849202u);r4+=20;goto out;}
L49fe4e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L49fe6c;
L49fe52:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4849234u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4849241u,4849236u);r4=p;pc=t;goto out;}
L49fe59:steps+=8;
ST(u32,4,(4u+r7),r0,4849241u);
ST(u32,4,(8u+r7),r0,4849244u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4849250u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4849258u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4849259u);r4+=4;goto out;}
L49fe6c:steps+=2;
r1=r6;
{u32 t=4854096u,p=r4-4;ST(u32,4,p,4849267u,4849262u);r4=p;pc=t;goto out;}
L49fe73:steps+=7;
ST(u32,4,(4u+r7),r0,4849267u);
ST(u32,4,(8u+r7),r0,4849270u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4849276u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4849281u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4849282u);r4+=4;goto out;}
L49fea0:steps+=4;
ST(u32,4,(4u+r6),0u,4849312u);
ST(u32,4,(8u+r6),0u,4849319u);
ST(u32,4,(12u+r6),0u,4849326u);
{pc=LD(u32,4,r4,4849333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49fec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4849344u:goto L49fec0;
case 4849352u:goto L49fec8;
case 4849360u:goto L49fed0;
case 4849374u:goto L49fede;
case 4849375u:goto L49fedf;
case 4849434u:goto L49ff1a;
default:goto out_flags;}
L49fec0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L49fedf;
L49fec8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4849352u);r4=p;}
r4=(0u+r4);
L49fed0:steps+=6;
r3=LD(u32,4,(0u+r2),4849360u);
ST(u32,4,(0u+r1),r3,4849362u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4849360u;goto out_flags;}goto L49fed0;}
L49fede:steps+=1;
{u32 x=LD(u32,4,r4,4849374u);r4+=4;r3=x;}
L49fedf:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,4849378u);r4+=4;goto out;}
L49ff1a:steps+=4;
r0=LD(u32,4,(12u+r0),4849434u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4849442u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49ff30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4849456u:goto L49ff30;
case 4849471u:goto L49ff3f;
case 4849476u:goto L49ff44;
default:goto out_flags;}
L49ff30:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4849456u);r4=p;}
r3=LD(u32,4,(8u+r7),4849457u);
{u32 x=LD(u32,4,(4u+r7),4849460u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4849463u);
if((cf|zf))goto L49ff44;
L49ff3f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4849476u,4849471u);r4=p;pc=t;goto out;}
L49ff44:steps+=5;
ST(u32,4,(4u+r6),r3,4849476u);
ST(u32,4,(0u+r6),r7,4849479u);
r0=r6;
{u32 x=LD(u32,4,r4,4849483u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4849484u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49ff50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4849488u:goto L49ff50;
case 4849506u:goto L49ff62;
case 4849518u:goto L49ff6e;
case 4849522u:goto L49ff72;
case 4849526u:goto L49ff76;
case 4849531u:goto L49ff7b;
case 4849535u:goto L49ff7f;
case 4849539u:goto L49ff83;
case 4849544u:goto L49ff88;
case 4849553u:goto L49ff91;
case 4849569u:goto L49ffa1;
case 4849577u:goto L49ffa9;
case 4849582u:goto L49ffae;
case 4849594u:goto L49ffba;
case 4849599u:goto L49ffbf;
case 4849604u:goto L49ffc4;
case 4849646u:goto L49ffee;
case 4849650u:goto L49fff2;
case 4849657u:goto L49fff9;
case 4849676u:goto L4a000c;
case 4849683u:goto L4a0013;
case 4849728u:goto L4a0040;
default:goto out_flags;}
L49ff50:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4849488u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4849489u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4849490u);r4=p;}
r5=LD(u32,4,(24u+r4),4849491u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4849495u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4849498u);r4=p;}
r7=LD(u32,4,(4u+r6),4849499u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ff6e;
L49ff62:steps+=5;
r0=LD(u32,4,(8u+r6),4849506u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L49ff72;
L49ff6e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L49ff91;
L49ff72:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49ff7b;
L49ff76:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4849531u,4849526u);r4=p;pc=t;goto out;}
L49ff7b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ff83;
L49ff7f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ff88;
L49ff83:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4849544u,4849539u);r4=p;pc=t;goto out;}
L49ff88:steps+=3;
r3=LD(u32,4,(36u+r4),4849544u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L49ff91:steps+=6;
r2=LD(u32,4,(36u+r4),4849553u);
r0=LD(u32,4,(28u+r4),4849557u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4849561u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4849562u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4849563u);r4=p;}
{u32 t=4851120u,p=r4-4;ST(u32,4,p,4849569u,4849564u);r4=p;pc=t;goto out;}
L49ffa1:steps+=3;
r7=LD(u32,4,(4u+r6),4849569u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4849572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49ffae;
L49ffa9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4849582u,4849577u);r4=p;pc=t;goto out;}
L49ffae:steps+=4;
ST(u32,4,(36u+r4),r7,4849582u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4849589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L49ffbf;
L49ffba:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4849594u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49ffc4;
L49ffbf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4849604u,4849599u);r4=p;pc=t;goto out;}
L49ffc4:steps+=9;
r0=LD(u32,4,(24u+r4),4849604u);
ST(u32,4,(4u+r0),r7,4849608u);
{u32 x=LD(u32,4,r4,4849611u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4849612u);
{u32 x=LD(u32,4,r4,4849614u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4849615u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4849616u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4849617u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4849618u);r4+=20;goto out;}
L49ffee:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a000c;
L49fff2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4849650u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4849657u,4849652u);r4=p;pc=t;goto out;}
L49fff9:steps+=8;
ST(u32,4,(4u+r7),r0,4849657u);
ST(u32,4,(8u+r7),r0,4849660u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4849666u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4849674u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4849675u);r4+=4;goto out;}
L4a000c:steps+=2;
r1=r6;
{u32 t=4854304u,p=r4-4;ST(u32,4,p,4849683u,4849678u);r4=p;pc=t;goto out;}
L4a0013:steps+=7;
ST(u32,4,(4u+r7),r0,4849683u);
ST(u32,4,(8u+r7),r0,4849686u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4849692u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4849697u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4849698u);r4+=4;goto out;}
L4a0040:steps+=4;
ST(u32,4,(4u+r6),0u,4849728u);
ST(u32,4,(8u+r6),0u,4849735u);
ST(u32,4,(12u+r6),0u,4849742u);
{pc=LD(u32,4,r4,4849749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a0060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4849760u:goto L4a0060;
case 4849768u:goto L4a0068;
case 4849776u:goto L4a0070;
case 4849790u:goto L4a007e;
case 4849791u:goto L4a007f;
case 4849850u:goto L4a00ba;
default:goto out_flags;}
L4a0060:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L4a007f;
L4a0068:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4849768u);r4=p;}
r4=(0u+r4);
L4a0070:steps+=6;
r3=LD(u32,4,(0u+r2),4849776u);
ST(u32,4,(0u+r1),r3,4849778u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4849776u;goto out_flags;}goto L4a0070;}
L4a007e:steps+=1;
{u32 x=LD(u32,4,r4,4849790u);r4+=4;r3=x;}
L4a007f:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,4849794u);r4+=4;goto out;}
L4a00ba:steps+=4;
r0=LD(u32,4,(12u+r0),4849850u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4849858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a00d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4849872u:goto L4a00d0;
case 4849887u:goto L4a00df;
case 4849892u:goto L4a00e4;
case 4849914u:goto L4a00fa;
default:goto out_flags;}
L4a00d0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4849872u);r4=p;}
r3=LD(u32,4,(8u+r7),4849873u);
{u32 x=LD(u32,4,(4u+r7),4849876u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4849879u);
if((cf|zf))goto L4a00e4;
L4a00df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4849892u,4849887u);r4=p;pc=t;goto out;}
L4a00e4:steps+=5;
ST(u32,4,(4u+r6),r3,4849892u);
ST(u32,4,(0u+r6),r7,4849895u);
r0=r6;
{u32 x=LD(u32,4,r4,4849899u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4849900u);r4+=4;goto out;}
L4a00fa:steps+=4;
r0=LD(u32,4,(8u+r0),4849914u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4849922u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a0110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4849936u:goto L4a0110;
case 4849954u:goto L4a0122;
case 4849966u:goto L4a012e;
case 4849970u:goto L4a0132;
case 4849974u:goto L4a0136;
case 4849979u:goto L4a013b;
case 4849983u:goto L4a013f;
case 4849987u:goto L4a0143;
case 4849992u:goto L4a0148;
case 4850001u:goto L4a0151;
case 4850019u:goto L4a0163;
case 4850027u:goto L4a016b;
case 4850032u:goto L4a0170;
case 4850044u:goto L4a017c;
case 4850049u:goto L4a0181;
case 4850054u:goto L4a0186;
case 4850094u:goto L4a01ae;
case 4850098u:goto L4a01b2;
case 4850105u:goto L4a01b9;
case 4850124u:goto L4a01cc;
case 4850131u:goto L4a01d3;
case 4850176u:goto L4a0200;
default:goto out_flags;}
L4a0110:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4849936u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4849937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4849938u);r4=p;}
r5=LD(u32,4,(24u+r4),4849939u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4849943u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4849946u);r4=p;}
r7=LD(u32,4,(4u+r6),4849947u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a012e;
L4a0122:steps+=5;
r0=LD(u32,4,(8u+r6),4849954u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4a0132;
L4a012e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4a0151;
L4a0132:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a013b;
L4a0136:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4849979u,4849974u);r4=p;pc=t;goto out;}
L4a013b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a0143;
L4a013f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a0148;
L4a0143:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4849992u,4849987u);r4=p;pc=t;goto out;}
L4a0148:steps+=3;
r3=LD(u32,4,(36u+r4),4849992u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L4a0151:steps+=7;
r2=LD(u32,4,(36u+r4),4850001u);
r0=LD(u32,4,(28u+r4),4850005u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4850009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4850010u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850011u);r4=p;}
r1=r6;
{u32 t=4851904u,p=r4-4;ST(u32,4,p,4850019u,4850014u);r4=p;pc=t;goto out;}
L4a0163:steps+=3;
r7=LD(u32,4,(4u+r6),4850019u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4850022u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a0170;
L4a016b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4850032u,4850027u);r4=p;pc=t;goto out;}
L4a0170:steps+=4;
ST(u32,4,(36u+r4),r7,4850032u);
r7=(0u+r7+(r3<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4850039u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a0181;
L4a017c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4850044u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a0186;
L4a0181:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4850054u,4850049u);r4=p;pc=t;goto out;}
L4a0186:steps+=9;
r0=LD(u32,4,(24u+r4),4850054u);
ST(u32,4,(4u+r0),r7,4850058u);
{u32 x=LD(u32,4,r4,4850061u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4850062u);
{u32 x=LD(u32,4,r4,4850064u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4850065u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4850066u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4850067u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4850068u);r4+=20;goto out;}
L4a01ae:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a01cc;
L4a01b2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4850098u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4850105u,4850100u);r4=p;pc=t;goto out;}
L4a01b9:steps+=8;
ST(u32,4,(4u+r7),r0,4850105u);
ST(u32,4,(8u+r7),r0,4850108u);
r0=(0u+r0+(r6<<3));
ST(u32,4,(12u+r7),r0,4850114u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4850122u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4850123u);r4+=4;goto out;}
L4a01cc:steps+=2;
r1=r6;
{u32 t=4854544u,p=r4-4;ST(u32,4,p,4850131u,4850126u);r4=p;pc=t;goto out;}
L4a01d3:steps+=7;
ST(u32,4,(4u+r7),r0,4850131u);
ST(u32,4,(8u+r7),r0,4850134u);
r0=(0u+r0+(r6<<3));
ST(u32,4,(12u+r7),r0,4850140u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4850145u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4850146u);r4+=4;goto out;}
L4a0200:steps+=4;
ST(u32,4,(4u+r6),0u,4850176u);
ST(u32,4,(8u+r6),0u,4850183u);
ST(u32,4,(12u+r6),0u,4850190u);
{pc=LD(u32,4,r4,4850197u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a0260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850272u:goto L4a0260;
case 4850287u:goto L4a026f;
case 4850292u:goto L4a0274;
default:goto out_flags;}
L4a0260:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4850272u);r4=p;}
r3=LD(u32,4,(4u+r7),4850273u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4850276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4850279u);
if((cf|zf))goto L4a0274;
L4a026f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4850292u,4850287u);r4=p;pc=t;goto out;}
L4a0274:steps+=5;
ST(u32,4,(4u+r6),r3,4850292u);
ST(u32,4,(0u+r6),r7,4850295u);
r0=r6;
{u32 x=LD(u32,4,r4,4850299u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4850300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a0280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850304u:goto L4a0280;
default:goto out_flags;}
L4a0280:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4850309u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a02a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850336u:goto L4a02a0;
case 4850360u:goto L4a02b8;
case 4850364u:goto L4a02bc;
case 4850374u:goto L4a02c6;
case 4850378u:goto L4a02ca;
case 4850382u:goto L4a02ce;
case 4850390u:goto L4a02d6;
case 4850402u:goto L4a02e2;
case 4850407u:goto L4a02e7;
case 4850411u:goto L4a02eb;
case 4850415u:goto L4a02ef;
case 4850423u:goto L4a02f7;
case 4850434u:goto L4a0302;
case 4850449u:goto L4a0311;
case 4850463u:goto L4a031f;
case 4850469u:goto L4a0325;
case 4850473u:goto L4a0329;
case 4850477u:goto L4a032d;
case 4850485u:goto L4a0335;
case 4850492u:goto L4a033c;
case 4850496u:goto L4a0340;
case 4850500u:goto L4a0344;
case 4850508u:goto L4a034c;
case 4850517u:goto L4a0355;
case 4850521u:goto L4a0359;
case 4850528u:goto L4a0360;
case 4850539u:goto L4a036b;
case 4850546u:goto L4a0372;
case 4850552u:goto L4a0378;
case 4850578u:goto L4a0392;
case 4850587u:goto L4a039b;
case 4850590u:goto L4a039e;
case 4850604u:goto L4a03ac;
case 4850614u:goto L4a03b6;
case 4850627u:goto L4a03c3;
case 4850630u:goto L4a03c6;
case 4850637u:goto L4a03cd;
case 4850641u:goto L4a03d1;
case 4850649u:goto L4a03d9;
case 4850653u:goto L4a03dd;
case 4850659u:goto L4a03e3;
case 4850662u:goto L4a03e6;
case 4850696u:goto L4a0408;
case 4850717u:goto L4a041d;
case 4850727u:goto L4a0427;
case 4850753u:goto L4a0441;
case 4850769u:goto L4a0451;
case 4850782u:goto L4a045e;
case 4850792u:goto L4a0468;
case 4850804u:goto L4a0474;
case 4850818u:goto L4a0482;
case 4850825u:goto L4a0489;
case 4850832u:goto L4a0490;
case 4850845u:goto L4a049d;
default:goto out_flags;}
L4a02a0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),4850339u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4850341u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4850342u);r4=p;}
r5=LD(u32,4,(20u+r4),4850343u);
r0=LD(u32,4,(4u+r5),4850347u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4850352u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4850353u);r4=p;}
ST(u32,4,(16u+r4),r1,4850354u);
if(!zf)goto L4a02bc;
L4a02b8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4a02c6;
L4a02bc:steps+=4;
r1=LD(u32,4,(12u+r5),4850364u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L4a02c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a02ce;
L4a02ca:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a02d6;
L4a02ce:steps+=3;
r1=LD(u32,4,(8u+r5),4850382u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4a02d6:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a02e7;
L4a02e2:steps+=1;
{u32 t=4850864u,p=r4-4;ST(u32,4,p,4850407u,4850402u);r4=p;pc=t;goto out;}
L4a02e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a02ef;
L4a02eb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a02f7;
L4a02ef:steps+=3;
r1=LD(u32,4,(8u+r5),4850415u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4a02f7:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a0408;
L4a0302:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a031f;
L4a0311:steps+=3;
ST(u32,4,(28u+r4),0u,4850449u);
r2=LD(u32,4,(28u+r4),4850457u);
goto L4a0325;
L4a031f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4850465u);
L4a0325:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a032d;
L4a0329:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a0335;
L4a032d:steps+=3;
r1=LD(u32,4,(8u+r5),4850477u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4a0335:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a0355;
L4a033c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a0344;
L4a0340:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a034c;
L4a0344:steps+=3;
r1=LD(u32,4,(8u+r5),4850500u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4a034c:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4850511u);
r2=r1;
L4a0355:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a036b;
L4a0359:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4850521u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4850528u,4850523u);r4=p;pc=t;goto out;}
L4a0360:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,4850533u);
goto L4a0378;
L4a036b:steps+=2;
r1=r2;
{u32 t=4854096u,p=r4-4;ST(u32,4,p,4850546u,4850541u);r4=p;pc=t;goto out;}
L4a0372:steps+=2;
ST(u32,4,(20u+r4),r0,4850546u);
r2=r0;
L4a0378:steps+=8;
r3=LD(u32,4,(36u+r4),4850552u);
r1=LD(u32,4,(4u+r5),4850556u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L4a039e;
L4a0392:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850578u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4850579u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850580u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4850581u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4850587u,4850582u);r4=p;pc=t;goto out;}
L4a039b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a039e:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=4849344u,p=r4-4;ST(u32,4,p,4850604u,4850599u);r4=p;pc=t;goto out;}
L4a03ac:steps+=4;
r1=LD(u32,4,(8u+r5),4850604u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L4a03c6;
L4a03b6:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4850618u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4850619u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4850620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850621u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4850627u,4850622u);r4=p;pc=t;goto out;}
L4a03c3:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a03c6:steps+=3;
r0=LD(u32,4,(4u+r5),4850630u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a03d1;
L4a03cd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a03d9;
L4a03d1:steps+=3;
r6=LD(u32,4,(8u+r5),4850641u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4a03d9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a03e6;
L4a03dd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850653u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4850659u,4850654u);r4=p;pc=t;goto out;}
L4a03e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a03e6:steps+=13;
r0=LD(u32,4,(20u+r4),4850662u);
r2=LD(u32,4,(28u+r4),4850666u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,4850677u);
ST(u32,4,(8u+r5),r2,4850680u);
ST(u32,4,(4u+r5),r0,4850683u);
{u32 x=LD(u32,4,r4,4850686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4850687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4850688u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4850689u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4850693u);r4+=16;goto out;}
L4a0408:steps+=8;
r7=LD(u32,4,(8u+r5),4850696u);
r3=LD(u32,4,(36u+r4),4850699u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L4a0468;
L4a041d:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=4853984u,p=r4-4;ST(u32,4,p,4850727u,4850722u);r4=p;pc=t;goto out;}
L4a0427:steps+=8;
r7=LD(u32,4,(8u+r5),4850727u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=4849344u,p=r4-4;ST(u32,4,p,4850753u,4850748u);r4=p;pc=t;goto out;}
L4a0441:steps+=6;
{u32 x=LD(u32,4,(8u+r5),4850753u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4850753u);}
r5=LD(u32,4,(8u+r5),4850757u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L4a049d;
L4a0451:steps+=5;
r2=LD(u32,4,(16u+r4),4850769u);
ST(u32,4,(0u+r0),r2,4850773u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4850769u;goto out_flags;}goto L4a0451;}
L4a045e:steps+=6;
{u32 x=LD(u32,4,r4,4850782u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4850783u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4850784u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4850785u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4850789u);r4+=16;goto out;}
L4a0468:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=4853984u,p=r4-4;ST(u32,4,p,4850804u,4850799u);r4=p;pc=t;goto out;}
L4a0474:steps+=5;
ST(u32,4,(8u+r5),r0,4850804u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=4854048u,p=r4-4;ST(u32,4,p,4850818u,4850813u);r4=p;pc=t;goto out;}
L4a0482:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a049d;
L4a0489:steps+=1;
r4=(0u+r4);
L4a0490:steps+=5;
r1=LD(u32,4,(16u+r4),4850832u);
ST(u32,4,(0u+r3),r1,4850836u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4850832u;goto out_flags;}goto L4a0490;}
L4a049d:steps+=6;
{u32 x=LD(u32,4,r4,4850845u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4850846u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4850847u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4850848u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4850852u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a04b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850864u:goto L4a04b0;
case 4850936u:goto L4a04f8;
case 4850958u:goto L4a050e;
case 4850981u:goto L4a0525;
case 4851039u:goto L4a055f;
default:goto out_flags;}
L4a04b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4850864u);r4=p;}
{u32 x=7832088u,p=r4-4;ST(u32,4,p,x,4850866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4850871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850877u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4850881u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850888u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4850893u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4850899u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4850901u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4850910u);
ST(u32,4,(32u+r4),0u,4850918u);
ST(u8,1,(16u+r4),0u,4850926u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4850936u,4850931u);r4=p;pc=t;goto out;}
L4a04f8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850940u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4850945u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4850958u,4850953u);r4=p;pc=t;goto out;}
L4a050e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4850958u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4850967u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4850968u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4850981u,4850976u);r4=p;pc=t;goto out;}
L4a0525:steps+=1;
X->fpc=4850981u;X->fault=2;goto fault;
L4a055f:steps+=1;
{pc=4854096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a0570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851056u:goto L4a0570;
case 4851071u:goto L4a057f;
case 4851076u:goto L4a0584;
default:goto out_flags;}
L4a0570:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4851056u);r4=p;}
r3=LD(u32,4,(4u+r7),4851057u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4851060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4851063u);
if((cf|zf))goto L4a0584;
L4a057f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4851076u,4851071u);r4=p;pc=t;goto out;}
L4a0584:steps+=5;
ST(u32,4,(4u+r6),r3,4851076u);
ST(u32,4,(0u+r6),r7,4851079u);
r0=r6;
{u32 x=LD(u32,4,r4,4851083u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4851084u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a0590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851088u:goto L4a0590;
default:goto out_flags;}
L4a0590:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4851093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a05b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851120u:goto L4a05b0;
case 4851144u:goto L4a05c8;
case 4851148u:goto L4a05cc;
case 4851158u:goto L4a05d6;
case 4851162u:goto L4a05da;
case 4851166u:goto L4a05de;
case 4851174u:goto L4a05e6;
case 4851186u:goto L4a05f2;
case 4851191u:goto L4a05f7;
case 4851195u:goto L4a05fb;
case 4851199u:goto L4a05ff;
case 4851207u:goto L4a0607;
case 4851218u:goto L4a0612;
case 4851233u:goto L4a0621;
case 4851247u:goto L4a062f;
case 4851253u:goto L4a0635;
case 4851257u:goto L4a0639;
case 4851261u:goto L4a063d;
case 4851269u:goto L4a0645;
case 4851276u:goto L4a064c;
case 4851280u:goto L4a0650;
case 4851284u:goto L4a0654;
case 4851292u:goto L4a065c;
case 4851301u:goto L4a0665;
case 4851305u:goto L4a0669;
case 4851312u:goto L4a0670;
case 4851323u:goto L4a067b;
case 4851330u:goto L4a0682;
case 4851336u:goto L4a0688;
case 4851362u:goto L4a06a2;
case 4851371u:goto L4a06ab;
case 4851374u:goto L4a06ae;
case 4851388u:goto L4a06bc;
case 4851398u:goto L4a06c6;
case 4851411u:goto L4a06d3;
case 4851414u:goto L4a06d6;
case 4851421u:goto L4a06dd;
case 4851425u:goto L4a06e1;
case 4851433u:goto L4a06e9;
case 4851437u:goto L4a06ed;
case 4851443u:goto L4a06f3;
case 4851446u:goto L4a06f6;
case 4851480u:goto L4a0718;
case 4851501u:goto L4a072d;
case 4851511u:goto L4a0737;
case 4851537u:goto L4a0751;
case 4851553u:goto L4a0761;
case 4851566u:goto L4a076e;
case 4851576u:goto L4a0778;
case 4851588u:goto L4a0784;
case 4851602u:goto L4a0792;
case 4851609u:goto L4a0799;
case 4851616u:goto L4a07a0;
case 4851629u:goto L4a07ad;
default:goto out_flags;}
L4a05b0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),4851123u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4851125u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4851126u);r4=p;}
r5=LD(u32,4,(20u+r4),4851127u);
r0=LD(u32,4,(4u+r5),4851131u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4851136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4851137u);r4=p;}
ST(u32,4,(16u+r4),r1,4851138u);
if(!zf)goto L4a05cc;
L4a05c8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4a05d6;
L4a05cc:steps+=4;
r1=LD(u32,4,(12u+r5),4851148u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L4a05d6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a05de;
L4a05da:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a05e6;
L4a05de:steps+=3;
r1=LD(u32,4,(8u+r5),4851166u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4a05e6:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a05f7;
L4a05f2:steps+=1;
{u32 t=4851648u,p=r4-4;ST(u32,4,p,4851191u,4851186u);r4=p;pc=t;goto out;}
L4a05f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a05ff;
L4a05fb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a0607;
L4a05ff:steps+=3;
r1=LD(u32,4,(8u+r5),4851199u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4a0607:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a0718;
L4a0612:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a062f;
L4a0621:steps+=3;
ST(u32,4,(28u+r4),0u,4851233u);
r2=LD(u32,4,(28u+r4),4851241u);
goto L4a0635;
L4a062f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4851249u);
L4a0635:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a063d;
L4a0639:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a0645;
L4a063d:steps+=3;
r1=LD(u32,4,(8u+r5),4851261u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4a0645:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a0665;
L4a064c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a0654;
L4a0650:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a065c;
L4a0654:steps+=3;
r1=LD(u32,4,(8u+r5),4851284u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4a065c:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4851295u);
r2=r1;
L4a0665:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a067b;
L4a0669:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4851305u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4851312u,4851307u);r4=p;pc=t;goto out;}
L4a0670:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,4851317u);
goto L4a0688;
L4a067b:steps+=2;
r1=r2;
{u32 t=4854304u,p=r4-4;ST(u32,4,p,4851330u,4851325u);r4=p;pc=t;goto out;}
L4a0682:steps+=2;
ST(u32,4,(20u+r4),r0,4851330u);
r2=r0;
L4a0688:steps+=8;
r3=LD(u32,4,(36u+r4),4851336u);
r1=LD(u32,4,(4u+r5),4851340u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L4a06ae;
L4a06a2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851362u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4851363u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851364u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4851365u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4851371u,4851366u);r4=p;pc=t;goto out;}
L4a06ab:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a06ae:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=4849760u,p=r4-4;ST(u32,4,p,4851388u,4851383u);r4=p;pc=t;goto out;}
L4a06bc:steps+=4;
r1=LD(u32,4,(8u+r5),4851388u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L4a06d6;
L4a06c6:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4851402u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4851403u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4851404u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851405u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4851411u,4851406u);r4=p;pc=t;goto out;}
L4a06d3:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a06d6:steps+=3;
r0=LD(u32,4,(4u+r5),4851414u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a06e1;
L4a06dd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a06e9;
L4a06e1:steps+=3;
r6=LD(u32,4,(8u+r5),4851425u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4a06e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a06f6;
L4a06ed:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851437u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4851443u,4851438u);r4=p;pc=t;goto out;}
L4a06f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a06f6:steps+=13;
r0=LD(u32,4,(20u+r4),4851446u);
r2=LD(u32,4,(28u+r4),4851450u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,4851461u);
ST(u32,4,(8u+r5),r2,4851464u);
ST(u32,4,(4u+r5),r0,4851467u);
{u32 x=LD(u32,4,r4,4851470u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4851471u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4851472u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4851473u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4851477u);r4+=16;goto out;}
L4a0718:steps+=8;
r7=LD(u32,4,(8u+r5),4851480u);
r3=LD(u32,4,(36u+r4),4851483u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L4a0778;
L4a072d:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=4854192u,p=r4-4;ST(u32,4,p,4851511u,4851506u);r4=p;pc=t;goto out;}
L4a0737:steps+=8;
r7=LD(u32,4,(8u+r5),4851511u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=4849760u,p=r4-4;ST(u32,4,p,4851537u,4851532u);r4=p;pc=t;goto out;}
L4a0751:steps+=6;
{u32 x=LD(u32,4,(8u+r5),4851537u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4851537u);}
r5=LD(u32,4,(8u+r5),4851541u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L4a07ad;
L4a0761:steps+=5;
r2=LD(u32,4,(16u+r4),4851553u);
ST(u32,4,(0u+r0),r2,4851557u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4851553u;goto out_flags;}goto L4a0761;}
L4a076e:steps+=6;
{u32 x=LD(u32,4,r4,4851566u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4851567u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4851568u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4851569u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4851573u);r4+=16;goto out;}
L4a0778:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=4854192u,p=r4-4;ST(u32,4,p,4851588u,4851583u);r4=p;pc=t;goto out;}
L4a0784:steps+=5;
ST(u32,4,(8u+r5),r0,4851588u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=4854256u,p=r4-4;ST(u32,4,p,4851602u,4851597u);r4=p;pc=t;goto out;}
L4a0792:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a07ad;
L4a0799:steps+=1;
r4=(0u+r4);
L4a07a0:steps+=5;
r1=LD(u32,4,(16u+r4),4851616u);
ST(u32,4,(0u+r3),r1,4851620u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4851616u;goto out_flags;}goto L4a07a0;}
L4a07ad:steps+=6;
{u32 x=LD(u32,4,r4,4851629u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4851630u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4851631u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4851632u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4851636u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a07c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851648u:goto L4a07c0;
case 4851720u:goto L4a0808;
case 4851742u:goto L4a081e;
case 4851765u:goto L4a0835;
case 4851823u:goto L4a086f;
default:goto out_flags;}
L4a07c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851648u);r4=p;}
{u32 x=7832040u,p=r4-4;ST(u32,4,p,x,4851650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4851655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851661u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4851665u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851672u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4851677u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4851683u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4851685u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4851694u);
ST(u32,4,(32u+r4),0u,4851702u);
ST(u8,1,(16u+r4),0u,4851710u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4851720u,4851715u);r4=p;pc=t;goto out;}
L4a0808:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851724u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4851729u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4851742u,4851737u);r4=p;pc=t;goto out;}
L4a081e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4851742u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4851751u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4851752u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4851765u,4851760u);r4=p;pc=t;goto out;}
L4a0835:steps+=1;
X->fpc=4851765u;X->fault=2;goto fault;
L4a086f:steps+=1;
{pc=4854304u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a0880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851840u:goto L4a0880;
case 4851855u:goto L4a088f;
case 4851860u:goto L4a0894;
default:goto out_flags;}
L4a0880:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4851840u);r4=p;}
r3=LD(u32,4,(4u+r7),4851841u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4851844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4851847u);
if((cf|zf))goto L4a0894;
L4a088f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4851860u,4851855u);r4=p;pc=t;goto out;}
L4a0894:steps+=5;
ST(u32,4,(4u+r6),r3,4851860u);
ST(u32,4,(0u+r6),r7,4851863u);
r0=r6;
{u32 x=LD(u32,4,r4,4851867u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4851868u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a08a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851872u:goto L4a08a0;
default:goto out_flags;}
L4a08a0:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,4851877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a08c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851904u:goto L4a08c0;
case 4851970u:goto L4a0902;
case 4851974u:goto L4a0906;
case 4851984u:goto L4a0910;
case 4851988u:goto L4a0914;
case 4851992u:goto L4a0918;
case 4852000u:goto L4a0920;
case 4852012u:goto L4a092c;
case 4852017u:goto L4a0931;
case 4852021u:goto L4a0935;
case 4852025u:goto L4a0939;
case 4852033u:goto L4a0941;
case 4852044u:goto L4a094c;
case 4852059u:goto L4a095b;
case 4852071u:goto L4a0967;
case 4852076u:goto L4a096c;
case 4852080u:goto L4a0970;
case 4852084u:goto L4a0974;
case 4852092u:goto L4a097c;
case 4852099u:goto L4a0983;
case 4852103u:goto L4a0987;
case 4852107u:goto L4a098b;
case 4852115u:goto L4a0993;
case 4852123u:goto L4a099b;
case 4852127u:goto L4a099f;
case 4852134u:goto L4a09a6;
case 4852144u:goto L4a09b0;
case 4852151u:goto L4a09b7;
case 4852156u:goto L4a09bc;
case 4852188u:goto L4a09dc;
case 4852220u:goto L4a09fc;
case 4852251u:goto L4a0a1b;
case 4852261u:goto L4a0a25;
case 4852265u:goto L4a0a29;
case 4852273u:goto L4a0a31;
case 4852277u:goto L4a0a35;
case 4852283u:goto L4a0a3b;
case 4852286u:goto L4a0a3e;
case 4852325u:goto L4a0a65;
case 4852334u:goto L4a0a6e;
case 4852337u:goto L4a0a71;
case 4852346u:goto L4a0a7a;
case 4852366u:goto L4a0a8e;
case 4852376u:goto L4a0a98;
case 4852420u:goto L4a0ac4;
case 4852435u:goto L4a0ad3;
case 4852448u:goto L4a0ae0;
case 4852461u:goto L4a0aed;
case 4852464u:goto L4a0af0;
case 4852474u:goto L4a0afa;
default:goto out_flags;}
L4a08c0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4851904u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851907u);r4=p;}
{u32 x=7832000u,p=r4-4;ST(u32,4,p,x,4851909u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4851914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851920u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4851924u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4851925u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4851926u);r4=p;}
r0=LD(u32,4,(8474856u),4851927u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851934u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4851938u);
ST(u32,4,(4294967280u+r5),r4,4851944u);
r0=LD(u32,4,(8u+r5),4851947u);
r7=r1;
r1=LD(u32,4,(0u+r0),4851952u);
r2=LD(u32,4,(4u+r0),4851954u);
r0=LD(u32,4,(4u+r7),4851957u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r1,4851962u);
ST(u32,4,(4294967264u+r5),r2,4851965u);
if(!zf)goto L4a0906;
L4a0902:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4a0910;
L4a0906:steps+=4;
r1=LD(u32,4,(12u+r7),4851974u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L4a0910:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a0918;
L4a0914:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a0920;
L4a0918:steps+=3;
r1=LD(u32,4,(8u+r7),4851992u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4a0920:steps+=4;
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a0931;
L4a092c:steps+=1;
{u32 t=4852496u,p=r4-4;ST(u32,4,p,4852017u,4852012u);r4=p;pc=t;goto out;}
L4a0931:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a0939;
L4a0935:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a0941;
L4a0939:steps+=3;
r1=LD(u32,4,(8u+r7),4852025u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4a0941:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a0a7a;
L4a094c:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a0967;
L4a095b:steps+=3;
ST(u32,4,(8u+r5),0u,4852059u);
r2=LD(u32,4,(8u+r5),4852066u);
goto L4a096c;
L4a0967:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r5),r2,4852073u);
L4a096c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a0974;
L4a0970:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a097c;
L4a0974:steps+=3;
r1=LD(u32,4,(8u+r7),4852084u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4a097c:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a099b;
L4a0983:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a098b;
L4a0987:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a0993;
L4a098b:steps+=3;
r1=LD(u32,4,(8u+r7),4852107u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4a0993:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r5),r1,4852118u);
r2=r1;
L4a099b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a09b0;
L4a099f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4852127u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4852134u,4852129u);r4=p;pc=t;goto out;}
L4a09a6:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967272u+r5),r3,4852139u);
goto L4a09bc;
L4a09b0:steps+=2;
r1=r2;
{u32 t=4854544u,p=r4-4;ST(u32,4,p,4852151u,4852146u);r4=p;pc=t;goto out;}
L4a09b7:steps+=2;
r3=r0;
ST(u32,4,(4294967272u+r5),r0,4852153u);
L4a09bc:steps+=10;
ST(u32,4,(4294967292u+r5),0u,4852156u);
r2=LD(u32,4,(8u+r5),4852163u);
r1=LD(u32,4,(4u+r7),4852166u);
ST(u8,1,(4294967268u+r5),0u,4852169u);
r0=LD(u32,4,(4294967268u+r5),4852173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852176u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4852177u);r4=p;}
r2=LD(u32,4,(16u+r5),4852178u);
r0=r3;
{u32 t=4856224u,p=r4-4;ST(u32,4,p,4852188u,4852183u);r4=p;pc=t;goto out;}
L4a09dc:steps+=11;
r1=LD(u32,4,(8u+r5),4852188u);
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,4852196u);
r0=LD(u32,4,(4294967268u+r5),4852200u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852203u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4852204u);r4=p;}
r2=(4294967260u+r5);
r1=1u;
r0=r6;
{u32 t=4854768u,p=r4-4;ST(u32,4,p,4852220u,4852215u);r4=p;pc=t;goto out;}
L4a09fc:steps+=11;
r1=LD(u32,4,(8u+r5),4852220u);
r2=LD(u32,4,(8u+r7),4852223u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,4852229u);
r0=LD(u32,4,(4294967268u+r5),4852233u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852236u);r4=p;}
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4852240u);r4=p;}
r1=LD(u32,4,(16u+r5),4852241u);
r0=r6;
{u32 t=4856224u,p=r4-4;ST(u32,4,p,4852251u,4852246u);r4=p;pc=t;goto out;}
L4a0a1b:steps+=4;
r0=LD(u32,4,(4u+r7),4852251u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a0a29;
L4a0a25:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a0a31;
L4a0a29:steps+=3;
r6=LD(u32,4,(8u+r7),4852265u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4a0a31:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a0a3e;
L4a0a35:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852277u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4852283u,4852278u);r4=p;pc=t;goto out;}
L4a0a3b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0a3e:steps+=15;
r2=LD(u32,4,(8u+r5),4852286u);
r0=(0u+r3+(r2<<3));
r1=(8u+r3+(r6<<3));
ST(u32,4,(12u+r7),r0,4852296u);
ST(u32,4,(8u+r7),r1,4852299u);
ST(u32,4,(4u+r7),r3,4852302u);
r1=LD(u32,4,(4294967284u+r5),4852305u);
ST(u32,4,(0u+X->fs),r1,4852308u);
{u32 x=LD(u32,4,r4,4852315u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4852316u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4852317u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4852318u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4852321u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4852322u);r4+=16;goto out;}
L4a0a65:steps+=3;
r2=LD(u32,4,(4294967272u+r5),4852325u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4852328u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4852334u,4852329u);r4=p;pc=t;goto out;}
L4a0a6e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0a71:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4852337u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4852339u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4852346u,4852341u);r4=p;pc=t;goto out;}
L4a0a7a:steps+=8;
r3=LD(u32,4,(8u+r7),4852346u);
r6=LD(u32,4,(16u+r5),4852349u);
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r3;
if(!cf)goto L4a0ad3;
L4a0a8e:steps+=4;
r1=(8u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4852369u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4852370u);r4=p;}
{u32 t=4854400u,p=r4-4;ST(u32,4,p,4852376u,4852371u);r4=p;pc=t;goto out;}
L4a0a98:steps+=14;
ST(u32,4,(4294967292u+r5),2u,4852376u);
r0=LD(u32,4,(8u+r7),4852383u);
r2=r0;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=1u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(8u+r5),0u,4852400u);
r2=LD(u32,4,(8u+r5),4852404u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4852407u);r4=p;}
r2=LD(u32,4,(8u+r5),4852408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4852411u);r4=p;}
r2=(4294967260u+r5);
{u32 t=4854768u,p=r4-4;ST(u32,4,p,4852420u,4852415u);r4=p;pc=t;goto out;}
L4a0ac4:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),4852423u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4852423u);}
r7=LD(u32,4,(8u+r7),4852427u);
r2=(4294967288u+r7);
goto L4a0af0;
L4a0ad3:steps+=5;
r0=(4294967288u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4852438u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852439u);r4=p;}
ST(u32,4,(8u+r5),r0,4852440u);
{u32 t=4854400u,p=r4-4;ST(u32,4,p,4852448u,4852443u);r4=p;pc=t;goto out;}
L4a0ae0:steps+=4;
r1=LD(u32,4,(8u+r5),4852448u);
r2=r3;
ST(u32,4,(8u+r7),r0,4852453u);
{u32 t=4854480u,p=r4-4;ST(u32,4,p,4852461u,4852456u);r4=p;pc=t;goto out;}
L4a0aed:steps+=1;
r2=(8u+r6);
L4a0af0:steps+=3;
r1=(4294967260u+r5);
r0=r6;
{u32 t=4854448u,p=r4-4;ST(u32,4,p,4852474u,4852469u);r4=p;pc=t;goto out;}
L4a0afa:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4852474u);
ST(u32,4,(0u+X->fs),r1,4852477u);
{u32 x=LD(u32,4,r4,4852484u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4852485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4852486u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4852487u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4852490u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4852491u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a0b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4852496u:goto L4a0b10;
case 4852568u:goto L4a0b58;
case 4852590u:goto L4a0b6e;
case 4852613u:goto L4a0b85;
case 4852671u:goto L4a0bbf;
case 4852708u:goto L4a0be4;
case 4852713u:goto L4a0be9;
case 4852752u:goto L4a0c10;
case 4852764u:goto L4a0c1c;
case 4852769u:goto L4a0c21;
case 4852774u:goto L4a0c26;
case 4852810u:goto L4a0c4a;
case 4852815u:goto L4a0c4f;
case 4852852u:goto L4a0c74;
case 4852857u:goto L4a0c79;
case 4852896u:goto L4a0ca0;
case 4852908u:goto L4a0cac;
case 4852913u:goto L4a0cb1;
case 4852918u:goto L4a0cb6;
case 4852954u:goto L4a0cda;
case 4852959u:goto L4a0cdf;
case 4852996u:goto L4a0d04;
case 4853001u:goto L4a0d09;
case 4853040u:goto L4a0d30;
case 4853052u:goto L4a0d3c;
case 4853057u:goto L4a0d41;
case 4853062u:goto L4a0d46;
case 4853098u:goto L4a0d6a;
case 4853103u:goto L4a0d6f;
default:goto out_flags;}
L4a0b10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4852496u);r4=p;}
{u32 x=7831960u,p=r4-4;ST(u32,4,p,x,4852498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4852503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852509u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4852513u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852520u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4852525u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4852531u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4852533u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4852542u);
ST(u32,4,(32u+r4),0u,4852550u);
ST(u8,1,(16u+r4),0u,4852558u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4852568u,4852563u);r4=p;pc=t;goto out;}
L4a0b58:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852572u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4852577u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4852590u,4852585u);r4=p;pc=t;goto out;}
L4a0b6e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4852590u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4852599u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4852600u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4852613u,4852608u);r4=p;pc=t;goto out;}
L4a0b85:steps+=1;
X->fpc=4852613u;X->fault=2;goto fault;
L4a0bbf:steps+=1;
{pc=4854544u;goto out_flags;}
L4a0be4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4852713u,4852708u);r4=p;pc=t;goto out;}
L4a0be9:steps+=4;
ST(u32,4,(0u+r7),r6,4852713u);
ST(u32,4,(4u+r7),r3,4852715u);
r0=r7;
{pc=LD(u32,4,r4,4852720u);r4+=4;goto out;}
L4a0c10:steps+=4;
r0=LD(u32,4,(12u+r4),4852752u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4852759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a0c21;
L4a0c1c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4852764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a0c26;
L4a0c21:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4852774u,4852769u);r4=p;pc=t;goto out;}
L4a0c26:steps+=6;
ST(u32,4,(4u+r3),r7,4852774u);
{u32 x=LD(u32,4,r4,4852777u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4852778u);
r0=r3;
{u32 x=LD(u32,4,r4,4852782u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4852783u);r4+=8;goto out;}
L4a0c4a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4852815u,4852810u);r4=p;pc=t;goto out;}
L4a0c4f:steps+=4;
r0=LD(u32,4,(4u+r7),4852815u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4852818u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4852824u);r4+=4;goto out;}
L4a0c74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4852857u,4852852u);r4=p;pc=t;goto out;}
L4a0c79:steps+=4;
ST(u32,4,(0u+r7),r6,4852857u);
ST(u32,4,(4u+r7),r3,4852859u);
r0=r7;
{pc=LD(u32,4,r4,4852864u);r4+=4;goto out;}
L4a0ca0:steps+=4;
r0=LD(u32,4,(12u+r4),4852896u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4852903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a0cb1;
L4a0cac:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4852908u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a0cb6;
L4a0cb1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4852918u,4852913u);r4=p;pc=t;goto out;}
L4a0cb6:steps+=6;
ST(u32,4,(4u+r3),r7,4852918u);
{u32 x=LD(u32,4,r4,4852921u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4852922u);
r0=r3;
{u32 x=LD(u32,4,r4,4852926u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4852927u);r4+=8;goto out;}
L4a0cda:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4852959u,4852954u);r4=p;pc=t;goto out;}
L4a0cdf:steps+=4;
r0=LD(u32,4,(4u+r7),4852959u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4852962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4852968u);r4+=4;goto out;}
L4a0d04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4853001u,4852996u);r4=p;pc=t;goto out;}
L4a0d09:steps+=4;
ST(u32,4,(0u+r7),r6,4853001u);
ST(u32,4,(4u+r7),r3,4853003u);
r0=r7;
{pc=LD(u32,4,r4,4853008u);r4+=4;goto out;}
L4a0d30:steps+=4;
r0=LD(u32,4,(12u+r4),4853040u);
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4853047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a0d41;
L4a0d3c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4853052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a0d46;
L4a0d41:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4853062u,4853057u);r4=p;pc=t;goto out;}
L4a0d46:steps+=6;
ST(u32,4,(4u+r3),r7,4853062u);
{u32 x=LD(u32,4,r4,4853065u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4853066u);
r0=r3;
{u32 x=LD(u32,4,r4,4853070u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4853071u);r4+=8;goto out;}
L4a0d6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4853103u,4853098u);r4=p;pc=t;goto out;}
L4a0d6f:steps+=4;
r0=LD(u32,4,(4u+r7),4853103u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4853106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4853112u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a0d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4853120u:goto L4a0d80;
default:goto out_flags;}
L4a0d80:steps+=5;
r2=LD(u32,4,(0u+r1),4853120u);
ST(u32,4,(0u+r0),r2,4853122u);
r1=LD(u32,4,(4u+r1),4853124u);
ST(u32,4,(4u+r0),r1,4853127u);
{pc=LD(u32,4,r4,4853130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a0d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4853136u:goto L4a0d90;
default:goto out_flags;}
L4a0d90:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4853141u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a0da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4853152u:goto L4a0da0;
default:goto out_flags;}
L4a0da0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4853157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a0db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4853168u:goto L4a0db0;
case 4853194u:goto L4a0dca;
case 4853215u:goto L4a0ddf;
case 4853220u:goto L4a0de4;
case 4853225u:goto L4a0de9;
case 4853268u:goto L4a0e14;
case 4853273u:goto L4a0e19;
case 4853306u:goto L4a0e3a;
case 4853311u:goto L4a0e3f;
case 4853338u:goto L4a0e5a;
case 4853359u:goto L4a0e6f;
case 4853364u:goto L4a0e74;
case 4853369u:goto L4a0e79;
case 4853412u:goto L4a0ea4;
case 4853417u:goto L4a0ea9;
case 4853450u:goto L4a0eca;
case 4853455u:goto L4a0ecf;
case 4853482u:goto L4a0eea;
case 4853505u:goto L4a0f01;
case 4853510u:goto L4a0f06;
case 4853515u:goto L4a0f0b;
case 4853556u:goto L4a0f34;
case 4853561u:goto L4a0f39;
case 4853594u:goto L4a0f5a;
case 4853599u:goto L4a0f5f;
default:goto out_flags;}
L4a0db0:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,4853173u);r4+=4;goto out;}
L4a0dca:steps+=9;
r0=LD(u32,4,(4u+r6),4853194u);
r1=LD(u32,4,(0u+r6),4853197u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4853199u);r4=p;}
r7=LD(u32,4,(8u+r4),4853200u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4853210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a0de4;
L4a0ddf:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4853215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a0de9;
L4a0de4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4853225u,4853220u);r4=p;pc=t;goto out;}
L4a0de9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4853225u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4853225u);}
r0=r6;
{u32 x=LD(u32,4,r4,4853230u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4853231u);r4+=8;goto out;}
L4a0e14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4853273u,4853268u);r4=p;pc=t;goto out;}
L4a0e19:steps+=4;
ST(u32,4,(0u+r7),r6,4853273u);
ST(u32,4,(4u+r7),r3,4853275u);
r0=r7;
{pc=LD(u32,4,r4,4853280u);r4+=4;goto out;}
L4a0e3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4853311u,4853306u);r4=p;pc=t;goto out;}
L4a0e3f:steps+=4;
r0=LD(u32,4,(4u+r7),4853311u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4853314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4853320u);r4+=4;goto out;}
L4a0e5a:steps+=9;
r0=LD(u32,4,(4u+r6),4853338u);
r1=LD(u32,4,(0u+r6),4853341u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4853343u);r4=p;}
r7=LD(u32,4,(8u+r4),4853344u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4853354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a0e74;
L4a0e6f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4853359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a0e79;
L4a0e74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4853369u,4853364u);r4=p;pc=t;goto out;}
L4a0e79:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4853369u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4853369u);}
r0=r6;
{u32 x=LD(u32,4,r4,4853374u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4853375u);r4+=8;goto out;}
L4a0ea4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4853417u,4853412u);r4=p;pc=t;goto out;}
L4a0ea9:steps+=4;
ST(u32,4,(0u+r7),r6,4853417u);
ST(u32,4,(4u+r7),r3,4853419u);
r0=r7;
{pc=LD(u32,4,r4,4853424u);r4+=4;goto out;}
L4a0eca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4853455u,4853450u);r4=p;pc=t;goto out;}
L4a0ecf:steps+=4;
r0=LD(u32,4,(4u+r7),4853455u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4853458u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4853464u);r4+=4;goto out;}
L4a0eea:steps+=10;
r0=LD(u32,4,(4u+r6),4853482u);
r1=LD(u32,4,(0u+r6),4853485u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4853487u);r4=p;}
r7=LD(u32,4,(8u+r4),4853488u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4853500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a0f06;
L4a0f01:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4853505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a0f0b;
L4a0f06:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4853515u,4853510u);r4=p;pc=t;goto out;}
L4a0f0b:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4853515u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4853515u);}
r0=r6;
{u32 x=LD(u32,4,r4,4853520u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4853521u);r4+=8;goto out;}
L4a0f34:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4853561u,4853556u);r4=p;pc=t;goto out;}
L4a0f39:steps+=4;
ST(u32,4,(0u+r7),r6,4853561u);
ST(u32,4,(4u+r7),r3,4853563u);
r0=r7;
{pc=LD(u32,4,r4,4853568u);r4+=4;goto out;}
L4a0f5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4853599u,4853594u);r4=p;pc=t;goto out;}
L4a0f5f:steps+=4;
r0=LD(u32,4,(4u+r7),4853599u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4853602u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4853608u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a0f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4853616u:goto L4a0f70;
default:goto out_flags;}
L4a0f70:steps+=2;
ST(u32,4,(0u+r0),0u,4853616u);
{pc=LD(u32,4,r4,4853622u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a0f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4853632u:goto L4a0f80;
default:goto out_flags;}
L4a0f80:steps+=2;
ST(u32,4,(0u+r0),0u,4853632u);
{pc=LD(u32,4,r4,4853638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a0f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4853648u:goto L4a0f90;
case 4853674u:goto L4a0faa;
case 4853695u:goto L4a0fbf;
case 4853700u:goto L4a0fc4;
case 4853705u:goto L4a0fc9;
case 4853738u:goto L4a0fea;
case 4853759u:goto L4a0fff;
case 4853764u:goto L4a1004;
case 4853769u:goto L4a1009;
case 4853802u:goto L4a102a;
case 4853825u:goto L4a1041;
case 4853830u:goto L4a1046;
case 4853835u:goto L4a104b;
default:goto out_flags;}
L4a0f90:steps+=2;
ST(u32,4,(0u+r0),0u,4853648u);
{pc=LD(u32,4,r4,4853654u);r4+=4;goto out;}
L4a0faa:steps+=9;
r0=LD(u32,4,(4u+r6),4853674u);
r1=LD(u32,4,(0u+r6),4853677u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4853679u);r4=p;}
r7=LD(u32,4,(8u+r4),4853680u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4853690u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a0fc4;
L4a0fbf:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4853695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a0fc9;
L4a0fc4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4853705u,4853700u);r4=p;pc=t;goto out;}
L4a0fc9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4853705u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4853705u);}
r0=r6;
{u32 x=LD(u32,4,r4,4853710u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4853711u);r4+=8;goto out;}
L4a0fea:steps+=9;
r0=LD(u32,4,(4u+r6),4853738u);
r1=LD(u32,4,(0u+r6),4853741u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4853743u);r4=p;}
r7=LD(u32,4,(8u+r4),4853744u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4853754u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a1004;
L4a0fff:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4853759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a1009;
L4a1004:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4853769u,4853764u);r4=p;pc=t;goto out;}
L4a1009:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4853769u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4853769u);}
r0=r6;
{u32 x=LD(u32,4,r4,4853774u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4853775u);r4+=8;goto out;}
L4a102a:steps+=10;
r0=LD(u32,4,(4u+r6),4853802u);
r1=LD(u32,4,(0u+r6),4853805u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4853807u);r4=p;}
r7=LD(u32,4,(8u+r4),4853808u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4853820u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a1046;
L4a1041:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4853825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a104b;
L4a1046:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4853835u,4853830u);r4=p;pc=t;goto out;}
L4a104b:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4853835u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4853835u);}
r0=r6;
{u32 x=LD(u32,4,r4,4853840u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4853841u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4853856u:goto L4a1060;
case 4853877u:goto L4a1075;
case 4853891u:goto L4a1083;
case 4853892u:goto L4a1084;
case 4853909u:goto L4a1095;
case 4853923u:goto L4a10a3;
case 4853924u:goto L4a10a4;
default:goto out_flags;}
L4a1060:steps+=6;
r1=LD(u32,4,(4u+r4),4853856u);
ST(u32,4,(4u+r0),r1,4853860u);
r1=LD(u32,4,(8u+r4),4853863u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4853869u);
{pc=LD(u32,4,r4,4853871u);r4+=4;goto out;}
L4a1075:steps+=6;
r6=LD(u32,4,(0u+r2),4853877u);
ST(u32,4,(0u+r1),r6,4853879u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4853877u;goto out_flags;}goto L4a1075;}
L4a1083:steps+=1;
{u32 x=LD(u32,4,r4,4853891u);r4+=4;r6=x;}
L4a1084:steps+=1;
{pc=LD(u32,4,r4,4853892u);r4+=4;goto out;}
L4a1095:steps+=6;
r6=LD(u32,4,(0u+r2),4853909u);
ST(u32,4,(0u+r1),r6,4853911u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4853909u;goto out_flags;}goto L4a1095;}
L4a10a3:steps+=1;
{u32 x=LD(u32,4,r4,4853923u);r4+=4;r6=x;}
L4a10a4:steps+=1;
{pc=LD(u32,4,r4,4853924u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a10b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4853936u:goto L4a10b0;
case 4853962u:goto L4a10ca;
default:goto out_flags;}
L4a10b0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4853936u);r4=p;}
ST(u8,1,(0u+r4),0u,4853937u);
r0=LD(u32,4,(0u+r4),4853941u);
r1=LD(u32,4,(0u+r4),4853944u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4853947u);r4=p;}
r0=LD(u32,4,(12u+r4),4853948u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4853952u);r4=p;}
r1=LD(u32,4,(20u+r4),4853953u);
{u32 t=4854768u,p=r4-4;ST(u32,4,p,4853962u,4853957u);r4=p;pc=t;goto out;}
L4a10ca:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4853965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a10e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4853984u:goto L4a10e0;
case 4854002u:goto L4a10f2;
case 4854011u:goto L4a10fb;
case 4854014u:goto L4a10fe;
case 4854038u:goto L4a1116;
case 4854047u:goto L4a111f;
default:goto out_flags;}
L4a10e0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4853996u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L4a10fe;
L4a10f2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854002u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854004u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854005u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4854011u,4854006u);r4=p;pc=t;goto out;}
L4a10fb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a10fe:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4854016u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4854017u);r4+=4;goto out;}
L4a1116:steps+=4;
ST(u32,4,(0u+r0),r2,4854038u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4854038u;goto out_flags;}goto L4a1116;}
L4a111f:steps+=1;
{pc=LD(u32,4,r4,4854047u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854048u:goto L4a1120;
case 4854069u:goto L4a1135;
case 4854078u:goto L4a113e;
case 4854081u:goto L4a1141;
default:goto out_flags;}
L4a1120:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4854064u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L4a1141;
L4a1135:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4854070u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4854072u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4854078u,4854073u);r4=p;pc=t;goto out;}
L4a113e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a1141:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4854083u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4854084u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854096u:goto L4a1150;
case 4854111u:goto L4a115f;
case 4854132u:goto L4a1174;
case 4854155u:goto L4a118b;
case 4854168u:goto L4a1198;
default:goto out_flags;}
L4a1150:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4854101u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4854101u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a118b;
L4a115f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854114u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4854119u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4854132u,4854127u);r4=p;pc=t;goto out;}
L4a1174:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4854132u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854141u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4854142u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4854155u,4854150u);r4=p;pc=t;goto out;}
L4a118b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854162u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4854168u,4854163u);r4=p;pc=t;goto out;}
L4a1198:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4854174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a11b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854192u:goto L4a11b0;
case 4854210u:goto L4a11c2;
case 4854219u:goto L4a11cb;
case 4854222u:goto L4a11ce;
case 4854246u:goto L4a11e6;
case 4854255u:goto L4a11ef;
default:goto out_flags;}
L4a11b0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4854204u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L4a11ce;
L4a11c2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854210u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854212u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854213u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4854219u,4854214u);r4=p;pc=t;goto out;}
L4a11cb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a11ce:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4854224u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4854225u);r4+=4;goto out;}
L4a11e6:steps+=4;
ST(u32,4,(0u+r0),r2,4854246u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4854246u;goto out_flags;}goto L4a11e6;}
L4a11ef:steps+=1;
{pc=LD(u32,4,r4,4854255u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a11f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854256u:goto L4a11f0;
case 4854277u:goto L4a1205;
case 4854286u:goto L4a120e;
case 4854289u:goto L4a1211;
default:goto out_flags;}
L4a11f0:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4854272u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L4a1211;
L4a1205:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854277u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4854278u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854279u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4854280u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4854286u,4854281u);r4=p;pc=t;goto out;}
L4a120e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a1211:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4854291u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4854292u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854304u:goto L4a1220;
case 4854319u:goto L4a122f;
case 4854340u:goto L4a1244;
case 4854363u:goto L4a125b;
case 4854376u:goto L4a1268;
default:goto out_flags;}
L4a1220:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4854309u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4854309u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a125b;
L4a122f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854322u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4854327u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4854340u,4854335u);r4=p;pc=t;goto out;}
L4a1244:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4854340u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854349u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4854350u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4854363u,4854358u);r4=p;pc=t;goto out;}
L4a125b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854370u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4854376u,4854371u);r4=p;pc=t;goto out;}
L4a1268:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4854382u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854400u:goto L4a1280;
case 4854427u:goto L4a129b;
default:goto out_flags;}
L4a1280:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854400u);r4=p;}
r1=LD(u32,4,(12u+r4),4854401u);
ST(u8,1,(0u+r4),0u,4854405u);
r0=LD(u32,4,(0u+r4),4854409u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854412u);r4=p;}
r0=LD(u32,4,(16u+r4),4854413u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854417u);r4=p;}
r1=LD(u32,4,(16u+r4),4854418u);
{u32 t=4856224u,p=r4-4;ST(u32,4,p,4854427u,4854422u);r4=p;pc=t;goto out;}
L4a129b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4854430u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a12b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854448u:goto L4a12b0;
case 4854452u:goto L4a12b4;
case 4854453u:goto L4a12b5;
case 4854470u:goto L4a12c6;
case 4854471u:goto L4a12c7;
default:goto out_flags;}
L4a12b0:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a12c7;
L4a12b4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4854452u);r4=p;}
L4a12b5:steps+=7;
r6=LD(u32,4,(0u+r1),4854453u);
ST(u32,4,(0u+r0),r6,4854455u);
r6=LD(u32,4,(4u+r1),4854457u);
ST(u32,4,(4u+r0),r6,4854460u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4854453u;goto out_flags;}goto L4a12b5;}
L4a12c6:steps+=1;
{u32 x=LD(u32,4,r4,4854470u);r4+=4;r6=x;}
L4a12c7:steps+=1;
{pc=LD(u32,4,r4,4854471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a12d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854480u:goto L4a12d0;
case 4854504u:goto L4a12e8;
case 4854512u:goto L4a12f0;
case 4854532u:goto L4a1304;
default:goto out_flags;}
L4a12d0:steps+=12;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4854493u);r4=p;}
r7=r0;
r0=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1304;
L4a12e8:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(0u+r3);
L4a12f0:steps+=7;
r7=LD(u32,4,(4294967288u+r1),4854512u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,4854520u);
r7=LD(u32,4,(4u+r1),4854523u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4854526u);
if(!zf){if(steps>=X->end){pc=4854512u;goto out_flags;}goto L4a12f0;}
L4a1304:steps+=2;
{u32 x=LD(u32,4,r4,4854532u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4854533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854544u:goto L4a1310;
case 4854559u:goto L4a131f;
case 4854580u:goto L4a1334;
case 4854603u:goto L4a134b;
case 4854616u:goto L4a1358;
default:goto out_flags;}
L4a1310:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4854549u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4854549u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a134b;
L4a131f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854562u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4854567u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4854580u,4854575u);r4=p;pc=t;goto out;}
L4a1334:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4854580u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854589u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4854590u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4854603u,4854598u);r4=p;pc=t;goto out;}
L4a134b:steps+=3;
r2=(0u+(r1<<3));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854610u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4854616u,4854611u);r4=p;pc=t;goto out;}
L4a1358:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4854622u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854624u:goto L4a1360;
default:goto out_flags;}
L4a1360:steps+=6;
r1=LD(u32,4,(4u+r4),4854624u);
ST(u32,4,(4u+r0),r1,4854628u);
r1=LD(u32,4,(8u+r4),4854631u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4854637u);
{pc=LD(u32,4,r4,4854639u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854656u:goto L4a1380;
case 4854677u:goto L4a1395;
case 4854691u:goto L4a13a3;
case 4854692u:goto L4a13a4;
default:goto out_flags;}
L4a1380:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854656u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4854657u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4854661u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4854662u);r4+=4;goto out;}
L4a1395:steps+=6;
r6=LD(u32,4,(0u+r2),4854677u);
ST(u32,4,(0u+r1),r6,4854679u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4854677u;goto out_flags;}goto L4a1395;}
L4a13a3:steps+=1;
{u32 x=LD(u32,4,r4,4854691u);r4+=4;r6=x;}
L4a13a4:steps+=1;
{pc=LD(u32,4,r4,4854692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a13b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854704u:goto L4a13b0;
case 4854725u:goto L4a13c5;
case 4854739u:goto L4a13d3;
case 4854740u:goto L4a13d4;
default:goto out_flags;}
L4a13b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854704u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4854705u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4854709u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4854710u);r4+=4;goto out;}
L4a13c5:steps+=6;
r6=LD(u32,4,(0u+r2),4854725u);
ST(u32,4,(0u+r1),r6,4854727u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4854725u;goto out_flags;}goto L4a13c5;}
L4a13d3:steps+=1;
{u32 x=LD(u32,4,r4,4854739u);r4+=4;r6=x;}
L4a13d4:steps+=1;
{pc=LD(u32,4,r4,4854740u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a13e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854752u:goto L4a13e0;
default:goto out_flags;}
L4a13e0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854752u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4854753u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4854757u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4854758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a13f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854768u:goto L4a13f0;
case 4854772u:goto L4a13f4;
case 4854773u:goto L4a13f5;
case 4854777u:goto L4a13f9;
case 4854787u:goto L4a1403;
case 4854797u:goto L4a140d;
case 4854798u:goto L4a140e;
case 4854846u:goto L4a143e;
default:goto out_flags;}
L4a13f0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a140e;
L4a13f4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4854772u);r4=p;}
L4a13f5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1403;
L4a13f9:steps+=4;
r6=LD(u32,4,(0u+r2),4854777u);
ST(u32,4,(0u+r0),r6,4854779u);
r6=LD(u32,4,(4u+r2),4854781u);
ST(u32,4,(4u+r0),r6,4854784u);
L4a1403:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4854773u;goto out_flags;}goto L4a13f5;}
L4a140d:steps+=1;
{u32 x=LD(u32,4,r4,4854797u);r4+=4;r6=x;}
L4a140e:steps+=1;
{pc=LD(u32,4,r4,4854798u);r4+=4;goto out;}
L4a143e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4854848u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4854849u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854864u:goto L4a1450;
case 4854886u:goto L4a1466;
case 4854895u:goto L4a146f;
default:goto out_flags;}
L4a1450:steps+=2;
r0=LD(u32,4,(0u+r0),4854864u);
{pc=LD(u32,4,r4,4854866u);r4+=4;goto out;}
L4a1466:steps+=4;
ST(u32,4,(0u+r0),r1,4854886u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4854886u;goto out_flags;}goto L4a1466;}
L4a146f:steps+=1;
{pc=LD(u32,4,r4,4854895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854912u:goto L4a1480;
case 4854961u:goto L4a14b1;
case 4855022u:goto L4a14ee;
default:goto out_flags;}
L4a1480:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854912u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4854913u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4854917u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4854918u);r4+=4;goto out;}
L4a14b1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4854963u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4854964u);r4+=4;goto out;}
L4a14ee:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4855024u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4855025u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4855040u:goto L4a1500;
case 4855062u:goto L4a1516;
case 4855071u:goto L4a151f;
default:goto out_flags;}
L4a1500:steps+=2;
r0=LD(u32,4,(0u+r0),4855040u);
{pc=LD(u32,4,r4,4855042u);r4+=4;goto out;}
L4a1516:steps+=4;
ST(u32,4,(0u+r0),r1,4855062u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4855062u;goto out_flags;}goto L4a1516;}
L4a151f:steps+=1;
{pc=LD(u32,4,r4,4855071u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4855088u:goto L4a1530;
case 4855137u:goto L4a1561;
default:goto out_flags;}
L4a1530:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4855088u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4855089u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4855093u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4855094u);r4+=4;goto out;}
L4a1561:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4855139u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4855140u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4855168u:goto L4a1580;
case 4855195u:goto L4a159b;
default:goto out_flags;}
L4a1580:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4855168u);r4=p;}
r1=LD(u32,4,(12u+r4),4855169u);
ST(u8,1,(0u+r4),0u,4855173u);
r0=LD(u32,4,(0u+r4),4855177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4855180u);r4=p;}
r0=LD(u32,4,(16u+r4),4855181u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4855185u);r4=p;}
r1=LD(u32,4,(16u+r4),4855186u);
{u32 t=4856224u,p=r4-4;ST(u32,4,p,4855195u,4855190u);r4=p;pc=t;goto out;}
L4a159b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4855198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a15a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4855200u:goto L4a15a0;
case 4855221u:goto L4a15b5;
case 4855238u:goto L4a15c6;
case 4855239u:goto L4a15c7;
default:goto out_flags;}
L4a15a0:steps+=2;
r0=LD(u32,4,(0u+r0),4855200u);
{pc=LD(u32,4,r4,4855202u);r4+=4;goto out;}
L4a15b5:steps+=7;
r6=LD(u32,4,(0u+r1),4855221u);
ST(u32,4,(0u+r0),r6,4855223u);
r6=LD(u32,4,(4u+r1),4855225u);
ST(u32,4,(4u+r0),r6,4855228u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4855221u;goto out_flags;}goto L4a15b5;}
L4a15c6:steps+=1;
{u32 x=LD(u32,4,r4,4855238u);r4+=4;r6=x;}
L4a15c7:steps+=1;
{pc=LD(u32,4,r4,4855239u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a15e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4855264u:goto L4a15e0;
case 4855312u:goto L4a1610;
case 4855332u:goto L4a1624;
case 4855358u:goto L4a163e;
default:goto out_flags;}
L4a15e0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4855264u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4855265u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4855269u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4855270u);r4+=4;goto out;}
L4a1610:steps+=7;
r7=LD(u32,4,(4294967288u+r1),4855312u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,4855320u);
r7=LD(u32,4,(4u+r1),4855323u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4855326u);
if(!zf){if(steps>=X->end){pc=4855312u;goto out_flags;}goto L4a1610;}
L4a1624:steps+=2;
{u32 x=LD(u32,4,r4,4855332u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4855333u);r4+=4;goto out;}
L4a163e:steps+=1;
{pc=LD(u32,4,r4,4855358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4855392u:goto L4a1660;
case 4855429u:goto L4a1685;
case 4855443u:goto L4a1693;
case 4855444u:goto L4a1694;
case 4855461u:goto L4a16a5;
case 4855475u:goto L4a16b3;
case 4855476u:goto L4a16b4;
case 4855518u:goto L4a16de;
default:goto out_flags;}
L4a1660:steps+=6;
r1=LD(u32,4,(4u+r4),4855392u);
ST(u32,4,(4u+r0),r1,4855396u);
r1=LD(u32,4,(8u+r4),4855399u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4855405u);
{pc=LD(u32,4,r4,4855407u);r4+=12;goto out;}
L4a1685:steps+=6;
r6=LD(u32,4,(0u+r2),4855429u);
ST(u32,4,(0u+r1),r6,4855431u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4855429u;goto out_flags;}goto L4a1685;}
L4a1693:steps+=1;
{u32 x=LD(u32,4,r4,4855443u);r4+=4;r6=x;}
L4a1694:steps+=1;
{pc=LD(u32,4,r4,4855444u);r4+=4;goto out;}
L4a16a5:steps+=6;
r6=LD(u32,4,(0u+r2),4855461u);
ST(u32,4,(0u+r1),r6,4855463u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4855461u;goto out_flags;}goto L4a16a5;}
L4a16b3:steps+=1;
{u32 x=LD(u32,4,r4,4855475u);r4+=4;r6=x;}
L4a16b4:steps+=1;
{pc=LD(u32,4,r4,4855476u);r4+=4;goto out;}
L4a16de:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4855520u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4855521u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a16f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4855536u:goto L4a16f0;
case 4855614u:goto L4a173e;
default:goto out_flags;}
L4a16f0:steps+=2;
r0=LD(u32,4,(0u+r0),4855536u);
{pc=LD(u32,4,r4,4855538u);r4+=4;goto out;}
L4a173e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4855616u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4855617u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4855632u:goto L4a1750;
default:goto out_flags;}
L4a1750:steps+=2;
r0=LD(u32,4,(0u+r0),4855632u);
{pc=LD(u32,4,r4,4855634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4855680u:goto L4a1780;
case 4855707u:goto L4a179b;
default:goto out_flags;}
L4a1780:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4855680u);r4=p;}
r1=LD(u32,4,(12u+r4),4855681u);
ST(u8,1,(0u+r4),0u,4855685u);
r0=LD(u32,4,(0u+r4),4855689u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4855692u);r4=p;}
r0=LD(u32,4,(16u+r4),4855693u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4855697u);r4=p;}
r1=LD(u32,4,(16u+r4),4855698u);
{u32 t=4856224u,p=r4-4;ST(u32,4,p,4855707u,4855702u);r4=p;pc=t;goto out;}
L4a179b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4855710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a17a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4855712u:goto L4a17a0;
case 4855760u:goto L4a17d0;
case 4855780u:goto L4a17e4;
case 4855806u:goto L4a17fe;
default:goto out_flags;}
L4a17a0:steps+=2;
r0=LD(u32,4,(0u+r0),4855712u);
{pc=LD(u32,4,r4,4855714u);r4+=4;goto out;}
L4a17d0:steps+=7;
r7=LD(u32,4,(4294967288u+r1),4855760u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,4855768u);
r7=LD(u32,4,(4u+r1),4855771u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4855774u);
if(!zf){if(steps>=X->end){pc=4855760u;goto out_flags;}goto L4a17d0;}
L4a17e4:steps+=2;
{u32 x=LD(u32,4,r4,4855780u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4855781u);r4+=4;goto out;}
L4a17fe:steps+=1;
{pc=LD(u32,4,r4,4855806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4855824u:goto L4a1810;
case 4855861u:goto L4a1835;
case 4855875u:goto L4a1843;
case 4855876u:goto L4a1844;
case 4855909u:goto L4a1865;
case 4855923u:goto L4a1873;
case 4855924u:goto L4a1874;
case 4855966u:goto L4a189e;
case 4856014u:goto L4a18ce;
default:goto out_flags;}
L4a1810:steps+=5;
r0=LD(u32,4,(4u+r4),4855824u);
ST(u32,4,(0u+r1),r0,4855828u);
r0=LD(u32,4,(8u+r4),4855830u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4855836u);r4+=4;goto out;}
L4a1835:steps+=6;
r6=LD(u32,4,(0u+r2),4855861u);
ST(u32,4,(0u+r1),r6,4855863u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4855861u;goto out_flags;}goto L4a1835;}
L4a1843:steps+=1;
{u32 x=LD(u32,4,r4,4855875u);r4+=4;r6=x;}
L4a1844:steps+=1;
{pc=LD(u32,4,r4,4855876u);r4+=4;goto out;}
L4a1865:steps+=6;
r6=LD(u32,4,(0u+r2),4855909u);
ST(u32,4,(0u+r1),r6,4855911u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4855909u;goto out_flags;}goto L4a1865;}
L4a1873:steps+=1;
{u32 x=LD(u32,4,r4,4855923u);r4+=4;r6=x;}
L4a1874:steps+=1;
{pc=LD(u32,4,r4,4855924u);r4+=4;goto out;}
L4a189e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4855968u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4855969u);r4+=4;goto out;}
L4a18ce:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4856016u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4856017u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a18e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856032u:goto L4a18e0;
case 4856059u:goto L4a18fb;
case 4856069u:goto L4a1905;
case 4856090u:goto L4a191a;
case 4856091u:goto L4a191b;
case 4856101u:goto L4a1925;
case 4856115u:goto L4a1933;
case 4856116u:goto L4a1934;
case 4856133u:goto L4a1945;
case 4856147u:goto L4a1953;
case 4856148u:goto L4a1954;
default:goto out_flags;}
L4a18e0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4856032u);r4=p;}
r1=LD(u32,4,(8u+r4),4856033u);
ST(u8,1,(0u+r4),0u,4856037u);
r0=LD(u32,4,(0u+r4),4856041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4856044u);r4=p;}
r0=LD(u32,4,(16u+r4),4856045u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4856049u);r4=p;}
r1=LD(u32,4,(16u+r4),4856050u);
{u32 t=4856224u,p=r4-4;ST(u32,4,p,4856059u,4856054u);r4=p;pc=t;goto out;}
L4a18fb:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4856062u);r4+=4;goto out;}
L4a1905:steps+=8;
r6=LD(u32,4,(4294967288u+r1),4856069u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,4856080u);
r6=LD(u32,4,(4u+r1),4856082u);
ST(u32,4,(4u+r0),r6,4856085u);
if(!zf){if(steps>=X->end){pc=4856069u;goto out_flags;}goto L4a1905;}
L4a191a:steps+=1;
{u32 x=LD(u32,4,r4,4856090u);r4+=4;r6=x;}
L4a191b:steps+=1;
{pc=LD(u32,4,r4,4856091u);r4+=4;goto out;}
L4a1925:steps+=6;
r6=LD(u32,4,(0u+r2),4856101u);
ST(u32,4,(0u+r1),r6,4856103u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4856101u;goto out_flags;}goto L4a1925;}
L4a1933:steps+=1;
{u32 x=LD(u32,4,r4,4856115u);r4+=4;r6=x;}
L4a1934:steps+=1;
{pc=LD(u32,4,r4,4856116u);r4+=4;goto out;}
L4a1945:steps+=6;
r6=LD(u32,4,(0u+r2),4856133u);
ST(u32,4,(0u+r1),r6,4856135u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4856133u;goto out_flags;}goto L4a1945;}
L4a1953:steps+=1;
{u32 x=LD(u32,4,r4,4856147u);r4+=4;r6=x;}
L4a1954:steps+=1;
{pc=LD(u32,4,r4,4856148u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a19a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856224u:goto L4a19a0;
case 4856228u:goto L4a19a4;
case 4856229u:goto L4a19a5;
case 4856233u:goto L4a19a9;
case 4856243u:goto L4a19b3;
case 4856253u:goto L4a19bd;
case 4856254u:goto L4a19be;
default:goto out_flags;}
L4a19a0:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a19be;
L4a19a4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4856228u);r4=p;}
L4a19a5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a19b3;
L4a19a9:steps+=4;
r6=LD(u32,4,(0u+r1),4856233u);
ST(u32,4,(0u+r0),r6,4856235u);
r6=LD(u32,4,(4u+r1),4856237u);
ST(u32,4,(4u+r0),r6,4856240u);
L4a19b3:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4856229u;goto out_flags;}goto L4a19a5;}
L4a19bd:steps+=1;
{u32 x=LD(u32,4,r4,4856253u);r4+=4;r6=x;}
L4a19be:steps+=1;
{pc=LD(u32,4,r4,4856254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a19c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856256u:goto L4a19c0;
default:goto out_flags;}
L4a19c0:steps+=2;
r0=8050024u;
{pc=LD(u32,4,r4,4856261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a19d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856272u:goto L4a19d0;
default:goto out_flags;}
L4a19d0:steps+=2;
r0=136u;
{pc=LD(u32,4,r4,4856277u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a19e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856288u:goto L4a19e0;
default:goto out_flags;}
L4a19e0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4856288u)))<<0)&255u);
ST(u8,1,(222u+r1),((r0>>0)&255u),4856292u);
{pc=LD(u32,4,r4,4856298u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a19f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856304u:goto L4a19f0;
case 4856330u:goto L4a1a0a;
case 4856335u:goto L4a1a0f;
case 4856343u:goto L4a1a17;
case 4856348u:goto L4a1a1c;
case 4856362u:goto L4a1a2a;
default:goto out_flags;}
L4a19f0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4856304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4856313u);r4=p;}
r3=(228u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4856320u);r4=p;}
r6=LD(u32,4,(8u+r3),4856321u);
{u32 x=LD(u32,4,(4u+r3),4856324u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4856327u);r4=p;}
if((cf|zf))goto L4a1a0f;
L4a1a0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4856335u,4856330u);r4=p;pc=t;goto out;}
L4a1a0f:steps+=3;
r7=LD(u32,4,(4u+r3),4856335u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),4856338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a1a1c;
L4a1a17:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4856348u,4856343u);r4=p;pc=t;goto out;}
L4a1a1c:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4856348u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4856349u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4856350u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4856351u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4856356u);r4=p;}
{u32 t=4216880u,p=r4-4;ST(u32,4,p,4856362u,4856357u);r4=p;pc=t;goto out;}
L4a1a2a:steps+=6;
{u32 x=LD(u32,4,r4,4856362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4856363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4856364u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4856367u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4856368u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856384u:goto L4a1a40;
case 4856403u:goto L4a1a53;
default:goto out_flags;}
L4a1a40:steps+=7;
r2=LD(u32,4,(52u+r1),4856384u);
r0=LD(u32,4,(0u+r1),4856387u);
r0=LD(u32,4,(428u+r0),4856389u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4856395u);r4=p;}
r2=LD(u32,4,(8u+r4),4856396u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4856400u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4856403u,4856401u);r4=p;pc=t;goto out;}
L4a1a53:steps+=1;
{pc=LD(u32,4,r4,4856403u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856416u:goto L4a1a60;
case 4856435u:goto L4a1a73;
default:goto out_flags;}
L4a1a60:steps+=7;
r2=LD(u32,4,(4u+r4),4856416u);
r0=LD(u32,4,(0u+r1),4856420u);
r0=LD(u32,4,(428u+r0),4856422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4856428u);r4=p;}
r2=LD(u32,4,(48u+r1),4856429u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4856432u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4856435u,4856433u);r4=p;pc=t;goto out;}
L4a1a73:steps+=1;
{pc=LD(u32,4,r4,4856435u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856448u:goto L4a1a80;
default:goto out_flags;}
L4a1a80:steps+=2;
r0=LD(u32,4,(48u+r1),4856448u);
{pc=LD(u32,4,r4,4856451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856464u:goto L4a1a90;
default:goto out_flags;}
L4a1a90:steps+=2;
r0=LD(u32,4,(52u+r1),4856464u);
{pc=LD(u32,4,r4,4856467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856480u:goto L4a1aa0;
default:goto out_flags;}
L4a1aa0:steps+=9;
r0=LD(u32,4,(4u+r4),4856480u);
r2=LD(u32,4,(8u+r4),4856484u);
ST(u32,4,(292u+r1),r0,4856488u);
r0=LD(u32,4,(12u+r4),4856494u);
ST(u32,4,(296u+r1),r2,4856498u);
r2=LD(u32,4,(16u+r4),4856504u);
ST(u32,4,(300u+r1),r0,4856508u);
ST(u32,4,(304u+r1),r2,4856514u);
{pc=LD(u32,4,r4,4856520u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856528u:goto L4a1ad0;
case 4856570u:goto L4a1afa;
default:goto out_flags;}
L4a1ad0:steps+=13;
r2=LD(u32,4,(4u+r4),4856528u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r2,4856537u);
r2=LD(u32,4,(24u+r4),4856539u);
ST(u32,4,(4u+r0),r2,4856543u);
r2=LD(u32,4,(28u+r4),4856546u);
ST(u32,4,(8u+r0),r2,4856550u);
r2=LD(u32,4,(32u+r4),4856553u);
ST(u32,4,(12u+r0),r2,4856557u);
r0=LD(u32,4,(0u+r1),4856560u);
r2=LD(u32,4,(452u+r0),4856562u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4856570u,4856568u);r4=p;pc=t;goto out;}
L4a1afa:steps+=1;
{pc=LD(u32,4,r4,4856570u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856576u:goto L4a1b00;
default:goto out_flags;}
L4a1b00:steps+=3;
r0=LD(u32,4,(4u+r4),4856576u);
{u32 x=LD(u32,4,(292u+r1),4856580u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(292u+r1),z,4856580u);}
{pc=LD(u32,4,r4,4856586u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856592u:goto L4a1b10;
default:goto out_flags;}
L4a1b10:steps+=9;
r0=LD(u32,4,(4u+r4),4856592u);
r2=LD(u32,4,(8u+r4),4856596u);
ST(u32,4,(244u+r1),r0,4856600u);
r0=LD(u32,4,(12u+r4),4856606u);
ST(u32,4,(248u+r1),r2,4856610u);
r2=LD(u32,4,(16u+r4),4856616u);
ST(u32,4,(252u+r1),r0,4856620u);
ST(u32,4,(256u+r1),r2,4856626u);
{pc=LD(u32,4,r4,4856632u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856640u:goto L4a1b40;
case 4856674u:goto L4a1b62;
case 4856713u:goto L4a1b89;
default:goto out_flags;}
L4a1b40:steps+=12;
r0=LD(u32,4,(16u+r4),4856640u);
r2=LD(u32,4,(8u+r4),4856644u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4856651u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4856652u);r4=p;}
r6=r1;
r1=LD(u32,4,(36u+r4),4856655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4856659u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4856660u);r4=p;}
r1=LD(u32,4,(36u+r4),4856661u);
r0=(16u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4856674u,4856669u);r4=p;pc=t;goto out;}
L4a1b62:steps+=14;
r7=LD(u32,4,(0u+r0),4856674u);
r2=LD(u32,4,(0u+r6),4856676u);
r2=LD(u32,4,(464u+r2),4856678u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r7,4856689u);
r7=LD(u32,4,(4u+r0),4856691u);
ST(u32,4,(4u+r1),r7,4856694u);
r7=LD(u32,4,(8u+r0),4856697u);
r0=LD(u32,4,(12u+r0),4856700u);
ST(u32,4,(8u+r1),r7,4856703u);
ST(u32,4,(12u+r1),r0,4856706u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4856713u,4856711u);r4=p;pc=t;goto out;}
L4a1b89:steps+=4;
{u32 x=LD(u32,4,r4,4856713u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4856714u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4856718u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856736u:goto L4a1ba0;
default:goto out_flags;}
L4a1ba0:steps+=9;
r0=LD(u32,4,(4u+r4),4856736u);
r2=LD(u32,4,(8u+r4),4856740u);
ST(u32,4,(260u+r1),r0,4856744u);
r0=LD(u32,4,(12u+r4),4856750u);
ST(u32,4,(264u+r1),r2,4856754u);
r2=LD(u32,4,(16u+r4),4856760u);
ST(u32,4,(268u+r1),r0,4856764u);
ST(u32,4,(272u+r1),r2,4856770u);
{pc=LD(u32,4,r4,4856776u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856784u:goto L4a1bd0;
case 4856818u:goto L4a1bf2;
case 4856857u:goto L4a1c19;
default:goto out_flags;}
L4a1bd0:steps+=12;
r0=LD(u32,4,(16u+r4),4856784u);
r2=LD(u32,4,(8u+r4),4856788u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4856795u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4856796u);r4=p;}
r6=r1;
r1=LD(u32,4,(36u+r4),4856799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4856803u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4856804u);r4=p;}
r1=LD(u32,4,(36u+r4),4856805u);
r0=(16u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4856818u,4856813u);r4=p;pc=t;goto out;}
L4a1bf2:steps+=14;
r7=LD(u32,4,(0u+r0),4856818u);
r2=LD(u32,4,(0u+r6),4856820u);
r2=LD(u32,4,(472u+r2),4856822u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r7,4856833u);
r7=LD(u32,4,(4u+r0),4856835u);
ST(u32,4,(4u+r1),r7,4856838u);
r7=LD(u32,4,(8u+r0),4856841u);
r0=LD(u32,4,(12u+r0),4856844u);
ST(u32,4,(8u+r1),r7,4856847u);
ST(u32,4,(12u+r1),r0,4856850u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4856857u,4856855u);r4=p;pc=t;goto out;}
L4a1c19:steps+=4;
{u32 x=LD(u32,4,r4,4856857u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4856858u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4856862u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856880u:goto L4a1c30;
default:goto out_flags;}
L4a1c30:steps+=9;
r0=LD(u32,4,(4u+r4),4856880u);
r2=LD(u32,4,(8u+r4),4856884u);
ST(u32,4,(276u+r1),r0,4856888u);
r0=LD(u32,4,(12u+r4),4856894u);
ST(u32,4,(280u+r1),r2,4856898u);
r2=LD(u32,4,(16u+r4),4856904u);
ST(u32,4,(284u+r1),r0,4856908u);
ST(u32,4,(288u+r1),r2,4856914u);
{pc=LD(u32,4,r4,4856920u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856928u:goto L4a1c60;
case 4856962u:goto L4a1c82;
case 4857001u:goto L4a1ca9;
default:goto out_flags;}
L4a1c60:steps+=12;
r0=LD(u32,4,(16u+r4),4856928u);
r2=LD(u32,4,(8u+r4),4856932u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4856939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4856940u);r4=p;}
r6=r1;
r1=LD(u32,4,(36u+r4),4856943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4856947u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4856948u);r4=p;}
r1=LD(u32,4,(36u+r4),4856949u);
r0=(16u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4856962u,4856957u);r4=p;pc=t;goto out;}
L4a1c82:steps+=14;
r7=LD(u32,4,(0u+r0),4856962u);
r2=LD(u32,4,(0u+r6),4856964u);
r2=LD(u32,4,(480u+r2),4856966u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r7,4856977u);
r7=LD(u32,4,(4u+r0),4856979u);
ST(u32,4,(4u+r1),r7,4856982u);
r7=LD(u32,4,(8u+r0),4856985u);
r0=LD(u32,4,(12u+r0),4856988u);
ST(u32,4,(8u+r1),r7,4856991u);
ST(u32,4,(12u+r1),r0,4856994u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4857001u,4856999u);r4=p;pc=t;goto out;}
L4a1ca9:steps+=4;
{u32 x=LD(u32,4,r4,4857001u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4857002u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4857006u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4857024u:goto L4a1cc0;
default:goto out_flags;}
L4a1cc0:steps+=3;
r0=LD(u32,4,(4u+r4),4857024u);
ST(u32,4,(204u+r1),r0,4857028u);
{pc=LD(u32,4,r4,4857034u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4857040u:goto L4a1cd0;
default:goto out_flags;}
L4a1cd0:steps+=3;
r0=LD(u32,4,(4u+r4),4857040u);
ST(u32,4,(208u+r1),r0,4857044u);
{pc=LD(u32,4,r4,4857050u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4857056u:goto L4a1ce0;
default:goto out_flags;}
L4a1ce0:steps+=2;
r0=(292u+r1);
{pc=LD(u32,4,r4,4857062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4857072u:goto L4a1cf0;
case 4857082u:goto L4a1cfa;
case 4857083u:goto L4a1cfb;
default:goto out_flags;}
L4a1cf0:steps+=3;
r0=LD(u32,4,(232u+r1),4857072u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a1cfb;
L4a1cfa:steps+=1;
{pc=LD(u32,4,r4,4857082u);r4+=4;goto out;}
L4a1cfb:steps+=10;
r1=LD(u32,4,(236u+r1),4857083u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4857096u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4857096u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4857110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4857120u:goto L4a1d20;
default:goto out_flags;}
L4a1d20:steps+=3;
r0=LD(u32,4,(4u+r4),4857120u);
ST(u32,4,(76u+r1),r0,4857124u);
{pc=LD(u32,4,r4,4857127u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a1d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4857136u:goto L4a1d30;
case 4857185u:goto L4a1d61;
case 4857293u:goto L4a1dcd;
case 4857304u:goto L4a1dd8;
case 4857315u:goto L4a1de3;
case 4857474u:goto L4a1e82;
case 4857537u:goto L4a1ec1;
case 4857543u:goto L4a1ec7;
case 4857554u:goto L4a1ed2;
case 4857565u:goto L4a1edd;
case 4857576u:goto L4a1ee8;
case 4857587u:goto L4a1ef3;
case 4857598u:goto L4a1efe;
case 4857609u:goto L4a1f09;
case 4857615u:goto L4a1f0f;
case 4857626u:goto L4a1f1a;
case 4857637u:goto L4a1f25;
case 4857648u:goto L4a1f30;
case 4857659u:goto L4a1f3b;
case 4857670u:goto L4a1f46;
case 4857681u:goto L4a1f51;
case 4857692u:goto L4a1f5c;
case 4857703u:goto L4a1f67;
case 4857714u:goto L4a1f72;
case 4857725u:goto L4a1f7d;
case 4857736u:goto L4a1f88;
case 4857742u:goto L4a1f8e;
case 4857748u:goto L4a1f94;
case 4857795u:goto L4a1fc3;
case 4857851u:goto L4a1ffb;
case 4857900u:goto L4a202c;
default:goto out_flags;}
L4a1d30:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4857136u);r4=p;}
{u32 x=7940166u,p=r4-4;ST(u32,4,p,x,4857138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4857143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857149u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4857153u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4857154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4857155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4857156u);r4=p;}
r0=LD(u32,4,(8474856u),4857157u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857164u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4857169u);
r6=LD(u32,4,(60u+r4),4857175u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4857179u);r4=p;}
{u32 t=4239536u,p=r4-4;ST(u32,4,p,4857185u,4857180u);r4=p;pc=t;goto out;}
L4a1d61:steps+=16;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,4857187u);
ST(u32,4,(0u+r6),8070228u,4857191u);
ST(u32,4,(136u+r6),8070736u,4857197u);
ST(u32,4,(176u+r6),8070776u,4857207u);
ST(u32,4,(180u+r6),8070816u,4857217u);
ST(u32,4,(184u+r6),8070836u,4857227u);
ST(u32,4,(188u+r6),8070844u,4857237u);
ST(u32,4,(192u+r6),8070852u,4857247u);
ST(u32,4,(232u+r6),r3,4857257u);
ST(u32,4,(236u+r6),r3,4857263u);
ST(u32,4,(240u+r6),r3,4857269u);
r5=(244u+r6);
r0=r5;
ST(u8,1,(52u+r4),1u,4857283u);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,4857293u,4857288u);r4=p;pc=t;goto out;}
L4a1dcd:steps+=2;
r0=(260u+r6);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,4857304u,4857299u);r4=p;pc=t;goto out;}
L4a1dd8:steps+=2;
r0=(276u+r6);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,4857315u,4857310u);r4=p;pc=t;goto out;}
L4a1de3:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4857317u);r4=p;}
r0=4859616u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857323u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857326u);r4=p;}
r2=4866288u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4857332u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857333u);r4=p;}
r0=4866208u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857339u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857342u);r4=p;}
r0=4866256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857348u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857351u);r4=p;}
r0=4866192u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857357u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857360u);r4=p;}
r0=4866368u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857366u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857369u);r4=p;}
r0=4866176u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857375u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857378u);r4=p;}
r0=4866352u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857384u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857387u);r4=p;}
r0=4866240u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857393u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857396u);r4=p;}
r0=4866112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857402u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857405u);r4=p;}
r0=4857120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857411u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857414u);r4=p;}
r0=4866384u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857420u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857423u);r4=p;}
r0=4866272u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857429u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(292u+r6),r3,4857432u);
ST(u32,4,(296u+r6),r3,4857438u);
ST(u32,4,(300u+r6),r3,4857444u);
ST(u32,4,(304u+r6),r3,4857450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857456u);r4=p;}
r0=4866304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857462u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857465u);r4=p;}
r0=4866160u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857471u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a1e82:steps+=25;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857474u);r4=p;}
r0=4866336u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857480u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857483u);r4=p;}
r0=4866224u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857489u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857492u);r4=p;}
r0=4866144u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857498u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857501u);r4=p;}
r0=4866096u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857507u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857510u);r4=p;}
r0=4866128u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857516u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4857517u);r4=p;}
r0=4866400u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857523u);r4=p;}
r0=(192u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857531u);r4=p;}
{u32 t=4859824u,p=r4-4;ST(u32,4,p,4857537u,4857532u);r4=p;pc=t;goto out;}
L4a1ec1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857537u);r4=p;}
{u32 t=4860992u,p=r4-4;ST(u32,4,p,4857543u,4857538u);r4=p;pc=t;goto out;}
L4a1ec7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857543u);r4=p;}
r7=8038820u;
{u32 t=4861344u,p=r4-4;ST(u32,4,p,4857554u,4857549u);r4=p;pc=t;goto out;}
L4a1ed2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857554u);r4=p;}
r7=8069984u;
{u32 t=4861712u,p=r4-4;ST(u32,4,p,4857565u,4857560u);r4=p;pc=t;goto out;}
L4a1edd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857565u);r4=p;}
r7=8069992u;
{u32 t=4861712u,p=r4-4;ST(u32,4,p,4857576u,4857571u);r4=p;pc=t;goto out;}
L4a1ee8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857576u);r4=p;}
r7=8068728u;
{u32 t=4862080u,p=r4-4;ST(u32,4,p,4857587u,4857582u);r4=p;pc=t;goto out;}
L4a1ef3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857587u);r4=p;}
r7=8068736u;
{u32 t=4862080u,p=r4-4;ST(u32,4,p,4857598u,4857593u);r4=p;pc=t;goto out;}
L4a1efe:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857598u);r4=p;}
r7=8070000u;
{u32 t=4861344u,p=r4-4;ST(u32,4,p,4857609u,4857604u);r4=p;pc=t;goto out;}
L4a1f09:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857609u);r4=p;}
{u32 t=4862448u,p=r4-4;ST(u32,4,p,4857615u,4857610u);r4=p;pc=t;goto out;}
L4a1f0f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857615u);r4=p;}
r7=8070008u;
{u32 t=4861344u,p=r4-4;ST(u32,4,p,4857626u,4857621u);r4=p;pc=t;goto out;}
L4a1f1a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857626u);r4=p;}
r7=8070016u;
{u32 t=4861344u,p=r4-4;ST(u32,4,p,4857637u,4857632u);r4=p;pc=t;goto out;}
L4a1f25:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857637u);r4=p;}
r7=8070024u;
{u32 t=4861712u,p=r4-4;ST(u32,4,p,4857648u,4857643u);r4=p;pc=t;goto out;}
L4a1f30:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857648u);r4=p;}
r7=8070036u;
{u32 t=4862800u,p=r4-4;ST(u32,4,p,4857659u,4857654u);r4=p;pc=t;goto out;}
L4a1f3b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857659u);r4=p;}
r7=8070056u;
{u32 t=4861712u,p=r4-4;ST(u32,4,p,4857670u,4857665u);r4=p;pc=t;goto out;}
L4a1f46:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857670u);r4=p;}
r7=8070080u;
{u32 t=4862800u,p=r4-4;ST(u32,4,p,4857681u,4857676u);r4=p;pc=t;goto out;}
L4a1f51:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857681u);r4=p;}
r7=8070096u;
{u32 t=4862800u,p=r4-4;ST(u32,4,p,4857692u,4857687u);r4=p;pc=t;goto out;}
L4a1f5c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857692u);r4=p;}
r7=8070112u;
{u32 t=4862800u,p=r4-4;ST(u32,4,p,4857703u,4857698u);r4=p;pc=t;goto out;}
L4a1f67:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857703u);r4=p;}
r7=8070128u;
{u32 t=4861712u,p=r4-4;ST(u32,4,p,4857714u,4857709u);r4=p;pc=t;goto out;}
L4a1f72:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857714u);r4=p;}
r7=8070144u;
{u32 t=4861712u,p=r4-4;ST(u32,4,p,4857725u,4857720u);r4=p;pc=t;goto out;}
L4a1f7d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857725u);r4=p;}
r7=8070160u;
{u32 t=4862080u,p=r4-4;ST(u32,4,p,4857736u,4857731u);r4=p;pc=t;goto out;}
L4a1f88:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857736u);r4=p;}
{u32 t=4863168u,p=r4-4;ST(u32,4,p,4857742u,4857737u);r4=p;pc=t;goto out;}
L4a1f8e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857742u);r4=p;}
{u32 t=4860080u,p=r4-4;ST(u32,4,p,4857748u,4857743u);r4=p;pc=t;goto out;}
L4a1f94:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4857748u);r4=p;}
r2=255u;
r1=215u;
r0=(28u+r4);
ST(u8,1,(222u+r6),((r3>>0)&255u),4857764u);
ST(u32,4,(204u+r6),100u,4857770u);
ST(u32,4,(208u+r6),200u,4857780u);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4857795u,4857790u);r4=p;pc=t;goto out;}
L4a1fc3:steps+=13;
r1=LD(u32,4,(0u+r0),4857795u);
ST(u32,4,(276u+r6),r1,4857797u);
r2=LD(u32,4,(4u+r0),4857803u);
ST(u32,4,(280u+r6),r2,4857806u);
r1=LD(u32,4,(8u+r0),4857812u);
ST(u32,4,(284u+r6),r1,4857815u);
r2=LD(u32,4,(12u+r0),4857821u);
ST(u32,4,(288u+r6),r2,4857824u);
{u32 x=45u,p=r4-4;ST(u32,4,p,x,4857830u);r4=p;}
r2=65u;
r1=40u;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4857851u,4857846u);r4=p;pc=t;goto out;}
L4a1ffb:steps+=13;
r1=LD(u32,4,(0u+r0),4857851u);
ST(u32,4,(260u+r6),r1,4857853u);
r2=LD(u32,4,(4u+r0),4857859u);
ST(u32,4,(264u+r6),r2,4857862u);
r1=LD(u32,4,(8u+r0),4857868u);
ST(u32,4,(268u+r6),r1,4857871u);
r2=LD(u32,4,(12u+r0),4857877u);
ST(u32,4,(272u+r6),r2,4857880u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4857886u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4857900u,4857895u);r4=p;pc=t;goto out;}
L4a202c:steps+=28;
r1=LD(u32,4,(0u+r0),4857900u);
ST(u32,4,(0u+r5),r1,4857902u);
r2=LD(u32,4,(4u+r0),4857905u);
ST(u32,4,(4u+r5),r2,4857908u);
r1=LD(u32,4,(8u+r0),4857911u);
ST(u32,4,(8u+r5),r1,4857914u);
r2=LD(u32,4,(12u+r0),4857917u);
ST(u32,4,(12u+r5),r2,4857920u);
ST(u8,1,(221u+r6),((r3>>0)&255u),4857923u);
ST(u32,4,(224u+r6),r3,4857929u);
ST(u32,4,(212u+r6),r3,4857935u);
ST(u32,4,(52u+r6),r3,4857941u);
ST(u32,4,(48u+r6),r3,4857944u);
ST(u8,1,(220u+r6),((r3>>0)&255u),4857947u);
ST(u32,4,(216u+r6),r3,4857953u);
ST(u32,4,(60u+r6),r3,4857959u);
ST(u32,4,(56u+r6),r3,4857962u);
ST(u8,1,(85u+r6),((r3>>0)&255u),4857965u);
r0=r6;
r1=LD(u32,4,(44u+r4),4857970u);
ST(u32,4,(0u+X->fs),r1,4857974u);
{u32 x=LD(u32,4,r4,4857981u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4857982u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4857983u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4857984u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4857985u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4857989u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4858000u:goto L4a2090;
case 4858008u:goto L4a2098;
case 4858015u:goto L4a209f;
case 4858021u:goto L4a20a5;
case 4858024u:goto L4a20a8;
default:goto out_flags;}
L4a2090:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4858000u);r4=p;}
r6=r1;
{u32 t=4858032u,p=r4-4;ST(u32,4,p,4858008u,4858003u);r4=p;pc=t;goto out;}
L4a2098:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4858008u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a20a8;
L4a209f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4858015u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4858021u,4858016u);r4=p;pc=t;goto out;}
L4a20a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a20a8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4858026u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4858027u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a20b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4858032u:goto L4a20b0;
case 4858112u:goto L4a2100;
case 4858129u:goto L4a2111;
case 4858141u:goto L4a211d;
case 4858145u:goto L4a2121;
case 4858224u:goto L4a2170;
case 4858232u:goto L4a2178;
case 4858250u:goto L4a218a;
default:goto out_flags;}
L4a20b0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4858032u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4858033u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8070228u,4858036u);
ST(u32,4,(136u+r6),8070736u,4858042u);
ST(u32,4,(176u+r6),8070776u,4858052u);
ST(u32,4,(180u+r6),8070816u,4858062u);
ST(u32,4,(184u+r6),8070836u,4858072u);
ST(u32,4,(188u+r6),8070844u,4858082u);
ST(u32,4,(192u+r6),8070852u,4858092u);
r0=LD(u32,4,(232u+r6),4858102u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2121;
L4a2100:steps+=5;
r1=LD(u32,4,(4u+r4),4858112u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4858116u);r4=p;}
r7=LD(u32,4,(236u+r6),4858117u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4858123u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4858129u,4858124u);r4=p;pc=t;goto out;}
L4a2111:steps+=3;
r2=LD(u32,4,(232u+r6),4858129u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4858135u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4858141u,4858136u);r4=p;pc=t;goto out;}
L4a211d:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4858144u);r4+=4;r7=x;}
L4a2121:steps+=7;
ST(u32,4,(232u+r6),0u,4858145u);
ST(u32,4,(236u+r6),0u,4858155u);
ST(u32,4,(240u+r6),0u,4858165u);
r1=r6;
{u32 x=LD(u32,4,r4,4858177u);r4+=4;r6=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=4244592u;goto out_flags;}
L4a2170:steps+=2;
{u32 x=LD(u8,1,(220u+r0),4858224u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a218a;
L4a2178:steps+=3;
ST(u32,4,(216u+r0),r1,4858232u);
ST(u8,1,(220u+r0),((r1>>0)&255u),4858238u);
ST(u8,1,(221u+r0),((r1>>0)&255u),4858244u);
L4a218a:steps+=1;
{pc=LD(u32,4,r4,4858250u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4858256u:goto L4a2190;
case 4858264u:goto L4a2198;
case 4858285u:goto L4a21ad;
case 4858291u:goto L4a21b3;
case 4858301u:goto L4a21bd;
case 4858305u:goto L4a21c1;
case 4858319u:goto L4a21cf;
case 4858334u:goto L4a21de;
case 4858338u:goto L4a21e2;
case 4858348u:goto L4a21ec;
case 4858356u:goto L4a21f4;
case 4858374u:goto L4a2206;
default:goto out_flags;}
L4a2190:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4858256u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(86u+r1),4858259u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2206;
L4a2198:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(220u+r1),4858264u)))<<0)&255u);
r2=1u;
{u32 x=LD(u32,4,(212u+r1),4858275u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(212u+r1),z,4858275u);}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a21b3;
L4a21ad:steps+=1;
{u32 x=LD(u32,4,(216u+r1),4858285u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(216u+r1),z,4858285u);}
L4a21b3:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(221u+r1),4858291u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a21e2;
L4a21bd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a21de;
L4a21c1:steps+=3;
r0=LD(u32,4,(216u+r1),4858305u);
{u32 x=r0,y=(LD(u32,4,(204u+r1),4858311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4a21de;
L4a21cf:steps+=4;
ST(u32,4,(216u+r1),r3,4858319u);
ST(u8,1,(221u+r1),1u,4858325u);
{u32 x=LD(u32,4,r4,4858332u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4858333u);r4+=4;goto out;}
L4a21de:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2206;
L4a21e2:steps+=3;
r0=LD(u32,4,(208u+r1),4858338u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4a2206;
L4a21ec:steps+=2;
{u32 x=LD(u32,4,(216u+r1),4858348u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4a2206;
L4a21f4:steps+=3;
ST(u8,1,(221u+r1),((r3>>0)&255u),4858356u);
ST(u8,1,(220u+r1),((r3>>0)&255u),4858362u);
ST(u32,4,(216u+r1),r3,4858368u);
L4a2206:steps+=2;
{u32 x=LD(u32,4,r4,4858374u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4858375u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4858384u:goto L4a2210;
case 4858406u:goto L4a2226;
case 4858410u:goto L4a222a;
case 4858423u:goto L4a2237;
case 4858436u:goto L4a2244;
case 4858446u:goto L4a224e;
case 4858456u:goto L4a2258;
case 4858473u:goto L4a2269;
case 4858485u:goto L4a2275;
case 4858495u:goto L4a227f;
case 4858513u:goto L4a2291;
case 4858523u:goto L4a229b;
case 4858527u:goto L4a229f;
case 4858537u:goto L4a22a9;
case 4858544u:goto L4a22b0;
case 4858554u:goto L4a22ba;
case 4858565u:goto L4a22c5;
case 4858581u:goto L4a22d5;
case 4858594u:goto L4a22e2;
case 4858626u:goto L4a2302;
case 4858639u:goto L4a230f;
case 4858682u:goto L4a233a;
case 4858695u:goto L4a2347;
case 4858704u:goto L4a2350;
case 4858711u:goto L4a2357;
case 4858739u:goto L4a2373;
case 4858759u:goto L4a2387;
case 4858776u:goto L4a2398;
case 4858785u:goto L4a23a1;
case 4858791u:goto L4a23a7;
default:goto out_flags;}
L4a2210:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4858384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(156u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4858396u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4858397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4858398u);r4=p;}
r3=r1;
{u32 t=4519856u,p=r4-4;ST(u32,4,p,4858406u,4858401u);r4=p;pc=t;goto out;}
L4a2226:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2237;
L4a222a:steps+=2;
{u32 x=LD(u8,1,(222u+r3),4858410u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a23a7;
L4a2237:steps+=2;
{u32 x=LD(u8,1,(221u+r3),4858423u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a23a7;
L4a2244:steps+=2;
{u32 x=LD(u8,1,(84u+r3),4858436u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a23a7;
L4a224e:steps+=2;
{u32 x=LD(u8,1,(86u+r3),4858446u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a23a7;
L4a2258:steps+=5;
r0=LD(u32,4,(8546708u),4858456u);
r0=LD(u32,4,(2376u+r0),4858461u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2275;
L4a2269:steps+=2;
{u32 x=LD(u32,4,(252u+r0),4858473u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4a23a7;
L4a2275:steps+=3;
r1=LD(u32,4,(8546544u),4858485u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a22c5;
L4a227f:steps+=7;
r2=LD(u32,4,(0u+r1),4858495u);
r2=LD(u32,4,(32u+r2),4858497u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4858500u);r4=p;}
{u32 x=8043876u,p=r4-4;ST(u32,4,p,x,4858501u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4858510u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4858513u,4858511u);r4=p;pc=t;goto out;}
L4a2291:steps+=3;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4858517u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4858523u,4858518u);r4=p;pc=t;goto out;}
L4a229b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a22c5;
L4a229f:steps+=3;
r0=LD(u32,4,(48u+r3),4858527u);
{u32 x=r0,y=(301u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4a22c5;
L4a22a9:steps+=2;
{u32 x=r0,y=(501u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4a22c5;
L4a22b0:steps+=3;
r0=LD(u32,4,(52u+r3),4858544u);
{u32 x=r0,y=(309u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4a22c5;
L4a22ba:steps+=2;
{u32 x=r0,y=(509u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4a23a7;
L4a22c5:steps+=4;
r6=LD(u32,4,(8u+r5),4858565u);
r1=LD(u32,4,(224u+r3),4858568u);
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4858581u,4858576u);r4=p;pc=t;goto out;}
L4a22d5:steps+=3;
r0=(244u+r3);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4858594u,4858589u);r4=p;pc=t;goto out;}
L4a22e2:steps+=9;
r1=LD(u32,4,(56u+r3),4858594u);
r2=LD(u32,4,(60u+r3),4858597u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4858600u);r4=p;}
r0=(20u+r4);
ST(u32,4,(20u+r4),r7,4858605u);
ST(u32,4,(24u+r4),r7,4858609u);
ST(u32,4,(28u+r4),r1,4858613u);
ST(u32,4,(32u+r4),r2,4858617u);
{u32 t=5192336u,p=r4-4;ST(u32,4,p,4858626u,4858621u);r4=p;pc=t;goto out;}
L4a2302:steps+=3;
r0=(260u+r3);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4858639u,4858634u);r4=p;pc=t;goto out;}
L4a230f:steps+=12;
r1=LD(u32,4,(60u+r3),4858639u);
r0=1u;
ST(u32,4,(16u+r4),r0,4858647u);
ST(u32,4,(20u+r4),r0,4858651u);
r0=LD(u32,4,(56u+r3),4858655u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4858661u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4858668u);r4=p;}
r0=(20u+r4);
ST(u32,4,(32u+r4),r1,4858673u);
{u32 t=5192336u,p=r4-4;ST(u32,4,p,4858682u,4858677u);r4=p;pc=t;goto out;}
L4a233a:steps+=3;
r0=(276u+r3);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4858695u,4858690u);r4=p;pc=t;goto out;}
L4a2347:steps+=2;
r6=(228u+r3);
r1=(0u+r1);
L4a2350:steps+=3;
r0=LD(u32,4,(4u+r6),4858704u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a23a7;
L4a2357:steps+=11;
r1=LD(u32,4,(8u+r6),4858711u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4858721u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4858721u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a23a7;
L4a2373:steps+=6;
r1=LD(u32,4,(224u+r3),4858739u);
r0=LD(u32,4,(0u+r1),4858745u);
r2=(1u+r7);
ST(u32,4,(12u+r4),r2,4858750u);
r2=LD(u32,4,(4u+r0),4858754u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4858759u,4858757u);r4=p;pc=t;goto out;}
L4a2387:steps+=5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r4),4858759u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(2u+r0+(r7<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4858768u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4858769u);r4=p;}
{u32 t=4214464u,p=r4-4;ST(u32,4,p,4858776u,4858771u);r4=p;pc=t;goto out;}
L4a2398:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4858776u);r4=p;}
r0=LD(u32,4,(8u+r5),4858777u);
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4858785u,4858780u);r4=p;pc=t;goto out;}
L4a23a1:steps+=2;
r7=LD(u32,4,(12u+r4),4858785u);
{if(steps>=X->end){pc=4858704u;goto out_flags;}goto L4a2350;}
L4a23a7:steps+=6;
{u32 x=LD(u32,4,r4,4858791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4858792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4858793u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4858796u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4858797u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a23b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4858800u:goto L4a23b0;
default:goto out_flags;}
L4a23b0:steps+=10;
r0=LD(u32,4,(4u+r4),4858800u);
r2=LD(u32,4,(48u+r1),4858804u);
ST(u32,4,(0u+r0),r2,4858807u);
r2=LD(u32,4,(52u+r1),4858809u);
ST(u32,4,(4u+r0),r2,4858812u);
r2=LD(u32,4,(56u+r1),4858815u);
r1=LD(u32,4,(60u+r1),4858818u);
ST(u32,4,(8u+r0),r2,4858821u);
ST(u32,4,(12u+r0),r1,4858824u);
{pc=LD(u32,4,r4,4858827u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a23d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4858832u:goto L4a23d0;
case 4858855u:goto L4a23e7;
case 4858890u:goto L4a240a;
case 4858897u:goto L4a2411;
case 4858901u:goto L4a2415;
case 4858920u:goto L4a2428;
case 4858928u:goto L4a2430;
case 4858932u:goto L4a2434;
case 4858940u:goto L4a243c;
case 4858953u:goto L4a2449;
default:goto out_flags;}
L4a23d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4858832u);r4=p;}
r0=LD(u32,4,(8546708u),4858833u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4858838u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4858839u);r4=p;}
r6=LD(u32,4,(2384u+r0),4858840u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4858850u);r4=p;}
r7=r1;
if(zf)goto L4a2434;
L4a23e7:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4858855u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4858861u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4858865u);r4=p;}
ST(u32,4,(24u+r1),15u,4858867u);
ST(u32,4,(20u+r1),r3,4858874u);
{u32 x=8050228u,p=r4-4;ST(u32,4,p,x,4858877u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4858882u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4858890u,4858885u);r4=p;pc=t;goto out;}
L4a240a:steps+=2;
r1=r6;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4858897u,4858892u);r4=p;pc=t;goto out;}
L4a2411:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2434;
L4a2415:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,4858906u);
{u32 x=8050228u,p=r4-4;ST(u32,4,p,x,4858910u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4858920u,4858915u);r4=p;pc=t;goto out;}
L4a2428:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4858920u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4858928u,4858923u);r4=p;pc=t;goto out;}
L4a2430:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2449;
L4a2434:steps+=2;
{u32 x=LD(u8,1,(220u+r7),4858932u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2449;
L4a243c:steps+=2;
ST(u8,1,(220u+r7),1u,4858940u);
ST(u8,1,(221u+r7),((r3>>0)&255u),4858947u);
L4a2449:steps+=5;
{u32 x=LD(u32,4,r4,4858953u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4858954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4858955u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4858956u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4858957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4858960u:goto L4a2450;
case 4858970u:goto L4a245a;
case 4858988u:goto L4a246c;
default:goto out_flags;}
L4a2450:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(220u+r1),4858962u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a246c;
L4a245a:steps+=3;
ST(u32,4,(216u+r1),r0,4858970u);
ST(u8,1,(220u+r1),((r0>>0)&255u),4858976u);
ST(u8,1,(221u+r1),((r0>>0)&255u),4858982u);
L4a246c:steps+=1;
{pc=LD(u32,4,r4,4858988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4858992u:goto L4a2470;
case 4859015u:goto L4a2487;
case 4859030u:goto L4a2496;
default:goto out_flags;}
L4a2470:steps+=7;
r0=LD(u32,4,(4u+r4),4858992u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4858996u);r4=p;}
r6=r1;
r2=LD(u32,4,(0u+r6),4858999u);
ST(u32,4,(224u+r6),r0,4859001u);
r0=LD(u32,4,(404u+r2),4859007u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4859015u,4859013u);r4=p;pc=t;goto out;}
L4a2487:steps+=5;
r2=LD(u32,4,(0u+r6),4859015u);
ST(u32,4,(56u+r6),r0,4859017u);
r0=LD(u32,4,(408u+r2),4859020u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4859030u,4859028u);r4=p;pc=t;goto out;}
L4a2496:steps+=3;
ST(u32,4,(60u+r6),r0,4859030u);
{u32 x=LD(u32,4,r4,4859033u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4859034u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a24a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4859040u:goto L4a24a0;
case 4859100u:goto L4a24dc;
case 4859112u:goto L4a24e8;
case 4859127u:goto L4a24f7;
case 4859150u:goto L4a250e;
case 4859157u:goto L4a2515;
case 4859167u:goto L4a251f;
case 4859170u:goto L4a2522;
default:goto out_flags;}
L4a24a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4859040u);r4=p;}
{u32 x=7850856u,p=r4-4;ST(u32,4,p,x,4859042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4859047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859053u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4859054u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4859055u);r4=p;}
r0=LD(u32,4,(8474856u),4859056u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859063u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4859068u);
r7=r1;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859080u);r4=p;}
r6=(228u+r7);
ST(u32,4,(24u+r4),0u,4859087u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4859100u,4859095u);r4=p;pc=t;goto out;}
L4a24dc:steps+=4;
r2=LD(u32,4,(0u+r7),4859100u);
r0=LD(u32,4,(404u+r2),4859102u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4859112u,4859110u);r4=p;pc=t;goto out;}
L4a24e8:steps+=5;
r2=LD(u32,4,(0u+r7),4859112u);
ST(u32,4,(56u+r7),r0,4859114u);
r0=LD(u32,4,(408u+r2),4859117u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4859127u,4859125u);r4=p;pc=t;goto out;}
L4a24f7:steps+=9;
r1=LD(u32,4,(48u+r7),4859127u);
r2=LD(u32,4,(0u+r7),4859130u);
r2=LD(u32,4,(428u+r2),4859132u);
ST(u32,4,(60u+r7),r0,4859138u);
r0=LD(u32,4,(52u+r7),4859141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859144u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4859145u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4859150u,4859148u);r4=p;pc=t;goto out;}
L4a250e:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4859150u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2522;
L4a2515:steps+=3;
r0=LD(u32,4,(32u+r4),4859157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859161u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4859167u,4859162u);r4=p;pc=t;goto out;}
L4a251f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a2522:steps+=7;
r1=LD(u32,4,(12u+r4),4859170u);
ST(u32,4,(0u+X->fs),r1,4859174u);
{u32 x=LD(u32,4,r4,4859181u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4859182u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4859183u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4859187u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4859200u:goto L4a2540;
case 4859212u:goto L4a254c;
case 4859216u:goto L4a2550;
case 4859232u:goto L4a2560;
case 4859242u:goto L4a256a;
case 4859273u:goto L4a2589;
case 4859283u:goto L4a2593;
case 4859314u:goto L4a25b2;
case 4859319u:goto L4a25b7;
case 4859341u:goto L4a25cd;
case 4859345u:goto L4a25d1;
case 4859347u:goto L4a25d3;
case 4859355u:goto L4a25db;
default:goto out_flags;}
L4a2540:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4859200u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(224u+r6),4859203u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2550;
L4a254c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4859214u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4859215u);r4+=4;goto out;}
L4a2550:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4859216u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4859217u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4859218u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L4a2560:steps+=3;
r0=LD(u32,4,(232u+r6),4859232u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a25db;
L4a256a:steps+=11;
r1=LD(u32,4,(236u+r6),4859242u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4859255u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4859255u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a25db;
L4a2589:steps+=3;
r0=LD(u32,4,(232u+r6),4859273u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a25b2;
L4a2593:steps+=11;
r1=LD(u32,4,(236u+r6),4859283u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4859296u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4859296u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a25b7;
L4a25b2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4859319u,4859314u);r4=p;pc=t;goto out;}
L4a25b7:steps+=7;
r0=LD(u32,4,(232u+r6),4859319u);
r1=LD(u32,4,(224u+r6),4859325u);
r2=LD(u32,4,(0u+r1),4859331u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859335u);r4=p;}
r0=LD(u32,4,(28u+r2),4859336u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4859341u,4859339u);r4=p;pc=t;goto out;}
L4a25cd:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4a25d3;
L4a25d1:steps+=1;
r5=r0;
L4a25d3:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4859232u;goto out_flags;}goto L4a2560;}
L4a25db:steps+=6;
{u32 x=LD(u32,4,r4,4859355u);r4+=4;r7=x;}
r0=(8u+r5);
{u32 x=LD(u32,4,r4,4859359u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4859360u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4859361u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4859362u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a25f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4859376u:goto L4a25f0;
case 4859385u:goto L4a25f9;
case 4859388u:goto L4a25fc;
case 4859400u:goto L4a2608;
case 4859404u:goto L4a260c;
case 4859431u:goto L4a2627;
case 4859441u:goto L4a2631;
case 4859445u:goto L4a2635;
case 4859472u:goto L4a2650;
case 4859485u:goto L4a265d;
default:goto out_flags;}
L4a25f0:steps+=2;
{u32 x=LD(u32,4,(224u+r1),4859376u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a25fc;
L4a25f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4859387u);r4+=4;goto out;}
L4a25fc:steps+=5;
r0=LD(u32,4,(232u+r1),4859388u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4859396u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4859397u);r4=p;}
if(!zf)goto L4a260c;
L4a2608:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4a2627;
L4a260c:steps+=9;
r6=LD(u32,4,(236u+r1),4859404u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4859417u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4859417u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4a2627:steps+=3;
r0=LD(u32,4,(232u+r1),4859431u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2635;
L4a2631:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a2650;
L4a2635:steps+=9;
r6=LD(u32,4,(236u+r1),4859445u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4859458u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4859458u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a2650:steps+=4;
r1=LD(u32,4,(224u+r1),4859472u);
r0=LD(u32,4,(0u+r1),4859478u);
r2=LD(u32,4,(4u+r0),4859480u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4859485u,4859483u);r4=p;pc=t;goto out;}
L4a265d:steps+=5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,4859488u);r4+=4;r7=x;}
r0=(8u+r0+(r6<<1));
{u32 x=LD(u32,4,r4,4859493u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4859494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4859504u:goto L4a2670;
case 4859534u:goto L4a268e;
case 4859540u:goto L4a2694;
case 4859544u:goto L4a2698;
case 4859546u:goto L4a269a;
case 4859554u:goto L4a26a2;
case 4859558u:goto L4a26a6;
case 4859574u:goto L4a26b6;
case 4859578u:goto L4a26ba;
case 4859595u:goto L4a26cb;
default:goto out_flags;}
L4a2670:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4859504u);r4=p;}
r3=LD(u32,4,(56u+r1),4859505u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4859508u);r4=p;}
r5=LD(u32,4,(8546708u),4859509u);
r0=LD(u32,4,(192u+r5),4859515u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4859521u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4859522u);r4=p;}
r7=LD(u32,4,(20u+r4),4859523u);
r2=(0u+r3+(r7<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4a2694;
L4a268e:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
goto L4a269a;
L4a2694:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4a269a;
L4a2698:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4a269a:steps+=3;
r2=LD(u32,4,(24u+r4),4859546u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4a26a6;
L4a26a2:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4a26ba;
L4a26a6:steps+=5;
r6=LD(u32,4,(60u+r1),4859558u);
r0=LD(u32,4,(196u+r5),4859561u);
r5=(0u+r6+(r2<<0));
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4a26ba;
L4a26b6:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
L4a26ba:steps+=8;
r6=LD(u32,4,(60u+r1),4859578u);
r0=LD(u32,4,(0u+r1),4859581u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4859583u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4859584u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4859585u);r4=p;}
r2=LD(u32,4,(160u+r0),4859586u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4859592u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4859595u,4859593u);r4=p;pc=t;goto out;}
L4a26cb:steps+=5;
{u32 x=LD(u32,4,r4,4859595u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4859596u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4859597u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4859598u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4859599u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a26e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4859616u:goto L4a26e0;
case 4859630u:goto L4a26ee;
default:goto out_flags;}
L4a26e0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4859616u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4859617u);r4=p;}
r6=LD(u32,4,(12u+r4),4859618u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4859622u);r4=p;}
r7=r1;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4859630u,4859625u);r4=p;pc=t;goto out;}
L4a26ee:steps+=30;
r1=LD(u32,4,(120u+r0),4859630u);
r2=LD(u32,4,(8u+r1),4859633u);
r6=LD(u32,4,(292u+r7),4859636u);
ST(u32,4,(8u+r2),r6,4859642u);
ST(u32,4,(0u+r2),4u,4859645u);
r3=16u;
{u32 x=LD(u32,4,(8u+r1),4859656u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4859656u);}
r1=LD(u32,4,(120u+r0),4859659u);
r6=LD(u32,4,(296u+r7),4859662u);
r2=LD(u32,4,(8u+r1),4859668u);
ST(u32,4,(8u+r2),r6,4859671u);
ST(u32,4,(0u+r2),4u,4859674u);
{u32 x=LD(u32,4,(8u+r1),4859680u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4859680u);}
r1=LD(u32,4,(120u+r0),4859683u);
r6=LD(u32,4,(300u+r7),4859686u);
r2=LD(u32,4,(8u+r1),4859692u);
ST(u32,4,(8u+r2),r6,4859695u);
ST(u32,4,(0u+r2),4u,4859698u);
{u32 x=LD(u32,4,(8u+r1),4859704u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4859704u);}
r0=LD(u32,4,(120u+r0),4859707u);
r7=LD(u32,4,(304u+r7),4859710u);
r1=LD(u32,4,(8u+r0),4859716u);
ST(u32,4,(8u+r1),r7,4859719u);
{u32 x=LD(u32,4,r4,4859722u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),4u,4859723u);
{u32 x=LD(u32,4,(8u+r0),4859729u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4859729u);}
{u32 x=LD(u32,4,r4,4859732u);r4+=4;r6=x;}
r0=4u;
{u32 x=LD(u32,4,r4,4859738u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4859739u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4859744u:goto L4a2760;
case 4859754u:goto L4a276a;
case 4859763u:goto L4a2773;
default:goto out_flags;}
L4a2760:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4859744u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4859745u);r4=p;}
r6=r1;
{u32 t=5356048u,p=r4-4;ST(u32,4,p,4859754u,4859749u);r4=p;pc=t;goto out;}
L4a276a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4859754u);r4=p;}
r1=r6;
{u32 t=5357056u,p=r4-4;ST(u32,4,p,4859763u,4859758u);r4=p;pc=t;goto out;}
L4a2773:steps+=5;
r0=LD(u32,4,(0u+r6),4859763u);
r2=LD(u32,4,(204u+r0),4859765u);
r1=r6;
{u32 x=LD(u32,4,r4,4859773u);r4+=4;r6=x;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4859776u:goto L4a2780;
case 4859789u:goto L4a278d;
case 4859793u:goto L4a2791;
case 4859802u:goto L4a279a;
case 4859811u:goto L4a27a3;
default:goto out_flags;}
L4a2780:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4859776u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4859779u);
r2=LD(u32,4,(500u+r0),4859781u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4859789u,4859787u);r4=p;pc=t;goto out;}
L4a278d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4a27a3;
L4a2791:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4859793u);r4=p;}
r1=r6;
{u32 t=5356048u,p=r4-4;ST(u32,4,p,4859802u,4859797u);r4=p;pc=t;goto out;}
L4a279a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4859802u);r4=p;}
r1=r6;
{u32 t=5357056u,p=r4-4;ST(u32,4,p,4859811u,4859806u);r4=p;pc=t;goto out;}
L4a27a3:steps+=2;
{u32 x=LD(u32,4,r4,4859811u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4859812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a27b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4859824u:goto L4a27b0;
case 4859871u:goto L4a27df;
case 4859882u:goto L4a27ea;
case 4859906u:goto L4a2802;
case 4859915u:goto L4a280b;
case 4859932u:goto L4a281c;
case 4859940u:goto L4a2824;
case 4859942u:goto L4a2826;
case 4859954u:goto L4a2832;
case 4859968u:goto L4a2840;
case 4859995u:goto L4a285b;
case 4860002u:goto L4a2862;
case 4860012u:goto L4a286c;
case 4860015u:goto L4a286f;
case 4860038u:goto L4a2886;
case 4860048u:goto L4a2890;
case 4860051u:goto L4a2893;
default:goto out_flags;}
L4a27b0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4859824u);r4=p;}
{u32 x=7897600u,p=r4-4;ST(u32,4,p,x,4859826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4859831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859837u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4859841u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4859842u);r4=p;}
r0=LD(u32,4,(8474856u),4859843u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859850u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4859855u);
r5=LD(u32,4,(84u+r4),4859861u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4859865u);r4=p;}
{u32 t=4860448u,p=r4-4;ST(u32,4,p,4859871u,4859866u);r4=p;pc=t;goto out;}
L4a27df:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4859873u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2893;
L4a27ea:steps+=5;
r0=8039236u;
ST(u32,4,(64u+r4),15u,4859887u);
ST(u32,4,(60u+r4),r3,4859895u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4859899u);
r2=(1u+r0);
L4a2802:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4859906u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4859906u;goto out_flags;}goto L4a2802;}
L4a280b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859917u);r4=p;}
{u32 x=8039236u,p=r4-4;ST(u32,4,p,x,4859918u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4859932u,4859927u);r4=p;pc=t;goto out;}
L4a281c:steps+=8;
ST(u32,4,(76u+r4),r3,4859932u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4859936u);r4=p;}
{u32 x=8050024u,p=r4-4;ST(u32,4,p,x,4859938u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4859947u);
ST(u32,4,(40u+r4),r3,4859955u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4859959u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4859968u,4859963u);r4=p;pc=t;goto out;}
L4a2824:steps+=1;
X->fpc=4859940u;X->fault=2;goto fault;
L4a2826:steps+=4;
{u32 x=LD(u8,1,(3339985996u+r5),4859942u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3339985996u+r5),z,4859942u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(44u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4859951u;X->fault=2;goto fault;
L4a2832:steps+=4;
{u32 x=LD(u8,1,(2284332124u+r1),4859954u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2284332124u+r1),z,4859954u);}
{u32 x=LD(u32,4,r4,4859960u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(24u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4859968u,4859963u);r4=p;pc=t;goto out;}
L4a2840:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4859968u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,4859973u);
r1=LD(u32,4,(8547524u),4859978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859984u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4859985u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,4859995u,4859990u);r4=p;pc=t;goto out;}
L4a285b:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4859995u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a286f;
L4a2862:steps+=3;
r2=LD(u32,4,(16u+r4),4860002u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4860006u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4860012u,4860007u);r4=p;pc=t;goto out;}
L4a286c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a286f:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4860015u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4860020u);
ST(u32,4,(32u+r4),r3,4860028u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4860032u);
if(cf)goto L4a2893;
L4a2886:steps+=3;
r0=LD(u32,4,(44u+r4),4860038u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860042u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4860048u,4860043u);r4=p;pc=t;goto out;}
L4a2890:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a2893:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4860053u);
ST(u32,4,(0u+X->fs),r1,4860057u);
{u32 x=LD(u32,4,r4,4860064u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4860065u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4860066u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4860070u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a28b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4860080u:goto L4a28b0;
case 4860137u:goto L4a28e9;
case 4860144u:goto L4a28f0;
case 4860161u:goto L4a2901;
case 4860180u:goto L4a2914;
case 4860204u:goto L4a292c;
case 4860208u:goto L4a2930;
case 4860240u:goto L4a2950;
case 4860249u:goto L4a2959;
case 4860266u:goto L4a296a;
case 4860304u:goto L4a2990;
case 4860313u:goto L4a2999;
case 4860326u:goto L4a29a6;
case 4860362u:goto L4a29ca;
case 4860373u:goto L4a29d5;
case 4860383u:goto L4a29df;
case 4860386u:goto L4a29e2;
case 4860408u:goto L4a29f8;
case 4860418u:goto L4a2a02;
case 4860421u:goto L4a2a05;
case 4860424u:goto L4a2a08;
default:goto out_flags;}
L4a28b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4860080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4860086u);r4=p;}
{u32 x=7930427u,p=r4-4;ST(u32,4,p,x,4860088u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4860093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860099u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4860103u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4860104u);r4=p;}
r0=LD(u32,4,(8474856u),4860105u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860112u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4860117u);
r0=LD(u32,4,(8u+r5),4860123u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4860128u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2a08;
L4a28e9:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4860137u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4860144u,4860139u);r4=p;pc=t;goto out;}
L4a28f0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4860149u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4860155u);
if(zf)goto L4a292c;
L4a2901:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),8039068u,4860165u);
ST(u32,4,(12u+r4),r6,4860171u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4860180u,4860175u);r4=p;pc=t;goto out;}
L4a2914:steps+=7;
r0=LD(u32,4,(12u+r5),4860180u);
r1=LD(u32,4,(16u+r5),4860183u);
ST(u32,4,(0u+r6),8070868u,4860186u);
ST(u32,4,(8u+r6),r0,4860192u);
ST(u32,4,(12u+r6),r1,4860195u);
ST(u32,4,(12u+r4),r6,4860198u);
goto L4a2930;
L4a292c:steps+=1;
ST(u32,4,(12u+r4),r3,4860204u);
L4a2930:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4860208u);
r0=8070200u;
ST(u32,4,(72u+r4),15u,4860221u);
ST(u32,4,(68u+r4),r3,4860229u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4860233u);
r2=(1u+r0);
L4a2950:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4860240u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4860240u;goto out_flags;}goto L4a2950;}
L4a2959:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860251u);r4=p;}
{u32 x=8070200u,p=r4-4;ST(u32,4,p,x,4860252u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4860266u,4860261u);r4=p;pc=t;goto out;}
L4a296a:steps+=9;
r2=LD(u32,4,(8u+r5),4860266u);
ST(u32,4,(88u+r4),1u,4860269u);
r1=LD(u32,4,(0u+r2),4860277u);
r0=r1;
ST(u32,4,(44u+r4),15u,4860281u);
ST(u32,4,(40u+r4),r3,4860289u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4860293u);
r6=(1u+r0);
r4=(0u+r4);
L4a2990:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4860304u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4860304u;goto out_flags;}goto L4a2990;}
L4a2999:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860315u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4860316u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4860326u,4860321u);r4=p;pc=t;goto out;}
L4a29a6:steps+=11;
ST(u8,1,(88u+r4),2u,4860326u);
r0=LD(u32,4,(12u+r4),4860331u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860335u);r4=p;}
r0=LD(u32,4,(8547524u),4860336u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4860341u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4860350u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4860355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860356u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4860362u,4860357u);r4=p;pc=t;goto out;}
L4a29ca:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4860367u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a29e2;
L4a29d5:steps+=3;
r1=LD(u32,4,(24u+r4),4860373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4860377u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4860383u,4860378u);r4=p;pc=t;goto out;}
L4a29df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a29e2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4860386u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4860390u);
ST(u32,4,(40u+r4),r3,4860398u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4860402u);
if(cf)goto L4a2a05;
L4a29f8:steps+=3;
r2=LD(u32,4,(52u+r4),4860408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4860412u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4860418u,4860413u);r4=p;pc=t;goto out;}
L4a2a02:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a2a05:steps+=1;
r0=LD(u32,4,(8u+r5),4860421u);
L4a2a08:steps+=8;
r1=LD(u32,4,(80u+r4),4860424u);
ST(u32,4,(0u+X->fs),r1,4860428u);
{u32 x=LD(u32,4,r4,4860435u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4860436u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4860437u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4860440u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4860441u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4860448u:goto L4a2a20;
case 4860528u:goto L4a2a70;
case 4860537u:goto L4a2a79;
case 4860554u:goto L4a2a8a;
case 4860592u:goto L4a2ab0;
case 4860600u:goto L4a2ab8;
case 4860604u:goto L4a2abc;
case 4860609u:goto L4a2ac1;
case 4860640u:goto L4a2ae0;
case 4860650u:goto L4a2aea;
case 4860653u:goto L4a2aed;
case 4860659u:goto L4a2af3;
case 4860688u:goto L4a2b10;
case 4860697u:goto L4a2b19;
case 4860710u:goto L4a2b26;
case 4860733u:goto L4a2b3d;
case 4860739u:goto L4a2b43;
case 4860749u:goto L4a2b4d;
case 4860752u:goto L4a2b50;
default:goto out_flags;}
L4a2a20:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4860448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4860454u);r4=p;}
{u32 x=7891472u,p=r4-4;ST(u32,4,p,x,4860456u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4860461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860467u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4860471u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4860472u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4860473u);r4=p;}
r0=LD(u32,4,(8474856u),4860474u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860481u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4860486u);
r0=LD(u32,4,(8u+r5),4860492u);
ST(u32,4,(0u+r0),8050024u,4860495u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8050024u;
ST(u32,4,(52u+r4),15u,4860508u);
ST(u32,4,(48u+r4),r3,4860516u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4860520u);
r1=(1u+r0);

L4a2a70:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4860528u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4860528u;goto out_flags;}goto L4a2a70;}
L4a2a79:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860539u);r4=p;}
{u32 x=8050024u,p=r4-4;ST(u32,4,p,x,4860540u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4860554u,4860549u);r4=p;pc=t;goto out;}
L4a2a8a:steps+=9;
ST(u32,4,(96u+r4),r3,4860554u);
r6=LD(u32,4,(8547524u),4860558u);
r7=LD(u32,4,(472u+r6),4860564u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4860580u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,4860592u,4860587u);r4=p;pc=t;goto out;}
L4a2ab0:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4860594u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2abc;
L4a2ab8:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2ac1;
L4a2abc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4860609u,4860604u);r4=p;pc=t;goto out;}
L4a2ac1:steps+=8;
{u32 x=LD(u32,4,(4u+r3),4860609u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4860612u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,4860623u);
{u32 x=LD(u32,4,(52u+r4),4860631u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),4860635u);
if(cf)goto L4a2aed;
L4a2ae0:steps+=3;
r0=LD(u32,4,(32u+r4),4860640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860644u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4860650u,4860645u);r4=p;pc=t;goto out;}
L4a2aea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a2aed:steps+=2;
{u32 x=LD(u8,1,(4u+r7),4860653u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2b50;
L4a2af3:steps+=7;
r1=LD(u32,4,(0u+r7),4860659u);
r0=r1;
ST(u32,4,(80u+r4),15u,4860663u);
ST(u32,4,(76u+r4),0u,4860671u);
ST(u8,1,(60u+r4),0u,4860679u);
r6=(1u+r0);

L4a2b10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4860688u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4860688u;goto out_flags;}goto L4a2b10;}
L4a2b19:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860699u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4860700u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4860710u,4860705u);r4=p;pc=t;goto out;}
L4a2b26:steps+=5;
{u32 x=4860912u,p=r4-4;ST(u32,4,p,x,4860710u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4860719u);r4=p;}
ST(u32,4,(104u+r4),1u,4860720u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,4860733u,4860728u);r4=p;pc=t;goto out;}
L4a2b3d:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4860733u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2b50;
L4a2b43:steps+=3;
r2=LD(u32,4,(60u+r4),4860739u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4860743u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4860749u,4860744u);r4=p;pc=t;goto out;}
L4a2b4d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a2b50:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),4860754u);
ST(u32,4,(0u+X->fs),r1,4860758u);
{u32 x=LD(u32,4,r4,4860765u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4860766u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4860767u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4860768u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4860771u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4860772u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4860832u:goto L4a2ba0;
case 4860856u:goto L4a2bb8;
default:goto out_flags;}
L4a2ba0:steps+=8;
r0=r1;
r1=LD(u32,4,(8547524u),4860834u);
r2=LD(u32,4,(120u+r1),4860840u);
r1=LD(u32,4,(12u+r0),4860843u);
{u32 x=r1,y=(LD(u32,4,(4u+r4),4860846u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r0),4860850u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4860853u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4860856u,4860854u);r4=p;pc=t;goto out;}
L4a2bb8:steps+=1;
{pc=LD(u32,4,r4,4860856u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4860864u:goto L4a2bc0;
case 4860880u:goto L4a2bd0;
case 4860886u:goto L4a2bd6;
case 4860889u:goto L4a2bd9;
default:goto out_flags;}
L4a2bc0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4860864u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4860869u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4860872u);
if(zf)goto L4a2bd9;
L4a2bd0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4860880u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4860886u,4860881u);r4=p;pc=t;goto out;}
L4a2bd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a2bd9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4860891u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4860892u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4860896u:goto L4a2be0;
default:goto out_flags;}
L4a2be0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4860896u);
{pc=LD(u32,4,r4,4860902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4860912u:goto L4a2bf0;
case 4860924u:goto L4a2bfc;
case 4860928u:goto L4a2c00;
case 4860932u:goto L4a2c04;
case 4860939u:goto L4a2c0b;
case 4860944u:goto L4a2c10;
case 4860948u:goto L4a2c14;
case 4860956u:goto L4a2c1c;
case 4860959u:goto L4a2c1f;
case 4860965u:goto L4a2c25;
case 4860975u:goto L4a2c2f;
default:goto out_flags;}
L4a2bf0:steps+=4;
r1=LD(u32,4,(4u+r4),4860912u);
r0=LD(u32,4,(12u+r1),4860916u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4860919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a2c00;
L4a2bfc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2c04;
L4a2c00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4a2c1f;
L4a2c04:steps+=3;
r1=LD(u32,4,(0u+r0),4860932u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4a2c1c;
L4a2c0b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4a2c14;
L4a2c10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4a2c1f;
L4a2c14:steps+=3;
r0=LD(u32,4,(8u+r0),4860948u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4a2c1f;
L4a2c1c:steps+=1;
r0=LD(u32,4,(8u+r0),4860956u);
L4a2c1f:steps+=3;
r0=LD(u32,4,(0u+r0),4860959u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2c2f;
L4a2c25:steps+=5;
r2=LD(u32,4,(0u+r0),4860965u);
r1=r0;
r0=LD(u32,4,(0u+r2),4860969u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4860971u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4860975u,4860973u);r4=p;pc=t;goto out;}
L4a2c2f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4860977u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4860992u:goto L4a2c40;
case 4861049u:goto L4a2c79;
case 4861056u:goto L4a2c80;
case 4861071u:goto L4a2c8f;
case 4861086u:goto L4a2c9e;
case 4861092u:goto L4a2ca4;
case 4861096u:goto L4a2ca8;
case 4861128u:goto L4a2cc8;
case 4861137u:goto L4a2cd1;
case 4861154u:goto L4a2ce2;
case 4861188u:goto L4a2d04;
case 4861197u:goto L4a2d0d;
case 4861210u:goto L4a2d1a;
case 4861247u:goto L4a2d3f;
case 4861258u:goto L4a2d4a;
case 4861268u:goto L4a2d54;
case 4861271u:goto L4a2d57;
case 4861293u:goto L4a2d6d;
case 4861303u:goto L4a2d77;
case 4861306u:goto L4a2d7a;
case 4861309u:goto L4a2d7d;
default:goto out_flags;}
L4a2c40:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4860992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4860998u);r4=p;}
{u32 x=7930363u,p=r4-4;ST(u32,4,p,x,4861000u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4861005u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861011u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4861015u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4861016u);r4=p;}
r0=LD(u32,4,(8474856u),4861017u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861024u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4861029u);
r0=LD(u32,4,(8u+r5),4861035u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4861040u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2d7d;
L4a2c79:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4861049u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4861056u,4861051u);r4=p;pc=t;goto out;}
L4a2c80:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4861059u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4861065u);
if(zf)goto L4a2ca4;
L4a2c8f:steps+=6;
r1=LD(u32,4,(16u+r5),4861071u);
r2=LD(u32,4,(12u+r5),4861074u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861077u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4861078u);r4=p;}
r6=r0;
{u32 t=4863520u,p=r4-4;ST(u32,4,p,4861086u,4861081u);r4=p;pc=t;goto out;}
L4a2c9e:steps+=2;
ST(u32,4,(16u+r4),r0,4861086u);
goto L4a2ca8;
L4a2ca4:steps+=1;
ST(u32,4,(16u+r4),r3,4861092u);
L4a2ca8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4861096u);
r0=8038700u;
ST(u32,4,(72u+r4),15u,4861109u);
ST(u32,4,(68u+r4),r3,4861117u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4861121u);
r2=(1u+r0);
L4a2cc8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4861128u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4861128u;goto out_flags;}goto L4a2cc8;}
L4a2cd1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861139u);r4=p;}
{u32 x=8038700u,p=r4-4;ST(u32,4,p,x,4861140u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4861154u,4861149u);r4=p;pc=t;goto out;}
L4a2ce2:steps+=8;
r0=LD(u32,4,(8u+r5),4861154u);
ST(u32,4,(88u+r4),1u,4861157u);
r1=LD(u32,4,(0u+r0),4861165u);
r0=r1;
ST(u32,4,(44u+r4),15u,4861169u);
ST(u32,4,(40u+r4),r3,4861177u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4861181u);
r6=(1u+r0);
L4a2d04:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4861188u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4861188u;goto out_flags;}goto L4a2d04;}
L4a2d0d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861199u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861200u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4861210u,4861205u);r4=p;pc=t;goto out;}
L4a2d1a:steps+=11;
ST(u8,1,(88u+r4),2u,4861210u);
r1=LD(u32,4,(16u+r4),4861215u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861219u);r4=p;}
r1=LD(u32,4,(8547524u),4861220u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4861226u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4861235u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861240u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861241u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4861247u,4861242u);r4=p;pc=t;goto out;}
L4a2d3f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4861252u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2d57;
L4a2d4a:steps+=3;
r2=LD(u32,4,(24u+r4),4861258u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4861262u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4861268u,4861263u);r4=p;pc=t;goto out;}
L4a2d54:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a2d57:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4861271u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4861275u);
ST(u32,4,(40u+r4),r3,4861283u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4861287u);
if(cf)goto L4a2d7a;
L4a2d6d:steps+=3;
r0=LD(u32,4,(52u+r4),4861293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861297u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4861303u,4861298u);r4=p;pc=t;goto out;}
L4a2d77:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a2d7a:steps+=1;
r0=LD(u32,4,(8u+r5),4861306u);
L4a2d7d:steps+=8;
r1=LD(u32,4,(80u+r4),4861309u);
ST(u32,4,(0u+X->fs),r1,4861313u);
{u32 x=LD(u32,4,r4,4861320u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4861321u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4861322u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4861325u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4861326u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4861344u:goto L4a2da0;
case 4861401u:goto L4a2dd9;
case 4861408u:goto L4a2de0;
case 4861423u:goto L4a2def;
case 4861438u:goto L4a2dfe;
case 4861447u:goto L4a2e07;
case 4861451u:goto L4a2e0b;
case 4861480u:goto L4a2e28;
case 4861489u:goto L4a2e31;
case 4861502u:goto L4a2e3e;
case 4861536u:goto L4a2e60;
case 4861545u:goto L4a2e69;
case 4861558u:goto L4a2e76;
case 4861594u:goto L4a2e9a;
case 4861605u:goto L4a2ea5;
case 4861615u:goto L4a2eaf;
case 4861618u:goto L4a2eb2;
case 4861640u:goto L4a2ec8;
case 4861650u:goto L4a2ed2;
case 4861653u:goto L4a2ed5;
case 4861676u:goto L4a2eec;
default:goto out_flags;}
L4a2da0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4861344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4861350u);r4=p;}
{u32 x=7930299u,p=r4-4;ST(u32,4,p,x,4861352u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4861357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861363u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4861367u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4861368u);r4=p;}
r0=LD(u32,4,(8474856u),4861369u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861376u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4861381u);
r6=LD(u32,4,(8u+r5),4861387u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),4861392u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2eec;
L4a2dd9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4861401u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4861408u,4861403u);r4=p;pc=t;goto out;}
L4a2de0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4861411u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4861417u);
if(zf)goto L4a2e07;
L4a2def:steps+=6;
r1=LD(u32,4,(16u+r5),4861423u);
r2=LD(u32,4,(12u+r5),4861426u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861429u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4861430u);r4=p;}
r6=r0;
{u32 t=4863616u,p=r4-4;ST(u32,4,p,4861438u,4861433u);r4=p;pc=t;goto out;}
L4a2dfe:steps+=3;
r6=LD(u32,4,(8u+r5),4861438u);
ST(u32,4,(16u+r4),r0,4861441u);
goto L4a2e0b;
L4a2e07:steps+=1;
ST(u32,4,(16u+r4),r3,4861447u);
L4a2e0b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4861451u);
r0=r7;
ST(u32,4,(72u+r4),15u,4861461u);
ST(u32,4,(68u+r4),r3,4861469u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4861473u);
r2=(1u+r0);
L4a2e28:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4861480u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4861480u;goto out_flags;}goto L4a2e28;}
L4a2e31:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861491u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4861492u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4861502u,4861497u);r4=p;pc=t;goto out;}
L4a2e3e:steps+=8;
ST(u32,4,(88u+r4),1u,4861502u);
r1=LD(u32,4,(0u+r6),4861510u);
r0=r1;
ST(u32,4,(44u+r4),15u,4861514u);
ST(u32,4,(40u+r4),r3,4861522u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4861526u);
r6=(1u+r0);
r1=(0u+r1);
L4a2e60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4861536u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4861536u;goto out_flags;}goto L4a2e60;}
L4a2e69:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861547u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861548u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4861558u,4861553u);r4=p;pc=t;goto out;}
L4a2e76:steps+=11;
ST(u8,1,(88u+r4),2u,4861558u);
r0=LD(u32,4,(16u+r4),4861563u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861567u);r4=p;}
r0=LD(u32,4,(8547524u),4861568u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4861573u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861582u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4861587u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861588u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4861594u,4861589u);r4=p;pc=t;goto out;}
L4a2e9a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4861599u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2eb2;
L4a2ea5:steps+=3;
r1=LD(u32,4,(24u+r4),4861605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861609u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4861615u,4861610u);r4=p;pc=t;goto out;}
L4a2eaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a2eb2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4861618u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4861622u);
ST(u32,4,(40u+r4),r3,4861630u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4861634u);
if(cf)goto L4a2ed5;
L4a2ec8:steps+=3;
r2=LD(u32,4,(52u+r4),4861640u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4861644u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4861650u,4861645u);r4=p;pc=t;goto out;}
L4a2ed2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a2ed5:steps+=9;
r0=LD(u32,4,(8u+r5),4861653u);
r1=LD(u32,4,(80u+r4),4861656u);
ST(u32,4,(0u+X->fs),r1,4861660u);
{u32 x=LD(u32,4,r4,4861667u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4861668u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4861669u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4861672u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4861673u);r4+=16;goto out;}
L4a2eec:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),4861678u);
ST(u32,4,(0u+X->fs),r1,4861682u);
{u32 x=LD(u32,4,r4,4861689u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4861690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4861691u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4861694u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4861695u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a2f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4861712u:goto L4a2f10;
case 4861769u:goto L4a2f49;
case 4861776u:goto L4a2f50;
case 4861791u:goto L4a2f5f;
case 4861806u:goto L4a2f6e;
case 4861815u:goto L4a2f77;
case 4861819u:goto L4a2f7b;
case 4861848u:goto L4a2f98;
case 4861857u:goto L4a2fa1;
case 4861870u:goto L4a2fae;
case 4861904u:goto L4a2fd0;
case 4861913u:goto L4a2fd9;
case 4861926u:goto L4a2fe6;
case 4861962u:goto L4a300a;
case 4861973u:goto L4a3015;
case 4861983u:goto L4a301f;
case 4861986u:goto L4a3022;
case 4862008u:goto L4a3038;
case 4862018u:goto L4a3042;
case 4862021u:goto L4a3045;
case 4862044u:goto L4a305c;
default:goto out_flags;}
L4a2f10:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4861712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4861718u);r4=p;}
{u32 x=7930235u,p=r4-4;ST(u32,4,p,x,4861720u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4861725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861731u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4861735u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4861736u);r4=p;}
r0=LD(u32,4,(8474856u),4861737u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861744u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4861749u);
r6=LD(u32,4,(8u+r5),4861755u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),4861760u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a305c;
L4a2f49:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4861769u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4861776u,4861771u);r4=p;pc=t;goto out;}
L4a2f50:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4861779u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4861785u);
if(zf)goto L4a2f77;
L4a2f5f:steps+=6;
r1=LD(u32,4,(16u+r5),4861791u);
r2=LD(u32,4,(12u+r5),4861794u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861797u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4861798u);r4=p;}
r6=r0;
{u32 t=4863712u,p=r4-4;ST(u32,4,p,4861806u,4861801u);r4=p;pc=t;goto out;}
L4a2f6e:steps+=3;
r6=LD(u32,4,(8u+r5),4861806u);
ST(u32,4,(16u+r4),r0,4861809u);
goto L4a2f7b;
L4a2f77:steps+=1;
ST(u32,4,(16u+r4),r3,4861815u);
L4a2f7b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4861819u);
r0=r7;
ST(u32,4,(72u+r4),15u,4861829u);
ST(u32,4,(68u+r4),r3,4861837u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4861841u);
r2=(1u+r0);
L4a2f98:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4861848u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4861848u;goto out_flags;}goto L4a2f98;}
L4a2fa1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861859u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4861860u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4861870u,4861865u);r4=p;pc=t;goto out;}
L4a2fae:steps+=8;
ST(u32,4,(88u+r4),1u,4861870u);
r1=LD(u32,4,(0u+r6),4861878u);
r0=r1;
ST(u32,4,(44u+r4),15u,4861882u);
ST(u32,4,(40u+r4),r3,4861890u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4861894u);
r6=(1u+r0);
r1=(0u+r1);
L4a2fd0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4861904u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4861904u;goto out_flags;}goto L4a2fd0;}
L4a2fd9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861915u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861916u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4861926u,4861921u);r4=p;pc=t;goto out;}
L4a2fe6:steps+=11;
ST(u8,1,(88u+r4),2u,4861926u);
r0=LD(u32,4,(16u+r4),4861931u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861935u);r4=p;}
r0=LD(u32,4,(8547524u),4861936u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4861941u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861950u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4861955u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861956u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4861962u,4861957u);r4=p;pc=t;goto out;}
L4a300a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4861967u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a3022;
L4a3015:steps+=3;
r1=LD(u32,4,(24u+r4),4861973u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861977u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4861983u,4861978u);r4=p;pc=t;goto out;}
L4a301f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3022:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4861986u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4861990u);
ST(u32,4,(40u+r4),r3,4861998u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4862002u);
if(cf)goto L4a3045;
L4a3038:steps+=3;
r2=LD(u32,4,(52u+r4),4862008u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4862012u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4862018u,4862013u);r4=p;pc=t;goto out;}
L4a3042:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3045:steps+=9;
r0=LD(u32,4,(8u+r5),4862021u);
r1=LD(u32,4,(80u+r4),4862024u);
ST(u32,4,(0u+X->fs),r1,4862028u);
{u32 x=LD(u32,4,r4,4862035u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4862036u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4862037u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4862040u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4862041u);r4+=16;goto out;}
L4a305c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),4862046u);
ST(u32,4,(0u+X->fs),r1,4862050u);
{u32 x=LD(u32,4,r4,4862057u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4862058u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4862059u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4862062u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4862063u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4862080u:goto L4a3080;
case 4862137u:goto L4a30b9;
case 4862144u:goto L4a30c0;
case 4862159u:goto L4a30cf;
case 4862174u:goto L4a30de;
case 4862183u:goto L4a30e7;
case 4862187u:goto L4a30eb;
case 4862216u:goto L4a3108;
case 4862225u:goto L4a3111;
case 4862238u:goto L4a311e;
case 4862272u:goto L4a3140;
case 4862281u:goto L4a3149;
case 4862294u:goto L4a3156;
case 4862330u:goto L4a317a;
case 4862341u:goto L4a3185;
case 4862351u:goto L4a318f;
case 4862354u:goto L4a3192;
case 4862376u:goto L4a31a8;
case 4862386u:goto L4a31b2;
case 4862389u:goto L4a31b5;
case 4862412u:goto L4a31cc;
default:goto out_flags;}
L4a3080:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4862080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4862086u);r4=p;}
{u32 x=7930171u,p=r4-4;ST(u32,4,p,x,4862088u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4862093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862099u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4862103u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4862104u);r4=p;}
r0=LD(u32,4,(8474856u),4862105u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862112u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4862117u);
r6=LD(u32,4,(8u+r5),4862123u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),4862128u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a31cc;
L4a30b9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4862137u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4862144u,4862139u);r4=p;pc=t;goto out;}
L4a30c0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4862147u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4862153u);
if(zf)goto L4a30e7;
L4a30cf:steps+=6;
r1=LD(u32,4,(16u+r5),4862159u);
r2=LD(u32,4,(12u+r5),4862162u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4862165u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4862166u);r4=p;}
r6=r0;
{u32 t=4863808u,p=r4-4;ST(u32,4,p,4862174u,4862169u);r4=p;pc=t;goto out;}
L4a30de:steps+=3;
r6=LD(u32,4,(8u+r5),4862174u);
ST(u32,4,(16u+r4),r0,4862177u);
goto L4a30eb;
L4a30e7:steps+=1;
ST(u32,4,(16u+r4),r3,4862183u);
L4a30eb:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4862187u);
r0=r7;
ST(u32,4,(72u+r4),15u,4862197u);
ST(u32,4,(68u+r4),r3,4862205u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4862209u);
r2=(1u+r0);
L4a3108:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4862216u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4862216u;goto out_flags;}goto L4a3108;}
L4a3111:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4862228u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4862238u,4862233u);r4=p;pc=t;goto out;}
L4a311e:steps+=8;
ST(u32,4,(88u+r4),1u,4862238u);
r1=LD(u32,4,(0u+r6),4862246u);
r0=r1;
ST(u32,4,(44u+r4),15u,4862250u);
ST(u32,4,(40u+r4),r3,4862258u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4862262u);
r6=(1u+r0);
r1=(0u+r1);
L4a3140:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4862272u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4862272u;goto out_flags;}goto L4a3140;}
L4a3149:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4862284u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4862294u,4862289u);r4=p;pc=t;goto out;}
L4a3156:steps+=11;
ST(u8,1,(88u+r4),2u,4862294u);
r0=LD(u32,4,(16u+r4),4862299u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862303u);r4=p;}
r0=LD(u32,4,(8547524u),4862304u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4862309u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4862318u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4862323u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862324u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4862330u,4862325u);r4=p;pc=t;goto out;}
L4a317a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4862335u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a3192;
L4a3185:steps+=3;
r1=LD(u32,4,(24u+r4),4862341u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4862345u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4862351u,4862346u);r4=p;pc=t;goto out;}
L4a318f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3192:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4862354u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4862358u);
ST(u32,4,(40u+r4),r3,4862366u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4862370u);
if(cf)goto L4a31b5;
L4a31a8:steps+=3;
r2=LD(u32,4,(52u+r4),4862376u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4862380u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4862386u,4862381u);r4=p;pc=t;goto out;}
L4a31b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a31b5:steps+=9;
r0=LD(u32,4,(8u+r5),4862389u);
r1=LD(u32,4,(80u+r4),4862392u);
ST(u32,4,(0u+X->fs),r1,4862396u);
{u32 x=LD(u32,4,r4,4862403u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4862404u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4862405u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4862408u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4862409u);r4+=16;goto out;}
L4a31cc:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),4862414u);
ST(u32,4,(0u+X->fs),r1,4862418u);
{u32 x=LD(u32,4,r4,4862425u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4862426u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4862427u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4862430u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4862431u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a31f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4862448u:goto L4a31f0;
case 4862505u:goto L4a3229;
case 4862512u:goto L4a3230;
case 4862527u:goto L4a323f;
case 4862542u:goto L4a324e;
case 4862548u:goto L4a3254;
case 4862552u:goto L4a3258;
case 4862584u:goto L4a3278;
case 4862593u:goto L4a3281;
case 4862610u:goto L4a3292;
case 4862644u:goto L4a32b4;
case 4862653u:goto L4a32bd;
case 4862666u:goto L4a32ca;
case 4862703u:goto L4a32ef;
case 4862714u:goto L4a32fa;
case 4862724u:goto L4a3304;
case 4862727u:goto L4a3307;
case 4862749u:goto L4a331d;
case 4862759u:goto L4a3327;
case 4862762u:goto L4a332a;
case 4862765u:goto L4a332d;
default:goto out_flags;}
L4a31f0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4862448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4862454u);r4=p;}
{u32 x=7930107u,p=r4-4;ST(u32,4,p,x,4862456u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4862461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862467u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4862471u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4862472u);r4=p;}
r0=LD(u32,4,(8474856u),4862473u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862480u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4862485u);
r0=LD(u32,4,(8u+r5),4862491u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4862496u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a332d;
L4a3229:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4862505u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4862512u,4862507u);r4=p;pc=t;goto out;}
L4a3230:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4862515u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4862521u);
if(zf)goto L4a3254;
L4a323f:steps+=6;
r1=LD(u32,4,(16u+r5),4862527u);
r2=LD(u32,4,(12u+r5),4862530u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4862533u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4862534u);r4=p;}
r6=r0;
{u32 t=4863920u,p=r4-4;ST(u32,4,p,4862542u,4862537u);r4=p;pc=t;goto out;}
L4a324e:steps+=2;
ST(u32,4,(16u+r4),r0,4862542u);
goto L4a3258;
L4a3254:steps+=1;
ST(u32,4,(16u+r4),r3,4862548u);
L4a3258:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4862552u);
r0=8038868u;
ST(u32,4,(72u+r4),15u,4862565u);
ST(u32,4,(68u+r4),r3,4862573u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4862577u);
r2=(1u+r0);
L4a3278:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4862584u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4862584u;goto out_flags;}goto L4a3278;}
L4a3281:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862595u);r4=p;}
{u32 x=8038868u,p=r4-4;ST(u32,4,p,x,4862596u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4862610u,4862605u);r4=p;pc=t;goto out;}
L4a3292:steps+=8;
r0=LD(u32,4,(8u+r5),4862610u);
ST(u32,4,(88u+r4),1u,4862613u);
r1=LD(u32,4,(0u+r0),4862621u);
r0=r1;
ST(u32,4,(44u+r4),15u,4862625u);
ST(u32,4,(40u+r4),r3,4862633u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4862637u);
r6=(1u+r0);
L4a32b4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4862644u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4862644u;goto out_flags;}goto L4a32b4;}
L4a32bd:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862655u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4862656u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4862666u,4862661u);r4=p;pc=t;goto out;}
L4a32ca:steps+=11;
ST(u8,1,(88u+r4),2u,4862666u);
r1=LD(u32,4,(16u+r4),4862671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4862675u);r4=p;}
r1=LD(u32,4,(8547524u),4862676u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4862682u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4862691u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862696u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4862697u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4862703u,4862698u);r4=p;pc=t;goto out;}
L4a32ef:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4862708u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a3307;
L4a32fa:steps+=3;
r2=LD(u32,4,(24u+r4),4862714u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4862718u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4862724u,4862719u);r4=p;pc=t;goto out;}
L4a3304:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3307:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4862727u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4862731u);
ST(u32,4,(40u+r4),r3,4862739u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4862743u);
if(cf)goto L4a332a;
L4a331d:steps+=3;
r0=LD(u32,4,(52u+r4),4862749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862753u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4862759u,4862754u);r4=p;pc=t;goto out;}
L4a3327:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a332a:steps+=1;
r0=LD(u32,4,(8u+r5),4862762u);
L4a332d:steps+=8;
r1=LD(u32,4,(80u+r4),4862765u);
ST(u32,4,(0u+X->fs),r1,4862769u);
{u32 x=LD(u32,4,r4,4862776u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4862777u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4862778u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4862781u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4862782u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4862800u:goto L4a3350;
case 4862857u:goto L4a3389;
case 4862864u:goto L4a3390;
case 4862879u:goto L4a339f;
case 4862894u:goto L4a33ae;
case 4862903u:goto L4a33b7;
case 4862907u:goto L4a33bb;
case 4862936u:goto L4a33d8;
case 4862945u:goto L4a33e1;
case 4862958u:goto L4a33ee;
case 4862992u:goto L4a3410;
case 4863001u:goto L4a3419;
case 4863014u:goto L4a3426;
case 4863050u:goto L4a344a;
case 4863061u:goto L4a3455;
case 4863071u:goto L4a345f;
case 4863074u:goto L4a3462;
case 4863096u:goto L4a3478;
case 4863106u:goto L4a3482;
case 4863109u:goto L4a3485;
case 4863132u:goto L4a349c;
default:goto out_flags;}
L4a3350:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4862800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4862806u);r4=p;}
{u32 x=7930043u,p=r4-4;ST(u32,4,p,x,4862808u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4862813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862819u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4862823u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4862824u);r4=p;}
r0=LD(u32,4,(8474856u),4862825u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862832u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4862837u);
r6=LD(u32,4,(8u+r5),4862843u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),4862848u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a349c;
L4a3389:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4862857u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4862864u,4862859u);r4=p;pc=t;goto out;}
L4a3390:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4862867u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4862873u);
if(zf)goto L4a33b7;
L4a339f:steps+=6;
r1=LD(u32,4,(16u+r5),4862879u);
r2=LD(u32,4,(12u+r5),4862882u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4862885u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4862886u);r4=p;}
r6=r0;
{u32 t=4864016u,p=r4-4;ST(u32,4,p,4862894u,4862889u);r4=p;pc=t;goto out;}
L4a33ae:steps+=3;
r6=LD(u32,4,(8u+r5),4862894u);
ST(u32,4,(16u+r4),r0,4862897u);
goto L4a33bb;
L4a33b7:steps+=1;
ST(u32,4,(16u+r4),r3,4862903u);
L4a33bb:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4862907u);
r0=r7;
ST(u32,4,(72u+r4),15u,4862917u);
ST(u32,4,(68u+r4),r3,4862925u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4862929u);
r2=(1u+r0);
L4a33d8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4862936u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4862936u;goto out_flags;}goto L4a33d8;}
L4a33e1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4862948u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4862958u,4862953u);r4=p;pc=t;goto out;}
L4a33ee:steps+=8;
ST(u32,4,(88u+r4),1u,4862958u);
r1=LD(u32,4,(0u+r6),4862966u);
r0=r1;
ST(u32,4,(44u+r4),15u,4862970u);
ST(u32,4,(40u+r4),r3,4862978u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4862982u);
r6=(1u+r0);
r1=(0u+r1);
L4a3410:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4862992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4862992u;goto out_flags;}goto L4a3410;}
L4a3419:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863004u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4863014u,4863009u);r4=p;pc=t;goto out;}
L4a3426:steps+=11;
ST(u8,1,(88u+r4),2u,4863014u);
r0=LD(u32,4,(16u+r4),4863019u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863023u);r4=p;}
r0=LD(u32,4,(8547524u),4863024u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4863029u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863038u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4863043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863044u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4863050u,4863045u);r4=p;pc=t;goto out;}
L4a344a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4863055u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a3462;
L4a3455:steps+=3;
r1=LD(u32,4,(24u+r4),4863061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863065u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4863071u,4863066u);r4=p;pc=t;goto out;}
L4a345f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3462:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4863074u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4863078u);
ST(u32,4,(40u+r4),r3,4863086u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4863090u);
if(cf)goto L4a3485;
L4a3478:steps+=3;
r2=LD(u32,4,(52u+r4),4863096u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4863100u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4863106u,4863101u);r4=p;pc=t;goto out;}
L4a3482:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3485:steps+=9;
r0=LD(u32,4,(8u+r5),4863109u);
r1=LD(u32,4,(80u+r4),4863112u);
ST(u32,4,(0u+X->fs),r1,4863116u);
{u32 x=LD(u32,4,r4,4863123u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4863124u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4863125u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4863128u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4863129u);r4+=16;goto out;}
L4a349c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),4863134u);
ST(u32,4,(0u+X->fs),r1,4863138u);
{u32 x=LD(u32,4,r4,4863145u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4863146u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4863147u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4863150u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4863151u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a34c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4863168u:goto L4a34c0;
case 4863225u:goto L4a34f9;
case 4863232u:goto L4a3500;
case 4863247u:goto L4a350f;
case 4863262u:goto L4a351e;
case 4863268u:goto L4a3524;
case 4863272u:goto L4a3528;
case 4863304u:goto L4a3548;
case 4863313u:goto L4a3551;
case 4863330u:goto L4a3562;
case 4863364u:goto L4a3584;
case 4863373u:goto L4a358d;
case 4863386u:goto L4a359a;
case 4863423u:goto L4a35bf;
case 4863434u:goto L4a35ca;
case 4863444u:goto L4a35d4;
case 4863447u:goto L4a35d7;
case 4863469u:goto L4a35ed;
case 4863479u:goto L4a35f7;
case 4863482u:goto L4a35fa;
case 4863485u:goto L4a35fd;
default:goto out_flags;}
L4a34c0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4863168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4863174u);r4=p;}
{u32 x=7929979u,p=r4-4;ST(u32,4,p,x,4863176u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4863181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863187u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4863191u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4863192u);r4=p;}
r0=LD(u32,4,(8474856u),4863193u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863200u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4863205u);
r0=LD(u32,4,(8u+r5),4863211u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4863216u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a35fd;
L4a34f9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4863225u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4863232u,4863227u);r4=p;pc=t;goto out;}
L4a3500:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4863235u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4863241u);
if(zf)goto L4a3524;
L4a350f:steps+=6;
r1=LD(u32,4,(16u+r5),4863247u);
r2=LD(u32,4,(12u+r5),4863250u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863253u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4863254u);r4=p;}
r6=r0;
{u32 t=4864112u,p=r4-4;ST(u32,4,p,4863262u,4863257u);r4=p;pc=t;goto out;}
L4a351e:steps+=2;
ST(u32,4,(16u+r4),r0,4863262u);
goto L4a3528;
L4a3524:steps+=1;
ST(u32,4,(16u+r4),r3,4863268u);
L4a3528:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4863272u);
r0=8070176u;
ST(u32,4,(72u+r4),15u,4863285u);
ST(u32,4,(68u+r4),r3,4863293u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4863297u);
r2=(1u+r0);
L4a3548:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4863304u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4863304u;goto out_flags;}goto L4a3548;}
L4a3551:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863315u);r4=p;}
{u32 x=8070176u,p=r4-4;ST(u32,4,p,x,4863316u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4863330u,4863325u);r4=p;pc=t;goto out;}
L4a3562:steps+=8;
r0=LD(u32,4,(8u+r5),4863330u);
ST(u32,4,(88u+r4),1u,4863333u);
r1=LD(u32,4,(0u+r0),4863341u);
r0=r1;
ST(u32,4,(44u+r4),15u,4863345u);
ST(u32,4,(40u+r4),r3,4863353u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4863357u);
r6=(1u+r0);
L4a3584:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4863364u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4863364u;goto out_flags;}goto L4a3584;}
L4a358d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863375u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863376u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4863386u,4863381u);r4=p;pc=t;goto out;}
L4a359a:steps+=11;
ST(u8,1,(88u+r4),2u,4863386u);
r1=LD(u32,4,(16u+r4),4863391u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863395u);r4=p;}
r1=LD(u32,4,(8547524u),4863396u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4863402u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4863411u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863416u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863417u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4863423u,4863418u);r4=p;pc=t;goto out;}
L4a35bf:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4863428u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a35d7;
L4a35ca:steps+=3;
r2=LD(u32,4,(24u+r4),4863434u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4863438u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4863444u,4863439u);r4=p;pc=t;goto out;}
L4a35d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a35d7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4863447u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4863451u);
ST(u32,4,(40u+r4),r3,4863459u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4863463u);
if(cf)goto L4a35fa;
L4a35ed:steps+=3;
r0=LD(u32,4,(52u+r4),4863469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863473u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4863479u,4863474u);r4=p;pc=t;goto out;}
L4a35f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a35fa:steps+=1;
r0=LD(u32,4,(8u+r5),4863482u);
L4a35fd:steps+=8;
r1=LD(u32,4,(80u+r4),4863485u);
ST(u32,4,(0u+X->fs),r1,4863489u);
{u32 x=LD(u32,4,r4,4863496u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4863497u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4863498u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4863501u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4863502u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4863520u:goto L4a3620;
case 4863538u:goto L4a3632;
default:goto out_flags;}
L4a3620:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863520u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4863524u);
ST(u32,4,(0u+r4),r6,4863530u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4863538u,4863533u);r4=p;pc=t;goto out;}
L4a3632:steps+=9;
r0=LD(u32,4,(8u+r4),4863538u);
r1=LD(u32,4,(12u+r4),4863542u);
ST(u32,4,(8u+r6),r0,4863546u);
ST(u32,4,(0u+r6),8070880u,4863549u);
ST(u32,4,(12u+r6),r1,4863555u);
ST(u32,4,(16u+r6),0u,4863558u);
r0=r6;
{u32 x=LD(u32,4,r4,4863567u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4863568u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4863584u:goto L4a3660;
case 4863607u:goto L4a3677;
default:goto out_flags;}
L4a3660:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4863584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4863590u);
r1=LD(u32,4,(8u+r1),4863593u);
r2=LD(u32,4,(8u+r5),4863596u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863599u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863600u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4863601u);r4=p;}
{u32 t=4864768u,p=r4-4;ST(u32,4,p,4863607u,4863602u);r4=p;pc=t;goto out;}
L4a3677:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4863612u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4863613u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4863616u:goto L4a3680;
case 4863634u:goto L4a3692;
default:goto out_flags;}
L4a3680:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863616u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4863620u);
ST(u32,4,(0u+r4),r6,4863626u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4863634u,4863629u);r4=p;pc=t;goto out;}
L4a3692:steps+=9;
r0=LD(u32,4,(8u+r4),4863634u);
r1=LD(u32,4,(12u+r4),4863638u);
ST(u32,4,(8u+r6),r0,4863642u);
ST(u32,4,(0u+r6),8070892u,4863645u);
ST(u32,4,(12u+r6),r1,4863651u);
ST(u32,4,(16u+r6),0u,4863654u);
r0=r6;
{u32 x=LD(u32,4,r4,4863663u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4863664u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a36c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4863680u:goto L4a36c0;
case 4863694u:goto L4a36ce;
default:goto out_flags;}
L4a36c0:steps+=5;
r0=LD(u32,4,(8u+r1),4863680u);
r1=LD(u32,4,(12u+r1),4863683u);
r2=LD(u32,4,(4u+r4),4863686u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4863694u,4863692u);r4=p;pc=t;goto out;}
L4a36ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4863696u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a36e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4863712u:goto L4a36e0;
case 4863730u:goto L4a36f2;
default:goto out_flags;}
L4a36e0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863712u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4863716u);
ST(u32,4,(0u+r4),r6,4863722u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4863730u,4863725u);r4=p;pc=t;goto out;}
L4a36f2:steps+=9;
r0=LD(u32,4,(8u+r4),4863730u);
r1=LD(u32,4,(12u+r4),4863734u);
ST(u32,4,(8u+r6),r0,4863738u);
ST(u32,4,(0u+r6),8070904u,4863741u);
ST(u32,4,(12u+r6),r1,4863747u);
ST(u32,4,(16u+r6),0u,4863750u);
r0=r6;
{u32 x=LD(u32,4,r4,4863759u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4863760u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4863776u:goto L4a3720;
case 4863799u:goto L4a3737;
default:goto out_flags;}
L4a3720:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4863776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4863782u);
r1=LD(u32,4,(8u+r1),4863785u);
r2=LD(u32,4,(8u+r5),4863788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863791u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863792u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4863793u);r4=p;}
{u32 t=4865088u,p=r4-4;ST(u32,4,p,4863799u,4863794u);r4=p;pc=t;goto out;}
L4a3737:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4863804u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4863805u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4863808u:goto L4a3740;
case 4863826u:goto L4a3752;
default:goto out_flags;}
L4a3740:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863808u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4863812u);
ST(u32,4,(0u+r4),r6,4863818u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4863826u,4863821u);r4=p;pc=t;goto out;}
L4a3752:steps+=9;
r0=LD(u32,4,(8u+r4),4863826u);
r1=LD(u32,4,(12u+r4),4863830u);
ST(u32,4,(8u+r6),r0,4863834u);
ST(u32,4,(0u+r6),8070916u,4863837u);
ST(u32,4,(12u+r6),r1,4863843u);
ST(u32,4,(16u+r6),0u,4863846u);
r0=r6;
{u32 x=LD(u32,4,r4,4863855u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4863856u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4863872u:goto L4a3780;
case 4863886u:goto L4a378e;
default:goto out_flags;}
L4a3780:steps+=5;
r0=LD(u32,4,(8u+r1),4863872u);
r1=LD(u32,4,(12u+r1),4863875u);
r2=LD(u32,4,(4u+r4),4863878u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4863886u,4863884u);r4=p;pc=t;goto out;}
L4a378e:steps+=8;
r1=LD(u32,4,(8547524u),4863886u);
r1=LD(u32,4,(120u+r1),4863892u);
r2=LD(u32,4,(8u+r1),4863895u);
ST(u32,4,(8u+r2),r0,4863898u);
ST(u32,4,(0u+r2),4u,4863901u);
{u32 x=LD(u32,4,(8u+r1),4863907u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4863907u);}
r0=1u;
{pc=LD(u32,4,r4,4863916u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a37b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4863920u:goto L4a37b0;
case 4863938u:goto L4a37c2;
default:goto out_flags;}
L4a37b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863920u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4863924u);
ST(u32,4,(0u+r4),r6,4863930u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4863938u,4863933u);r4=p;pc=t;goto out;}
L4a37c2:steps+=9;
r0=LD(u32,4,(8u+r4),4863938u);
r1=LD(u32,4,(12u+r4),4863942u);
ST(u32,4,(8u+r6),r0,4863946u);
ST(u32,4,(0u+r6),8070928u,4863949u);
ST(u32,4,(12u+r6),r1,4863955u);
ST(u32,4,(16u+r6),0u,4863958u);
r0=r6;
{u32 x=LD(u32,4,r4,4863967u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4863968u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a37f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4863984u:goto L4a37f0;
case 4864007u:goto L4a3807;
default:goto out_flags;}
L4a37f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4863984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4863990u);
r1=LD(u32,4,(8u+r1),4863993u);
r2=LD(u32,4,(8u+r5),4863996u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863999u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864000u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4864001u);r4=p;}
{u32 t=4865264u,p=r4-4;ST(u32,4,p,4864007u,4864002u);r4=p;pc=t;goto out;}
L4a3807:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4864012u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4864013u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864016u:goto L4a3810;
case 4864034u:goto L4a3822;
default:goto out_flags;}
L4a3810:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864016u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4864020u);
ST(u32,4,(0u+r4),r6,4864026u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4864034u,4864029u);r4=p;pc=t;goto out;}
L4a3822:steps+=9;
r0=LD(u32,4,(8u+r4),4864034u);
r1=LD(u32,4,(12u+r4),4864038u);
ST(u32,4,(8u+r6),r0,4864042u);
ST(u32,4,(0u+r6),8070940u,4864045u);
ST(u32,4,(12u+r6),r1,4864051u);
ST(u32,4,(16u+r6),0u,4864054u);
r0=r6;
{u32 x=LD(u32,4,r4,4864063u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4864064u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864080u:goto L4a3850;
case 4864103u:goto L4a3867;
default:goto out_flags;}
L4a3850:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4864080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4864086u);
r1=LD(u32,4,(8u+r1),4864089u);
r2=LD(u32,4,(8u+r5),4864092u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864095u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864096u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4864097u);r4=p;}
{u32 t=4865520u,p=r4-4;ST(u32,4,p,4864103u,4864098u);r4=p;pc=t;goto out;}
L4a3867:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4864108u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4864109u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864112u:goto L4a3870;
case 4864130u:goto L4a3882;
default:goto out_flags;}
L4a3870:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864112u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4864116u);
ST(u32,4,(0u+r4),r6,4864122u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4864130u,4864125u);r4=p;pc=t;goto out;}
L4a3882:steps+=9;
r0=LD(u32,4,(8u+r4),4864130u);
r1=LD(u32,4,(12u+r4),4864134u);
ST(u32,4,(8u+r6),r0,4864138u);
ST(u32,4,(0u+r6),8070952u,4864141u);
ST(u32,4,(12u+r6),r1,4864147u);
ST(u32,4,(16u+r6),0u,4864150u);
r0=r6;
{u32 x=LD(u32,4,r4,4864159u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4864160u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a38b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864176u:goto L4a38b0;
case 4864199u:goto L4a38c7;
default:goto out_flags;}
L4a38b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4864176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4864182u);
r1=LD(u32,4,(8u+r1),4864185u);
r2=LD(u32,4,(8u+r5),4864188u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864191u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864192u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4864193u);r4=p;}
{u32 t=4865984u,p=r4-4;ST(u32,4,p,4864199u,4864194u);r4=p;pc=t;goto out;}
L4a38c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4864204u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4864205u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a38d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864208u:goto L4a38d0;
case 4864224u:goto L4a38e0;
case 4864230u:goto L4a38e6;
case 4864233u:goto L4a38e9;
default:goto out_flags;}
L4a38d0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4864208u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864213u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4864216u);
if(zf)goto L4a38e9;
L4a38e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864224u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4864230u,4864225u);r4=p;pc=t;goto out;}
L4a38e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a38e9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4864235u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4864236u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a38f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864240u:goto L4a38f0;
case 4864256u:goto L4a3900;
case 4864262u:goto L4a3906;
case 4864265u:goto L4a3909;
default:goto out_flags;}
L4a38f0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4864240u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864245u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4864248u);
if(zf)goto L4a3909;
L4a3900:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864256u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4864262u,4864257u);r4=p;pc=t;goto out;}
L4a3906:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3909:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4864267u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4864268u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864272u:goto L4a3910;
case 4864288u:goto L4a3920;
case 4864294u:goto L4a3926;
case 4864297u:goto L4a3929;
default:goto out_flags;}
L4a3910:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4864272u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864277u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4864280u);
if(zf)goto L4a3929;
L4a3920:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864288u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4864294u,4864289u);r4=p;pc=t;goto out;}
L4a3926:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3929:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4864299u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4864300u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864304u:goto L4a3930;
case 4864320u:goto L4a3940;
case 4864326u:goto L4a3946;
case 4864329u:goto L4a3949;
default:goto out_flags;}
L4a3930:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4864304u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864309u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4864312u);
if(zf)goto L4a3949;
L4a3940:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864320u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4864326u,4864321u);r4=p;pc=t;goto out;}
L4a3946:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3949:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4864331u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4864332u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864336u:goto L4a3950;
case 4864352u:goto L4a3960;
case 4864358u:goto L4a3966;
case 4864361u:goto L4a3969;
default:goto out_flags;}
L4a3950:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4864336u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864341u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4864344u);
if(zf)goto L4a3969;
L4a3960:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864352u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4864358u,4864353u);r4=p;pc=t;goto out;}
L4a3966:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3969:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4864363u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4864364u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864368u:goto L4a3970;
case 4864384u:goto L4a3980;
case 4864390u:goto L4a3986;
case 4864393u:goto L4a3989;
default:goto out_flags;}
L4a3970:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4864368u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864373u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4864376u);
if(zf)goto L4a3989;
L4a3980:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864384u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4864390u,4864385u);r4=p;pc=t;goto out;}
L4a3986:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3989:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4864395u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4864396u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864400u:goto L4a3990;
case 4864416u:goto L4a39a0;
case 4864422u:goto L4a39a6;
case 4864425u:goto L4a39a9;
default:goto out_flags;}
L4a3990:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4864400u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864405u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4864408u);
if(zf)goto L4a39a9;
L4a39a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864416u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4864422u,4864417u);r4=p;pc=t;goto out;}
L4a39a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a39a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4864427u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4864428u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a39b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864432u:goto L4a39b0;
default:goto out_flags;}
L4a39b0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4864432u);
{pc=LD(u32,4,r4,4864438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a39c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864448u:goto L4a39c0;
default:goto out_flags;}
L4a39c0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4864448u);
{pc=LD(u32,4,r4,4864454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a39d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864464u:goto L4a39d0;
default:goto out_flags;}
L4a39d0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4864464u);
{pc=LD(u32,4,r4,4864470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a39e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864480u:goto L4a39e0;
default:goto out_flags;}
L4a39e0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4864480u);
{pc=LD(u32,4,r4,4864486u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a39f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864496u:goto L4a39f0;
default:goto out_flags;}
L4a39f0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4864496u);
{pc=LD(u32,4,r4,4864502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864512u:goto L4a3a00;
default:goto out_flags;}
L4a3a00:steps+=2;
ST(u32,4,(0u+r0),8039068u,4864512u);
{pc=LD(u32,4,r4,4864518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864528u:goto L4a3a10;
default:goto out_flags;}
L4a3a10:steps+=2;
ST(u32,4,(0u+r0),8039068u,4864528u);
{pc=LD(u32,4,r4,4864534u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864544u:goto L4a3a20;
case 4864561u:goto L4a3a31;
default:goto out_flags;}
L4a3a20:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864544u);r4=p;}
r0=LD(u32,4,(12u+r4),4864545u);
r1=LD(u32,4,(8u+r4),4864549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864553u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864554u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4864555u);r4=p;}
{u32 t=4864768u,p=r4-4;ST(u32,4,p,4864561u,4864556u);r4=p;pc=t;goto out;}
L4a3a31:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4864564u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4864565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864592u:goto L4a3a50;
case 4864609u:goto L4a3a61;
default:goto out_flags;}
L4a3a50:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864592u);r4=p;}
r0=LD(u32,4,(12u+r4),4864593u);
r1=LD(u32,4,(8u+r4),4864597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864601u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864602u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4864603u);r4=p;}
{u32 t=4865088u,p=r4-4;ST(u32,4,p,4864609u,4864604u);r4=p;pc=t;goto out;}
L4a3a61:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4864612u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4864613u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864672u:goto L4a3aa0;
case 4864689u:goto L4a3ab1;
default:goto out_flags;}
L4a3aa0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864672u);r4=p;}
r0=LD(u32,4,(12u+r4),4864673u);
r1=LD(u32,4,(8u+r4),4864677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864681u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864682u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4864683u);r4=p;}
{u32 t=4865264u,p=r4-4;ST(u32,4,p,4864689u,4864684u);r4=p;pc=t;goto out;}
L4a3ab1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4864692u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4864693u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864704u:goto L4a3ac0;
case 4864721u:goto L4a3ad1;
default:goto out_flags;}
L4a3ac0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864704u);r4=p;}
r0=LD(u32,4,(12u+r4),4864705u);
r1=LD(u32,4,(8u+r4),4864709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864713u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864714u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4864715u);r4=p;}
{u32 t=4865520u,p=r4-4;ST(u32,4,p,4864721u,4864716u);r4=p;pc=t;goto out;}
L4a3ad1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4864724u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4864725u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864736u:goto L4a3ae0;
case 4864753u:goto L4a3af1;
default:goto out_flags;}
L4a3ae0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864736u);r4=p;}
r0=LD(u32,4,(12u+r4),4864737u);
r1=LD(u32,4,(8u+r4),4864741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864745u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864746u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4864747u);r4=p;}
{u32 t=4865984u,p=r4-4;ST(u32,4,p,4864753u,4864748u);r4=p;pc=t;goto out;}
L4a3af1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4864756u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4864757u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864768u:goto L4a3b00;
case 4864860u:goto L4a3b5c;
case 4864864u:goto L4a3b60;
case 4864869u:goto L4a3b65;
case 4864877u:goto L4a3b6d;
case 4864882u:goto L4a3b72;
case 4864886u:goto L4a3b76;
case 4864894u:goto L4a3b7e;
case 4864896u:goto L4a3b80;
case 4864907u:goto L4a3b8b;
case 4864914u:goto L4a3b92;
case 4864916u:goto L4a3b94;
case 4864920u:goto L4a3b98;
case 4864935u:goto L4a3ba7;
case 4864944u:goto L4a3bb0;
case 4864953u:goto L4a3bb9;
case 4864966u:goto L4a3bc6;
case 4865001u:goto L4a3be9;
case 4865011u:goto L4a3bf3;
case 4865018u:goto L4a3bfa;
case 4865028u:goto L4a3c04;
case 4865031u:goto L4a3c07;
case 4865060u:goto L4a3c24;
default:goto out_flags;}
L4a3b00:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4864768u);r4=p;}
{u32 x=7943928u,p=r4-4;ST(u32,4,p,x,4864770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4864775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864781u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4864785u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4864792u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4864796u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4864797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864798u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4864799u);r4=p;}
r0=LD(u32,4,(8474856u),4864800u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864807u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4864812u);
r5=LD(u32,4,(76u+r4),4864818u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),15u,4864824u);
ST(u32,4,(48u+r4),r3,4864832u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4864836u);
ST(u32,4,(68u+r4),r3,4864840u);
r0=LD(u32,4,(8547524u),4864844u);
r7=LD(u32,4,(120u+r0),4864849u);
r6=LD(u32,4,(12u+r7),4864852u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4864855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3b98;
L4a3b5c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3b98;
L4a3b60:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4864864u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3b6d;
L4a3b65:steps+=3;
r6=LD(u32,4,(8u+r6),4864869u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3b94;
L4a3b6d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4864882u,4864877u);r4=p;pc=t;goto out;}
L4a3b72:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3b7e;
L4a3b76:steps+=3;
r6=LD(u32,4,(8u+r6),4864886u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3b80;
L4a3b7e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a3b80:steps+=4;
r0=LD(u32,4,(16u+r7),4864896u);
r1=LD(u32,4,(60u+r0),4864899u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4864902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a3b94;
L4a3b8b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4864914u,4864909u);r4=p;pc=t;goto out;}
L4a3b92:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a3b94:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3ba7;
L4a3b98:steps+=5;
r2=LD(u32,4,(7980676u),4864920u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4864926u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4864927u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4864929u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4864935u,4864930u);r4=p;pc=t;goto out;}
L4a3ba7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L4a3bb0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4864944u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4864944u;goto out_flags;}goto L4a3bb0;}
L4a3bb9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864956u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4864966u,4864961u);r4=p;pc=t;goto out;}
L4a3bc6:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4864971u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4864975u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4864977u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4864982u);
ST(u32,4,(20u+r1),r3,4864989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864992u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4864993u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4865001u,4864996u);r4=p;pc=t;goto out;}
L4a3be9:steps+=3;
r1=LD(u32,4,(112u+r4),4865001u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(108u+r4),4865007u),p=r4-4;ST(u32,4,p,4865011u,4865007u);r4=p;pc=t;goto out;}
L4a3bf3:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4865011u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a3c07;
L4a3bfa:steps+=3;
r2=LD(u32,4,(32u+r4),4865018u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4865022u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4865028u,4865023u);r4=p;pc=t;goto out;}
L4a3c04:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3c07:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4865033u);
ST(u32,4,(0u+X->fs),r1,4865037u);
{u32 x=LD(u32,4,r4,4865044u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4865045u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4865046u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4865047u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4865048u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4865049u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4865060u,4865055u);r4=p;pc=t;goto out;}
L4a3c24:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4865063u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4865088u:goto L4a3c40;
case 4865116u:goto L4a3c5c;
case 4865120u:goto L4a3c60;
case 4865125u:goto L4a3c65;
case 4865134u:goto L4a3c6e;
case 4865138u:goto L4a3c72;
case 4865145u:goto L4a3c79;
case 4865153u:goto L4a3c81;
case 4865157u:goto L4a3c85;
case 4865162u:goto L4a3c8a;
case 4865171u:goto L4a3c93;
case 4865175u:goto L4a3c97;
case 4865190u:goto L4a3ca6;
case 4865194u:goto L4a3caa;
case 4865207u:goto L4a3cb7;
default:goto out_flags;}
L4a3c40:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4865088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4865094u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4865102u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865103u);r4=p;}
r6=LD(u32,4,(120u+r0),4865104u);
r0=LD(u32,4,(12u+r6),4865107u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4865110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4865113u);r4=p;}
if(!cf)goto L4a3ca6;
L4a3c5c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3ca6;
L4a3c60:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4865120u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3c72;
L4a3c65:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4865134u,4865129u);r4=p;pc=t;goto out;}
L4a3c6e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3ca6;
L4a3c72:steps+=3;
r3=LD(u32,4,(8u+r0),4865138u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3caa;
L4a3c79:steps+=3;
r0=LD(u32,4,(12u+r6),4865145u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4865148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3c97;
L4a3c81:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3c97;
L4a3c85:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4865157u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3caa;
L4a3c8a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4865171u,4865166u);r4=p;pc=t;goto out;}
L4a3c93:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3caa;
L4a3c97:steps+=5;
r1=LD(u32,4,(7980672u),4865175u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4865181u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4865182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865184u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4865190u,4865185u);r4=p;pc=t;goto out;}
L4a3ca6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4865145u;goto out_flags;}goto L4a3c79;}
L4a3caa:steps+=5;
r2=LD(u32,4,(8u+r5),4865194u);
r0=LD(u32,4,(16u+r5),4865197u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4865200u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4865204u),p=r4-4;ST(u32,4,p,4865207u,4865204u);r4=p;pc=t;goto out;}
L4a3cb7:steps+=7;
{u32 x=LD(u32,4,r4,4865207u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4865208u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4865211u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4865214u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4865215u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4865264u:goto L4a3cf0;
case 4865292u:goto L4a3d0c;
case 4865296u:goto L4a3d10;
case 4865301u:goto L4a3d15;
case 4865310u:goto L4a3d1e;
case 4865314u:goto L4a3d22;
case 4865325u:goto L4a3d2d;
case 4865333u:goto L4a3d35;
case 4865337u:goto L4a3d39;
case 4865342u:goto L4a3d3e;
case 4865351u:goto L4a3d47;
case 4865355u:goto L4a3d4b;
case 4865370u:goto L4a3d5a;
case 4865380u:goto L4a3d64;
case 4865400u:goto L4a3d78;
case 4865404u:goto L4a3d7c;
case 4865409u:goto L4a3d81;
case 4865418u:goto L4a3d8a;
case 4865422u:goto L4a3d8e;
case 4865429u:goto L4a3d95;
case 4865440u:goto L4a3da0;
case 4865444u:goto L4a3da4;
case 4865449u:goto L4a3da9;
case 4865458u:goto L4a3db2;
case 4865462u:goto L4a3db6;
case 4865476u:goto L4a3dc4;
case 4865480u:goto L4a3dc8;
case 4865498u:goto L4a3dda;
default:goto out_flags;}
L4a3cf0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4865264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4865270u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4865278u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865279u);r4=p;}
r6=LD(u32,4,(120u+r0),4865280u);
r0=LD(u32,4,(12u+r6),4865283u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4865286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4865289u);r4=p;}
if(!cf)goto L4a3d5a;
L4a3d0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3d5a;
L4a3d10:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4865296u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3d22;
L4a3d15:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4865310u,4865305u);r4=p;pc=t;goto out;}
L4a3d1e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3d5a;
L4a3d22:steps+=4;
r0=LD(u32,4,(8u+r0),4865314u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4865319u);
if(!zf)goto L4a3d64;
L4a3d2d:steps+=3;
r0=LD(u32,4,(12u+r6),4865325u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4865328u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3d4b;
L4a3d35:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3d4b;
L4a3d39:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4865337u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3d64;
L4a3d3e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4865351u,4865346u);r4=p;pc=t;goto out;}
L4a3d47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3d64;
L4a3d4b:steps+=5;
r1=LD(u32,4,(7980672u),4865355u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4865361u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4865362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865364u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4865370u,4865365u);r4=p;pc=t;goto out;}
L4a3d5a:steps+=2;
ST(u32,4,(12u+r4),0u,4865370u);
{if(steps>=X->end){pc=4865325u;goto out_flags;}goto L4a3d2d;}
L4a3d64:steps+=6;
r2=LD(u32,4,(8547524u),4865380u);
r6=LD(u32,4,(120u+r2),4865386u);
r0=LD(u32,4,(12u+r6),4865389u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4865395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3dc4;
L4a3d78:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3dc4;
L4a3d7c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4865404u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3d8e;
L4a3d81:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4865418u,4865413u);r4=p;pc=t;goto out;}
L4a3d8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3dc4;
L4a3d8e:steps+=3;
r3=LD(u32,4,(8u+r0),4865422u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3dc8;
L4a3d95:steps+=4;
r0=LD(u32,4,(12u+r6),4865429u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4865435u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3db6;
L4a3da0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3db6;
L4a3da4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4865444u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3dc8;
L4a3da9:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4865458u,4865453u);r4=p;pc=t;goto out;}
L4a3db2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3dc8;
L4a3db6:steps+=5;
r0=LD(u32,4,(7980672u),4865462u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4865467u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4865468u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865470u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4865476u,4865471u);r4=p;pc=t;goto out;}
L4a3dc4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4865429u;goto out_flags;}goto L4a3d95;}
L4a3dc8:steps+=7;
r1=LD(u32,4,(12u+r4),4865480u);
r2=LD(u32,4,(16u+r5),4865484u);
r0=LD(u32,4,(8u+r5),4865487u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4865490u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4865491u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4865495u),p=r4-4;ST(u32,4,p,4865498u,4865495u);r4=p;pc=t;goto out;}
L4a3dda:steps+=7;
{u32 x=LD(u32,4,r4,4865498u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4865499u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4865502u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4865505u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4865506u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4865520u:goto L4a3df0;
case 4865550u:goto L4a3e0e;
case 4865554u:goto L4a3e12;
case 4865559u:goto L4a3e17;
case 4865568u:goto L4a3e20;
case 4865572u:goto L4a3e24;
case 4865583u:goto L4a3e2f;
case 4865591u:goto L4a3e37;
case 4865595u:goto L4a3e3b;
case 4865600u:goto L4a3e40;
case 4865609u:goto L4a3e49;
case 4865613u:goto L4a3e4d;
case 4865628u:goto L4a3e5c;
case 4865634u:goto L4a3e62;
case 4865654u:goto L4a3e76;
case 4865658u:goto L4a3e7a;
case 4865663u:goto L4a3e7f;
case 4865672u:goto L4a3e88;
case 4865676u:goto L4a3e8c;
case 4865687u:goto L4a3e97;
case 4865698u:goto L4a3ea2;
case 4865702u:goto L4a3ea6;
case 4865707u:goto L4a3eab;
case 4865716u:goto L4a3eb4;
case 4865720u:goto L4a3eb8;
case 4865734u:goto L4a3ec6;
case 4865740u:goto L4a3ecc;
case 4865760u:goto L4a3ee0;
case 4865764u:goto L4a3ee4;
case 4865769u:goto L4a3ee9;
case 4865778u:goto L4a3ef2;
case 4865782u:goto L4a3ef6;
case 4865793u:goto L4a3f01;
case 4865804u:goto L4a3f0c;
case 4865808u:goto L4a3f10;
case 4865813u:goto L4a3f15;
case 4865822u:goto L4a3f1e;
case 4865826u:goto L4a3f22;
case 4865841u:goto L4a3f31;
case 4865847u:goto L4a3f37;
case 4865866u:goto L4a3f4a;
case 4865870u:goto L4a3f4e;
case 4865875u:goto L4a3f53;
case 4865884u:goto L4a3f5c;
case 4865888u:goto L4a3f60;
case 4865895u:goto L4a3f67;
case 4865906u:goto L4a3f72;
case 4865910u:goto L4a3f76;
case 4865915u:goto L4a3f7b;
case 4865924u:goto L4a3f84;
case 4865928u:goto L4a3f88;
case 4865943u:goto L4a3f97;
case 4865971u:goto L4a3fb3;
default:goto out_flags;}
L4a3df0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4865520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4865526u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4865534u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865535u);r4=p;}
r6=LD(u32,4,(120u+r0),4865536u);
r0=LD(u32,4,(12u+r6),4865539u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4865544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4865547u);r4=p;}
if(!cf)goto L4a3e5c;
L4a3e0e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3e5c;
L4a3e12:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4865554u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3e24;
L4a3e17:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4865568u,4865563u);r4=p;pc=t;goto out;}
L4a3e20:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3e5c;
L4a3e24:steps+=4;
r0=LD(u32,4,(8u+r0),4865572u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4865577u);
if(!zf)goto L4a3e62;
L4a3e2f:steps+=3;
r0=LD(u32,4,(12u+r6),4865583u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4865586u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3e4d;
L4a3e37:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3e4d;
L4a3e3b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4865595u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3e62;
L4a3e40:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4865609u,4865604u);r4=p;pc=t;goto out;}
L4a3e49:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3e62;
L4a3e4d:steps+=5;
r1=LD(u32,4,(7980672u),4865613u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4865619u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4865620u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865622u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4865628u,4865623u);r4=p;pc=t;goto out;}
L4a3e5c:steps+=2;
ST(u32,4,(20u+r4),r3,4865628u);
{if(steps>=X->end){pc=4865583u;goto out_flags;}goto L4a3e2f;}
L4a3e62:steps+=6;
r2=LD(u32,4,(8547524u),4865634u);
r6=LD(u32,4,(120u+r2),4865640u);
r0=LD(u32,4,(12u+r6),4865643u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4865649u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3ec6;
L4a3e76:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3ec6;
L4a3e7a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4865658u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3e8c;
L4a3e7f:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4865672u,4865667u);r4=p;pc=t;goto out;}
L4a3e88:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3ec6;
L4a3e8c:steps+=4;
r0=LD(u32,4,(8u+r0),4865676u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4865681u);
if(!zf)goto L4a3ecc;
L4a3e97:steps+=4;
r0=LD(u32,4,(12u+r6),4865687u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4865693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3eb8;
L4a3ea2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3eb8;
L4a3ea6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4865702u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3ecc;
L4a3eab:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4865716u,4865711u);r4=p;pc=t;goto out;}
L4a3eb4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3ecc;
L4a3eb8:steps+=5;
r0=LD(u32,4,(7980672u),4865720u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4865725u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4865726u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865728u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4865734u,4865729u);r4=p;pc=t;goto out;}
L4a3ec6:steps+=2;
ST(u32,4,(16u+r4),r3,4865734u);
{if(steps>=X->end){pc=4865687u;goto out_flags;}goto L4a3e97;}
L4a3ecc:steps+=6;
r1=LD(u32,4,(8547524u),4865740u);
r6=LD(u32,4,(120u+r1),4865746u);
r0=LD(u32,4,(12u+r6),4865749u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4865755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3f31;
L4a3ee0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3f31;
L4a3ee4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4865764u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3ef6;
L4a3ee9:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4865778u,4865773u);r4=p;pc=t;goto out;}
L4a3ef2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3f31;
L4a3ef6:steps+=4;
r0=LD(u32,4,(8u+r0),4865782u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4865787u);
if(!zf)goto L4a3f37;
L4a3f01:steps+=4;
r0=LD(u32,4,(12u+r6),4865793u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4865799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3f22;
L4a3f0c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3f22;
L4a3f10:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4865808u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3f37;
L4a3f15:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4865822u,4865817u);r4=p;pc=t;goto out;}
L4a3f1e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3f37;
L4a3f22:steps+=5;
r2=LD(u32,4,(7980672u),4865826u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4865832u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4865833u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865835u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4865841u,4865836u);r4=p;pc=t;goto out;}
L4a3f31:steps+=2;
ST(u32,4,(12u+r4),r3,4865841u);
{if(steps>=X->end){pc=4865793u;goto out_flags;}goto L4a3f01;}
L4a3f37:steps+=6;
r0=LD(u32,4,(8547524u),4865847u);
r6=LD(u32,4,(120u+r0),4865852u);
r0=LD(u32,4,(12u+r6),4865855u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4865861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3f67;
L4a3f4a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3f67;
L4a3f4e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4865870u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3f60;
L4a3f53:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4865884u,4865879u);r4=p;pc=t;goto out;}
L4a3f5c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3f67;
L4a3f60:steps+=3;
r3=LD(u32,4,(8u+r0),4865888u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3f97;
L4a3f67:steps+=4;
r0=LD(u32,4,(12u+r6),4865895u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4865901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3f88;
L4a3f72:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3f88;
L4a3f76:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4865910u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3f97;
L4a3f7b:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4865924u,4865919u);r4=p;pc=t;goto out;}
L4a3f84:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3f97;
L4a3f88:steps+=5;
r1=LD(u32,4,(7980672u),4865928u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4865934u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4865935u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865937u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4865943u,4865938u);r4=p;pc=t;goto out;}
L4a3f97:steps+=11;
r2=LD(u32,4,(12u+r4),4865943u);
r0=LD(u32,4,(16u+r4),4865947u);
r1=LD(u32,4,(20u+r4),4865951u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4865955u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4865956u);r4=p;}
r2=LD(u32,4,(16u+r5),4865957u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4865960u);r4=p;}
r0=LD(u32,4,(8u+r5),4865961u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4865964u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4865968u),p=r4-4;ST(u32,4,p,4865971u,4865968u);r4=p;pc=t;goto out;}
L4a3fb3:steps+=7;
{u32 x=LD(u32,4,r4,4865971u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4865972u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4865975u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4865978u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4865979u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a3fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4865984u:goto L4a3fc0;
case 4866000u:goto L4a3fd0;
case 4866004u:goto L4a3fd4;
case 4866009u:goto L4a3fd9;
case 4866024u:goto L4a3fe8;
case 4866029u:goto L4a3fed;
case 4866033u:goto L4a3ff1;
case 4866039u:goto L4a3ff7;
case 4866044u:goto L4a3ffc;
case 4866050u:goto L4a4002;
case 4866057u:goto L4a4009;
case 4866059u:goto L4a400b;
case 4866079u:goto L4a401f;
default:goto out_flags;}
L4a3fc0:steps+=5;
r0=LD(u32,4,(8547524u),4865984u);
r0=LD(u32,4,(120u+r0),4865989u);
r1=LD(u32,4,(12u+r0),4865992u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4865995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3fd9;
L4a3fd0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3fd9;
L4a3fd4:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4866004u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3fe8;
L4a3fd9:steps+=5;
r1=LD(u32,4,(7980660u),4866009u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4866015u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4866016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866018u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4866024u,4866019u);r4=p;pc=t;goto out;}
L4a3fe8:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4866024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a4009;
L4a3fed:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4009;
L4a3ff1:steps+=3;
r0=LD(u32,4,(0u+r1),4866033u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4009;
L4a3ff7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4002;
L4a3ffc:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4866044u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4009;
L4a4002:steps+=2;
r0=1u;
goto L4a400b;
L4a4009:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a400b:steps+=7;
r1=LD(u32,4,(12u+r4),4866059u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),4866065u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4866074u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),4866075u),p=r4-4;ST(u32,4,p,4866079u,4866075u);r4=p;pc=t;goto out;}
L4a401f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4866081u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866096u:goto L4a4030;
default:goto out_flags;}
L4a4030:steps+=2;
r0=LD(u32,4,(0u+r1),4866096u);
{pc=LD(u32,4,(432u+r0),4866098u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866112u:goto L4a4040;
default:goto out_flags;}
L4a4040:steps+=2;
r0=LD(u32,4,(0u+r1),4866112u);
{pc=LD(u32,4,(448u+r0),4866114u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866128u:goto L4a4050;
default:goto out_flags;}
L4a4050:steps+=2;
r0=LD(u32,4,(0u+r1),4866128u);
{pc=LD(u32,4,(420u+r0),4866130u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866144u:goto L4a4060;
default:goto out_flags;}
L4a4060:steps+=2;
r0=LD(u32,4,(0u+r1),4866144u);
{pc=LD(u32,4,(436u+r0),4866146u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866160u:goto L4a4070;
default:goto out_flags;}
L4a4070:steps+=2;
r0=LD(u32,4,(0u+r1),4866160u);
{pc=LD(u32,4,(204u+r0),4866162u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866176u:goto L4a4080;
default:goto out_flags;}
L4a4080:steps+=2;
r0=LD(u32,4,(0u+r1),4866176u);
{pc=LD(u32,4,(468u+r0),4866178u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866192u:goto L4a4090;
default:goto out_flags;}
L4a4090:steps+=2;
r0=LD(u32,4,(0u+r1),4866192u);
{pc=LD(u32,4,(484u+r0),4866194u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a40a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866208u:goto L4a40a0;
default:goto out_flags;}
L4a40a0:steps+=2;
r0=LD(u32,4,(0u+r1),4866208u);
{pc=LD(u32,4,(500u+r0),4866210u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a40b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866224u:goto L4a40b0;
default:goto out_flags;}
L4a40b0:steps+=2;
r0=LD(u32,4,(0u+r1),4866224u);
{pc=LD(u32,4,(440u+r0),4866226u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a40c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866240u:goto L4a40c0;
default:goto out_flags;}
L4a40c0:steps+=2;
r0=LD(u32,4,(0u+r1),4866240u);
{pc=LD(u32,4,(456u+r0),4866242u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a40d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866256u:goto L4a40d0;
default:goto out_flags;}
L4a40d0:steps+=2;
r0=LD(u32,4,(0u+r1),4866256u);
{pc=LD(u32,4,(488u+r0),4866258u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a40e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866272u:goto L4a40e0;
default:goto out_flags;}
L4a40e0:steps+=2;
r0=LD(u32,4,(0u+r1),4866272u);
{pc=LD(u32,4,(396u+r0),4866274u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a40f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866288u:goto L4a40f0;
default:goto out_flags;}
L4a40f0:steps+=2;
r0=LD(u32,4,(0u+r1),4866288u);
{pc=LD(u32,4,(412u+r0),4866290u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866304u:goto L4a4100;
default:goto out_flags;}
L4a4100:steps+=2;
r0=LD(u32,4,(0u+r1),4866304u);
{pc=LD(u32,4,(428u+r0),4866306u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866320u:goto L4a4110;
default:goto out_flags;}
L4a4110:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4858000u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866336u:goto L4a4120;
default:goto out_flags;}
L4a4120:steps+=2;
r0=LD(u32,4,(0u+r1),4866336u);
{pc=LD(u32,4,(444u+r0),4866338u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866352u:goto L4a4130;
default:goto out_flags;}
L4a4130:steps+=2;
r0=LD(u32,4,(0u+r1),4866352u);
{pc=LD(u32,4,(460u+r0),4866354u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866368u:goto L4a4140;
default:goto out_flags;}
L4a4140:steps+=2;
r0=LD(u32,4,(0u+r1),4866368u);
{pc=LD(u32,4,(476u+r0),4866370u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866384u:goto L4a4150;
default:goto out_flags;}
L4a4150:steps+=2;
r0=LD(u32,4,(0u+r1),4866384u);
{pc=LD(u32,4,(400u+r0),4866386u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866400u:goto L4a4160;
default:goto out_flags;}
L4a4160:steps+=2;
r0=LD(u32,4,(0u+r1),4866400u);
{pc=LD(u32,4,(416u+r0),4866402u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866416u:goto L4a4170;
default:goto out_flags;}
L4a4170:steps+=2;
r0=8049996u;
{pc=LD(u32,4,r4,4866421u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866432u:goto L4a4180;
default:goto out_flags;}
L4a4180:steps+=2;
r0=8049996u;
{pc=LD(u32,4,r4,4866437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866448u:goto L4a4190;
default:goto out_flags;}
L4a4190:steps+=2;
r0=136u;
{pc=LD(u32,4,r4,4866453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a41a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866464u:goto L4a41a0;
case 4866480u:goto L4a41b0;
default:goto out_flags;}
L4a41a0:steps+=3;
r0=LD(u32,4,(4u+r4),4866464u);
ST(u32,4,(220u+r1),r0,4866468u);
{pc=LD(u32,4,r4,4866474u);r4+=8;goto out;}
L4a41b0:steps+=2;
r0=LD(u32,4,(220u+r1),4866480u);
{pc=LD(u32,4,r4,4866486u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a41c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866496u:goto L4a41c0;
case 4866500u:goto L4a41c4;
default:goto out_flags;}
L4a41c0:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4866496u)))<<0)&255u);
L4a41c4:steps+=2;
ST(u8,1,(224u+r1),((r0>>0)&255u),4866500u);
{pc=LD(u32,4,r4,4866506u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a41d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866512u:goto L4a41d0;
case 4866561u:goto L4a4201;
case 4866638u:goto L4a424e;
case 4866799u:goto L4a42ef;
case 4866805u:goto L4a42f5;
case 4866811u:goto L4a42fb;
case 4866822u:goto L4a4306;
case 4866833u:goto L4a4311;
case 4866844u:goto L4a431c;
case 4866855u:goto L4a4327;
case 4866861u:goto L4a432d;
case 4866867u:goto L4a4333;
case 4866873u:goto L4a4339;
case 4866879u:goto L4a433f;
case 4866911u:goto L4a435f;
case 4866934u:goto L4a4376;
case 4866956u:goto L4a438c;
case 4866966u:goto L4a4396;
case 4866969u:goto L4a4399;
case 4867001u:goto L4a43b9;
case 4867018u:goto L4a43ca;
case 4867035u:goto L4a43db;
case 4867045u:goto L4a43e5;
case 4867048u:goto L4a43e8;
case 4867079u:goto L4a4407;
case 4867096u:goto L4a4418;
case 4867113u:goto L4a4429;
case 4867123u:goto L4a4433;
case 4867126u:goto L4a4436;
case 4867158u:goto L4a4456;
case 4867175u:goto L4a4467;
case 4867188u:goto L4a4474;
case 4867198u:goto L4a447e;
case 4867201u:goto L4a4481;
case 4867232u:goto L4a44a0;
case 4867249u:goto L4a44b1;
case 4867266u:goto L4a44c2;
case 4867276u:goto L4a44cc;
case 4867279u:goto L4a44cf;
case 4867311u:goto L4a44ef;
case 4867328u:goto L4a4500;
case 4867340u:goto L4a450c;
case 4867350u:goto L4a4516;
case 4867353u:goto L4a4519;
default:goto out_flags;}
L4a41d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4866512u);r4=p;}
{u32 x=7940117u,p=r4-4;ST(u32,4,p,x,4866514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4866519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866525u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4866529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4866530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4866531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4866532u);r4=p;}
r0=LD(u32,4,(8474856u),4866533u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866540u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4866545u);
r6=LD(u32,4,(72u+r4),4866551u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4866555u);r4=p;}
{u32 t=4239536u,p=r4-4;ST(u32,4,p,4866561u,4866556u);r4=p;pc=t;goto out;}
L4a4201:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(64u+r4),r3,4866563u);
ST(u32,4,(0u+r6),8071044u,4866567u);
ST(u32,4,(136u+r6),8071444u,4866573u);
ST(u32,4,(176u+r6),8071484u,4866583u);
ST(u32,4,(180u+r6),8071524u,4866593u);
ST(u32,4,(184u+r6),8071544u,4866603u);
ST(u32,4,(188u+r6),8071552u,4866613u);
ST(u32,4,(192u+r6),8071560u,4866623u);
{u32 t=4377440u,p=r4-4;ST(u32,4,p,4866638u,4866633u);r4=p;pc=t;goto out;}
L4a424e:steps+=55;
ST(u32,4,(208u+r6),r0,4866638u);
ST(u8,1,(21u+r0),1u,4866644u);
r0=LD(u32,4,(208u+r6),4866648u);
ST(u32,4,(4u+r0),r0,4866654u);
r0=LD(u32,4,(208u+r6),4866657u);
ST(u32,4,(0u+r0),r0,4866663u);
r0=LD(u32,4,(208u+r6),4866665u);
ST(u32,4,(8u+r0),r0,4866671u);
ST(u32,4,(212u+r6),r3,4866674u);
r0=LD(u32,4,(76u+r4),4866680u);
ST(u8,1,(64u+r4),1u,4866684u);
ST(u32,4,(216u+r6),r0,4866689u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4866697u);r4=p;}
r0=4866464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866703u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4866708u);r4=p;}
r2=4866480u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4866714u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866715u);r4=p;}
r0=4870192u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866721u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866724u);r4=p;}
r0=4866496u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866730u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866733u);r4=p;}
r0=4870048u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866739u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866742u);r4=p;}
r0=4869904u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866748u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866751u);r4=p;}
r0=4869760u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866757u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866760u);r4=p;}
r0=4869616u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866766u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866769u);r4=p;}
r0=4868880u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866775u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4866776u);r4=p;}
r0=4868832u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866782u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4866787u);r4=p;}
ST(u32,4,(220u+r6),r3,4866788u);
{u32 t=4871040u,p=r4-4;ST(u32,4,p,4866799u,4866794u);r4=p;pc=t;goto out;}
L4a42ef:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866799u);r4=p;}
{u32 t=4871712u,p=r4-4;ST(u32,4,p,4866805u,4866800u);r4=p;pc=t;goto out;}
L4a42f5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866805u);r4=p;}
{u32 t=4872048u,p=r4-4;ST(u32,4,p,4866811u,4866806u);r4=p;pc=t;goto out;}
L4a42fb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866811u);r4=p;}
r7=8045664u;
{u32 t=4872384u,p=r4-4;ST(u32,4,p,4866822u,4866817u);r4=p;pc=t;goto out;}
L4a4306:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866822u);r4=p;}
r7=8045676u;
{u32 t=4872384u,p=r4-4;ST(u32,4,p,4866833u,4866828u);r4=p;pc=t;goto out;}
L4a4311:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866833u);r4=p;}
r7=8045688u;
{u32 t=4872384u,p=r4-4;ST(u32,4,p,4866844u,4866839u);r4=p;pc=t;goto out;}
L4a431c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866844u);r4=p;}
r7=8045700u;
{u32 t=4872384u,p=r4-4;ST(u32,4,p,4866855u,4866850u);r4=p;pc=t;goto out;}
L4a4327:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866855u);r4=p;}
{u32 t=4872720u,p=r4-4;ST(u32,4,p,4866861u,4866856u);r4=p;pc=t;goto out;}
L4a432d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866861u);r4=p;}
{u32 t=4873056u,p=r4-4;ST(u32,4,p,4866867u,4866862u);r4=p;pc=t;goto out;}
L4a4333:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866867u);r4=p;}
{u32 t=4873392u,p=r4-4;ST(u32,4,p,4866873u,4866868u);r4=p;pc=t;goto out;}
L4a4339:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866873u);r4=p;}
{u32 t=4873728u,p=r4-4;ST(u32,4,p,4866879u,4866874u);r4=p;pc=t;goto out;}
L4a433f:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4866879u);r4=p;}
{u32 x=8045832u,p=r4-4;ST(u32,4,p,x,4866881u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4866890u);
ST(u32,4,(56u+r4),r3,4866898u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4866902u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4866911u,4866906u);r4=p;pc=t;goto out;}
L4a435f:steps+=6;
r2=(28u+r4);
r7=(148u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4866921u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),2u,4866924u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4866934u,4866929u);r4=p;pc=t;goto out;}
L4a4376:steps+=5;
r5=16u;
ST(u32,4,(0u+r0),10u,4866939u);
ST(u8,1,(64u+r4),1u,4866945u);
{u32 x=LD(u32,4,(52u+r4),4866950u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a4399;
L4a438c:steps+=3;
r0=LD(u32,4,(32u+r4),4866956u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866960u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4866966u,4866961u);r4=p;pc=t;goto out;}
L4a4396:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4399:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4866969u);r4=p;}
{u32 x=8045848u,p=r4-4;ST(u32,4,p,x,4866971u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4866980u);
ST(u32,4,(56u+r4),r3,4866988u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4866992u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4867001u,4866996u);r4=p;pc=t;goto out;}
L4a43b9:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4867005u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),3u,4867008u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4867018u,4867013u);r4=p;pc=t;goto out;}
L4a43ca:steps+=4;
ST(u32,4,(0u+r0),11u,4867018u);
ST(u8,1,(64u+r4),1u,4867024u);
{u32 x=LD(u32,4,(52u+r4),4867029u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a43e8;
L4a43db:steps+=3;
r2=LD(u32,4,(32u+r4),4867035u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4867039u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4867045u,4867040u);r4=p;pc=t;goto out;}
L4a43e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a43e8:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4867048u);r4=p;}
{u32 x=8045868u,p=r4-4;ST(u32,4,p,x,4867049u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4867058u);
ST(u32,4,(56u+r4),r3,4867066u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4867070u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4867079u,4867074u);r4=p;pc=t;goto out;}
L4a4407:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867083u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),4u,4867086u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4867096u,4867091u);r4=p;pc=t;goto out;}
L4a4418:steps+=4;
ST(u32,4,(0u+r0),12u,4867096u);
ST(u8,1,(64u+r4),1u,4867102u);
{u32 x=LD(u32,4,(52u+r4),4867107u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a4436;
L4a4429:steps+=3;
r1=LD(u32,4,(32u+r4),4867113u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4867117u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4867123u,4867118u);r4=p;pc=t;goto out;}
L4a4433:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4436:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4867126u);r4=p;}
{u32 x=8045888u,p=r4-4;ST(u32,4,p,x,4867128u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4867137u);
ST(u32,4,(56u+r4),r3,4867145u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4867149u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4867158u,4867153u);r4=p;pc=t;goto out;}
L4a4456:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4867162u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),5u,4867165u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4867175u,4867170u);r4=p;pc=t;goto out;}
L4a4467:steps+=4;
ST(u32,4,(0u+r0),r3,4867175u);
ST(u8,1,(64u+r4),1u,4867177u);
{u32 x=LD(u32,4,(52u+r4),4867182u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a4481;
L4a4474:steps+=3;
r0=LD(u32,4,(32u+r4),4867188u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867192u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4867198u,4867193u);r4=p;pc=t;goto out;}
L4a447e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4481:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4867201u);r4=p;}
{u32 x=8071000u,p=r4-4;ST(u32,4,p,x,4867202u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4867211u);
ST(u32,4,(56u+r4),r3,4867219u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4867223u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4867232u,4867227u);r4=p;pc=t;goto out;}
L4a44a0:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4867236u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),6u,4867239u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4867249u,4867244u);r4=p;pc=t;goto out;}
L4a44b1:steps+=4;
ST(u32,4,(0u+r0),1u,4867249u);
ST(u8,1,(64u+r4),1u,4867255u);
{u32 x=LD(u32,4,(52u+r4),4867260u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a44cf;
L4a44c2:steps+=3;
r2=LD(u32,4,(32u+r4),4867266u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4867270u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4867276u,4867271u);r4=p;pc=t;goto out;}
L4a44cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a44cf:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4867279u);r4=p;}
{u32 x=8071020u,p=r4-4;ST(u32,4,p,x,4867281u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4867290u);
ST(u32,4,(56u+r4),r3,4867298u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4867302u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4867311u,4867306u);r4=p;pc=t;goto out;}
L4a44ef:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867315u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),7u,4867318u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4867328u,4867323u);r4=p;pc=t;goto out;}
L4a4500:steps+=3;
ST(u32,4,(0u+r0),2u,4867328u);
{u32 x=LD(u32,4,(52u+r4),4867334u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a4519;
L4a450c:steps+=3;
r1=LD(u32,4,(32u+r4),4867340u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4867344u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4867350u,4867345u);r4=p;pc=t;goto out;}
L4a4516:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4519:steps+=11;
r0=r6;
ST(u8,1,(224u+r6),((r3>>0)&255u),4867355u);
r1=LD(u32,4,(56u+r4),4867361u);
ST(u32,4,(0u+X->fs),r1,4867365u);
{u32 x=LD(u32,4,r4,4867372u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4867373u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4867374u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4867375u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4867376u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4867380u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4867392u:goto L4a4540;
case 4867401u:goto L4a4549;
case 4867408u:goto L4a4550;
case 4867414u:goto L4a4556;
case 4867417u:goto L4a4559;
default:goto out_flags;}
L4a4540:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4867392u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4867395u);r4=p;}
{u32 t=4867424u,p=r4-4;ST(u32,4,p,4867401u,4867396u);r4=p;pc=t;goto out;}
L4a4549:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4867401u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4559;
L4a4550:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4867408u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4867414u,4867409u);r4=p;pc=t;goto out;}
L4a4556:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4559:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4867419u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4867420u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4867424u:goto L4a4560;
case 4867564u:goto L4a45ec;
case 4867585u:goto L4a4601;
case 4867604u:goto L4a4614;
case 4867622u:goto L4a4626;
default:goto out_flags;}
L4a4560:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4867424u);r4=p;}
{u32 x=7897541u,p=r4-4;ST(u32,4,p,x,4867426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4867431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867437u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4867444u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4867445u);r4=p;}
r0=LD(u32,4,(8474856u),4867446u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867453u);r4=p;}
r0=(148u+r4);
ST(u32,4,(0u+X->fs),r0,4867461u);
r6=LD(u32,4,(164u+r4),4867467u);
r7=(136u+r6);
ST(u32,4,(0u+r6),8071044u,4867480u);
ST(u32,4,(0u+r7),8071444u,4867486u);
ST(u32,4,(176u+r6),8071484u,4867492u);
ST(u32,4,(180u+r6),8071524u,4867502u);
ST(u32,4,(184u+r6),8071544u,4867512u);
ST(u32,4,(188u+r6),8071552u,4867522u);
ST(u32,4,(192u+r6),8071560u,4867532u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4867542u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4867544u);r4=p;}
r1=r6;
ST(u32,4,(164u+r4),1u,4867548u);
{u32 t=5345056u,p=r4-4;ST(u32,4,p,4867564u,4867559u);r4=p;pc=t;goto out;}
L4a45ec:steps+=8;
r0=LD(u32,4,(0u+r7),4867564u);
r2=LD(u32,4,(32u+r0),4867566u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4867569u);r4=p;}
{u32 x=8042412u,p=r4-4;ST(u32,4,p,x,4867571u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4867580u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4867585u,4867583u);r4=p;pc=t;goto out;}
L4a4601:steps+=3;
r0=(204u+r6);
ST(u8,1,(156u+r4),0u,4867591u);
{u32 t=4373072u,p=r4-4;ST(u32,4,p,4867604u,4867599u);r4=p;pc=t;goto out;}
L4a4614:steps+=3;
r1=r6;
ST(u32,4,(156u+r4),4294967295u,4867606u);
{u32 t=4244592u,p=r4-4;ST(u32,4,p,4867622u,4867617u);r4=p;pc=t;goto out;}
L4a4626:steps+=7;
r1=LD(u32,4,(148u+r4),4867622u);
ST(u32,4,(0u+X->fs),r1,4867629u);
{u32 x=LD(u32,4,r4,4867636u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4867637u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4867638u);r4+=4;r6=x;}
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4867645u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4867648u:goto L4a4640;
case 4867709u:goto L4a467d;
case 4867719u:goto L4a4687;
case 4867739u:goto L4a469b;
case 4867757u:goto L4a46ad;
case 4867759u:goto L4a46af;
case 4867781u:goto L4a46c5;
case 4867804u:goto L4a46dc;
case 4867816u:goto L4a46e8;
case 4867839u:goto L4a46ff;
case 4867859u:goto L4a4713;
case 4867863u:goto L4a4717;
case 4867877u:goto L4a4725;
case 4867887u:goto L4a472f;
case 4867909u:goto L4a4745;
case 4867927u:goto L4a4757;
case 4867931u:goto L4a475b;
case 4867933u:goto L4a475d;
case 4867955u:goto L4a4773;
case 4867978u:goto L4a478a;
case 4867990u:goto L4a4796;
case 4868013u:goto L4a47ad;
case 4868035u:goto L4a47c3;
case 4868042u:goto L4a47ca;
case 4868056u:goto L4a47d8;
case 4868063u:goto L4a47df;
case 4868097u:goto L4a4801;
case 4868140u:goto L4a482c;
case 4868165u:goto L4a4845;
case 4868172u:goto L4a484c;
case 4868182u:goto L4a4856;
case 4868185u:goto L4a4859;
case 4868220u:goto L4a487c;
case 4868230u:goto L4a4886;
case 4868233u:goto L4a4889;
case 4868290u:goto L4a48c2;
case 4868312u:goto L4a48d8;
case 4868330u:goto L4a48ea;
case 4868334u:goto L4a48ee;
case 4868336u:goto L4a48f0;
case 4868358u:goto L4a4906;
case 4868381u:goto L4a491d;
case 4868393u:goto L4a4929;
case 4868416u:goto L4a4940;
case 4868436u:goto L4a4954;
case 4868440u:goto L4a4958;
case 4868454u:goto L4a4966;
case 4868483u:goto L4a4983;
case 4868494u:goto L4a498e;
default:goto out_flags;}
L4a4640:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4867648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4867654u);r4=p;}
{u32 x=7943872u,p=r4-4;ST(u32,4,p,x,4867656u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4867661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867667u);r4=p;}
{u32 x=r4,y=(208u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4867674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4867675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4867676u);r4=p;}
r0=LD(u32,4,(8474856u),4867677u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867684u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,4867692u);
r7=r1;
r0=LD(u32,4,(8u+r5),4867700u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867703u);r4=p;}
{u32 t=5347904u,p=r4-4;ST(u32,4,p,4867709u,4867704u);r4=p;pc=t;goto out;}
L4a467d:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4867709u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4867719u,4867714u);r4=p;pc=t;goto out;}
L4a4687:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4867722u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,4867730u);
if(zf)goto L4a46af;
L4a469b:steps+=5;
r1=LD(u32,4,(216u+r7),4867739u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4867745u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867746u);r4=p;}
r1=10u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4867757u,4867752u);r4=p;pc=t;goto out;}
L4a46ad:steps+=1;
r6=r0;
L4a46af:steps+=3;
ST(u32,4,(232u+r4),4294967295u,4867759u);
r1=LD(u32,4,(8540532u),4867770u);
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4867781u,4867776u);r4=p;pc=t;goto out;}
L4a46c5:steps+=4;
r0=(204u+r7);
r3=(20u+r4);
ST(u32,4,(20u+r4),10u,4867791u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4867804u,4867799u);r4=p;pc=t;goto out;}
L4a46dc:steps+=6;
ST(u32,4,(0u+r0),r6,4867804u);
r2=LD(u32,4,(0u+r7),4867806u);
r0=LD(u32,4,(12u+r2),4867808u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4867811u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4867816u,4867814u);r4=p;pc=t;goto out;}
L4a46e8:steps+=4;
r3=(20u+r4);
r0=(204u+r7);
ST(u32,4,(20u+r4),10u,4867826u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4867839u,4867834u);r4=p;pc=t;goto out;}
L4a46ff:steps+=8;
r6=LD(u32,4,(0u+r0),4867839u);
{u32 x=LD(u8,1,(86u+r6),4867841u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r6),4867845u);
r0=LD(u32,4,(124u+r2),4867847u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4867850u);r4=p;}
r1=r6;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4867859u,4867857u);r4=p;pc=t;goto out;}
L4a4713:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4725;
L4a4717:steps+=5;
r2=LD(u32,4,(0u+r6),4867863u);
r0=LD(u32,4,(148u+r2),4867865u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4867871u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4867877u,4867875u);r4=p;pc=t;goto out;}
L4a4725:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4867877u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4867887u,4867882u);r4=p;pc=t;goto out;}
L4a472f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4867890u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),1u,4867896u);
if(zf)goto L4a475b;
L4a4745:steps+=5;
r1=LD(u32,4,(216u+r7),4867909u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4867915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867916u);r4=p;}
r1=11u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4867927u,4867922u);r4=p;pc=t;goto out;}
L4a4757:steps+=2;
r6=r0;
goto L4a475d;
L4a475b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a475d:steps+=3;
ST(u32,4,(232u+r4),4294967295u,4867933u);
r1=LD(u32,4,(8539036u),4867944u);
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4867955u,4867950u);r4=p;pc=t;goto out;}
L4a4773:steps+=4;
r3=(20u+r4);
r0=(204u+r7);
ST(u32,4,(20u+r4),11u,4867965u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4867978u,4867973u);r4=p;pc=t;goto out;}
L4a478a:steps+=6;
ST(u32,4,(0u+r0),r6,4867978u);
r2=LD(u32,4,(0u+r7),4867980u);
r0=LD(u32,4,(12u+r2),4867982u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4867985u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4867990u,4867988u);r4=p;pc=t;goto out;}
L4a4796:steps+=4;
r3=(20u+r4);
r0=(204u+r7);
ST(u32,4,(20u+r4),11u,4868000u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4868013u,4868008u);r4=p;pc=t;goto out;}
L4a47ad:steps+=8;
r3=LD(u32,4,(0u+r0),4868013u);
{u32 x=LD(u8,1,(86u+r3),4868015u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3),4868019u);
r0=LD(u32,4,(124u+r2),4868021u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4868024u);r4=p;}
r1=r3;
ST(u8,1,(31u+r4),zf,4868028u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4868035u,4868033u);r4=p;pc=t;goto out;}
L4a47c3:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4868035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a47df;
L4a47ca:steps+=5;
r2=LD(u32,4,(0u+r3),4868042u);
r0=LD(u32,4,(148u+r2),4868044u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4868050u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4868056u,4868054u);r4=p;pc=t;goto out;}
L4a47d8:steps+=1;
ST(u8,1,(301u+r3),1u,4868056u);
L4a47df:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4868063u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8043724u,p=r4-4;ST(u32,4,p,x,4868067u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,4868076u);
ST(u32,4,(84u+r4),r3,4868084u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4868088u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4868097u,4868092u);r4=p;pc=t;goto out;}
L4a4801:steps+=8;
ST(u32,4,(232u+r4),2u,4868097u);
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4868108u);r4=p;}
{u32 x=8043732u,p=r4-4;ST(u32,4,p,x,4868110u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4868119u);
ST(u32,4,(56u+r4),r3,4868127u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4868131u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4868140u,4868135u);r4=p;pc=t;goto out;}
L4a482c:steps+=7;
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4868144u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,4868145u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4868151u);r4=p;}
ST(u8,1,(244u+r4),3u,4868152u);
{u32 t=4467696u,p=r4-4;ST(u32,4,p,4868165u,4868160u);r4=p;pc=t;goto out;}
L4a4845:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4868165u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a4859;
L4a484c:steps+=3;
r0=LD(u32,4,(32u+r4),4868172u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868176u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4868182u,4868177u);r4=p;pc=t;goto out;}
L4a4856:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4859:steps+=6;
ST(u32,4,(232u+r4),4294967295u,4868185u);
{u32 x=LD(u32,4,(80u+r4),4868196u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4868201u);
ST(u32,4,(48u+r4),r3,4868209u);
ST(u8,1,(32u+r4),0u,4868213u);
if(cf)goto L4a4889;
L4a487c:steps+=3;
r1=LD(u32,4,(60u+r4),4868220u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4868224u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4868230u,4868225u);r4=p;pc=t;goto out;}
L4a4886:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4889:steps+=11;
{u32 x=LD(u32,4,(72u+r6),4868233u),y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,4868233u);}
r2=308u;
ST(u32,4,(336u+r6),r2,4868242u);
r3=90u;
ST(u32,4,(340u+r6),r3,4868253u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4868261u);r4=p;}
ST(u32,4,(332u+r6),r3,4868266u);
ST(u32,4,(328u+r6),r3,4868272u);
ST(u8,1,(301u+r6),1u,4868278u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4868290u,4868285u);r4=p;pc=t;goto out;}
L4a48c2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4868293u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),4u,4868299u);
if(zf)goto L4a48ee;
L4a48d8:steps+=5;
r2=LD(u32,4,(216u+r7),4868312u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4868318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868319u);r4=p;}
r1=12u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4868330u,4868325u);r4=p;pc=t;goto out;}
L4a48ea:steps+=2;
r6=r0;
goto L4a48f0;
L4a48ee:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a48f0:steps+=3;
ST(u32,4,(232u+r4),4294967295u,4868336u);
r1=LD(u32,4,(8540040u),4868347u);
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4868358u,4868353u);r4=p;pc=t;goto out;}
L4a4906:steps+=4;
r3=(20u+r4);
r0=(204u+r7);
ST(u32,4,(20u+r4),12u,4868368u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4868381u,4868376u);r4=p;pc=t;goto out;}
L4a491d:steps+=6;
ST(u32,4,(0u+r0),r6,4868381u);
r0=LD(u32,4,(0u+r7),4868383u);
r2=LD(u32,4,(12u+r0),4868385u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4868388u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4868393u,4868391u);r4=p;pc=t;goto out;}
L4a4929:steps+=4;
r3=(20u+r4);
r0=(204u+r7);
ST(u32,4,(20u+r4),12u,4868403u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4868416u,4868411u);r4=p;pc=t;goto out;}
L4a4940:steps+=8;
r6=LD(u32,4,(0u+r0),4868416u);
{u32 x=LD(u8,1,(86u+r6),4868418u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),4868422u);
r2=LD(u32,4,(124u+r0),4868424u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4868427u);r4=p;}
r1=r6;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4868436u,4868434u);r4=p;pc=t;goto out;}
L4a4954:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4966;
L4a4958:steps+=5;
r0=LD(u32,4,(0u+r6),4868440u);
r2=LD(u32,4,(148u+r0),4868442u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4868448u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4868454u,4868452u);r4=p;pc=t;goto out;}
L4a4966:steps+=8;
r0=LD(u32,4,(136u+r7),4868454u);
r0=LD(u32,4,(32u+r0),4868460u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4868463u);r4=p;}
r1=(136u+r7);
{u32 x=8043476u,p=r4-4;ST(u32,4,p,x,4868471u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4868480u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4868483u,4868481u);r4=p;pc=t;goto out;}
L4a4983:steps+=5;
r1=LD(u32,4,(8u+r5),4868483u);
r2=LD(u32,4,(0u+r1),4868486u);
r0=LD(u32,4,(32u+r2),4868488u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4868491u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4868494u,4868492u);r4=p;pc=t;goto out;}
L4a498e:steps+=9;
r1=LD(u32,4,(224u+r4),4868494u);
ST(u32,4,(0u+X->fs),r1,4868501u);
{u32 x=LD(u32,4,r4,4868508u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4868509u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4868510u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4868511u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4868514u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4868515u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
